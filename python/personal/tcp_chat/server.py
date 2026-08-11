from datetime import datetime
import socket 
import threading
import argparse


parser = argparse.ArgumentParser(description='Sets the host address and host port information')
parser.add_argument('-i', '--ip', type=str, default='0.0.0.0', help='Enter an ip')
parser.add_argument('-p', '--port', type=int, default=9001, help='Enter a port')
args = parser.parse_args()

host = args.ip # Defining the host address
port = args.port # Defining the host port

server = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
# print(server)

server.bind((host, port)) # Need to bind the host and port variable to the socket. 
server.listen()

clients = []
nicknames = []

def broadcast(message):
    for client in clients: 
        client.send(message)


def handle(client):
    while True: 
        try: 
            message = client.recv(1024)
            broadcast(message)
        except:
            index = client.index(client)
            clients.remove(client)
            client.close()
            nickname = nicknames[index]
            broadcast(f'{nickname} has left!'.encode('ascii'))
            nicknames.remove(nickname)
            break

def recieve():
    while True: 
        client, addr = server.accept()
        print(f"Connected with {str(addr)}")

        client.send('NICKNAME'.encode('ascii'))
        nickname = client.recv(1024).decode('ascii')
        nicknames.append(nickname)
        clients.append(client)

        current_time = datetime.now().strftime('%d-%m-%Y %H:%M:%SZ')
        print(f'Nickname of the client is {nickname}!')
        broadcast(f'{nickname} joined the chat @ {current_time}'.encode('ascii'))
        client.send('Connection Established!'.encode('ascii'))

        thread = threading.Thread(target=handle, args=(client,))
        thread.start()
print("Server has started to listen")
recieve()
