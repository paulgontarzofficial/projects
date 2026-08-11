import socket
from datetime import datetime 
import threading
import argparse
import time

parser = argparse.ArgumentParser(description='Setting the address and port you wish to connect to.')
parser.add_argument('-i', '--ip', type=str, default='127.0.0.1', help='Enter the host ip')
parser.add_argument('-p', '--port', type=int, default=9001, help='Enter the host port')
args = parser.parse_args()

host = args.ip
port = args.port
current_time = datetime.now().strftime('%d %b %Y %H:%M:%SZ')
nickname = input("Please enter a nickname: ")

client = socket.socket(socket.AF_INET, socket.SOCK_STREAM)

while True:
    try:
        client.connect((host, int(port)))
        break
    except ConnectionRefusedError:
        print("Connection has not been established...")
        time.sleep(5)
        # client.connect((host, int(port)))


# print(f'connected @ {current_time}')

def recieve():
    while True: 
        try: 
            message = client.recv(1024).decode('ascii')
            if message == 'NICKNAME':
                client.send(nickname.encode('ascii'))
            else: 
                print(message)
        except:
            print("Server has not been initialized...")
            client.close()
            break

def write():
    while True:
        time = datetime.now().strftime('%H:%M')
        message = f'{nickname} @ {time} : {input("")}'
        client.send(message.encode('ascii'))

recieve_thread = threading.Thread(target=recieve)
recieve_thread.start()

write_thread = threading.Thread(target=write)
write_thread.start()
