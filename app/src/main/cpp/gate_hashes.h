#ifndef HANROOT_GATE_HASHES_H
#define HANROOT_GATE_HASHES_H

/*
 * 完整性基准值，由 build-gate.sh 在每次构建时自动更新。
 * GATE_CERT_SHA256: 官方签名证书 DER 的 SHA-256（同一 keystore 恒定不变）
 * GATE_DEX_SHA256 : classes.dex 的 SHA-256（每次 Kotlin 源码变化都会变）
 * GATE_DEX_CRC32  : classes.dex 的 CRC32（同上）
 */
#define GATE_CERT_SHA256 "3974abe51dc071cf40ae6b8a44b51b885e082a70ceea474a68b52054956af399"
#define GATE_DEX_SHA256  "3ea69e69e9735aafb19be1a206720af6c01bd0911519b468edc6e3a3208d21be"
#define GATE_DEX_CRC32   0x65ba384fu

#endif /* HANROOT_GATE_HASHES_H */
