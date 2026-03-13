#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <crypt.h>

int main() {
    char password[256];
    
    // 1. Ask for password
    printf("Enter password to hash: ");
    if (scanf("%255s", password) != 1) {
        printf("Error reading password.\n");
        return 1;
    }

    printf("\n--- Hash Results ---\n\n");

    // 2. DES (Standard Unix, salt is 2 characters [a-zA-Z0-9./])
    char *salt_des = "ab";
    printf("[DES]\n");
    printf("Salt format: %s\n", salt_des);
    printf("Hash: %s\n\n", crypt(password, salt_des));

    // 3. MD5 (Salt starts with $1$)
    char *salt_md5 = "$1$mysalt$";
    printf("[MD5]\n");
    printf("Salt format: %s\n", salt_md5);
    printf("Hash: %s\n\n", crypt(password, salt_md5));

    // 4. SHA-256 (Salt starts with $5$)
    char *salt_sha256 = "$5$mysalt$";
    printf("[SHA-256]\n");
    printf("Salt format: %s\n", salt_sha256);
    printf("Hash: %s\n\n", crypt(password, salt_sha256));

    // 5. SHA-512 (Salt starts with $6$)
    char *salt_sha512 = "$6$mysalt$";
    printf("[SHA-512]\n");
    printf("Salt format: %s\n", salt_sha512);
    printf("Hash: %s\n\n", crypt(password, salt_sha512));

    return 0;
}