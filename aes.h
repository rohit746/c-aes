#ifndef AES_H
#define AES_H

#include <stdint.h>

/* AES-128 block and key size definitions */
#define AES_BLOCK_SIZE 16
#define AES_KEY_SIZE 16

/**
 * Expands a 128-bit key into 11 round keys (176 bytes total)
 * @param key: Input 128-bit key (16 bytes)
 * @param round_keys: Output buffer for expanded keys (176 bytes)
 */
void aes_key_expansion(const uint8_t* key, uint8_t* round_keys);

/**
 * Encrypts a 128-bit block using AES-128
 * @param plaintext: Input plaintext block (16 bytes)
 * @param round_keys: Expanded round keys from aes_key_expansion (176 bytes)
 * @param ciphertext: Output ciphertext block (16 bytes)
 */
void aes_encrypt(const uint8_t* plaintext, const uint8_t* round_keys, uint8_t* ciphertext);

/**
 * Decrypts a 128-bit block using AES-128
 * @param ciphertext: Input ciphertext block (16 bytes)
 * @param round_keys: Expanded round keys from aes_key_expansion (176 bytes)
 * @param plaintext: Output plaintext block (16 bytes)
 */
void aes_decrypt(const uint8_t* ciphertext, const uint8_t* round_keys, uint8_t* plaintext);

#endif /* AES_H */
