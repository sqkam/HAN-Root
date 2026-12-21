#ifndef HANROOT_GATE_HASHES_H
#define HANROOT_GATE_HASHES_H

/*
 * 完整性基准值，由 build-gate.sh 在每次构建时自动更新。
 * GATE_CERT_SHA256: 官方签名证书 DER 的 SHA-256（同一 keystore 恒定不变）
 * GATE_DEX_SHA256 : classes.dex 的 SHA-256（每次 Kotlin 源码变化都会变）
 * GATE_DEX_CRC32  : classes.dex 的 CRC32（同上）
 */
#define GATE_CERT_SHA256 "3974abe51dc071cf40ae6b8a44b51b885e082a70ceea474a68b52054956af399"
#define GATE_DEX_SHA256  "8a67ea85aff030939a4bb06bbf8e9731f053cc5956665747f0efe8607e3bcda9"
#define GATE_DEX_CRC32   0x9a9995c3u

#endif /* HANROOT_GATE_HASHES_H */
