# OneChat

A Qt-based chat application that supports login, registration, adding friends, sending messages, file transfer, camera photo capture, and other features.

## Features

- **User System**: Supports user login, registration, username modification, and avatar management.
- **Friend Management**: Supports adding friends, deleting friends, and viewing friend lists.
- **Messaging System**: Supports sending and receiving text messages, and message history.
- **File Transfer**: Supports sending and receiving files, and resuming interrupted transfers.
- **Camera Functionality**: Supports taking photos and sending them.
- **Settings Management**: Supports user settings including account, avatar, and file storage paths.
- **Notification System**: Supports notifications for new messages and new friend requests.

## Technology Stack

- **Frontend**: Developed using the Qt framework, supports cross-platform operation.
- **Backend**: Written in C++, supports TCP communication.
- **Encryption**: Uses OpenSSL for data encryption and secure communication.
- **Database**: Uses SQLite to store user information, chat history, friend lists, and more.
- **File Transfer**: Implements file chunk transfer based on the TCP protocol.

## Directory Structure

- **AbstractLayer**: Contains abstract layer code such as database operations, network communication, encryption, etc.
- **UserLayer**: Contains user interface code such as login, registration, chat windows, etc.
- **MYSQL**: Contains SQLite database files.
- **Src**: Contains resource files such as icons, images, and audio.
- **openssl**: Contains OpenSSL-related header files.

## Installation Instructions

1. Install the Qt development environment.
2. Open the project file `OneChat.pro`.
3. Build and run the project.

## Usage Instructions

### Login

- Open the application and log in by entering your username and password.
- Supports auto-login and "remember password" functionality.

### Registration

- Click the "Register" button and enter a username, password, and avatar to register.

### Adding Friends

- In the "Contacts" interface, click "Add Friend", enter a username to search, and send a friend request.

### Sending Messages

- Enter text in the chat window and click the "Send" button to send a message.
- Supports viewing chat history.

### File Transfer

- In the chat window, click the "File" button to select and send a file.
- The recipient will receive a file transfer request and can confirm to start the transfer.

### Camera Function

- In the "Camera" interface, select a camera device, take a photo, and send it.

### Settings

- Supports modifying username, avatar, file storage path, and other settings.

## Developer Guide

### Code Structure

- **Network**: Handles TCP communication including login, registration, and message sending.
- **Database**: Handles SQLite database operations such as storing chat history and friend lists.
- **MsgHandler**: Handles message parsing and business logic.
- **Encipher**: Uses OpenSSL for data encryption and decryption.
- **FileTransmisson**: Implements file transfer functionality including sending and receiving.
- **GUI**: Qt interface components such as chat windows, login interface, and settings interface.

### Dependencies

- Qt5 or Qt6
- OpenSSL 1.1.1 or newer
- SQLite

## Contribution Guide

Contributions are welcome! Please follow these steps:

1. Fork the project.
2. Create a new branch.
3. Commit your changes.
4. Create a Pull Request.

## License

This project uses the MIT License. For details, please see the [LICENSE](LICENSE) file.