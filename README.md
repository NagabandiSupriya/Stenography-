# Stenography-
Steganography is the technique of hiding secret data inside another file (like an image, audio, or video) so that no one knows the data exists. 

🎯 Problem Statement

To design and implement a C program that:

Encodes (hides) a secret text file into a BMP image

Decodes (extracts) the hidden text from the encoded image

Maintains the visual integrity of the original image

Uses low-level file handling and bit manipulation

📌 Introduction

This project demonstrates Image Steganography using the Least Significant Bit (LSB) technique implemented in the C programming language.

Steganography is the process of hiding confidential information inside another file (such as an image) in a way that prevents detection. Unlike 

cryptography, which encrypts data, steganography conceals the very existence of the data.

In this project, a secret text file is embedded inside a 24-bit BMP image without visibly altering the image quality.

The program allows users to:

🖼 Hide a secret text file inside a BMP image

🔓 Extract the hidden secret message from the encoded image

🎯 Objective

-->To understand the concept of Steganography

-->To implement LSB encoding and decoding

-->To practice file handling and bitwise operations in C

-->To learn how binary data manipulation works in real-world applications

🛠 Technologies Used

💻 C Programming Language

📂 File Handling (fopen, fread, fwrite)

⚙ Bitwise Operators (&, |, <<, >>)

🖼 24-bit BMP image format

🔍 How It Works

🔒 Encoding Process

-->The program reads the original BMP image.

-->It reads the secret text file.

-->Each bit of the secret message is stored in the Least Significant Bit of the image pixel bytes.

-->A new encoded image file is created containing hidden data.

🔓 Decoding Process

The program reads the encoded image.

It extracts the Least Significant Bits from pixel bytes.

The secret message is reconstructed and saved into a file.
├── encode.c

├── decode.c

├── common.h

├── sample.bmp

├── secret.txt

└── README.md
