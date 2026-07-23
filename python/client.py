import time
from socket import *


clientSocket = socket(AF_INET, SOCK_DGRAM)

message = 'Hello from client.py'

addr = ("127.0.0.1", 5000)
start = time.time()
clientSocket.sendto(message.encode('utf-8'), addr)
