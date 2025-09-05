# AES-128 Block Cipher Implementation

A complete implementation of the AES-128 block cipher following the FIPS-197 standard.

## Features

- Full AES-128 encryption and decryption
- FIPS-197 compliant implementation
- Comprehensive test harness using NIST test vectors
- Well-documented code with mathematical explanations
- Proper Galois Field arithmetic implementation

## Files

- `aes.h` - Header file with public API definitions
- `aes.c` - Complete implementation with test harness
- `Makefile` - Build configuration

## Building

```bash
make
```

## Testing

```bash
make test
```

This will run the built-in test harness that validates the implementation against official NIST test vectors.

## API

### Functions

- `aes_key_expansion()` - Expands a 128-bit key into round keys
- `aes_encrypt()` - Encrypts a 128-bit block
- `aes_decrypt()` - Decrypts a 128-bit block

### Constants

- `AES_BLOCK_SIZE` (16) - Size of AES blocks in bytes
- `AES_KEY_SIZE` (16) - Size of AES-128 keys in bytes

## Implementation Details

The implementation includes all required AES transformations:

- **SubBytes/InvSubBytes** - S-Box substitution
- **ShiftRows/InvShiftRows** - Row shifting
- **MixColumns/InvMixColumns** - Column mixing with Galois Field arithmetic
- **AddRoundKey** - Round key XOR operation
- **Key Expansion** - Generates 11 round keys from the original key

## Test Vector

The implementation is validated against the following NIST test vector:

- **Key**: `000102030405060708090a0b0c0d0e0f`
- **Plaintext**: `00112233445566778899aabbccddeeff`  
- **Ciphertext**: `69c4e0d86a7b0430d8cdb78070b4c55a`

## Security Note

This implementation is for educational purposes. For production use, consider additional security measures such as:

- Constant-time operations to prevent timing attacks
- Secure key handling and memory management
- Side-channel attack protections
