; Ghidra listing for TARGAI~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined __stdcall FUN_10001000(int param_1, undefined4 param_2, undefined4 param_3)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001008  52                   PUSH EDX
10001009  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000100c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001010  50                   PUSH EAX
10001011  51                   PUSH ECX
10001012  8b01                 MOV EAX,dword ptr [ECX]
10001014  ff10                 CALL dword ptr [EAX]
10001016  c20c00               RET 0xc
; undefined 7 bytes at 10001019

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined __stdcall FUN_10001020(int param_1)
10001020  56                   PUSH ESI
10001021  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001025  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001028  50                   PUSH EAX
10001029  8b00                 MOV EAX,dword ptr [EAX]
1000102b  ff5004               CALL dword ptr [EAX + 0x4]
1000102e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001031  40                   INC EAX
10001032  894608               MOV dword ptr [ESI + 0x8],EAX
10001035  5e                   POP ESI
10001036  c20400               RET 0x4
; undefined 7 bytes at 10001039

; ==== FUNCTION FUN_10001040 entry=10001040 sig=int __stdcall FUN_10001040(undefined4 * param_1)
10001040  53                   PUSH EBX
10001041  56                   PUSH ESI
10001042  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001046  57                   PUSH EDI
10001047  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000104a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000104d  4e                   DEC ESI
1000104e  897308               MOV dword ptr [EBX + 0x8],ESI
10001051  7524                 JNZ 0x10001077
10001053  85db                 TEST EBX,EBX
10001055  7407                 JZ 0x1000105e
10001057  8bcb                 MOV ECX,EBX
10001059  e8220c0000           CALL 0x10001c80
1000105e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001061  50                   PUSH EAX
10001062  53                   PUSH EBX
10001063  e808070000           CALL 0x10001770
10001068  83c408               ADD ESP,0x8
1000106b  ff0d34900010         DEC dword ptr [0x10009034]
10001071  8b07                 MOV EAX,dword ptr [EDI]
10001073  57                   PUSH EDI
10001074  ff5008               CALL dword ptr [EAX + 0x8]
10001077  57                   PUSH EDI
10001078  8b07                 MOV EAX,dword ptr [EDI]
1000107a  ff5008               CALL dword ptr [EAX + 0x8]
1000107d  8bc6                 MOV EAX,ESI
1000107f  5f                   POP EDI
10001080  5e                   POP ESI
10001081  5b                   POP EBX
10001082  c20400               RET 0x4
; undefined 11 bytes at 10001085

; ==== FUNCTION FUN_10001090 entry=10001090 sig=undefined4 __stdcall FUN_10001090(int * param_1, undefined4 * param_2)
10001090  83ec04               SUB ESP,0x4
10001093  c744240000000000     MOV dword ptr [ESP],0x0
1000109b  53                   PUSH EBX
1000109c  56                   PUSH ESI
1000109d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100010a1  57                   PUSH EDI
100010a2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100010a5  50                   PUSH EAX
100010a6  6a0c                 PUSH 0xc
100010a8  e873060000           CALL 0x10001720
100010ad  83c408               ADD ESP,0x8
100010b0  8bf8                 MOV EDI,EAX
100010b2  85ff                 TEST EDI,EDI
100010b4  742d                 JZ 0x100010e3
100010b6  56                   PUSH ESI
100010b7  897704               MOV dword ptr [EDI + 0x4],ESI
100010ba  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100010c1  8b06                 MOV EAX,dword ptr [ESI]
100010c3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100010c6  ffd3                 CALL EBX
100010c8  56                   PUSH ESI
100010c9  ffd3                 CALL EBX
100010cb  ff0534900010         INC dword ptr [0x10009034]
100010d1  85ff                 TEST EDI,EDI
100010d3  740e                 JZ 0x100010e3
100010d5  8d44240c             LEA EAX,[ESP + 0xc]
100010d9  8bcf                 MOV ECX,EDI
100010db  50                   PUSH EAX
100010dc  e88f0b0000           CALL 0x10001c70
100010e1  eb02                 JMP 0x100010e5
100010e3  33c0                 XOR EAX,EAX
100010e5  85c0                 TEST EAX,EAX
100010e7  7411                 JZ 0x100010fa
100010e9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100010ee  7412                 JZ 0x10001102
100010f0  50                   PUSH EAX
100010f1  8b00                 MOV EAX,dword ptr [EAX]
100010f3  ff5008               CALL dword ptr [EAX + 0x8]
100010f6  33c0                 XOR EAX,EAX
100010f8  eb08                 JMP 0x10001102
100010fa  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001102  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001106  8901                 MOV dword ptr [ECX],EAX
10001108  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000110c  5f                   POP EDI
1000110d  5e                   POP ESI
1000110e  5b                   POP EBX
1000110f  83c404               ADD ESP,0x4
10001112  c20800               RET 0x8
; undefined 11 bytes at 10001115

; ==== FUNCTION FUN_10001120 entry=10001120 sig=undefined __stdcall FUN_10001120(int param_1, undefined4 param_2, undefined4 param_3)
10001120  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001124  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001128  52                   PUSH EDX
10001129  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000112c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001130  50                   PUSH EAX
10001131  51                   PUSH ECX
10001132  8b01                 MOV EAX,dword ptr [ECX]
10001134  ff10                 CALL dword ptr [EAX]
10001136  c20c00               RET 0xc
; undefined 7 bytes at 10001139

; ==== FUNCTION FUN_10001140 entry=10001140 sig=undefined __stdcall FUN_10001140(int param_1)
10001140  56                   PUSH ESI
10001141  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001145  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001148  50                   PUSH EAX
10001149  8b00                 MOV EAX,dword ptr [EAX]
1000114b  ff5004               CALL dword ptr [EAX + 0x4]
1000114e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001151  40                   INC EAX
10001152  894608               MOV dword ptr [ESI + 0x8],EAX
10001155  5e                   POP ESI
10001156  c20400               RET 0x4
; undefined 7 bytes at 10001159

; ==== FUNCTION FUN_10001160 entry=10001160 sig=int __stdcall FUN_10001160(undefined4 * param_1)
10001160  53                   PUSH EBX
10001161  56                   PUSH ESI
10001162  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001166  57                   PUSH EDI
10001167  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000116a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000116d  4e                   DEC ESI
1000116e  897308               MOV dword ptr [EBX + 0x8],ESI
10001171  7524                 JNZ 0x10001197
10001173  85db                 TEST EBX,EBX
10001175  7407                 JZ 0x1000117e
10001177  8bcb                 MOV ECX,EBX
10001179  e8220b0000           CALL 0x10001ca0
1000117e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001181  50                   PUSH EAX
10001182  53                   PUSH EBX
10001183  e8e8050000           CALL 0x10001770
10001188  83c408               ADD ESP,0x8
1000118b  ff0d34900010         DEC dword ptr [0x10009034]
10001191  8b07                 MOV EAX,dword ptr [EDI]
10001193  57                   PUSH EDI
10001194  ff5008               CALL dword ptr [EAX + 0x8]
10001197  57                   PUSH EDI
10001198  8b07                 MOV EAX,dword ptr [EDI]
1000119a  ff5008               CALL dword ptr [EAX + 0x8]
1000119d  8bc6                 MOV EAX,ESI
1000119f  5f                   POP EDI
100011a0  5e                   POP ESI
100011a1  5b                   POP EBX
100011a2  c20400               RET 0x4
; undefined 11 bytes at 100011a5

; ==== FUNCTION FUN_100011b0 entry=100011b0 sig=undefined4 __stdcall FUN_100011b0(int * param_1, undefined4 * param_2)
100011b0  83ec04               SUB ESP,0x4
100011b3  c744240000000000     MOV dword ptr [ESP],0x0
100011bb  53                   PUSH EBX
100011bc  56                   PUSH ESI
100011bd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100011c1  57                   PUSH EDI
100011c2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100011c5  50                   PUSH EAX
100011c6  6a0c                 PUSH 0xc
100011c8  e853050000           CALL 0x10001720
100011cd  83c408               ADD ESP,0x8
100011d0  8bf8                 MOV EDI,EAX
100011d2  85ff                 TEST EDI,EDI
100011d4  742d                 JZ 0x10001203
100011d6  56                   PUSH ESI
100011d7  897704               MOV dword ptr [EDI + 0x4],ESI
100011da  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
100011e1  8b06                 MOV EAX,dword ptr [ESI]
100011e3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100011e6  ffd3                 CALL EBX
100011e8  56                   PUSH ESI
100011e9  ffd3                 CALL EBX
100011eb  ff0534900010         INC dword ptr [0x10009034]
100011f1  85ff                 TEST EDI,EDI
100011f3  740e                 JZ 0x10001203
100011f5  8d44240c             LEA EAX,[ESP + 0xc]
100011f9  8bcf                 MOV ECX,EDI
100011fb  50                   PUSH EAX
100011fc  e88f0a0000           CALL 0x10001c90
10001201  eb02                 JMP 0x10001205
10001203  33c0                 XOR EAX,EAX
10001205  85c0                 TEST EAX,EAX
10001207  7411                 JZ 0x1000121a
10001209  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000120e  7412                 JZ 0x10001222
10001210  50                   PUSH EAX
10001211  8b00                 MOV EAX,dword ptr [EAX]
10001213  ff5008               CALL dword ptr [EAX + 0x8]
10001216  33c0                 XOR EAX,EAX
10001218  eb08                 JMP 0x10001222
1000121a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001222  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001226  8901                 MOV dword ptr [ECX],EAX
10001228  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000122c  5f                   POP EDI
1000122d  5e                   POP ESI
1000122e  5b                   POP EBX
1000122f  83c404               ADD ESP,0x4
10001232  c20800               RET 0x8
; undefined 11 bytes at 10001235

; ==== FUNCTION FUN_10001240 entry=10001240 sig=undefined __stdcall FUN_10001240(int param_1, undefined4 param_2, undefined4 param_3)
10001240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001244  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001248  52                   PUSH EDX
10001249  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000124c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001250  50                   PUSH EAX
10001251  51                   PUSH ECX
10001252  8b01                 MOV EAX,dword ptr [ECX]
10001254  ff10                 CALL dword ptr [EAX]
10001256  c20c00               RET 0xc
; undefined 7 bytes at 10001259

; ==== FUNCTION FUN_10001260 entry=10001260 sig=undefined __stdcall FUN_10001260(int param_1)
10001260  56                   PUSH ESI
10001261  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001265  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001268  50                   PUSH EAX
10001269  8b00                 MOV EAX,dword ptr [EAX]
1000126b  ff5004               CALL dword ptr [EAX + 0x4]
1000126e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001271  40                   INC EAX
10001272  894608               MOV dword ptr [ESI + 0x8],EAX
10001275  5e                   POP ESI
10001276  c20400               RET 0x4
; undefined 7 bytes at 10001279

; ==== FUNCTION FUN_10001280 entry=10001280 sig=int __stdcall FUN_10001280(undefined4 * param_1)
10001280  53                   PUSH EBX
10001281  56                   PUSH ESI
10001282  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001286  57                   PUSH EDI
10001287  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000128a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000128d  4e                   DEC ESI
1000128e  897308               MOV dword ptr [EBX + 0x8],ESI
10001291  7524                 JNZ 0x100012b7
10001293  85db                 TEST EBX,EBX
10001295  7407                 JZ 0x1000129e
10001297  8bcb                 MOV ECX,EBX
10001299  e8220a0000           CALL 0x10001cc0
1000129e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100012a1  50                   PUSH EAX
100012a2  53                   PUSH EBX
100012a3  e8c8040000           CALL 0x10001770
100012a8  83c408               ADD ESP,0x8
100012ab  ff0d34900010         DEC dword ptr [0x10009034]
100012b1  8b07                 MOV EAX,dword ptr [EDI]
100012b3  57                   PUSH EDI
100012b4  ff5008               CALL dword ptr [EAX + 0x8]
100012b7  57                   PUSH EDI
100012b8  8b07                 MOV EAX,dword ptr [EDI]
100012ba  ff5008               CALL dword ptr [EAX + 0x8]
100012bd  8bc6                 MOV EAX,ESI
100012bf  5f                   POP EDI
100012c0  5e                   POP ESI
100012c1  5b                   POP EBX
100012c2  c20400               RET 0x4
; undefined 11 bytes at 100012c5

; ==== FUNCTION FUN_100012d0 entry=100012d0 sig=undefined4 __stdcall FUN_100012d0(int * param_1, undefined4 * param_2)
100012d0  83ec04               SUB ESP,0x4
100012d3  c744240000000000     MOV dword ptr [ESP],0x0
100012db  53                   PUSH EBX
100012dc  56                   PUSH ESI
100012dd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100012e1  57                   PUSH EDI
100012e2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100012e5  50                   PUSH EAX
100012e6  6a0c                 PUSH 0xc
100012e8  e833040000           CALL 0x10001720
100012ed  83c408               ADD ESP,0x8
100012f0  8bf8                 MOV EDI,EAX
100012f2  85ff                 TEST EDI,EDI
100012f4  742d                 JZ 0x10001323
100012f6  56                   PUSH ESI
100012f7  897704               MOV dword ptr [EDI + 0x4],ESI
100012fa  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001301  8b06                 MOV EAX,dword ptr [ESI]
10001303  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001306  ffd3                 CALL EBX
10001308  56                   PUSH ESI
10001309  ffd3                 CALL EBX
1000130b  ff0534900010         INC dword ptr [0x10009034]
10001311  85ff                 TEST EDI,EDI
10001313  740e                 JZ 0x10001323
10001315  8d44240c             LEA EAX,[ESP + 0xc]
10001319  8bcf                 MOV ECX,EDI
1000131b  50                   PUSH EAX
1000131c  e88f090000           CALL 0x10001cb0
10001321  eb02                 JMP 0x10001325
10001323  33c0                 XOR EAX,EAX
10001325  85c0                 TEST EAX,EAX
10001327  7411                 JZ 0x1000133a
10001329  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000132e  7412                 JZ 0x10001342
10001330  50                   PUSH EAX
10001331  8b00                 MOV EAX,dword ptr [EAX]
10001333  ff5008               CALL dword ptr [EAX + 0x8]
10001336  33c0                 XOR EAX,EAX
10001338  eb08                 JMP 0x10001342
1000133a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001342  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001346  8901                 MOV dword ptr [ECX],EAX
10001348  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000134c  5f                   POP EDI
1000134d  5e                   POP ESI
1000134e  5b                   POP EBX
1000134f  83c404               ADD ESP,0x4
10001352  c20800               RET 0x8
; undefined 11 bytes at 10001355

; ==== FUNCTION FUN_10001360 entry=10001360 sig=undefined __stdcall FUN_10001360(int param_1, undefined4 param_2, undefined4 param_3)
10001360  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001364  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001368  52                   PUSH EDX
10001369  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000136c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001370  50                   PUSH EAX
10001371  51                   PUSH ECX
10001372  8b01                 MOV EAX,dword ptr [ECX]
10001374  ff10                 CALL dword ptr [EAX]
10001376  c20c00               RET 0xc
; undefined 7 bytes at 10001379

; ==== FUNCTION FUN_10001380 entry=10001380 sig=undefined __stdcall FUN_10001380(int param_1)
10001380  56                   PUSH ESI
10001381  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001385  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001388  50                   PUSH EAX
10001389  8b00                 MOV EAX,dword ptr [EAX]
1000138b  ff5004               CALL dword ptr [EAX + 0x4]
1000138e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001391  40                   INC EAX
10001392  894608               MOV dword ptr [ESI + 0x8],EAX
10001395  5e                   POP ESI
10001396  c20400               RET 0x4
; undefined 7 bytes at 10001399

; ==== FUNCTION FUN_100013a0 entry=100013a0 sig=int __stdcall FUN_100013a0(undefined4 * param_1)
100013a0  53                   PUSH EBX
100013a1  56                   PUSH ESI
100013a2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100013a6  57                   PUSH EDI
100013a7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100013aa  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100013ad  4e                   DEC ESI
100013ae  897308               MOV dword ptr [EBX + 0x8],ESI
100013b1  7524                 JNZ 0x100013d7
100013b3  85db                 TEST EBX,EBX
100013b5  7407                 JZ 0x100013be
100013b7  8bcb                 MOV ECX,EBX
100013b9  e822090000           CALL 0x10001ce0
100013be  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100013c1  50                   PUSH EAX
100013c2  53                   PUSH EBX
100013c3  e8a8030000           CALL 0x10001770
100013c8  83c408               ADD ESP,0x8
100013cb  ff0d34900010         DEC dword ptr [0x10009034]
100013d1  8b07                 MOV EAX,dword ptr [EDI]
100013d3  57                   PUSH EDI
100013d4  ff5008               CALL dword ptr [EAX + 0x8]
100013d7  57                   PUSH EDI
100013d8  8b07                 MOV EAX,dword ptr [EDI]
100013da  ff5008               CALL dword ptr [EAX + 0x8]
100013dd  8bc6                 MOV EAX,ESI
100013df  5f                   POP EDI
100013e0  5e                   POP ESI
100013e1  5b                   POP EBX
100013e2  c20400               RET 0x4
; undefined 11 bytes at 100013e5

; ==== FUNCTION FUN_100013f0 entry=100013f0 sig=undefined4 __stdcall FUN_100013f0(int * param_1, undefined4 * param_2)
100013f0  83ec04               SUB ESP,0x4
100013f3  c744240000000000     MOV dword ptr [ESP],0x0
100013fb  53                   PUSH EBX
100013fc  56                   PUSH ESI
100013fd  57                   PUSH EDI
100013fe  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001402  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001405  50                   PUSH EAX
10001406  6a0c                 PUSH 0xc
10001408  e813030000           CALL 0x10001720
1000140d  83c408               ADD ESP,0x8
10001410  8bf0                 MOV ESI,EAX
10001412  85f6                 TEST ESI,ESI
10001414  742d                 JZ 0x10001443
10001416  57                   PUSH EDI
10001417  897e04               MOV dword ptr [ESI + 0x4],EDI
1000141a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001421  8b07                 MOV EAX,dword ptr [EDI]
10001423  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001426  ffd3                 CALL EBX
10001428  57                   PUSH EDI
10001429  ffd3                 CALL EBX
1000142b  ff0534900010         INC dword ptr [0x10009034]
10001431  85f6                 TEST ESI,ESI
10001433  740e                 JZ 0x10001443
10001435  8d44240c             LEA EAX,[ESP + 0xc]
10001439  8bce                 MOV ECX,ESI
1000143b  50                   PUSH EAX
1000143c  e88f080000           CALL 0x10001cd0
10001441  eb02                 JMP 0x10001445
10001443  33c0                 XOR EAX,EAX
10001445  85c0                 TEST EAX,EAX
10001447  7411                 JZ 0x1000145a
10001449  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000144e  7412                 JZ 0x10001462
10001450  50                   PUSH EAX
10001451  8b00                 MOV EAX,dword ptr [EAX]
10001453  ff5008               CALL dword ptr [EAX + 0x8]
10001456  33c0                 XOR EAX,EAX
10001458  eb08                 JMP 0x10001462
1000145a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001462  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001466  8901                 MOV dword ptr [ECX],EAX
10001468  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000146c  5f                   POP EDI
1000146d  5e                   POP ESI
1000146e  5b                   POP EBX
1000146f  83c404               ADD ESP,0x4
10001472  c20800               RET 0x8
; undefined 11 bytes at 10001475

; ==== FUNCTION FUN_10001480 entry=10001480 sig=undefined __stdcall FUN_10001480(int param_1, undefined4 param_2, undefined4 param_3)
10001480  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001484  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001488  52                   PUSH EDX
10001489  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000148c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001490  50                   PUSH EAX
10001491  51                   PUSH ECX
10001492  8b01                 MOV EAX,dword ptr [ECX]
10001494  ff10                 CALL dword ptr [EAX]
10001496  c20c00               RET 0xc
; undefined 7 bytes at 10001499

; ==== FUNCTION FUN_100014a0 entry=100014a0 sig=undefined __stdcall FUN_100014a0(int param_1)
100014a0  56                   PUSH ESI
100014a1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100014a5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100014a8  50                   PUSH EAX
100014a9  8b00                 MOV EAX,dword ptr [EAX]
100014ab  ff5004               CALL dword ptr [EAX + 0x4]
100014ae  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100014b1  40                   INC EAX
100014b2  894608               MOV dword ptr [ESI + 0x8],EAX
100014b5  5e                   POP ESI
100014b6  c20400               RET 0x4
; undefined 7 bytes at 100014b9

; ==== FUNCTION FUN_100014c0 entry=100014c0 sig=int __stdcall FUN_100014c0(undefined4 * param_1)
100014c0  53                   PUSH EBX
100014c1  56                   PUSH ESI
100014c2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100014c6  57                   PUSH EDI
100014c7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100014ca  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100014cd  4e                   DEC ESI
100014ce  897308               MOV dword ptr [EBX + 0x8],ESI
100014d1  7524                 JNZ 0x100014f7
100014d3  85db                 TEST EBX,EBX
100014d5  7407                 JZ 0x100014de
100014d7  8bcb                 MOV ECX,EBX
100014d9  e822080000           CALL 0x10001d00
100014de  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100014e1  50                   PUSH EAX
100014e2  53                   PUSH EBX
100014e3  e888020000           CALL 0x10001770
100014e8  83c408               ADD ESP,0x8
100014eb  ff0d34900010         DEC dword ptr [0x10009034]
100014f1  8b07                 MOV EAX,dword ptr [EDI]
100014f3  57                   PUSH EDI
100014f4  ff5008               CALL dword ptr [EAX + 0x8]
100014f7  57                   PUSH EDI
100014f8  8b07                 MOV EAX,dword ptr [EDI]
100014fa  ff5008               CALL dword ptr [EAX + 0x8]
100014fd  8bc6                 MOV EAX,ESI
100014ff  5f                   POP EDI
10001500  5e                   POP ESI
10001501  5b                   POP EBX
10001502  c20400               RET 0x4
; undefined 11 bytes at 10001505

; ==== FUNCTION FUN_10001510 entry=10001510 sig=undefined4 __stdcall FUN_10001510(int * param_1, undefined4 * param_2)
10001510  83ec04               SUB ESP,0x4
10001513  c744240000000000     MOV dword ptr [ESP],0x0
1000151b  53                   PUSH EBX
1000151c  56                   PUSH ESI
1000151d  57                   PUSH EDI
1000151e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001522  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001525  50                   PUSH EAX
10001526  6a0c                 PUSH 0xc
10001528  e8f3010000           CALL 0x10001720
1000152d  83c408               ADD ESP,0x8
10001530  8bf0                 MOV ESI,EAX
10001532  85f6                 TEST ESI,ESI
10001534  742d                 JZ 0x10001563
10001536  57                   PUSH EDI
10001537  897e04               MOV dword ptr [ESI + 0x4],EDI
1000153a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001541  8b07                 MOV EAX,dword ptr [EDI]
10001543  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001546  ffd3                 CALL EBX
10001548  57                   PUSH EDI
10001549  ffd3                 CALL EBX
1000154b  ff0534900010         INC dword ptr [0x10009034]
10001551  85f6                 TEST ESI,ESI
10001553  740e                 JZ 0x10001563
10001555  8d44240c             LEA EAX,[ESP + 0xc]
10001559  8bce                 MOV ECX,ESI
1000155b  50                   PUSH EAX
1000155c  e88f070000           CALL 0x10001cf0
10001561  eb02                 JMP 0x10001565
10001563  33c0                 XOR EAX,EAX
10001565  85c0                 TEST EAX,EAX
10001567  7411                 JZ 0x1000157a
10001569  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000156e  7412                 JZ 0x10001582
10001570  50                   PUSH EAX
10001571  8b00                 MOV EAX,dword ptr [EAX]
10001573  ff5008               CALL dword ptr [EAX + 0x8]
10001576  33c0                 XOR EAX,EAX
10001578  eb08                 JMP 0x10001582
1000157a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001582  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001586  8901                 MOV dword ptr [ECX],EAX
10001588  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000158c  5f                   POP EDI
1000158d  5e                   POP ESI
1000158e  5b                   POP EBX
1000158f  83c404               ADD ESP,0x4
10001592  c20800               RET 0x8
; undefined 11 bytes at 10001595

; ==== FUNCTION FUN_100015a0 entry=100015a0 sig=undefined __stdcall FUN_100015a0(int param_1, undefined4 param_2, undefined4 param_3)
100015a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100015a4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100015a8  52                   PUSH EDX
100015a9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100015ac  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100015b0  50                   PUSH EAX
100015b1  51                   PUSH ECX
100015b2  8b01                 MOV EAX,dword ptr [ECX]
100015b4  ff10                 CALL dword ptr [EAX]
100015b6  c20c00               RET 0xc
; undefined 7 bytes at 100015b9

; ==== FUNCTION FUN_100015c0 entry=100015c0 sig=undefined __stdcall FUN_100015c0(int param_1)
100015c0  56                   PUSH ESI
100015c1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100015c5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100015c8  50                   PUSH EAX
100015c9  8b00                 MOV EAX,dword ptr [EAX]
100015cb  ff5004               CALL dword ptr [EAX + 0x4]
100015ce  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100015d1  40                   INC EAX
100015d2  894608               MOV dword ptr [ESI + 0x8],EAX
100015d5  5e                   POP ESI
100015d6  c20400               RET 0x4
; undefined 7 bytes at 100015d9

; ==== FUNCTION FUN_100015e0 entry=100015e0 sig=int __stdcall FUN_100015e0(undefined4 * param_1)
100015e0  53                   PUSH EBX
100015e1  56                   PUSH ESI
100015e2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100015e6  57                   PUSH EDI
100015e7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100015ea  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100015ed  4e                   DEC ESI
100015ee  897308               MOV dword ptr [EBX + 0x8],ESI
100015f1  7524                 JNZ 0x10001617
100015f3  85db                 TEST EBX,EBX
100015f5  7407                 JZ 0x100015fe
100015f7  8bcb                 MOV ECX,EBX
100015f9  e822070000           CALL 0x10001d20
100015fe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001601  50                   PUSH EAX
10001602  53                   PUSH EBX
10001603  e868010000           CALL 0x10001770
10001608  83c408               ADD ESP,0x8
1000160b  ff0d34900010         DEC dword ptr [0x10009034]
10001611  8b07                 MOV EAX,dword ptr [EDI]
10001613  57                   PUSH EDI
10001614  ff5008               CALL dword ptr [EAX + 0x8]
10001617  57                   PUSH EDI
10001618  8b07                 MOV EAX,dword ptr [EDI]
1000161a  ff5008               CALL dword ptr [EAX + 0x8]
1000161d  8bc6                 MOV EAX,ESI
1000161f  5f                   POP EDI
10001620  5e                   POP ESI
10001621  5b                   POP EBX
10001622  c20400               RET 0x4
; undefined 11 bytes at 10001625

; ==== FUNCTION FUN_10001630 entry=10001630 sig=undefined4 __stdcall FUN_10001630(int * param_1, undefined4 * param_2)
10001630  83ec04               SUB ESP,0x4
10001633  c744240000000000     MOV dword ptr [ESP],0x0
1000163b  53                   PUSH EBX
1000163c  56                   PUSH ESI
1000163d  57                   PUSH EDI
1000163e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001642  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001645  50                   PUSH EAX
10001646  6a0c                 PUSH 0xc
10001648  e8d3000000           CALL 0x10001720
1000164d  83c408               ADD ESP,0x8
10001650  8bf0                 MOV ESI,EAX
10001652  85f6                 TEST ESI,ESI
10001654  742d                 JZ 0x10001683
10001656  57                   PUSH EDI
10001657  897e04               MOV dword ptr [ESI + 0x4],EDI
1000165a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001661  8b07                 MOV EAX,dword ptr [EDI]
10001663  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001666  ffd3                 CALL EBX
10001668  57                   PUSH EDI
10001669  ffd3                 CALL EBX
1000166b  ff0534900010         INC dword ptr [0x10009034]
10001671  85f6                 TEST ESI,ESI
10001673  740e                 JZ 0x10001683
10001675  8d44240c             LEA EAX,[ESP + 0xc]
10001679  8bce                 MOV ECX,ESI
1000167b  50                   PUSH EAX
1000167c  e88f060000           CALL 0x10001d10
10001681  eb02                 JMP 0x10001685
10001683  33c0                 XOR EAX,EAX
10001685  85c0                 TEST EAX,EAX
10001687  7411                 JZ 0x1000169a
10001689  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000168e  7412                 JZ 0x100016a2
10001690  50                   PUSH EAX
10001691  8b00                 MOV EAX,dword ptr [EAX]
10001693  ff5008               CALL dword ptr [EAX + 0x8]
10001696  33c0                 XOR EAX,EAX
10001698  eb08                 JMP 0x100016a2
1000169a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100016a2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100016a6  8901                 MOV dword ptr [ECX],EAX
100016a8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100016ac  5f                   POP EDI
100016ad  5e                   POP ESI
100016ae  5b                   POP EBX
100016af  83c404               ADD ESP,0x4
100016b2  c20800               RET 0x8
; undefined 11 bytes at 100016b5

; ==== FUNCTION FUN_100016c0 entry=100016c0 sig=undefined4 __stdcall FUN_100016c0(undefined4 param_1)
100016c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100016c4  a330900010           MOV [0x10009030],EAX
100016c9  b801000000           MOV EAX,0x1
100016ce  c20c00               RET 0xc
; undefined 15 bytes at 100016d1

; ==== FUNCTION FUN_100016e0 entry=100016e0 sig=undefined4 __stdcall FUN_100016e0(int * param_1, int * param_2)
100016e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100016e4  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100016e8  8b01                 MOV EAX,dword ptr [ECX]
100016ea  3902                 CMP dword ptr [EDX],EAX
100016ec  7520                 JNZ 0x1000170e
100016ee  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100016f1  394204               CMP dword ptr [EDX + 0x4],EAX
100016f4  7518                 JNZ 0x1000170e
100016f6  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100016f9  394208               CMP dword ptr [EDX + 0x8],EAX
100016fc  7510                 JNZ 0x1000170e
100016fe  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001701  39420c               CMP dword ptr [EDX + 0xc],EAX
10001704  7508                 JNZ 0x1000170e
10001706  b801000000           MOV EAX,0x1
1000170b  c20800               RET 0x8
1000170e  33c0                 XOR EAX,EAX
10001710  c20800               RET 0x8
; undefined 13 bytes at 10001713

; ==== FUNCTION FUN_10001720 entry=10001720 sig=int __cdecl FUN_10001720(undefined4 param_1, int * param_2)
10001720  53                   PUSH EBX
10001721  56                   PUSH ESI
10001722  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10001726  57                   PUSH EDI
10001727  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000172b  55                   PUSH EBP
1000172c  8b03                 MOV EAX,dword ptr [EBX]
1000172e  8b680c               MOV EBP,dword ptr [EAX + 0xc]
10001731  56                   PUSH ESI
10001732  53                   PUSH EBX
10001733  ffd5                 CALL EBP
10001735  85c0                 TEST EAX,EAX
10001737  7523                 JNZ 0x1000175c
10001739  6a00                 PUSH 0x0
1000173b  e810380000           CALL 0x10004f50
10001740  83c404               ADD ESP,0x4
10001743  8bf8                 MOV EDI,EAX
10001745  57                   PUSH EDI
10001746  e805380000           CALL 0x10004f50
1000174b  83c404               ADD ESP,0x4
1000174e  85ff                 TEST EDI,EDI
10001750  7408                 JZ 0x1000175a
10001752  56                   PUSH ESI
10001753  ffd7                 CALL EDI
10001755  83c404               ADD ESP,0x4
10001758  ebd7                 JMP 0x10001731
1000175a  33c0                 XOR EAX,EAX
1000175c  5d                   POP EBP
1000175d  5f                   POP EDI
1000175e  5e                   POP ESI
1000175f  5b                   POP EBX
10001760  c3                   RET
; undefined 15 bytes at 10001761

; ==== FUNCTION FUN_10001770 entry=10001770 sig=undefined __cdecl FUN_10001770(undefined4 param_1, int * param_2)
10001770  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001774  50                   PUSH EAX
10001775  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001779  50                   PUSH EAX
1000177a  8b00                 MOV EAX,dword ptr [EAX]
1000177c  ff5010               CALL dword ptr [EAX + 0x10]
1000177f  c3                   RET

; ==== FUNCTION DllGetClassObject entry=10001780 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10001780  b805000480           MOV EAX,0x80040005
10001785  c20c00               RET 0xc
; undefined 8 bytes at 10001788

; ==== FUNCTION DllCanUnloadNow entry=10001790 sig=HRESULT __stdcall DllCanUnloadNow(void)
10001790  833d3490001001       CMP dword ptr [0x10009034],0x1
10001797  b800000000           MOV EAX,0x0
1000179c  83d0ff               ADC EAX,-0x1
1000179f  2503000480           AND EAX,0x80040003
100017a4  c3                   RET
; undefined 11 bytes at 100017a5

; ==== FUNCTION FUN_100017b0 entry=100017b0 sig=undefined4 __stdcall FUN_100017b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100017b0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100017b4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100017b8  8b0a                 MOV ECX,dword ptr [EDX]
100017ba  8901                 MOV dword ptr [ECX],EAX
100017bc  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100017bf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100017c3  8901                 MOV dword ptr [ECX],EAX
100017c5  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100017c8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100017cc  8901                 MOV dword ptr [ECX],EAX
100017ce  b801000000           MOV EAX,0x1
100017d3  c6420c01             MOV byte ptr [EDX + 0xc],0x1
100017d7  c21800               RET 0x18
; undefined 6 bytes at 100017da

; ==== FUNCTION DllGetClassForm entry=100017e0 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100017e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100017e4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100017e8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100017ec  83ec10               SUB ESP,0x10
100017ef  89442400             MOV dword ptr [ESP],EAX
100017f3  894c2404             MOV dword ptr [ESP + 0x4],ECX
100017f7  8d442400             LEA EAX,[ESP]
100017fb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100017ff  89542408             MOV dword ptr [ESP + 0x8],EDX
10001803  50                   PUSH EAX
10001804  c644241000           MOV byte ptr [ESP + 0x10],0x0
10001809  6a00                 PUSH 0x0
1000180b  68b0170010           PUSH 0x100017b0
10001810  51                   PUSH ECX
10001811  e81a000000           CALL 0x10001830
10001816  83c410               ADD ESP,0x10
10001819  807c240c01           CMP byte ptr [ESP + 0xc],0x1
1000181e  1bc0                 SBB EAX,EAX
10001820  83c410               ADD ESP,0x10
10001823  2505000480           AND EAX,0x80040005
10001828  c21000               RET 0x10
; undefined 5 bytes at 1000182b

; ==== FUNCTION FUN_10001830 entry=10001830 sig=int __cdecl FUN_10001830(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10001830  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001834  53                   PUSH EBX
10001835  56                   PUSH ESI
10001836  57                   PUSH EDI
10001837  33ff                 XOR EDI,EDI
10001839  3bc7                 CMP EAX,EDI
1000183b  741f                 JZ 0x1000185c
1000183d  6800830010           PUSH 0x10008300
10001842  50                   PUSH EAX
10001843  e898feffff           CALL 0x100016e0
10001848  85c0                 TEST EAX,EAX
1000184a  7510                 JNZ 0x1000185c
1000184c  b800830010           MOV EAX,0x10008300
10001851  3d10800010           CMP EAX,0x10008010
10001856  0f85eb000000         JNZ 0x10001947
1000185c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001860  85c0                 TEST EAX,EAX
10001862  7421                 JZ 0x10001885
10001864  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10001868  53                   PUSH EBX
10001869  68301c0010           PUSH 0x10001c30
1000186e  68901b0010           PUSH 0x10001b90
10001873  6868080000           PUSH 0x868
10001878  6a01                 PUSH 0x1
1000187a  6800830010           PUSH 0x10008300
1000187f  ffd0                 CALL EAX
10001881  8bf8                 MOV EDI,EAX
10001883  eb06                 JMP 0x1000188b
10001885  33ff                 XOR EDI,EDI
10001887  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000188b  85ff                 TEST EDI,EDI
1000188d  0f85b4000000         JNZ 0x10001947
10001893  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10001897  85f6                 TEST ESI,ESI
10001899  0f84a8000000         JZ 0x10001947
1000189f  53                   PUSH EBX
100018a0  6890100010           PUSH 0x10001090
100018a5  6a01                 PUSH 0x1
100018a7  6890810010           PUSH 0x10008190
100018ac  6a01                 PUSH 0x1
100018ae  6800830010           PUSH 0x10008300
100018b3  ffd6                 CALL ESI
100018b5  8bf8                 MOV EDI,EAX
100018b7  85ff                 TEST EDI,EDI
100018b9  0f8588000000         JNZ 0x10001947
100018bf  53                   PUSH EBX
100018c0  68b0110010           PUSH 0x100011b0
100018c5  6a01                 PUSH 0x1
100018c7  68b0810010           PUSH 0x100081b0
100018cc  6a01                 PUSH 0x1
100018ce  6800830010           PUSH 0x10008300
100018d3  ffd6                 CALL ESI
100018d5  8bf8                 MOV EDI,EAX
100018d7  85ff                 TEST EDI,EDI
100018d9  756c                 JNZ 0x10001947
100018db  53                   PUSH EBX
100018dc  68d0120010           PUSH 0x100012d0
100018e1  6a01                 PUSH 0x1
100018e3  68d0810010           PUSH 0x100081d0
100018e8  6a01                 PUSH 0x1
100018ea  6800830010           PUSH 0x10008300
100018ef  ffd6                 CALL ESI
100018f1  8bf8                 MOV EDI,EAX
100018f3  85ff                 TEST EDI,EDI
100018f5  7550                 JNZ 0x10001947
100018f7  53                   PUSH EBX
100018f8  68f0130010           PUSH 0x100013f0
100018fd  6a01                 PUSH 0x1
100018ff  68a0810010           PUSH 0x100081a0
10001904  6a01                 PUSH 0x1
10001906  6800830010           PUSH 0x10008300
1000190b  ffd6                 CALL ESI
1000190d  8bf8                 MOV EDI,EAX
1000190f  85ff                 TEST EDI,EDI
10001911  7534                 JNZ 0x10001947
10001913  53                   PUSH EBX
10001914  6810150010           PUSH 0x10001510
10001919  6a01                 PUSH 0x1
1000191b  68a0800010           PUSH 0x100080a0
10001920  6a01                 PUSH 0x1
10001922  6800830010           PUSH 0x10008300
10001927  ffd6                 CALL ESI
10001929  8bf8                 MOV EDI,EAX
1000192b  85ff                 TEST EDI,EDI
1000192d  7518                 JNZ 0x10001947
1000192f  53                   PUSH EBX
10001930  6830160010           PUSH 0x10001630
10001935  6a01                 PUSH 0x1
10001937  68d0820010           PUSH 0x100082d0
1000193c  6a01                 PUSH 0x1
1000193e  6800830010           PUSH 0x10008300
10001943  ffd6                 CALL ESI
10001945  8bf8                 MOV EDI,EAX
10001947  8bc7                 MOV EAX,EDI
10001949  5f                   POP EDI
1000194a  5e                   POP ESI
1000194b  5b                   POP EBX
1000194c  c3                   RET
; undefined 3 bytes at 1000194d

; ==== FUNCTION FUN_10001950 entry=10001950 sig=undefined4 __stdcall FUN_10001950(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10001950  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001954  56                   PUSH ESI
10001955  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001959  8b06                 MOV EAX,dword ptr [ESI]
1000195b  50                   PUSH EAX
1000195c  51                   PUSH ECX
1000195d  e87efdffff           CALL 0x100016e0
10001962  85c0                 TEST EAX,EAX
10001964  7410                 JZ 0x10001976
10001966  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000196a  894604               MOV dword ptr [ESI + 0x4],EAX
1000196d  b801000000           MOV EAX,0x1
10001972  5e                   POP ESI
10001973  c21800               RET 0x18
10001976  33c0                 XOR EAX,EAX
10001978  5e                   POP ESI
10001979  c21800               RET 0x18
; undefined 4 bytes at 1000197c

; ==== FUNCTION DllGetInterface entry=10001980 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10001980  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001984  83ec08               SUB ESP,0x8
10001987  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000198b  89442400             MOV dword ptr [ESP],EAX
1000198f  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001997  8d442400             LEA EAX,[ESP]
1000199b  50                   PUSH EAX
1000199c  6850190010           PUSH 0x10001950
100019a1  6a00                 PUSH 0x0
100019a3  51                   PUSH ECX
100019a4  e887feffff           CALL 0x10001830
100019a9  83c410               ADD ESP,0x10
100019ac  837c240400           CMP dword ptr [ESP + 0x4],0x0
100019b1  7414                 JZ 0x100019c7
100019b3  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100019b7  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100019bb  50                   PUSH EAX
100019bc  51                   PUSH ECX
100019bd  ff54240c             CALL dword ptr [ESP + 0xc]
100019c1  83c408               ADD ESP,0x8
100019c4  c21000               RET 0x10
100019c7  b804000480           MOV EAX,0x80040004
100019cc  83c408               ADD ESP,0x8
100019cf  c21000               RET 0x10
; undefined 14 bytes at 100019d2

; ==== FUNCTION FUN_100019e0 entry=100019e0 sig=undefined4 __stdcall FUN_100019e0(undefined4 * param_1, undefined4 param_2)
100019e0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100019e4  56                   PUSH ESI
100019e5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100019e8  ff01                 INC dword ptr [ECX]
100019ea  85f6                 TEST ESI,ESI
100019ec  7454                 JZ 0x10001a42
100019ee  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100019f2  8b02                 MOV EAX,dword ptr [EDX]
100019f4  8906                 MOV dword ptr [ESI],EAX
100019f6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100019f9  894604               MOV dword ptr [ESI + 0x4],EAX
100019fc  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100019ff  894608               MOV dword ptr [ESI + 0x8],EAX
10001a02  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001a06  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001a09  89560c               MOV dword ptr [ESI + 0xc],EDX
10001a0c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a0f  ba30800010           MOV EDX,0x10008030
10001a14  894610               MOV dword ptr [ESI + 0x10],EAX
10001a17  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a1a  8b02                 MOV EAX,dword ptr [EDX]
10001a1c  894614               MOV dword ptr [ESI + 0x14],EAX
10001a1f  83c614               ADD ESI,0x14
10001a22  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001a25  894604               MOV dword ptr [ESI + 0x4],EAX
10001a28  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10001a2b  894608               MOV dword ptr [ESI + 0x8],EAX
10001a2e  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001a31  89560c               MOV dword ptr [ESI + 0xc],EDX
10001a34  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a37  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
10001a3e  83410428             ADD dword ptr [ECX + 0x4],0x28
10001a42  33c0                 XOR EAX,EAX
10001a44  5e                   POP ESI
10001a45  c21800               RET 0x18
; undefined 8 bytes at 10001a48

; ==== FUNCTION FUN_10001a50 entry=10001a50 sig=undefined4 __stdcall FUN_10001a50(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10001a50  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001a54  56                   PUSH ESI
10001a55  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a58  ff01                 INC dword ptr [ECX]
10001a5a  85f6                 TEST ESI,ESI
10001a5c  7453                 JZ 0x10001ab1
10001a5e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001a62  8b02                 MOV EAX,dword ptr [EDX]
10001a64  8906                 MOV dword ptr [ESI],EAX
10001a66  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001a69  894604               MOV dword ptr [ESI + 0x4],EAX
10001a6c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10001a6f  894608               MOV dword ptr [ESI + 0x8],EAX
10001a72  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001a76  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001a79  89560c               MOV dword ptr [ESI + 0xc],EDX
10001a7c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a7f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001a83  894610               MOV dword ptr [ESI + 0x10],EAX
10001a86  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001a89  8b02                 MOV EAX,dword ptr [EDX]
10001a8b  894614               MOV dword ptr [ESI + 0x14],EAX
10001a8e  83c614               ADD ESI,0x14
10001a91  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001a94  894604               MOV dword ptr [ESI + 0x4],EAX
10001a97  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10001a9a  894608               MOV dword ptr [ESI + 0x8],EAX
10001a9d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001aa1  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001aa4  89560c               MOV dword ptr [ESI + 0xc],EDX
10001aa7  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001aaa  894624               MOV dword ptr [ESI + 0x24],EAX
10001aad  83410428             ADD dword ptr [ECX + 0x4],0x28
10001ab1  33c0                 XOR EAX,EAX
10001ab3  5e                   POP ESI
10001ab4  c21800               RET 0x18
; undefined 9 bytes at 10001ab7

; ==== FUNCTION DllGetClassInfo entry=10001ac0 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10001ac0  83ec08               SUB ESP,0x8
10001ac3  8d442400             LEA EAX,[ESP]
10001ac7  56                   PUSH ESI
10001ac8  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001ad0  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10001ad8  50                   PUSH EAX
10001ad9  68501a0010           PUSH 0x10001a50
10001ade  68e0190010           PUSH 0x100019e0
10001ae3  6a00                 PUSH 0x0
10001ae5  e846fdffff           CALL 0x10001830
10001aea  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001aee  83c410               ADD ESP,0x10
10001af1  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
10001af5  c1e003               SHL EAX,0x3
10001af8  50                   PUSH EAX
10001af9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001afd  50                   PUSH EAX
10001afe  8b30                 MOV ESI,dword ptr [EAX]
10001b00  ff560c               CALL dword ptr [ESI + 0xc]
10001b03  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001b07  85c0                 TEST EAX,EAX
10001b09  8901                 MOV dword ptr [ECX],EAX
10001b0b  750c                 JNZ 0x10001b19
10001b0d  b802000480           MOV EAX,0x80040002
10001b12  5e                   POP ESI
10001b13  83c408               ADD ESP,0x8
10001b16  c20800               RET 0x8
10001b19  89442408             MOV dword ptr [ESP + 0x8],EAX
10001b1d  8d442404             LEA EAX,[ESP + 0x4]
10001b21  50                   PUSH EAX
10001b22  68501a0010           PUSH 0x10001a50
10001b27  68e0190010           PUSH 0x100019e0
10001b2c  6a00                 PUSH 0x0
10001b2e  e8fdfcffff           CALL 0x10001830
10001b33  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001b37  a100800010           MOV EAX,[0x10008000]
10001b3c  83c410               ADD ESP,0x10
10001b3f  b900800010           MOV ECX,0x10008000
10001b44  8902                 MOV dword ptr [EDX],EAX
10001b46  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001b49  897204               MOV dword ptr [EDX + 0x4],ESI
10001b4c  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001b4f  894208               MOV dword ptr [EDX + 0x8],EAX
10001b52  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10001b55  894a0c               MOV dword ptr [EDX + 0xc],ECX
10001b58  b900800010           MOV ECX,0x10008000
10001b5d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001b61  8b01                 MOV EAX,dword ptr [ECX]
10001b63  894214               MOV dword ptr [EDX + 0x14],EAX
10001b66  83c214               ADD EDX,0x14
10001b69  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001b6c  897204               MOV dword ptr [EDX + 0x4],ESI
10001b6f  5e                   POP ESI
10001b70  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001b73  894208               MOV dword ptr [EDX + 0x8],EAX
10001b76  33c0                 XOR EAX,EAX
10001b78  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10001b7b  894a0c               MOV dword ptr [EDX + 0xc],ECX
10001b7e  83c408               ADD ESP,0x8
10001b81  c20800               RET 0x8
; undefined 12 bytes at 10001b84

; ==== FUNCTION FUN_10001b90 entry=10001b90 sig=undefined4 __stdcall FUN_10001b90(int param_1)
10001b90  64a100000000         MOV EAX,FS:[0x0]
10001b96  55                   PUSH EBP
10001b97  8bec                 MOV EBP,ESP
10001b99  6aff                 PUSH -0x1
10001b9b  68151c0010           PUSH 0x10001c15
10001ba0  50                   PUSH EAX
10001ba1  64892500000000       MOV dword ptr FS:[0x0],ESP
10001ba8  83ec04               SUB ESP,0x4
10001bab  53                   PUSH EBX
10001bac  56                   PUSH ESI
10001bad  57                   PUSH EDI
10001bae  33db                 XOR EBX,EBX
10001bb0  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10001bb3  6834030000           PUSH 0x334
10001bb8  895f1c               MOV dword ptr [EDI + 0x1c],EBX
10001bbb  895f18               MOV dword ptr [EDI + 0x18],EBX
10001bbe  895f20               MOV dword ptr [EDI + 0x20],EBX
10001bc1  885f24               MOV byte ptr [EDI + 0x24],BL
10001bc4  e8b7370000           CALL 0x10005380
10001bc9  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001bcc  83c404               ADD ESP,0x4
10001bcf  8bf0                 MOV ESI,EAX
10001bd1  895dfc               MOV dword ptr [EBP + -0x4],EBX
10001bd4  b800000000           MOV EAX,0x0
10001bd9  85f6                 TEST ESI,ESI
10001bdb  7407                 JZ 0x10001be4
10001bdd  8bce                 MOV ECX,ESI
10001bdf  e80c180000           CALL 0x100033f0
10001be4  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001beb  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001bee  894730               MOV dword ptr [EDI + 0x30],EAX
10001bf1  64890d00000000       MOV dword ptr FS:[0x0],ECX
10001bf8  33c0                 XOR EAX,EAX
10001bfa  c7473c00000000       MOV dword ptr [EDI + 0x3c],0x0
10001c01  c7473418000000       MOV dword ptr [EDI + 0x34],0x18
10001c08  c6473801             MOV byte ptr [EDI + 0x38],0x1
10001c0c  5f                   POP EDI
10001c0d  5e                   POP ESI
10001c0e  5b                   POP EBX
10001c0f  8be5                 MOV ESP,EBP
10001c11  5d                   POP EBP
10001c12  c20400               RET 0x4

; ==== FUNCTION FUN_10001c15 entry=10001c15 sig=undefined __cdecl FUN_10001c15(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001c15  b8b8870010           MOV EAX,0x100087b8
10001c1a  e941340000           JMP 0x10005060

; ==== FUNCTION FUN_10001c1f entry=10001c1f sig=undefined __stdcall FUN_10001c1f(void)
10001c1f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10001c22  50                   PUSH EAX
10001c23  e858330000           CALL 0x10004f80
10001c28  83c404               ADD ESP,0x4
10001c2b  c3                   RET

; ==== FUNCTION FUN_10001c2c entry=10001c2c sig=undefined FUN_10001c2c(void)
10001c2c  cc                   INT3

; ==== FUNCTION FUN_10001c2d entry=10001c2d sig=undefined FUN_10001c2d(void)
10001c2d  cc                   INT3

; ==== FUNCTION FUN_10001c2e entry=10001c2e sig=undefined FUN_10001c2e(void)
10001c2e  cc                   INT3

; ==== FUNCTION FUN_10001c2f entry=10001c2f sig=undefined FUN_10001c2f(void)
10001c2f  cc                   INT3

; ==== FUNCTION FUN_10001c30 entry=10001c30 sig=undefined __stdcall FUN_10001c30(int param_1)
10001c30  56                   PUSH ESI
10001c31  57                   PUSH EDI
10001c32  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10001c36  8b7730               MOV ESI,dword ptr [EDI + 0x30]
10001c39  85f6                 TEST ESI,ESI
10001c3b  7410                 JZ 0x10001c4d
10001c3d  8bce                 MOV ECX,ESI
10001c3f  e8ec170000           CALL 0x10003430
10001c44  56                   PUSH ESI
10001c45  e836330000           CALL 0x10004f80
10001c4a  83c404               ADD ESP,0x4
10001c4d  8b4720               MOV EAX,dword ptr [EDI + 0x20]
10001c50  85c0                 TEST EAX,EAX
10001c52  740c                 JZ 0x10001c60
10001c54  807f2400             CMP byte ptr [EDI + 0x24],0x0
10001c58  7406                 JZ 0x10001c60
10001c5a  50                   PUSH EAX
10001c5b  8b00                 MOV EAX,dword ptr [EAX]
10001c5d  ff5008               CALL dword ptr [EAX + 0x8]
10001c60  c7472000000000       MOV dword ptr [EDI + 0x20],0x0
10001c67  c6472400             MOV byte ptr [EDI + 0x24],0x0
10001c6b  5f                   POP EDI
10001c6c  5e                   POP ESI
10001c6d  c20400               RET 0x4

; ==== FUNCTION FUN_10001c70 entry=10001c70 sig=undefined4 * __fastcall FUN_10001c70(undefined4 * param_1)
10001c70  8bc1                 MOV EAX,ECX
10001c72  c70110830010         MOV dword ptr [ECX],0x10008310
10001c78  c20400               RET 0x4
; undefined 5 bytes at 10001c7b

; ==== FUNCTION FUN_10001c80 entry=10001c80 sig=undefined __fastcall FUN_10001c80(undefined4 * param_1)
10001c80  c70110830010         MOV dword ptr [ECX],0x10008310
10001c86  c3                   RET
; undefined 9 bytes at 10001c87

; ==== FUNCTION FUN_10001c90 entry=10001c90 sig=undefined4 * __fastcall FUN_10001c90(undefined4 * param_1)
10001c90  8bc1                 MOV EAX,ECX
10001c92  c70120830010         MOV dword ptr [ECX],0x10008320
10001c98  c20400               RET 0x4
; undefined 5 bytes at 10001c9b

; ==== FUNCTION FUN_10001ca0 entry=10001ca0 sig=undefined __fastcall FUN_10001ca0(undefined4 * param_1)
10001ca0  c70120830010         MOV dword ptr [ECX],0x10008320
10001ca6  c3                   RET
; undefined 9 bytes at 10001ca7

; ==== FUNCTION FUN_10001cb0 entry=10001cb0 sig=undefined4 * __fastcall FUN_10001cb0(undefined4 * param_1)
10001cb0  8bc1                 MOV EAX,ECX
10001cb2  c70158830010         MOV dword ptr [ECX],0x10008358
10001cb8  c20400               RET 0x4
; undefined 5 bytes at 10001cbb

; ==== FUNCTION FUN_10001cc0 entry=10001cc0 sig=undefined __fastcall FUN_10001cc0(undefined4 * param_1)
10001cc0  c70158830010         MOV dword ptr [ECX],0x10008358
10001cc6  c3                   RET
; undefined 9 bytes at 10001cc7

; ==== FUNCTION FUN_10001cd0 entry=10001cd0 sig=undefined4 * __fastcall FUN_10001cd0(undefined4 * param_1)
10001cd0  8bc1                 MOV EAX,ECX
10001cd2  c70180830010         MOV dword ptr [ECX],0x10008380
10001cd8  c20400               RET 0x4
; undefined 5 bytes at 10001cdb

; ==== FUNCTION FUN_10001ce0 entry=10001ce0 sig=undefined __fastcall FUN_10001ce0(undefined4 * param_1)
10001ce0  c70180830010         MOV dword ptr [ECX],0x10008380
10001ce6  c3                   RET
; undefined 9 bytes at 10001ce7

; ==== FUNCTION FUN_10001cf0 entry=10001cf0 sig=undefined4 * __fastcall FUN_10001cf0(undefined4 * param_1)
10001cf0  8bc1                 MOV EAX,ECX
10001cf2  c701c0830010         MOV dword ptr [ECX],0x100083c0
10001cf8  c20400               RET 0x4
; undefined 5 bytes at 10001cfb

; ==== FUNCTION FUN_10001d00 entry=10001d00 sig=undefined __fastcall FUN_10001d00(undefined4 * param_1)
10001d00  c701c0830010         MOV dword ptr [ECX],0x100083c0
10001d06  c3                   RET
; undefined 9 bytes at 10001d07

; ==== FUNCTION FUN_10001d10 entry=10001d10 sig=undefined4 * __fastcall FUN_10001d10(undefined4 * param_1)
10001d10  8bc1                 MOV EAX,ECX
10001d12  c701d0830010         MOV dword ptr [ECX],0x100083d0
10001d18  c20400               RET 0x4
; undefined 5 bytes at 10001d1b

; ==== FUNCTION FUN_10001d20 entry=10001d20 sig=undefined __fastcall FUN_10001d20(undefined4 * param_1)
10001d20  c701d0830010         MOV dword ptr [ECX],0x100083d0
10001d26  c3                   RET
; undefined 9 bytes at 10001d27

; ==== FUNCTION FUN_10001d30 entry=10001d30 sig=undefined4 __stdcall FUN_10001d30(int param_1, undefined4 param_2)
10001d30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001d34  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001d38  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001d3b  33c0                 XOR EAX,EAX
10001d3d  895118               MOV dword ptr [ECX + 0x18],EDX
10001d40  c20800               RET 0x8
; undefined 13 bytes at 10001d43

; ==== FUNCTION FUN_10001d50 entry=10001d50 sig=undefined4 __stdcall FUN_10001d50(undefined4 param_1, undefined4 * param_2)
10001d50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001d54  c70001000000         MOV dword ptr [EAX],0x1
10001d5a  33c0                 XOR EAX,EAX
10001d5c  c20800               RET 0x8
; undefined 1 bytes at 10001d5f

; ==== FUNCTION FUN_10001d60 entry=10001d60 sig=undefined4 __stdcall FUN_10001d60(undefined4 param_1, int param_2, undefined4 * param_3)
10001d60  837c240800           CMP dword ptr [ESP + 0x8],0x0
10001d65  7408                 JZ 0x10001d6f
10001d67  b801000480           MOV EAX,0x80040001
10001d6c  c20c00               RET 0xc
10001d6f  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001d73  a1d0810010           MOV EAX,[0x100081d0]
10001d78  b9d0810010           MOV ECX,0x100081d0
10001d7d  8902                 MOV dword ptr [EDX],EAX
10001d7f  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001d82  894204               MOV dword ptr [EDX + 0x4],EAX
10001d85  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001d88  894208               MOV dword ptr [EDX + 0x8],EAX
10001d8b  33c0                 XOR EAX,EAX
10001d8d  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10001d90  894a0c               MOV dword ptr [EDX + 0xc],ECX
10001d93  c20c00               RET 0xc
; undefined 10 bytes at 10001d96

; ==== FUNCTION FUN_10001da0 entry=10001da0 sig=int __stdcall FUN_10001da0(undefined4 param_1, int * param_2)
10001da0  83ec08               SUB ESP,0x8
10001da3  56                   PUSH ESI
10001da4  57                   PUSH EDI
10001da5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10001da9  6850900010           PUSH 0x10009050
10001dae  8d4c240c             LEA ECX,[ESP + 0xc]
10001db2  6a04                 PUSH 0x4
10001db4  8b06                 MOV EAX,dword ptr [ESI]
10001db6  51                   PUSH ECX
10001db7  6a03                 PUSH 0x3
10001db9  56                   PUSH ESI
10001dba  8b7814               MOV EDI,dword ptr [EAX + 0x14]
10001dbd  ffd7                 CALL EDI
10001dbf  85c0                 TEST EAX,EAX
10001dc1  0f8583000000         JNZ 0x10001e4a
10001dc7  8d44240c             LEA EAX,[ESP + 0xc]
10001dcb  6838900010           PUSH 0x10009038
10001dd0  6a04                 PUSH 0x4
10001dd2  50                   PUSH EAX
10001dd3  6a03                 PUSH 0x3
10001dd5  56                   PUSH ESI
10001dd6  ffd7                 CALL EDI
10001dd8  85c0                 TEST EAX,EAX
10001dda  756e                 JNZ 0x10001e4a
10001ddc  837c240808           CMP dword ptr [ESP + 0x8],0x8
10001de1  7422                 JZ 0x10001e05
10001de3  837c240810           CMP dword ptr [ESP + 0x8],0x10
10001de8  741b                 JZ 0x10001e05
10001dea  837c240818           CMP dword ptr [ESP + 0x8],0x18
10001def  7414                 JZ 0x10001e05
10001df1  837c240820           CMP dword ptr [ESP + 0x8],0x20
10001df6  740d                 JZ 0x10001e05
10001df8  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001dfc  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001dff  c6403801             MOV byte ptr [EAX + 0x38],0x1
10001e03  eb15                 JMP 0x10001e1a
10001e05  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001e09  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e0d  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001e10  894134               MOV dword ptr [ECX + 0x34],EAX
10001e13  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001e16  c6413800             MOV byte ptr [ECX + 0x38],0x0
10001e1a  837c240c01           CMP dword ptr [ESP + 0xc],0x1
10001e1f  741b                 JZ 0x10001e3c
10001e21  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10001e26  7414                 JZ 0x10001e3c
10001e28  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001e2b  5f                   POP EDI
10001e2c  5e                   POP ESI
10001e2d  c7403c00000000       MOV dword ptr [EAX + 0x3c],0x0
10001e34  33c0                 XOR EAX,EAX
10001e36  83c408               ADD ESP,0x8
10001e39  c20800               RET 0x8
10001e3c  33c9                 XOR ECX,ECX
10001e3e  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001e41  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
10001e45  89483c               MOV dword ptr [EAX + 0x3c],ECX
10001e48  33c0                 XOR EAX,EAX
10001e4a  5f                   POP EDI
10001e4b  5e                   POP ESI
10001e4c  83c408               ADD ESP,0x8
10001e4f  c20800               RET 0x8
; undefined 14 bytes at 10001e52

; ==== FUNCTION FUN_10001e60 entry=10001e60 sig=uint __stdcall FUN_10001e60(int param_1, undefined4 * param_2)
10001e60  83ec04               SUB ESP,0x4
10001e63  c744240000000000     MOV dword ptr [ESP],0x0
10001e6b  53                   PUSH EBX
10001e6c  56                   PUSH ESI
10001e6d  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10001e71  57                   PUSH EDI
10001e72  85db                 TEST EBX,EBX
10001e74  750e                 JNZ 0x10001e84
10001e76  b801000480           MOV EAX,0x80040001
10001e7b  5f                   POP EDI
10001e7c  5e                   POP ESI
10001e7d  5b                   POP EBX
10001e7e  83c404               ADD ESP,0x4
10001e81  c20800               RET 0x8
10001e84  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001e88  8d4c240c             LEA ECX,[ESP + 0xc]
10001e8c  51                   PUSH ECX
10001e8d  68a0820010           PUSH 0x100082a0
10001e92  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001e95  68e0810010           PUSH 0x100081e0
10001e9a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001e9d  50                   PUSH EAX
10001e9e  8b30                 MOV ESI,dword ptr [EAX]
10001ea0  ff560c               CALL dword ptr [ESI + 0xc]
10001ea3  85c0                 TEST EAX,EAX
10001ea5  756e                 JNZ 0x10001f15
10001ea7  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001eab  53                   PUSH EBX
10001eac  50                   PUSH EAX
10001ead  8b30                 MOV ESI,dword ptr [EAX]
10001eaf  ff560c               CALL dword ptr [ESI + 0xc]
10001eb2  8bf0                 MOV ESI,EAX
10001eb4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001eb8  50                   PUSH EAX
10001eb9  85f6                 TEST ESI,ESI
10001ebb  7410                 JZ 0x10001ecd
10001ebd  8b18                 MOV EBX,dword ptr [EAX]
10001ebf  ff5308               CALL dword ptr [EBX + 0x8]
10001ec2  8bc6                 MOV EAX,ESI
10001ec4  5f                   POP EDI
10001ec5  5e                   POP ESI
10001ec6  5b                   POP EBX
10001ec7  83c404               ADD ESP,0x4
10001eca  c20800               RET 0x8
10001ecd  8b30                 MOV ESI,dword ptr [EAX]
10001ecf  ff5608               CALL dword ptr [ESI + 0x8]
10001ed2  8b03                 MOV EAX,dword ptr [EBX]
10001ed4  6850900010           PUSH 0x10009050
10001ed9  6a04                 PUSH 0x4
10001edb  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10001ede  83c134               ADD ECX,0x34
10001ee1  8b30                 MOV ESI,dword ptr [EAX]
10001ee3  51                   PUSH ECX
10001ee4  6a03                 PUSH 0x3
10001ee6  50                   PUSH EAX
10001ee7  ff5618               CALL dword ptr [ESI + 0x18]
10001eea  85c0                 TEST EAX,EAX
10001eec  7527                 JNZ 0x10001f15
10001eee  8b03                 MOV EAX,dword ptr [EBX]
10001ef0  6838900010           PUSH 0x10009038
10001ef5  6a04                 PUSH 0x4
10001ef7  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10001efa  83c13c               ADD ECX,0x3c
10001efd  51                   PUSH ECX
10001efe  6a03                 PUSH 0x3
10001f00  50                   PUSH EAX
10001f01  8b00                 MOV EAX,dword ptr [EAX]
10001f03  ff5018               CALL dword ptr [EAX + 0x18]
10001f06  b900000000           MOV ECX,0x0
10001f0b  83f801               CMP EAX,0x1
10001f0e  83d1ff               ADC ECX,-0x1
10001f11  23c8                 AND ECX,EAX
10001f13  8bc1                 MOV EAX,ECX
10001f15  5f                   POP EDI
10001f16  5e                   POP ESI
10001f17  5b                   POP EBX
10001f18  83c404               ADD ESP,0x4
10001f1b  c20800               RET 0x8
; undefined 2 bytes at 10001f1e

; ==== FUNCTION FUN_10001f20 entry=10001f20 sig=uint __stdcall FUN_10001f20(int param_1, undefined4 * param_2)
10001f20  83ec0c               SUB ESP,0xc
10001f23  c744240000000000     MOV dword ptr [ESP],0x0
10001f2b  56                   PUSH ESI
10001f2c  57                   PUSH EDI
10001f2d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001f31  85f6                 TEST ESI,ESI
10001f33  750d                 JNZ 0x10001f42
10001f35  b801000480           MOV EAX,0x80040001
10001f3a  5f                   POP EDI
10001f3b  5e                   POP ESI
10001f3c  83c40c               ADD ESP,0xc
10001f3f  c20800               RET 0x8
10001f42  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001f46  8d542408             LEA EDX,[ESP + 0x8]
10001f4a  52                   PUSH EDX
10001f4b  68a0820010           PUSH 0x100082a0
10001f50  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001f53  68e0810010           PUSH 0x100081e0
10001f58  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001f5b  50                   PUSH EAX
10001f5c  8b38                 MOV EDI,dword ptr [EAX]
10001f5e  ff570c               CALL dword ptr [EDI + 0xc]
10001f61  85c0                 TEST EAX,EAX
10001f63  7579                 JNZ 0x10001fde
10001f65  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f69  56                   PUSH ESI
10001f6a  50                   PUSH EAX
10001f6b  8b38                 MOV EDI,dword ptr [EAX]
10001f6d  ff570c               CALL dword ptr [EDI + 0xc]
10001f70  8bf8                 MOV EDI,EAX
10001f72  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f76  50                   PUSH EAX
10001f77  85ff                 TEST EDI,EDI
10001f79  740f                 JZ 0x10001f8a
10001f7b  8b30                 MOV ESI,dword ptr [EAX]
10001f7d  ff5608               CALL dword ptr [ESI + 0x8]
10001f80  8bc7                 MOV EAX,EDI
10001f82  5f                   POP EDI
10001f83  5e                   POP ESI
10001f84  83c40c               ADD ESP,0xc
10001f87  c20800               RET 0x8
10001f8a  8b38                 MOV EDI,dword ptr [EAX]
10001f8c  ff5708               CALL dword ptr [EDI + 0x8]
10001f8f  8b06                 MOV EAX,dword ptr [ESI]
10001f91  6850900010           PUSH 0x10009050
10001f96  8d4c2410             LEA ECX,[ESP + 0x10]
10001f9a  6a04                 PUSH 0x4
10001f9c  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10001fa4  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10001fac  51                   PUSH ECX
10001fad  8b38                 MOV EDI,dword ptr [EAX]
10001faf  6a03                 PUSH 0x3
10001fb1  50                   PUSH EAX
10001fb2  ff5718               CALL dword ptr [EDI + 0x18]
10001fb5  85c0                 TEST EAX,EAX
10001fb7  7525                 JNZ 0x10001fde
10001fb9  8b06                 MOV EAX,dword ptr [ESI]
10001fbb  6838900010           PUSH 0x10009038
10001fc0  8d4c2414             LEA ECX,[ESP + 0x14]
10001fc4  6a04                 PUSH 0x4
10001fc6  51                   PUSH ECX
10001fc7  8b30                 MOV ESI,dword ptr [EAX]
10001fc9  6a03                 PUSH 0x3
10001fcb  50                   PUSH EAX
10001fcc  ff5618               CALL dword ptr [ESI + 0x18]
10001fcf  b900000000           MOV ECX,0x0
10001fd4  83f801               CMP EAX,0x1
10001fd7  83d1ff               ADC ECX,-0x1
10001fda  23c8                 AND ECX,EAX
10001fdc  8bc1                 MOV EAX,ECX
10001fde  5f                   POP EDI
10001fdf  5e                   POP ESI
10001fe0  83c40c               ADD ESP,0xc
10001fe3  c20800               RET 0x8
; undefined 10 bytes at 10001fe6

; ==== FUNCTION FUN_10001ff0 entry=10001ff0 sig=undefined __cdecl FUN_10001ff0(HWND param_1, HWND param_2)
10001ff0  83ec2c               SUB ESP,0x2c
10001ff3  8d44241c             LEA EAX,[ESP + 0x1c]
10001ff7  53                   PUSH EBX
10001ff8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10001ffc  56                   PUSH ESI
10001ffd  57                   PUSH EDI
10001ffe  8b1daca10010         MOV EBX,dword ptr [0x1000a1ac]
10002004  55                   PUSH EBP
10002005  50                   PUSH EAX
10002006  51                   PUSH ECX
10002007  ffd3                 CALL EBX
10002009  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
1000200d  8b742438             MOV ESI,dword ptr [ESP + 0x38]
10002011  2b7c242c             SUB EDI,dword ptr [ESP + 0x2c]
10002015  2b742430             SUB ESI,dword ptr [ESP + 0x30]
10002019  8d44241c             LEA EAX,[ESP + 0x1c]
1000201d  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002021  50                   PUSH EAX
10002022  51                   PUSH ECX
10002023  ffd3                 CALL EBX
10002025  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10002029  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000202d  2b5c241c             SUB EBX,dword ptr [ESP + 0x1c]
10002031  2b442420             SUB EAX,dword ptr [ESP + 0x20]
10002035  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002039  8b2dbca10010         MOV EBP,dword ptr [0x1000a1bc]
1000203f  89442418             MOV dword ptr [ESP + 0x18],EAX
10002043  51                   PUSH ECX
10002044  ffd5                 CALL EBP
10002046  8be8                 MOV EBP,EAX
10002048  6a08                 PUSH 0x8
1000204a  55                   PUSH EBP
1000204b  ff150ca10010         CALL dword ptr [0x1000a10c]
10002051  89442410             MOV dword ptr [ESP + 0x10],EAX
10002055  6a0a                 PUSH 0xa
10002057  55                   PUSH EBP
10002058  ff150ca10010         CALL dword ptr [0x1000a10c]
1000205e  55                   PUSH EBP
1000205f  2bdf                 SUB EBX,EDI
10002061  8b2dc0a10010         MOV EBP,dword ptr [0x1000a1c0]
10002067  89442418             MOV dword ptr [ESP + 0x18],EAX
1000206b  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000206f  50                   PUSH EAX
10002070  ffd5                 CALL EBP
10002072  8bc3                 MOV EAX,EBX
10002074  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002078  99                   CDQ
10002079  2bc2                 SUB EAX,EDX
1000207b  c1f801               SAR EAX,0x1
1000207e  03c8                 ADD ECX,EAX
10002080  7904                 JNS 0x10002086
10002082  33c9                 XOR ECX,ECX
10002084  eb0f                 JMP 0x10002095
10002086  8d040f               LEA EAX,[EDI + ECX*0x1]
10002089  3b442410             CMP EAX,dword ptr [ESP + 0x10]
1000208d  7e06                 JLE 0x10002095
1000208f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002093  2bcf                 SUB ECX,EDI
10002095  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002099  2bc6                 SUB EAX,ESI
1000209b  99                   CDQ
1000209c  2bc2                 SUB EAX,EDX
1000209e  c1f801               SAR EAX,0x1
100020a1  03442420             ADD EAX,dword ptr [ESP + 0x20]
100020a5  7904                 JNS 0x100020ab
100020a7  33c0                 XOR EAX,EAX
100020a9  eb0f                 JMP 0x100020ba
100020ab  8d1406               LEA EDX,[ESI + EAX*0x1]
100020ae  3b542414             CMP EDX,dword ptr [ESP + 0x14]
100020b2  7e06                 JLE 0x100020ba
100020b4  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100020b8  2bc6                 SUB EAX,ESI
100020ba  6a05                 PUSH 0x5
100020bc  6a00                 PUSH 0x0
100020be  6a00                 PUSH 0x0
100020c0  50                   PUSH EAX
100020c1  8b442450             MOV EAX,dword ptr [ESP + 0x50]
100020c5  51                   PUSH ECX
100020c6  6a00                 PUSH 0x0
100020c8  50                   PUSH EAX
100020c9  ff15b8a10010         CALL dword ptr [0x1000a1b8]
100020cf  5d                   POP EBP
100020d0  5f                   POP EDI
100020d1  5e                   POP ESI
100020d2  5b                   POP EBX
100020d3  83c42c               ADD ESP,0x2c
100020d6  c3                   RET
; undefined 9 bytes at 100020d7

; ==== FUNCTION FUN_100020e0 entry=100020e0 sig=undefined4 __stdcall FUN_100020e0(HWND param_1, int param_2, uint param_3)
100020e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100020e4  56                   PUSH ESI
100020e5  57                   PUSH EDI
100020e6  3d10010000           CMP EAX,0x110
100020eb  740e                 JZ 0x100020fb
100020ed  3d11010000           CMP EAX,0x111
100020f2  7476                 JZ 0x1000216a
100020f4  33c0                 XOR EAX,EAX
100020f6  5f                   POP EDI
100020f7  5e                   POP ESI
100020f8  c21000               RET 0x10
100020fb  a108960010           MOV EAX,[0x10009608]
10002100  83f808               CMP EAX,0x8
10002103  7507                 JNZ 0x1000210c
10002105  b8e8030000           MOV EAX,0x3e8
1000210a  eb19                 JMP 0x10002125
1000210c  83f820               CMP EAX,0x20
1000210f  7507                 JNZ 0x10002118
10002111  b8eb030000           MOV EAX,0x3eb
10002116  eb0d                 JMP 0x10002125
10002118  83e810               SUB EAX,0x10
1000211b  83f801               CMP EAX,0x1
1000211e  1bc0                 SBB EAX,EAX
10002120  05ea030000           ADD EAX,0x3ea
10002125  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002129  50                   PUSH EAX
1000212a  68eb030000           PUSH 0x3eb
1000212f  68e8030000           PUSH 0x3e8
10002134  56                   PUSH ESI
10002135  ff15a0a10010         CALL dword ptr [0x1000a1a0]
1000213b  a10c960010           MOV EAX,[0x1000960c]
10002140  50                   PUSH EAX
10002141  68ec030000           PUSH 0x3ec
10002146  56                   PUSH ESI
10002147  ff15a4a10010         CALL dword ptr [0x1000a1a4]
1000214d  6a04                 PUSH 0x4
1000214f  56                   PUSH ESI
10002150  ff15a8a10010         CALL dword ptr [0x1000a1a8]
10002156  50                   PUSH EAX
10002157  56                   PUSH ESI
10002158  e893feffff           CALL 0x10001ff0
1000215d  83c408               ADD ESP,0x8
10002160  b801000000           MOV EAX,0x1
10002165  5f                   POP EDI
10002166  5e                   POP ESI
10002167  c21000               RET 0x10
1000216a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000216e  663d0100             CMP AX,0x1
10002172  744d                 JZ 0x100021c1
10002174  663d0200             CMP AX,0x2
10002178  743d                 JZ 0x100021b7
1000217a  8bc8                 MOV ECX,EAX
1000217c  c1e910               SHR ECX,0x10
1000217f  6685c9               TEST CX,CX
10002182  0f856cffffff         JNZ 0x100020f4
10002188  663de803             CMP AX,0x3e8
1000218c  721f                 JC 0x100021ad
1000218e  663deb03             CMP AX,0x3eb
10002192  7719                 JA 0x100021ad
10002194  0fb7c0               MOVZX EAX,AX
10002197  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000219b  50                   PUSH EAX
1000219c  68eb030000           PUSH 0x3eb
100021a1  68e8030000           PUSH 0x3e8
100021a6  56                   PUSH ESI
100021a7  ff15a0a10010         CALL dword ptr [0x1000a1a0]
100021ad  b801000000           MOV EAX,0x1
100021b2  5f                   POP EDI
100021b3  5e                   POP ESI
100021b4  c21000               RET 0x10
100021b7  663d0100             CMP AX,0x1
100021bb  0f8599000000         JNZ 0x1000225a
100021c1  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100021c5  68e8030000           PUSH 0x3e8
100021ca  56                   PUSH ESI
100021cb  8b3db0a10010         MOV EDI,dword ptr [0x1000a1b0]
100021d1  ffd7                 CALL EDI
100021d3  85c0                 TEST EAX,EAX
100021d5  740c                 JZ 0x100021e3
100021d7  c7050896001008000000 MOV dword ptr [0x10009608],0x8
100021e1  eb44                 JMP 0x10002227
100021e3  68e9030000           PUSH 0x3e9
100021e8  56                   PUSH ESI
100021e9  ffd7                 CALL EDI
100021eb  85c0                 TEST EAX,EAX
100021ed  740c                 JZ 0x100021fb
100021ef  c7050896001010000000 MOV dword ptr [0x10009608],0x10
100021f9  eb2c                 JMP 0x10002227
100021fb  68ea030000           PUSH 0x3ea
10002200  56                   PUSH ESI
10002201  ffd7                 CALL EDI
10002203  85c0                 TEST EAX,EAX
10002205  7516                 JNZ 0x1000221d
10002207  68eb030000           PUSH 0x3eb
1000220c  56                   PUSH ESI
1000220d  ffd7                 CALL EDI
1000220f  c7050896001020000000 MOV dword ptr [0x10009608],0x20
10002219  85c0                 TEST EAX,EAX
1000221b  750a                 JNZ 0x10002227
1000221d  c7050896001018000000 MOV dword ptr [0x10009608],0x18
10002227  68ec030000           PUSH 0x3ec
1000222c  56                   PUSH ESI
1000222d  ffd7                 CALL EDI
1000222f  c7050c96001001000000 MOV dword ptr [0x1000960c],0x1
10002239  85c0                 TEST EAX,EAX
1000223b  750a                 JNZ 0x10002247
1000223d  c7050c96001000000000 MOV dword ptr [0x1000960c],0x0
10002247  6a00                 PUSH 0x0
10002249  56                   PUSH ESI
1000224a  ff15b4a10010         CALL dword ptr [0x1000a1b4]
10002250  b801000000           MOV EAX,0x1
10002255  5f                   POP EDI
10002256  5e                   POP ESI
10002257  c21000               RET 0x10
1000225a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000225e  6a01                 PUSH 0x1
10002260  56                   PUSH ESI
10002261  ff15b4a10010         CALL dword ptr [0x1000a1b4]
10002267  b801000000           MOV EAX,0x1
1000226c  5f                   POP EDI
1000226d  5e                   POP ESI
1000226e  c21000               RET 0x10
; undefined 15 bytes at 10002271

; ==== FUNCTION FUN_10002280 entry=10002280 sig=uint __stdcall FUN_10002280(int param_1, undefined4 param_2, int * param_3)
10002280  83ec08               SUB ESP,0x8
10002283  c744240000000000     MOV dword ptr [ESP],0x0
1000228b  53                   PUSH EBX
1000228c  56                   PUSH ESI
1000228d  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10002291  57                   PUSH EDI
10002292  85db                 TEST EBX,EBX
10002294  750e                 JNZ 0x100022a4
10002296  b801000480           MOV EAX,0x80040001
1000229b  5f                   POP EDI
1000229c  5e                   POP ESI
1000229d  5b                   POP EBX
1000229e  83c408               ADD ESP,0x8
100022a1  c20c00               RET 0xc
100022a4  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100022a8  8d4c240c             LEA ECX,[ESP + 0xc]
100022ac  51                   PUSH ECX
100022ad  68a0820010           PUSH 0x100082a0
100022b2  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100022b5  68e0810010           PUSH 0x100081e0
100022ba  8b4008               MOV EAX,dword ptr [EAX + 0x8]
100022bd  50                   PUSH EAX
100022be  8b30                 MOV ESI,dword ptr [EAX]
100022c0  ff560c               CALL dword ptr [ESI + 0xc]
100022c3  85c0                 TEST EAX,EAX
100022c5  0f85ff000000         JNZ 0x100023ca
100022cb  833b00               CMP dword ptr [EBX],0x0
100022ce  7526                 JNZ 0x100022f6
100022d0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100022d4  53                   PUSH EBX
100022d5  50                   PUSH EAX
100022d6  8b30                 MOV ESI,dword ptr [EAX]
100022d8  ff560c               CALL dword ptr [ESI + 0xc]
100022db  8bf0                 MOV ESI,EAX
100022dd  85f6                 TEST ESI,ESI
100022df  7415                 JZ 0x100022f6
100022e1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100022e5  50                   PUSH EAX
100022e6  8b18                 MOV EBX,dword ptr [EAX]
100022e8  ff5308               CALL dword ptr [EBX + 0x8]
100022eb  8bc6                 MOV EAX,ESI
100022ed  5f                   POP EDI
100022ee  5e                   POP ESI
100022ef  5b                   POP EBX
100022f0  83c408               ADD ESP,0x8
100022f3  c20c00               RET 0xc
100022f6  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100022f9  8d542410             LEA EDX,[ESP + 0x10]
100022fd  52                   PUSH EDX
100022fe  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10002301  a130900010           MOV EAX,[0x10009030]
10002306  8b31                 MOV ESI,dword ptr [ECX]
10002308  50                   PUSH EAX
10002309  51                   PUSH ECX
1000230a  ff5614               CALL dword ptr [ESI + 0x14]
1000230d  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002310  6a00                 PUSH 0x0
10002312  68e0200010           PUSH 0x100020e0
10002317  8b5134               MOV EDX,dword ptr [ECX + 0x34]
1000231a  891508960010         MOV dword ptr [0x10009608],EDX
10002320  8b542424             MOV EDX,dword ptr [ESP + 0x24]
10002324  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002327  52                   PUSH EDX
10002328  6a65                 PUSH 0x65
1000232a  50                   PUSH EAX
1000232b  8b713c               MOV ESI,dword ptr [ECX + 0x3c]
1000232e  89350c960010         MOV dword ptr [0x1000960c],ESI
10002334  ff159ca10010         CALL dword ptr [0x1000a19c]
1000233a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000233d  8bf0                 MOV ESI,EAX
1000233f  8b1508960010         MOV EDX,dword ptr [0x10009608]
10002345  895134               MOV dword ptr [ECX + 0x34],EDX
10002348  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000234b  a10c960010           MOV EAX,[0x1000960c]
10002350  89413c               MOV dword ptr [ECX + 0x3c],EAX
10002353  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002357  8b5704               MOV EDX,dword ptr [EDI + 0x4]
1000235a  50                   PUSH EAX
1000235b  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
1000235e  8b1530900010         MOV EDX,dword ptr [0x10009030]
10002364  8b01                 MOV EAX,dword ptr [ECX]
10002366  52                   PUSH EDX
10002367  51                   PUSH ECX
10002368  ff5018               CALL dword ptr [EAX + 0x18]
1000236b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000236f  51                   PUSH ECX
10002370  8b01                 MOV EAX,dword ptr [ECX]
10002372  ff5008               CALL dword ptr [EAX + 0x8]
10002375  85f6                 TEST ESI,ESI
10002377  740e                 JZ 0x10002387
10002379  b808520480           MOV EAX,0x80045208
1000237e  5f                   POP EDI
1000237f  5e                   POP ESI
10002380  5b                   POP EBX
10002381  83c408               ADD ESP,0x8
10002384  c20c00               RET 0xc
10002387  8b03                 MOV EAX,dword ptr [EBX]
10002389  6850900010           PUSH 0x10009050
1000238e  6a04                 PUSH 0x4
10002390  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002393  83c134               ADD ECX,0x34
10002396  51                   PUSH ECX
10002397  6a03                 PUSH 0x3
10002399  50                   PUSH EAX
1000239a  8b00                 MOV EAX,dword ptr [EAX]
1000239c  ff5018               CALL dword ptr [EAX + 0x18]
1000239f  85c0                 TEST EAX,EAX
100023a1  7527                 JNZ 0x100023ca
100023a3  8b03                 MOV EAX,dword ptr [EBX]
100023a5  6838900010           PUSH 0x10009038
100023aa  6a04                 PUSH 0x4
100023ac  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100023af  83c13c               ADD ECX,0x3c
100023b2  51                   PUSH ECX
100023b3  6a03                 PUSH 0x3
100023b5  50                   PUSH EAX
100023b6  8b00                 MOV EAX,dword ptr [EAX]
100023b8  ff5018               CALL dword ptr [EAX + 0x18]
100023bb  b900000000           MOV ECX,0x0
100023c0  83f801               CMP EAX,0x1
100023c3  83d1ff               ADC ECX,-0x1
100023c6  23c8                 AND ECX,EAX
100023c8  8bc1                 MOV EAX,ECX
100023ca  5f                   POP EDI
100023cb  5e                   POP ESI
100023cc  5b                   POP EBX
100023cd  83c408               ADD ESP,0x8
100023d0  c20c00               RET 0xc
; undefined 13 bytes at 100023d3

; ==== FUNCTION FUN_100023e0 entry=100023e0 sig=undefined4 __stdcall FUN_100023e0(undefined4 param_1, undefined4 * param_2)
100023e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100023e4  85c0                 TEST EAX,EAX
100023e6  7406                 JZ 0x100023ee
100023e8  c70000000000         MOV dword ptr [EAX],0x0
100023ee  33c0                 XOR EAX,EAX
100023f0  c20800               RET 0x8
; undefined 13 bytes at 100023f3

; ==== FUNCTION FUN_10002400 entry=10002400 sig=int __stdcall FUN_10002400(int * param_1, int * param_2)
10002400  81ec0c010000         SUB ESP,0x10c
10002406  53                   PUSH EBX
10002407  56                   PUSH ESI
10002408  8b9c241c010000       MOV EBX,dword ptr [ESP + 0x11c]
1000240f  57                   PUSH EDI
10002410  833b02               CMP dword ptr [EBX],0x2
10002413  740a                 JZ 0x1000241f
10002415  b801000480           MOV EAX,0x80040001
1000241a  e958010000           JMP 0x10002577
1000241f  8d44240c             LEA EAX,[ESP + 0xc]
10002423  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
1000242a  50                   PUSH EAX
1000242b  68d0810010           PUSH 0x100081d0
10002430  56                   PUSH ESI
10002431  8b3e                 MOV EDI,dword ptr [ESI]
10002433  ff17                 CALL dword ptr [EDI]
10002435  85c0                 TEST EAX,EAX
10002437  0f853a010000         JNZ 0x10002577
1000243d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002440  8d4c2410             LEA ECX,[ESP + 0x10]
10002444  51                   PUSH ECX
10002445  6880820010           PUSH 0x10008280
1000244a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000244d  68e0810010           PUSH 0x100081e0
10002452  50                   PUSH EAX
10002453  8b38                 MOV EDI,dword ptr [EAX]
10002455  ff570c               CALL dword ptr [EDI + 0xc]
10002458  8bf8                 MOV EDI,EAX
1000245a  85ff                 TEST EDI,EDI
1000245c  740f                 JZ 0x1000246d
1000245e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002462  50                   PUSH EAX
10002463  8b18                 MOV EBX,dword ptr [EAX]
10002465  ff5308               CALL dword ptr [EBX + 0x8]
10002468  e908010000           JMP 0x10002575
1000246d  8d442414             LEA EAX,[ESP + 0x14]
10002471  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10002474  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10002478  50                   PUSH EAX
10002479  68ff000000           PUSH 0xff
1000247e  51                   PUSH ECX
1000247f  52                   PUSH EDX
10002480  8b02                 MOV EAX,dword ptr [EDX]
10002482  ff5038               CALL dword ptr [EAX + 0x38]
10002485  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10002488  8d4c2414             LEA ECX,[ESP + 0x14]
1000248c  51                   PUSH ECX
1000248d  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10002490  50                   PUSH EAX
10002491  e8fa000000           CALL 0x10002590
10002496  83c408               ADD ESP,0x8
10002499  894720               MOV dword ptr [EDI + 0x20],EAX
1000249c  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
1000249f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100024a3  50                   PUSH EAX
100024a4  8b18                 MOV EBX,dword ptr [EAX]
100024a6  837f2000             CMP dword ptr [EDI + 0x20],0x0
100024aa  7517                 JNZ 0x100024c3
100024ac  ff5308               CALL dword ptr [EBX + 0x8]
100024af  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100024b3  51                   PUSH ECX
100024b4  8b01                 MOV EAX,dword ptr [ECX]
100024b6  ff5008               CALL dword ptr [EAX + 0x8]
100024b9  b806000480           MOV EAX,0x80040006
100024be  e9b4000000           JMP 0x10002577
100024c3  ff5308               CALL dword ptr [EBX + 0x8]
100024c6  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100024c9  6a02                 PUSH 0x2
100024cb  c6412401             MOV byte ptr [ECX + 0x24],0x1
100024cf  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100024d2  6a02                 PUSH 0x2
100024d4  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100024d7  50                   PUSH EAX
100024d8  8b18                 MOV EBX,dword ptr [EAX]
100024da  ff530c               CALL dword ptr [EBX + 0xc]
100024dd  8bf8                 MOV EDI,EAX
100024df  33db                 XOR EBX,EBX
100024e1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100024e4  85ff                 TEST EDI,EDI
100024e6  7421                 JZ 0x10002509
100024e8  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100024eb  50                   PUSH EAX
100024ec  8b00                 MOV EAX,dword ptr [EAX]
100024ee  ff5008               CALL dword ptr [EAX + 0x8]
100024f1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100024f4  895920               MOV dword ptr [ECX + 0x20],EBX
100024f7  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100024fa  885924               MOV byte ptr [ECX + 0x24],BL
100024fd  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002501  50                   PUSH EAX
10002502  8b18                 MOV EBX,dword ptr [EAX]
10002504  ff5308               CALL dword ptr [EBX + 0x8]
10002507  eb6c                 JMP 0x10002575
10002509  8b4018               MOV EAX,dword ptr [EAX + 0x18]
1000250c  68d0810010           PUSH 0x100081d0
10002511  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002515  8b18                 MOV EBX,dword ptr [EAX]
10002517  51                   PUSH ECX
10002518  50                   PUSH EAX
10002519  ff5338               CALL dword ptr [EBX + 0x38]
1000251c  8bf8                 MOV EDI,EAX
1000251e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002522  50                   PUSH EAX
10002523  8b18                 MOV EBX,dword ptr [EAX]
10002525  ff5308               CALL dword ptr [EBX + 0x8]
10002528  33db                 XOR EBX,EBX
1000252a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000252d  85ff                 TEST EDI,EDI
1000252f  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002532  50                   PUSH EAX
10002533  741f                 JZ 0x10002554
10002535  8b00                 MOV EAX,dword ptr [EAX]
10002537  ff5010               CALL dword ptr [EAX + 0x10]
1000253a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000253d  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002540  50                   PUSH EAX
10002541  8b00                 MOV EAX,dword ptr [EAX]
10002543  ff5008               CALL dword ptr [EAX + 0x8]
10002546  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002549  895920               MOV dword ptr [ECX + 0x20],EBX
1000254c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000254f  885924               MOV byte ptr [ECX + 0x24],BL
10002552  eb21                 JMP 0x10002575
10002554  8b18                 MOV EBX,dword ptr [EAX]
10002556  ff5310               CALL dword ptr [EBX + 0x10]
10002559  8bf8                 MOV EDI,EAX
1000255b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000255e  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002561  50                   PUSH EAX
10002562  8b18                 MOV EBX,dword ptr [EAX]
10002564  ff5308               CALL dword ptr [EBX + 0x8]
10002567  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000256a  33c9                 XOR ECX,ECX
1000256c  894a20               MOV dword ptr [EDX + 0x20],ECX
1000256f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002572  884a24               MOV byte ptr [EDX + 0x24],CL
10002575  8bc7                 MOV EAX,EDI
10002577  5f                   POP EDI
10002578  5e                   POP ESI
10002579  5b                   POP EBX
1000257a  81c40c010000         ADD ESP,0x10c
10002580  c20800               RET 0x8
; undefined 13 bytes at 10002583

; ==== FUNCTION FUN_10002590 entry=10002590 sig=int * __cdecl FUN_10002590(int * param_1)
10002590  83ec08               SUB ESP,0x8
10002593  8d442400             LEA EAX,[ESP]
10002597  50                   PUSH EAX
10002598  68e0820010           PUSH 0x100082e0
1000259d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100025a1  68f0820010           PUSH 0x100082f0
100025a6  50                   PUSH EAX
100025a7  8b00                 MOV EAX,dword ptr [EAX]
100025a9  ff500c               CALL dword ptr [EAX + 0xc]
100025ac  85c0                 TEST EAX,EAX
100025ae  7406                 JZ 0x100025b6
100025b0  33c0                 XOR EAX,EAX
100025b2  83c408               ADD ESP,0x8
100025b5  c3                   RET
100025b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100025ba  6a00                 PUSH 0x0
100025bc  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100025c0  50                   PUSH EAX
100025c1  51                   PUSH ECX
100025c2  8b01                 MOV EAX,dword ptr [ECX]
100025c4  ff5018               CALL dword ptr [EAX + 0x18]
100025c7  85c0                 TEST EAX,EAX
100025c9  7410                 JZ 0x100025db
100025cb  8b442400             MOV EAX,dword ptr [ESP]
100025cf  50                   PUSH EAX
100025d0  8b00                 MOV EAX,dword ptr [EAX]
100025d2  ff5008               CALL dword ptr [EAX + 0x8]
100025d5  33c0                 XOR EAX,EAX
100025d7  83c408               ADD ESP,0x8
100025da  c3                   RET
100025db  8d442404             LEA EAX,[ESP + 0x4]
100025df  8b4c2400             MOV ECX,dword ptr [ESP]
100025e3  50                   PUSH EAX
100025e4  6800100000           PUSH 0x1000
100025e9  51                   PUSH ECX
100025ea  8b01                 MOV EAX,dword ptr [ECX]
100025ec  ff5060               CALL dword ptr [EAX + 0x60]
100025ef  85c0                 TEST EAX,EAX
100025f1  7559                 JNZ 0x1000264c
100025f3  837c240400           CMP dword ptr [ESP + 0x4],0x0
100025f8  7452                 JZ 0x1000264c
100025fa  8b442400             MOV EAX,dword ptr [ESP]
100025fe  50                   PUSH EAX
100025ff  8b00                 MOV EAX,dword ptr [EAX]
10002601  ff5024               CALL dword ptr [EAX + 0x24]
10002604  85c0                 TEST EAX,EAX
10002606  7432                 JZ 0x1000263a
10002608  8b442400             MOV EAX,dword ptr [ESP]
1000260c  50                   PUSH EAX
1000260d  8b00                 MOV EAX,dword ptr [EAX]
1000260f  ff502c               CALL dword ptr [EAX + 0x2c]
10002612  8b4c2400             MOV ECX,dword ptr [ESP]
10002616  51                   PUSH ECX
10002617  8b01                 MOV EAX,dword ptr [ECX]
10002619  ff5024               CALL dword ptr [EAX + 0x24]
1000261c  85c0                 TEST EAX,EAX
1000261e  741a                 JZ 0x1000263a
10002620  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002624  50                   PUSH EAX
10002625  8b00                 MOV EAX,dword ptr [EAX]
10002627  ff5008               CALL dword ptr [EAX + 0x8]
1000262a  8b4c2400             MOV ECX,dword ptr [ESP]
1000262e  51                   PUSH ECX
1000262f  8b01                 MOV EAX,dword ptr [ECX]
10002631  ff5008               CALL dword ptr [EAX + 0x8]
10002634  33c0                 XOR EAX,EAX
10002636  83c408               ADD ESP,0x8
10002639  c3                   RET
1000263a  8b442400             MOV EAX,dword ptr [ESP]
1000263e  50                   PUSH EAX
1000263f  8b00                 MOV EAX,dword ptr [EAX]
10002641  ff5008               CALL dword ptr [EAX + 0x8]
10002644  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002648  83c408               ADD ESP,0x8
1000264b  c3                   RET
1000264c  8b442400             MOV EAX,dword ptr [ESP]
10002650  50                   PUSH EAX
10002651  8b00                 MOV EAX,dword ptr [EAX]
10002653  ff5008               CALL dword ptr [EAX + 0x8]
10002656  33c0                 XOR EAX,EAX
10002658  83c408               ADD ESP,0x8
1000265b  c3                   RET
; undefined 4 bytes at 1000265c

; ==== FUNCTION FUN_10002660 entry=10002660 sig=int __stdcall FUN_10002660(undefined4 * param_1)
10002660  83ec04               SUB ESP,0x4
10002663  8d442400             LEA EAX,[ESP]
10002667  56                   PUSH ESI
10002668  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000266c  50                   PUSH EAX
1000266d  8b06                 MOV EAX,dword ptr [ESI]
1000266f  68d0810010           PUSH 0x100081d0
10002674  56                   PUSH ESI
10002675  ff10                 CALL dword ptr [EAX]
10002677  85c0                 TEST EAX,EAX
10002679  7533                 JNZ 0x100026ae
1000267b  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000267e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002682  68d0810010           PUSH 0x100081d0
10002687  894120               MOV dword ptr [ECX + 0x20],EAX
1000268a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000268d  c6412400             MOV byte ptr [ECX + 0x24],0x0
10002691  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002694  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002698  52                   PUSH EDX
10002699  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000269c  50                   PUSH EAX
1000269d  8b30                 MOV ESI,dword ptr [EAX]
1000269f  ff5638               CALL dword ptr [ESI + 0x38]
100026a2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100026a6  51                   PUSH ECX
100026a7  8b01                 MOV EAX,dword ptr [ECX]
100026a9  ff5008               CALL dword ptr [EAX + 0x8]
100026ac  33c0                 XOR EAX,EAX
100026ae  5e                   POP ESI
100026af  83c404               ADD ESP,0x4
100026b2  c20800               RET 0x8
; undefined 11 bytes at 100026b5

; ==== FUNCTION FUN_100026c0 entry=100026c0 sig=undefined4 __stdcall FUN_100026c0(void)
100026c0  33c0                 XOR EAX,EAX
100026c2  c20800               RET 0x8
; undefined 11 bytes at 100026c5

; ==== FUNCTION FUN_100026d0 entry=100026d0 sig=undefined4 __stdcall FUN_100026d0(void)
100026d0  33c0                 XOR EAX,EAX
100026d2  c20800               RET 0x8
; undefined 11 bytes at 100026d5

; ==== FUNCTION FUN_100026e0 entry=100026e0 sig=undefined4 __stdcall FUN_100026e0(int param_1, int param_2, int * param_3)
100026e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100026e4  53                   PUSH EBX
100026e5  56                   PUSH ESI
100026e6  57                   PUSH EDI
100026e7  55                   PUSH EBP
100026e8  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100026eb  807b3800             CMP byte ptr [EBX + 0x38],0x0
100026ef  745e                 JZ 0x1000274f
100026f1  33f6                 XOR ESI,ESI
100026f3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100026f7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100026fb  3bd6                 CMP EDX,ESI
100026fd  7e4a                 JLE 0x10002749
100026ff  8bf9                 MOV EDI,ECX
10002701  8b2f                 MOV EBP,dword ptr [EDI]
10002703  83fd02               CMP EBP,0x2
10002706  7413                 JZ 0x1000271b
10002708  83fd01               CMP EBP,0x1
1000270b  741e                 JZ 0x1000272b
1000270d  85ed                 TEST EBP,EBP
1000270f  742a                 JZ 0x1000273b
10002711  83c704               ADD EDI,0x4
10002714  46                   INC ESI
10002715  3bf2                 CMP ESI,EDX
10002717  7ce8                 JL 0x10002701
10002719  eb2e                 JMP 0x10002749
1000271b  c7433408000000       MOV dword ptr [EBX + 0x34],0x8
10002722  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002725  c6403800             MOV byte ptr [EAX + 0x38],0x0
10002729  eb1e                 JMP 0x10002749
1000272b  c7433420000000       MOV dword ptr [EBX + 0x34],0x20
10002732  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002735  c6403800             MOV byte ptr [EAX + 0x38],0x0
10002739  eb0e                 JMP 0x10002749
1000273b  c7433418000000       MOV dword ptr [EBX + 0x34],0x18
10002742  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10002745  c6403800             MOV byte ptr [EAX + 0x38],0x0
10002749  3bf2                 CMP ESI,EDX
1000274b  7561                 JNZ 0x100027ae
1000274d  eb53                 JMP 0x100027a2
1000274f  33ff                 XOR EDI,EDI
10002751  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002755  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10002759  3bd7                 CMP EDX,EDI
1000275b  7e23                 JLE 0x10002780
1000275d  8bf1                 MOV ESI,ECX
1000275f  8b4334               MOV EAX,dword ptr [EBX + 0x34]
10002762  83f808               CMP EAX,0x8
10002765  7507                 JNZ 0x1000276e
10002767  833e02               CMP dword ptr [ESI],0x2
1000276a  750c                 JNZ 0x10002778
1000276c  eb12                 JMP 0x10002780
1000276e  83f820               CMP EAX,0x20
10002771  7505                 JNZ 0x10002778
10002773  833e01               CMP dword ptr [ESI],0x1
10002776  7408                 JZ 0x10002780
10002778  83c604               ADD ESI,0x4
1000277b  47                   INC EDI
1000277c  3bfa                 CMP EDI,EDX
1000277e  7ce2                 JL 0x10002762
10002780  3bfa                 CMP EDI,EDX
10002782  7405                 JZ 0x10002789
10002784  8b04b9               MOV EAX,dword ptr [ECX + EDI*0x4]
10002787  eb28                 JMP 0x100027b1
10002789  33f6                 XOR ESI,ESI
1000278b  85d2                 TEST EDX,EDX
1000278d  7e0f                 JLE 0x1000279e
1000278f  8bc1                 MOV EAX,ECX
10002791  833800               CMP dword ptr [EAX],0x0
10002794  7408                 JZ 0x1000279e
10002796  83c004               ADD EAX,0x4
10002799  46                   INC ESI
1000279a  3bf2                 CMP ESI,EDX
1000279c  7cf3                 JL 0x10002791
1000279e  3bf2                 CMP ESI,EDX
100027a0  750c                 JNZ 0x100027ae
100027a2  b801000480           MOV EAX,0x80040001
100027a7  5d                   POP EBP
100027a8  5f                   POP EDI
100027a9  5e                   POP ESI
100027aa  5b                   POP EBX
100027ab  c22000               RET 0x20
100027ae  8b04b1               MOV EAX,dword ptr [ECX + ESI*0x4]
100027b1  33f6                 XOR ESI,ESI
100027b3  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100027b7  8901                 MOV dword ptr [ECX],EAX
100027b9  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
100027bd  3bce                 CMP ECX,ESI
100027bf  7e0f                 JLE 0x100027d0
100027c1  8bc2                 MOV EAX,EDX
100027c3  833801               CMP dword ptr [EAX],0x1
100027c6  7408                 JZ 0x100027d0
100027c8  83c004               ADD EAX,0x4
100027cb  46                   INC ESI
100027cc  3bf1                 CMP ESI,ECX
100027ce  7cf3                 JL 0x100027c3
100027d0  3bf1                 CMP ESI,ECX
100027d2  750c                 JNZ 0x100027e0
100027d4  b801000480           MOV EAX,0x80040001
100027d9  5d                   POP EBP
100027da  5f                   POP EDI
100027db  5e                   POP ESI
100027dc  5b                   POP EBX
100027dd  c22000               RET 0x20
100027e0  33c0                 XOR EAX,EAX
100027e2  5d                   POP EBP
100027e3  5f                   POP EDI
100027e4  c70201000000         MOV dword ptr [EDX],0x1
100027ea  5e                   POP ESI
100027eb  5b                   POP EBX
100027ec  c22000               RET 0x20
; undefined 1 bytes at 100027ef

; ==== FUNCTION FUN_100027f0 entry=100027f0 sig=undefined4 __stdcall FUN_100027f0(int param_1, int * param_2)
100027f0  56                   PUSH ESI
100027f1  57                   PUSH EDI
100027f2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100027f6  8b4614               MOV EAX,dword ptr [ESI + 0x14]
100027f9  85c0                 TEST EAX,EAX
100027fb  7414                 JZ 0x10002811
100027fd  83f802               CMP EAX,0x2
10002800  740f                 JZ 0x10002811
10002802  83f801               CMP EAX,0x1
10002805  740a                 JZ 0x10002811
10002807  b801000480           MOV EAX,0x80040001
1000280c  5f                   POP EDI
1000280d  5e                   POP ESI
1000280e  c20800               RET 0x8
10002811  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10002815  8b06                 MOV EAX,dword ptr [ESI]
10002817  48                   DEC EAX
10002818  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000281b  894128               MOV dword ptr [ECX + 0x28],EAX
1000281e  8b06                 MOV EAX,dword ptr [ESI]
10002820  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002823  89412c               MOV dword ptr [ECX + 0x2c],EAX
10002826  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10002829  8b4134               MOV EAX,dword ptr [ECX + 0x34]
1000282c  83f808               CMP EAX,0x8
1000282f  750e                 JNZ 0x1000283f
10002831  83793c01             CMP dword ptr [ECX + 0x3c],0x1
10002835  1bd2                 SBB EDX,EDX
10002837  83e2fd               AND EDX,0xfffffffd
1000283a  83c204               ADD EDX,0x4
1000283d  eb20                 JMP 0x1000285f
1000283f  83f810               CMP EAX,0x10
10002842  740f                 JZ 0x10002853
10002844  83f818               CMP EAX,0x18
10002847  740a                 JZ 0x10002853
10002849  ba02000000           MOV EDX,0x2
1000284e  83f820               CMP EAX,0x20
10002851  750c                 JNZ 0x1000285f
10002853  83793c01             CMP dword ptr [ECX + 0x3c],0x1
10002857  1bd2                 SBB EDX,EDX
10002859  83e2fd               AND EDX,0xfffffffd
1000285c  83c205               ADD EDX,0x5
1000285f  50                   PUSH EAX
10002860  52                   PUSH EDX
10002861  8b06                 MOV EAX,dword ptr [ESI]
10002863  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002866  50                   PUSH EAX
10002867  52                   PUSH EDX
10002868  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000286b  8b4930               MOV ECX,dword ptr [ECX + 0x30]
1000286e  50                   PUSH EAX
1000286f  e82c0c0000           CALL 0x100034a0
10002874  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10002877  83783408             CMP dword ptr [EAX + 0x34],0x8
1000287b  751c                 JNZ 0x10002899
1000287d  837e1402             CMP dword ptr [ESI + 0x14],0x2
10002881  750e                 JNZ 0x10002891
10002883  8d4e20               LEA ECX,[ESI + 0x20]
10002886  51                   PUSH ECX
10002887  8b4830               MOV ECX,dword ptr [EAX + 0x30]
1000288a  e8510c0000           CALL 0x100034e0
1000288f  eb08                 JMP 0x10002899
10002891  8b4830               MOV ECX,dword ptr [EAX + 0x30]
10002894  e8b70d0000           CALL 0x10003650
10002899  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000289c  8b4830               MOV ECX,dword ptr [EAX + 0x30]
1000289f  e82c150000           CALL 0x10003dd0
100028a4  85c0                 TEST EAX,EAX
100028a6  740a                 JZ 0x100028b2
100028a8  b801000480           MOV EAX,0x80040001
100028ad  5f                   POP EDI
100028ae  5e                   POP ESI
100028af  c20800               RET 0x8
100028b2  8b7f04               MOV EDI,dword ptr [EDI + 0x4]
100028b5  b90a020000           MOV ECX,0x20a
100028ba  83c740               ADD EDI,0x40
100028bd  f3a5                 MOVSD.REP ES:EDI,ESI
100028bf  33c0                 XOR EAX,EAX
100028c1  5f                   POP EDI
100028c2  5e                   POP ESI
100028c3  c20800               RET 0x8
; undefined 10 bytes at 100028c6

; ==== FUNCTION FUN_100028d0 entry=100028d0 sig=uint __stdcall FUN_100028d0(int param_1, uint param_2, uint * param_3)
100028d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100028d4  56                   PUSH ESI
100028d5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100028d9  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100028dc  8b4a28               MOV ECX,dword ptr [EDX + 0x28]
100028df  3bf1                 CMP ESI,ECX
100028e1  7532                 JNZ 0x10002915
100028e3  39722c               CMP dword ptr [EDX + 0x2c],ESI
100028e6  7e2d                 JLE 0x10002915
100028e8  49                   DEC ECX
100028e9  894a28               MOV dword ptr [EDX + 0x28],ECX
100028ec  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100028ef  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100028f3  8d4140               LEA EAX,[ECX + 0x40]
100028f6  50                   PUSH EAX
100028f7  8b4930               MOV ECX,dword ptr [ECX + 0x30]
100028fa  52                   PUSH EDX
100028fb  56                   PUSH ESI
100028fc  e8ff0d0000           CALL 0x10003700
10002901  5e                   POP ESI
10002902  83f801               CMP EAX,0x1
10002905  b800000000           MOV EAX,0x0
1000290a  83d0ff               ADC EAX,-0x1
1000290d  2501000480           AND EAX,0x80040001
10002912  c21000               RET 0x10
10002915  b801000480           MOV EAX,0x80040001
1000291a  5e                   POP ESI
1000291b  c21000               RET 0x10
; undefined 2 bytes at 1000291e

; ==== FUNCTION FUN_10002920 entry=10002920 sig=undefined4 __stdcall FUN_10002920(void)
10002920  33c0                 XOR EAX,EAX
10002922  c20400               RET 0x4
; undefined 11 bytes at 10002925

; ==== FUNCTION FUN_10002930 entry=10002930 sig=undefined4 __stdcall FUN_10002930(int param_1, undefined4 param_2)
10002930  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002934  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002938  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000293b  33c0                 XOR EAX,EAX
1000293d  89511c               MOV dword ptr [ECX + 0x1c],EDX
10002940  c20800               RET 0x8
; undefined 13 bytes at 10002943

; ==== FUNCTION FUN_10002950 entry=10002950 sig=int __stdcall FUN_10002950(int param_1)
10002950  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002954  83ec20               SUB ESP,0x20
10002957  56                   PUSH ESI
10002958  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000295b  8d542408             LEA EDX,[ESP + 0x8]
1000295f  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002962  52                   PUSH EDX
10002963  6880820010           PUSH 0x10008280
10002968  68e0810010           PUSH 0x100081e0
1000296d  8b30                 MOV ESI,dword ptr [EAX]
1000296f  50                   PUSH EAX
10002970  ff560c               CALL dword ptr [ESI + 0xc]
10002973  85c0                 TEST EAX,EAX
10002975  0f85b6010000         JNZ 0x10002b31
1000297b  8d442404             LEA EAX,[ESP + 0x4]
1000297f  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002983  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002987  50                   PUSH EAX
10002988  8b02                 MOV EAX,dword ptr [EDX]
1000298a  51                   PUSH ECX
1000298b  52                   PUSH EDX
1000298c  ff5028               CALL dword ptr [EAX + 0x28]
1000298f  8bf0                 MOV ESI,EAX
10002991  85f6                 TEST ESI,ESI
10002993  7413                 JZ 0x100029a8
10002995  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002999  50                   PUSH EAX
1000299a  8b00                 MOV EAX,dword ptr [EAX]
1000299c  ff5008               CALL dword ptr [EAX + 0x8]
1000299f  8bc6                 MOV EAX,ESI
100029a1  5e                   POP ESI
100029a2  83c420               ADD ESP,0x20
100029a5  c20c00               RET 0xc
100029a8  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100029ac  6a02                 PUSH 0x2
100029ae  8b30                 MOV ESI,dword ptr [EAX]
100029b0  6a00                 PUSH 0x0
100029b2  50                   PUSH EAX
100029b3  ff560c               CALL dword ptr [ESI + 0xc]
100029b6  8bf0                 MOV ESI,EAX
100029b8  85f6                 TEST ESI,ESI
100029ba  741d                 JZ 0x100029d9
100029bc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100029c0  50                   PUSH EAX
100029c1  8b00                 MOV EAX,dword ptr [EAX]
100029c3  ff5008               CALL dword ptr [EAX + 0x8]
100029c6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100029ca  51                   PUSH ECX
100029cb  8b01                 MOV EAX,dword ptr [ECX]
100029cd  ff5008               CALL dword ptr [EAX + 0x8]
100029d0  8bc6                 MOV EAX,ESI
100029d2  5e                   POP ESI
100029d3  83c420               ADD ESP,0x20
100029d6  c20c00               RET 0xc
100029d9  8d442420             LEA EAX,[ESP + 0x20]
100029dd  8d4c240c             LEA ECX,[ESP + 0xc]
100029e1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100029e5  50                   PUSH EAX
100029e6  6a12                 PUSH 0x12
100029e8  51                   PUSH ECX
100029e9  52                   PUSH EDX
100029ea  8b02                 MOV EAX,dword ptr [EDX]
100029ec  ff5014               CALL dword ptr [EAX + 0x14]
100029ef  837c242012           CMP dword ptr [ESP + 0x20],0x12
100029f4  8bf0                 MOV ESI,EAX
100029f6  7405                 JZ 0x100029fd
100029f8  be01000000           MOV ESI,0x1
100029fd  85f6                 TEST ESI,ESI
100029ff  7427                 JZ 0x10002a28
10002a01  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a05  50                   PUSH EAX
10002a06  8b00                 MOV EAX,dword ptr [EAX]
10002a08  ff5010               CALL dword ptr [EAX + 0x10]
10002a0b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002a0f  51                   PUSH ECX
10002a10  8b01                 MOV EAX,dword ptr [ECX]
10002a12  ff5008               CALL dword ptr [EAX + 0x8]
10002a15  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002a19  51                   PUSH ECX
10002a1a  8b01                 MOV EAX,dword ptr [ECX]
10002a1c  ff5008               CALL dword ptr [EAX + 0x8]
10002a1f  8bc6                 MOV EAX,ESI
10002a21  5e                   POP ESI
10002a22  83c420               ADD ESP,0x20
10002a25  c20c00               RET 0xc
10002a28  33f6                 XOR ESI,ESI
10002a2a  807c240e01           CMP byte ptr [ESP + 0xe],0x1
10002a2f  7428                 JZ 0x10002a59
10002a31  807c240e02           CMP byte ptr [ESP + 0xe],0x2
10002a36  742f                 JZ 0x10002a67
10002a38  807c240e03           CMP byte ptr [ESP + 0xe],0x3
10002a3d  741a                 JZ 0x10002a59
10002a3f  807c240e09           CMP byte ptr [ESP + 0xe],0x9
10002a44  7413                 JZ 0x10002a59
10002a46  807c240e0a           CMP byte ptr [ESP + 0xe],0xa
10002a4b  740c                 JZ 0x10002a59
10002a4d  807c240e0b           CMP byte ptr [ESP + 0xe],0xb
10002a52  7405                 JZ 0x10002a59
10002a54  be01000000           MOV ESI,0x1
10002a59  807c240e02           CMP byte ptr [ESP + 0xe],0x2
10002a5e  7407                 JZ 0x10002a67
10002a60  807c240e0a           CMP byte ptr [ESP + 0xe],0xa
10002a65  751c                 JNZ 0x10002a83
10002a67  66837c240f00         CMP word ptr [ESP + 0xf],0x0
10002a6d  750f                 JNZ 0x10002a7e
10002a6f  66837c241100         CMP word ptr [ESP + 0x11],0x0
10002a75  7507                 JNZ 0x10002a7e
10002a77  807c241300           CMP byte ptr [ESP + 0x13],0x0
10002a7c  7405                 JZ 0x10002a83
10002a7e  be01000000           MOV ESI,0x1
10002a83  807c240e01           CMP byte ptr [ESP + 0xe],0x1
10002a88  7407                 JZ 0x10002a91
10002a8a  807c240e09           CMP byte ptr [ESP + 0xe],0x9
10002a8f  7522                 JNZ 0x10002ab3
10002a91  66837c241100         CMP word ptr [ESP + 0x11],0x0
10002a97  7c09                 JL 0x10002aa2
10002a99  66817c24110001       CMP word ptr [ESP + 0x11],0x100
10002aa0  7e05                 JLE 0x10002aa7
10002aa2  be01000000           MOV ESI,0x1
10002aa7  807c241320           CMP byte ptr [ESP + 0x13],0x20
10002aac  7405                 JZ 0x10002ab3
10002aae  be01000000           MOV ESI,0x1
10002ab3  66837c241801         CMP word ptr [ESP + 0x18],0x1
10002ab9  7c1b                 JL 0x10002ad6
10002abb  b800200000           MOV EAX,0x2000
10002ac0  6639442418           CMP word ptr [ESP + 0x18],AX
10002ac5  7f0f                 JG 0x10002ad6
10002ac7  66837c241a01         CMP word ptr [ESP + 0x1a],0x1
10002acd  7c07                 JL 0x10002ad6
10002acf  663944241a           CMP word ptr [ESP + 0x1a],AX
10002ad4  7e05                 JLE 0x10002adb
10002ad6  be01000000           MOV ESI,0x1
10002adb  807c241c08           CMP byte ptr [ESP + 0x1c],0x8
10002ae0  742f                 JZ 0x10002b11
10002ae2  807c241c10           CMP byte ptr [ESP + 0x1c],0x10
10002ae7  7507                 JNZ 0x10002af0
10002ae9  807c241d01           CMP byte ptr [ESP + 0x1d],0x1
10002aee  7421                 JZ 0x10002b11
10002af0  807c241c18           CMP byte ptr [ESP + 0x1c],0x18
10002af5  7507                 JNZ 0x10002afe
10002af7  807c241d00           CMP byte ptr [ESP + 0x1d],0x0
10002afc  7413                 JZ 0x10002b11
10002afe  807c241c20           CMP byte ptr [ESP + 0x1c],0x20
10002b03  7507                 JNZ 0x10002b0c
10002b05  807c241d08           CMP byte ptr [ESP + 0x1d],0x8
10002b0a  7405                 JZ 0x10002b11
10002b0c  be01000000           MOV ESI,0x1
10002b11  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002b15  50                   PUSH EAX
10002b16  8b00                 MOV EAX,dword ptr [EAX]
10002b18  ff5010               CALL dword ptr [EAX + 0x10]
10002b1b  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002b1f  51                   PUSH ECX
10002b20  8b01                 MOV EAX,dword ptr [ECX]
10002b22  ff5008               CALL dword ptr [EAX + 0x8]
10002b25  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002b29  51                   PUSH ECX
10002b2a  8b01                 MOV EAX,dword ptr [ECX]
10002b2c  ff5008               CALL dword ptr [EAX + 0x8]
10002b2f  8bc6                 MOV EAX,ESI
10002b31  5e                   POP ESI
10002b32  83c420               ADD ESP,0x20
10002b35  c20c00               RET 0xc
; undefined 8 bytes at 10002b38

; ==== FUNCTION FUN_10002b40 entry=10002b40 sig=undefined4 __stdcall FUN_10002b40(void)
10002b40  33c0                 XOR EAX,EAX
10002b42  c20800               RET 0x8
; undefined 11 bytes at 10002b45

; ==== FUNCTION FUN_10002b50 entry=10002b50 sig=undefined4 __stdcall FUN_10002b50(undefined4 param_1, undefined4 * param_2)
10002b50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b54  85c0                 TEST EAX,EAX
10002b56  7406                 JZ 0x10002b5e
10002b58  c70000000000         MOV dword ptr [EAX],0x0
10002b5e  33c0                 XOR EAX,EAX
10002b60  c20800               RET 0x8
; undefined 13 bytes at 10002b63

; ==== FUNCTION FUN_10002b70 entry=10002b70 sig=undefined4 __stdcall FUN_10002b70(undefined4 param_1, undefined4 * param_2)
10002b70  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b74  85c0                 TEST EAX,EAX
10002b76  7406                 JZ 0x10002b7e
10002b78  c70000000000         MOV dword ptr [EAX],0x0
10002b7e  33c0                 XOR EAX,EAX
10002b80  c20800               RET 0x8
; undefined 13 bytes at 10002b83

; ==== FUNCTION FUN_10002b90 entry=10002b90 sig=undefined4 __stdcall FUN_10002b90(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
10002b90  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002b94  85c0                 TEST EAX,EAX
10002b96  7406                 JZ 0x10002b9e
10002b98  c70000000000         MOV dword ptr [EAX],0x0
10002b9e  33c0                 XOR EAX,EAX
10002ba0  c20c00               RET 0xc
; undefined 13 bytes at 10002ba3

; ==== FUNCTION FUN_10002bb0 entry=10002bb0 sig=undefined4 __stdcall FUN_10002bb0(undefined4 param_1, undefined4 * param_2)
10002bb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bb4  85c0                 TEST EAX,EAX
10002bb6  7406                 JZ 0x10002bbe
10002bb8  c70000000000         MOV dword ptr [EAX],0x0
10002bbe  33c0                 XOR EAX,EAX
10002bc0  c20800               RET 0x8
; undefined 13 bytes at 10002bc3

; ==== FUNCTION FUN_10002bd0 entry=10002bd0 sig=undefined4 __stdcall FUN_10002bd0(void)
10002bd0  33c0                 XOR EAX,EAX
10002bd2  c21000               RET 0x10
; undefined 11 bytes at 10002bd5

; ==== FUNCTION FUN_10002be0 entry=10002be0 sig=undefined4 __stdcall FUN_10002be0(void)
10002be0  33c0                 XOR EAX,EAX
10002be2  c20800               RET 0x8
; undefined 11 bytes at 10002be5

; ==== FUNCTION FUN_10002bf0 entry=10002bf0 sig=undefined4 __stdcall FUN_10002bf0(undefined4 param_1, undefined4 * param_2)
10002bf0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bf4  85c0                 TEST EAX,EAX
10002bf6  7406                 JZ 0x10002bfe
10002bf8  c70001000000         MOV dword ptr [EAX],0x1
10002bfe  33c0                 XOR EAX,EAX
10002c00  c20800               RET 0x8
; undefined 13 bytes at 10002c03

; ==== FUNCTION FUN_10002c10 entry=10002c10 sig=undefined4 __stdcall FUN_10002c10(undefined4 param_1, int param_2, undefined4 * param_3)
10002c10  837c240800           CMP dword ptr [ESP + 0x8],0x0
10002c15  752b                 JNZ 0x10002c42
10002c17  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002c1b  85d2                 TEST EDX,EDX
10002c1d  7423                 JZ 0x10002c42
10002c1f  a1d0810010           MOV EAX,[0x100081d0]
10002c24  b9d0810010           MOV ECX,0x100081d0
10002c29  8902                 MOV dword ptr [EDX],EAX
10002c2b  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10002c2e  894204               MOV dword ptr [EDX + 0x4],EAX
10002c31  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002c34  894208               MOV dword ptr [EDX + 0x8],EAX
10002c37  33c0                 XOR EAX,EAX
10002c39  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10002c3c  894a0c               MOV dword ptr [EDX + 0xc],ECX
10002c3f  c20c00               RET 0xc
10002c42  b801000480           MOV EAX,0x80040001
10002c47  c20c00               RET 0xc
; undefined 6 bytes at 10002c4a

; ==== FUNCTION FUN_10002c50 entry=10002c50 sig=int * __stdcall FUN_10002c50(int param_1, int param_2, int * param_3)
10002c50  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002c54  81ec68080000         SUB ESP,0x868
10002c5a  53                   PUSH EBX
10002c5b  56                   PUSH ESI
10002c5c  57                   PUSH EDI
10002c5d  55                   PUSH EBP
10002c5e  68d0810010           PUSH 0x100081d0
10002c63  50                   PUSH EAX
10002c64  e877eaffff           CALL 0x100016e0
10002c69  85c0                 TEST EAX,EAX
10002c6b  0f844e050000         JZ 0x100031bf
10002c71  83bc248008000000     CMP dword ptr [ESP + 0x880],0x0
10002c79  0f8440050000         JZ 0x100031bf
10002c7f  8bb4247c080000       MOV ESI,dword ptr [ESP + 0x87c]
10002c86  8d4c2414             LEA ECX,[ESP + 0x14]
10002c8a  51                   PUSH ECX
10002c8b  6840820010           PUSH 0x10008240
10002c90  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c93  68e0810010           PUSH 0x100081e0
10002c98  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002c9b  50                   PUSH EAX
10002c9c  8b18                 MOV EBX,dword ptr [EAX]
10002c9e  ff530c               CALL dword ptr [EBX + 0xc]
10002ca1  85c0                 TEST EAX,EAX
10002ca3  0f851b050000         JNZ 0x100031c4
10002ca9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002cac  8d4c2418             LEA ECX,[ESP + 0x18]
10002cb0  51                   PUSH ECX
10002cb1  6880820010           PUSH 0x10008280
10002cb6  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10002cb9  68e0810010           PUSH 0x100081e0
10002cbe  50                   PUSH EAX
10002cbf  8b18                 MOV EBX,dword ptr [EAX]
10002cc1  ff530c               CALL dword ptr [EBX + 0xc]
10002cc4  8bf8                 MOV EDI,EAX
10002cc6  85ff                 TEST EDI,EDI
10002cc8  7411                 JZ 0x10002cdb
10002cca  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002cce  50                   PUSH EAX
10002ccf  8b18                 MOV EBX,dword ptr [EAX]
10002cd1  ff5308               CALL dword ptr [EBX + 0x8]
10002cd4  8bc7                 MOV EAX,EDI
10002cd6  e9e9040000           JMP 0x100031c4
10002cdb  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002cde  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002ce1  85c0                 TEST EAX,EAX
10002ce3  740c                 JZ 0x10002cf1
10002ce5  80792400             CMP byte ptr [ECX + 0x24],0x0
10002ce9  7406                 JZ 0x10002cf1
10002ceb  50                   PUSH EAX
10002cec  8b00                 MOV EAX,dword ptr [EAX]
10002cee  ff5008               CALL dword ptr [EAX + 0x8]
10002cf1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002cf4  8d4c2412             LEA ECX,[ESP + 0x12]
10002cf8  51                   PUSH ECX
10002cf9  686c900010           PUSH 0x1000906c
10002cfe  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
10002d05  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002d09  52                   PUSH EDX
10002d0a  8b02                 MOV EAX,dword ptr [EDX]
10002d0c  ff500c               CALL dword ptr [EAX + 0xc]
10002d0f  8bf8                 MOV EDI,EAX
10002d11  85ff                 TEST EDI,EDI
10002d13  741b                 JZ 0x10002d30
10002d15  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002d19  50                   PUSH EAX
10002d1a  8b18                 MOV EBX,dword ptr [EAX]
10002d1c  ff5308               CALL dword ptr [EBX + 0x8]
10002d1f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002d23  51                   PUSH ECX
10002d24  8b01                 MOV EAX,dword ptr [ECX]
10002d26  ff5008               CALL dword ptr [EAX + 0x8]
10002d29  8bc7                 MOV EAX,EDI
10002d2b  e994040000           JMP 0x100031c4
10002d30  c744243800000000     MOV dword ptr [ESP + 0x38],0x0
10002d38  668b442412           MOV AX,word ptr [ESP + 0x12]
10002d3d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002d40  6689442434           MOV word ptr [ESP + 0x34],AX
10002d45  8d5120               LEA EDX,[ECX + 0x20]
10002d48  8d442434             LEA EAX,[ESP + 0x34]
10002d4c  52                   PUSH EDX
10002d4d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10002d51  50                   PUSH EAX
10002d52  c744244401000000     MOV dword ptr [ESP + 0x44],0x1
10002d5a  c7442448ffffffff     MOV dword ptr [ESP + 0x48],0xffffffff
10002d62  c744244c02000000     MOV dword ptr [ESP + 0x4c],0x2
10002d6a  8b491c               MOV ECX,dword ptr [ECX + 0x1c]
10002d6d  8b02                 MOV EAX,dword ptr [EDX]
10002d6f  51                   PUSH ECX
10002d70  52                   PUSH EDX
10002d71  ff5024               CALL dword ptr [EAX + 0x24]
10002d74  8bf8                 MOV EDI,EAX
10002d76  85ff                 TEST EDI,EDI
10002d78  741b                 JZ 0x10002d95
10002d7a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002d7e  50                   PUSH EAX
10002d7f  8b18                 MOV EBX,dword ptr [EAX]
10002d81  ff5308               CALL dword ptr [EBX + 0x8]
10002d84  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002d88  51                   PUSH ECX
10002d89  8b01                 MOV EAX,dword ptr [ECX]
10002d8b  ff5008               CALL dword ptr [EAX + 0x8]
10002d8e  8bc7                 MOV EAX,EDI
10002d90  e92f040000           JMP 0x100031c4
10002d95  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002d98  6a02                 PUSH 0x2
10002d9a  33db                 XOR EBX,EBX
10002d9c  c6402401             MOV byte ptr [EAX + 0x24],0x1
10002da0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002da3  53                   PUSH EBX
10002da4  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002da7  50                   PUSH EAX
10002da8  8b28                 MOV EBP,dword ptr [EAX]
10002daa  ff550c               CALL dword ptr [EBP + 0xc]
10002dad  8bf8                 MOV EDI,EAX
10002daf  85ff                 TEST EDI,EDI
10002db1  7433                 JZ 0x10002de6
10002db3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002db7  50                   PUSH EAX
10002db8  8b28                 MOV EBP,dword ptr [EAX]
10002dba  ff5508               CALL dword ptr [EBP + 0x8]
10002dbd  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002dc1  51                   PUSH ECX
10002dc2  8b01                 MOV EAX,dword ptr [ECX]
10002dc4  ff5008               CALL dword ptr [EAX + 0x8]
10002dc7  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002dca  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002dcd  50                   PUSH EAX
10002dce  8b28                 MOV EBP,dword ptr [EAX]
10002dd0  ff5508               CALL dword ptr [EBP + 0x8]
10002dd3  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002dd6  8bc7                 MOV EAX,EDI
10002dd8  895920               MOV dword ptr [ECX + 0x20],EBX
10002ddb  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002dde  885924               MOV byte ptr [ECX + 0x24],BL
10002de1  e9de030000           JMP 0x100031c4
10002de6  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002de9  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10002dec  51                   PUSH ECX
10002ded  8b4830               MOV ECX,dword ptr [EAX + 0x30]
10002df0  e8db060000           CALL 0x100034d0
10002df5  85c0                 TEST EAX,EAX
10002df7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002dfa  743c                 JZ 0x10002e38
10002dfc  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002dff  50                   PUSH EAX
10002e00  8b18                 MOV EBX,dword ptr [EAX]
10002e02  ff5310               CALL dword ptr [EBX + 0x10]
10002e05  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e08  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002e0b  50                   PUSH EAX
10002e0c  8b18                 MOV EBX,dword ptr [EAX]
10002e0e  ff5308               CALL dword ptr [EBX + 0x8]
10002e11  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002e14  33c9                 XOR ECX,ECX
10002e16  894a20               MOV dword ptr [EDX + 0x20],ECX
10002e19  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002e1c  884a24               MOV byte ptr [EDX + 0x24],CL
10002e1f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002e23  50                   PUSH EAX
10002e24  8b18                 MOV EBX,dword ptr [EAX]
10002e26  ff5308               CALL dword ptr [EBX + 0x8]
10002e29  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002e2d  51                   PUSH ECX
10002e2e  8b01                 MOV EAX,dword ptr [ECX]
10002e30  ff5008               CALL dword ptr [EAX + 0x8]
10002e33  e987030000           JMP 0x100031bf
10002e38  8b4830               MOV ECX,dword ptr [EAX + 0x30]
10002e3b  33db                 XOR EBX,EBX
10002e3d  e87e0b0000           CALL 0x100039c0
10002e42  8bf8                 MOV EDI,EAX
10002e44  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002e47  85ff                 TEST EDI,EDI
10002e49  743c                 JZ 0x10002e87
10002e4b  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002e4e  50                   PUSH EAX
10002e4f  8b28                 MOV EBP,dword ptr [EAX]
10002e51  ff5510               CALL dword ptr [EBP + 0x10]
10002e54  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e57  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002e5a  50                   PUSH EAX
10002e5b  8b28                 MOV EBP,dword ptr [EAX]
10002e5d  ff5508               CALL dword ptr [EBP + 0x8]
10002e60  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e63  895920               MOV dword ptr [ECX + 0x20],EBX
10002e66  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002e69  885924               MOV byte ptr [ECX + 0x24],BL
10002e6c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002e70  50                   PUSH EAX
10002e71  8b28                 MOV EBP,dword ptr [EAX]
10002e73  ff5508               CALL dword ptr [EBP + 0x8]
10002e76  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002e7a  51                   PUSH ECX
10002e7b  8b01                 MOV EAX,dword ptr [ECX]
10002e7d  ff5008               CALL dword ptr [EAX + 0x8]
10002e80  8bc7                 MOV EAX,EDI
10002e82  e93d030000           JMP 0x100031c4
10002e87  8b4030               MOV EAX,dword ptr [EAX + 0x30]
10002e8a  0fbf7804             MOVSX EDI,word ptr [EAX + 0x4]
10002e8e  0fbf6806             MOVSX EBP,word ptr [EAX + 0x6]
10002e92  8a8023010000         MOV AL,byte ptr [EAX + 0x123]
10002e98  c744242c00000000     MOV dword ptr [ESP + 0x2c],0x0
10002ea0  3c20                 CMP AL,0x20
10002ea2  750f                 JNZ 0x10002eb3
10002ea4  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
10002eac  b902000000           MOV ECX,0x2
10002eb1  eb05                 JMP 0x10002eb8
10002eb3  b901000000           MOV ECX,0x1
10002eb8  8b842480080000       MOV EAX,dword ptr [ESP + 0x880]
10002ebf  8d5c2448             LEA EBX,[ESP + 0x48]
10002ec3  897c2428             MOV dword ptr [ESP + 0x28],EDI
10002ec7  53                   PUSH EBX
10002ec8  896c2428             MOV dword ptr [ESP + 0x28],EBP
10002ecc  6a01                 PUSH 0x1
10002ece  c744245001000000     MOV dword ptr [ESP + 0x50],0x1
10002ed6  8b10                 MOV EDX,dword ptr [EAX]
10002ed8  6a00                 PUSH 0x0
10002eda  8d442430             LEA EAX,[ESP + 0x30]
10002ede  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10002ee2  8d542438             LEA EDX,[ESP + 0x38]
10002ee6  50                   PUSH EAX
10002ee7  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10002eeb  6a01                 PUSH 0x1
10002eed  52                   PUSH EDX
10002eee  51                   PUSH ECX
10002eef  8b8c249c080000       MOV ECX,dword ptr [ESP + 0x89c]
10002ef6  51                   PUSH ECX
10002ef7  ff5014               CALL dword ptr [EAX + 0x14]
10002efa  8bd8                 MOV EBX,EAX
10002efc  85db                 TEST EBX,EBX
10002efe  7444                 JZ 0x10002f44
10002f00  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002f03  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002f06  50                   PUSH EAX
10002f07  8b28                 MOV EBP,dword ptr [EAX]
10002f09  ff5510               CALL dword ptr [EBP + 0x10]
10002f0c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002f0f  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002f12  50                   PUSH EAX
10002f13  8b28                 MOV EBP,dword ptr [EAX]
10002f15  ff5508               CALL dword ptr [EBP + 0x8]
10002f18  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002f1b  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
10002f22  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002f25  c6412400             MOV byte ptr [ECX + 0x24],0x0
10002f29  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002f2d  50                   PUSH EAX
10002f2e  8b28                 MOV EBP,dword ptr [EAX]
10002f30  ff5508               CALL dword ptr [EBP + 0x8]
10002f33  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002f37  51                   PUSH ECX
10002f38  8b01                 MOV EAX,dword ptr [ECX]
10002f3a  ff5008               CALL dword ptr [EAX + 0x8]
10002f3d  8bc3                 MOV EAX,EBX
10002f3f  e980020000           JMP 0x100031c4
10002f44  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10002f48  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10002f4c  33db                 XOR EBX,EBX
10002f4e  89442450             MOV dword ptr [ESP + 0x50],EAX
10002f52  b848000000           MOV EAX,0x48
10002f57  894c2454             MOV dword ptr [ESP + 0x54],ECX
10002f5b  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10002f5f  8944245c             MOV dword ptr [ESP + 0x5c],EAX
10002f63  89442458             MOV dword ptr [ESP + 0x58],EAX
10002f67  895c2460             MOV dword ptr [ESP + 0x60],EBX
10002f6b  8d442470             LEA EAX,[ESP + 0x70]
10002f6f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10002f72  894c2464             MOV dword ptr [ESP + 0x64],ECX
10002f76  50                   PUSH EAX
10002f77  66c744246c0300       MOV word ptr [ESP + 0x6c],0x3
10002f7e  66c744246e0800       MOV word ptr [ESP + 0x6e],0x8
10002f85  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
10002f88  e813060000           CALL 0x100035a0
10002f8d  8d4c2450             LEA ECX,[ESP + 0x50]
10002f91  8b942480080000       MOV EDX,dword ptr [ESP + 0x880]
10002f98  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002f9c  51                   PUSH ECX
10002f9d  52                   PUSH EDX
10002f9e  ff5018               CALL dword ptr [EAX + 0x18]
10002fa1  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002fa5  3bc3                 CMP EAX,EBX
10002fa7  7441                 JZ 0x10002fea
10002fa9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002fac  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10002faf  50                   PUSH EAX
10002fb0  8b28                 MOV EBP,dword ptr [EAX]
10002fb2  ff5510               CALL dword ptr [EBP + 0x10]
10002fb5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002fb8  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10002fbb  50                   PUSH EAX
10002fbc  8b28                 MOV EBP,dword ptr [EAX]
10002fbe  ff5508               CALL dword ptr [EBP + 0x8]
10002fc1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002fc4  895920               MOV dword ptr [ECX + 0x20],EBX
10002fc7  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10002fca  885924               MOV byte ptr [ECX + 0x24],BL
10002fcd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002fd1  50                   PUSH EAX
10002fd2  8b28                 MOV EBP,dword ptr [EAX]
10002fd4  ff5508               CALL dword ptr [EBP + 0x8]
10002fd7  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002fdb  51                   PUSH ECX
10002fdc  8b01                 MOV EAX,dword ptr [ECX]
10002fde  ff5008               CALL dword ptr [EAX + 0x8]
10002fe1  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002fe5  e9da010000           JMP 0x100031c4
10002fea  837c246401           CMP dword ptr [ESP + 0x64],0x1
10002fef  7505                 JNZ 0x10002ff6
10002ff1  c1e702               SHL EDI,0x2
10002ff4  eb03                 JMP 0x10002ff9
10002ff6  8d3c7f               LEA EDI,[EDI + EDI*0x2]
10002ff9  57                   PUSH EDI
10002ffa  e881230000           CALL 0x10005380
10002fff  83c404               ADD ESP,0x4
10003002  8bd8                 MOV EBX,EAX
10003004  85db                 TEST EBX,EBX
10003006  7546                 JNZ 0x1000304e
10003008  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000300b  8b4020               MOV EAX,dword ptr [EAX + 0x20]
1000300e  50                   PUSH EAX
1000300f  8b18                 MOV EBX,dword ptr [EAX]
10003011  ff5310               CALL dword ptr [EBX + 0x10]
10003014  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003017  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000301a  50                   PUSH EAX
1000301b  8b18                 MOV EBX,dword ptr [EAX]
1000301d  ff5308               CALL dword ptr [EBX + 0x8]
10003020  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003023  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
1000302a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000302d  c6412400             MOV byte ptr [ECX + 0x24],0x0
10003031  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003035  50                   PUSH EAX
10003036  8b18                 MOV EBX,dword ptr [EAX]
10003038  ff5308               CALL dword ptr [EBX + 0x8]
1000303b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000303f  51                   PUSH ECX
10003040  8b01                 MOV EAX,dword ptr [ECX]
10003042  ff5008               CALL dword ptr [EAX + 0x8]
10003045  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003049  e976010000           JMP 0x100031c4
1000304e  4d                   DEC EBP
1000304f  783f                 JS 0x10003090
10003051  8d442450             LEA EAX,[ESP + 0x50]
10003055  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003058  50                   PUSH EAX
10003059  53                   PUSH EBX
1000305a  55                   PUSH EBP
1000305b  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
1000305e  e8cd070000           CALL 0x10003830
10003063  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003067  85c0                 TEST EAX,EAX
10003069  0f8584000000         JNZ 0x100030f3
1000306f  8b842480080000       MOV EAX,dword ptr [ESP + 0x880]
10003076  57                   PUSH EDI
10003077  53                   PUSH EBX
10003078  55                   PUSH EBP
10003079  50                   PUSH EAX
1000307a  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000307e  ff501c               CALL dword ptr [EAX + 0x1c]
10003081  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10003085  85c0                 TEST EAX,EAX
10003087  0f85b2000000         JNZ 0x1000313f
1000308d  4d                   DEC EBP
1000308e  79c1                 JNS 0x10003051
10003090  53                   PUSH EBX
10003091  e8ea1e0000           CALL 0x10004f80
10003096  8b842484080000       MOV EAX,dword ptr [ESP + 0x884]
1000309d  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100030a1  83c404               ADD ESP,0x4
100030a4  50                   PUSH EAX
100030a5  ff5320               CALL dword ptr [EBX + 0x20]
100030a8  8bf8                 MOV EDI,EAX
100030aa  33db                 XOR EBX,EBX
100030ac  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030af  85ff                 TEST EDI,EDI
100030b1  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100030b4  50                   PUSH EAX
100030b5  0f84cd000000         JZ 0x10003188
100030bb  8b28                 MOV EBP,dword ptr [EAX]
100030bd  ff5510               CALL dword ptr [EBP + 0x10]
100030c0  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100030c3  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100030c6  50                   PUSH EAX
100030c7  8b28                 MOV EBP,dword ptr [EAX]
100030c9  ff5508               CALL dword ptr [EBP + 0x8]
100030cc  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100030cf  895920               MOV dword ptr [ECX + 0x20],EBX
100030d2  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100030d5  885924               MOV byte ptr [ECX + 0x24],BL
100030d8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100030dc  50                   PUSH EAX
100030dd  8b28                 MOV EBP,dword ptr [EAX]
100030df  ff5508               CALL dword ptr [EBP + 0x8]
100030e2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100030e6  51                   PUSH ECX
100030e7  8b01                 MOV EAX,dword ptr [ECX]
100030e9  ff5008               CALL dword ptr [EAX + 0x8]
100030ec  8bc7                 MOV EAX,EDI
100030ee  e9d1000000           JMP 0x100031c4
100030f3  53                   PUSH EBX
100030f4  e8871e0000           CALL 0x10004f80
100030f9  83c404               ADD ESP,0x4
100030fc  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100030ff  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10003102  50                   PUSH EAX
10003103  8b18                 MOV EBX,dword ptr [EAX]
10003105  ff5310               CALL dword ptr [EBX + 0x10]
10003108  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000310b  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000310e  50                   PUSH EAX
1000310f  8b18                 MOV EBX,dword ptr [EAX]
10003111  ff5308               CALL dword ptr [EBX + 0x8]
10003114  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003117  33c9                 XOR ECX,ECX
10003119  894a20               MOV dword ptr [EDX + 0x20],ECX
1000311c  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000311f  884a24               MOV byte ptr [EDX + 0x24],CL
10003122  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003126  50                   PUSH EAX
10003127  8b18                 MOV EBX,dword ptr [EAX]
10003129  ff5308               CALL dword ptr [EBX + 0x8]
1000312c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003130  51                   PUSH ECX
10003131  8b01                 MOV EAX,dword ptr [ECX]
10003133  ff5008               CALL dword ptr [EAX + 0x8]
10003136  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000313a  e985000000           JMP 0x100031c4
1000313f  53                   PUSH EBX
10003140  e83b1e0000           CALL 0x10004f80
10003145  83c404               ADD ESP,0x4
10003148  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000314b  8b4020               MOV EAX,dword ptr [EAX + 0x20]
1000314e  50                   PUSH EAX
1000314f  8b18                 MOV EBX,dword ptr [EAX]
10003151  ff5310               CALL dword ptr [EBX + 0x10]
10003154  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003157  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000315a  50                   PUSH EAX
1000315b  8b18                 MOV EBX,dword ptr [EAX]
1000315d  ff5308               CALL dword ptr [EBX + 0x8]
10003160  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10003163  33c9                 XOR ECX,ECX
10003165  894a20               MOV dword ptr [EDX + 0x20],ECX
10003168  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000316b  884a24               MOV byte ptr [EDX + 0x24],CL
1000316e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003172  50                   PUSH EAX
10003173  8b18                 MOV EBX,dword ptr [EAX]
10003175  ff5308               CALL dword ptr [EBX + 0x8]
10003178  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000317c  51                   PUSH ECX
1000317d  8b01                 MOV EAX,dword ptr [ECX]
1000317f  ff5008               CALL dword ptr [EAX + 0x8]
10003182  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10003186  eb3c                 JMP 0x100031c4
10003188  8b18                 MOV EBX,dword ptr [EAX]
1000318a  ff5310               CALL dword ptr [EBX + 0x10]
1000318d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10003190  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10003193  50                   PUSH EAX
10003194  8b18                 MOV EBX,dword ptr [EAX]
10003196  ff5308               CALL dword ptr [EBX + 0x8]
10003199  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000319c  33c9                 XOR ECX,ECX
1000319e  894a20               MOV dword ptr [EDX + 0x20],ECX
100031a1  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100031a4  884a24               MOV byte ptr [EDX + 0x24],CL
100031a7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100031ab  50                   PUSH EAX
100031ac  8b18                 MOV EBX,dword ptr [EAX]
100031ae  ff5308               CALL dword ptr [EBX + 0x8]
100031b1  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100031b5  51                   PUSH ECX
100031b6  8b01                 MOV EAX,dword ptr [ECX]
100031b8  ff5008               CALL dword ptr [EAX + 0x8]
100031bb  33c0                 XOR EAX,EAX
100031bd  eb05                 JMP 0x100031c4
100031bf  b801000480           MOV EAX,0x80040001
100031c4  5d                   POP EBP
100031c5  5f                   POP EDI
100031c6  5e                   POP ESI
100031c7  5b                   POP EBX
100031c8  81c468080000         ADD ESP,0x868
100031ce  c20c00               RET 0xc
; undefined 15 bytes at 100031d1

; ==== FUNCTION FUN_100031e0 entry=100031e0 sig=uint __stdcall FUN_100031e0(undefined4 param_1, int * param_2, undefined4 param_3)
100031e0  a1d0810010           MOV EAX,[0x100081d0]
100031e5  83ec18               SUB ESP,0x18
100031e8  b9d0810010           MOV ECX,0x100081d0
100031ed  53                   PUSH EBX
100031ee  8d54240c             LEA EDX,[ESP + 0xc]
100031f2  56                   PUSH ESI
100031f3  57                   PUSH EDI
100031f4  8b5904               MOV EBX,dword ptr [ECX + 0x4]
100031f7  8b7108               MOV ESI,dword ptr [ECX + 0x8]
100031fa  8902                 MOV dword ptr [EDX],EAX
100031fc  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100031ff  895a04               MOV dword ptr [EDX + 0x4],EBX
10003202  897208               MOV dword ptr [EDX + 0x8],ESI
10003205  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10003209  89420c               MOV dword ptr [EDX + 0xc],EAX
1000320c  8d442410             LEA EAX,[ESP + 0x10]
10003210  8b0e                 MOV ECX,dword ptr [ESI]
10003212  50                   PUSH EAX
10003213  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
10003217  6890810010           PUSH 0x10008190
1000321c  8b791c               MOV EDI,dword ptr [ECX + 0x1c]
1000321f  6800830010           PUSH 0x10008300
10003224  53                   PUSH EBX
10003225  56                   PUSH ESI
10003226  ffd7                 CALL EDI
10003228  85c0                 TEST EAX,EAX
1000322a  0f857b010000         JNZ 0x100033ab
10003230  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003234  6810910010           PUSH 0x10009110
10003239  6a00                 PUSH 0x0
1000323b  6808910010           PUSH 0x10009108
10003240  6a09                 PUSH 0x9
10003242  50                   PUSH EAX
10003243  8b00                 MOV EAX,dword ptr [EAX]
10003245  ff5018               CALL dword ptr [EAX + 0x18]
10003248  85c0                 TEST EAX,EAX
1000324a  0f855b010000         JNZ 0x100033ab
10003250  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003254  68fc900010           PUSH 0x100090fc
10003259  6a00                 PUSH 0x0
1000325b  68f4900010           PUSH 0x100090f4
10003260  6a09                 PUSH 0x9
10003262  50                   PUSH EAX
10003263  8b00                 MOV EAX,dword ptr [EAX]
10003265  ff5018               CALL dword ptr [EAX + 0x18]
10003268  85c0                 TEST EAX,EAX
1000326a  0f853b010000         JNZ 0x100033ab
10003270  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003274  68e8900010           PUSH 0x100090e8
10003279  6a00                 PUSH 0x0
1000327b  68e0900010           PUSH 0x100090e0
10003280  6a09                 PUSH 0x9
10003282  50                   PUSH EAX
10003283  8b00                 MOV EAX,dword ptr [EAX]
10003285  ff5018               CALL dword ptr [EAX + 0x18]
10003288  85c0                 TEST EAX,EAX
1000328a  0f851b010000         JNZ 0x100033ab
10003290  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003294  68d4900010           PUSH 0x100090d4
10003299  6a00                 PUSH 0x0
1000329b  68c8900010           PUSH 0x100090c8
100032a0  6a09                 PUSH 0x9
100032a2  50                   PUSH EAX
100032a3  8b00                 MOV EAX,dword ptr [EAX]
100032a5  ff5018               CALL dword ptr [EAX + 0x18]
100032a8  85c0                 TEST EAX,EAX
100032aa  0f85fb000000         JNZ 0x100033ab
100032b0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100032b4  68b8900010           PUSH 0x100090b8
100032b9  6a00                 PUSH 0x0
100032bb  68e0900010           PUSH 0x100090e0
100032c0  6a09                 PUSH 0x9
100032c2  50                   PUSH EAX
100032c3  8b00                 MOV EAX,dword ptr [EAX]
100032c5  ff5018               CALL dword ptr [EAX + 0x18]
100032c8  85c0                 TEST EAX,EAX
100032ca  0f85db000000         JNZ 0x100033ab
100032d0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100032d4  68b0900010           PUSH 0x100090b0
100032d9  6a00                 PUSH 0x0
100032db  686c900010           PUSH 0x1000906c
100032e0  6a09                 PUSH 0x9
100032e2  50                   PUSH EAX
100032e3  8b00                 MOV EAX,dword ptr [EAX]
100032e5  ff5018               CALL dword ptr [EAX + 0x18]
100032e8  85c0                 TEST EAX,EAX
100032ea  0f85bb000000         JNZ 0x100033ab
100032f0  8d442410             LEA EAX,[ESP + 0x10]
100032f4  50                   PUSH EAX
100032f5  68b0810010           PUSH 0x100081b0
100032fa  6800830010           PUSH 0x10008300
100032ff  53                   PUSH EBX
10003300  56                   PUSH ESI
10003301  ffd7                 CALL EDI
10003303  85c0                 TEST EAX,EAX
10003305  0f85a0000000         JNZ 0x100033ab
1000330b  8d442414             LEA EAX,[ESP + 0x14]
1000330f  689c900010           PUSH 0x1000909c
10003314  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003318  6a10                 PUSH 0x10
1000331a  50                   PUSH EAX
1000331b  6a08                 PUSH 0x8
1000331d  51                   PUSH ECX
1000331e  8b01                 MOV EAX,dword ptr [ECX]
10003320  ff5018               CALL dword ptr [EAX + 0x18]
10003323  85c0                 TEST EAX,EAX
10003325  0f8580000000         JNZ 0x100033ab
1000332b  8d44240f             LEA EAX,[ESP + 0xf]
1000332f  6894900010           PUSH 0x10009094
10003334  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003338  6a01                 PUSH 0x1
1000333a  c644241701           MOV byte ptr [ESP + 0x17],0x1
1000333f  50                   PUSH EAX
10003340  6a06                 PUSH 0x6
10003342  51                   PUSH ECX
10003343  8b01                 MOV EAX,dword ptr [ECX]
10003345  ff5018               CALL dword ptr [EAX + 0x18]
10003348  85c0                 TEST EAX,EAX
1000334a  755f                 JNZ 0x100033ab
1000334c  8d442410             LEA EAX,[ESP + 0x10]
10003350  50                   PUSH EAX
10003351  68a0810010           PUSH 0x100081a0
10003356  6800830010           PUSH 0x10008300
1000335b  53                   PUSH EBX
1000335c  56                   PUSH ESI
1000335d  ffd7                 CALL EDI
1000335f  85c0                 TEST EAX,EAX
10003361  7548                 JNZ 0x100033ab
10003363  8d442414             LEA EAX,[ESP + 0x14]
10003367  6880900010           PUSH 0x10009080
1000336c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003370  6a10                 PUSH 0x10
10003372  50                   PUSH EAX
10003373  6a08                 PUSH 0x8
10003375  51                   PUSH ECX
10003376  8b01                 MOV EAX,dword ptr [ECX]
10003378  ff5018               CALL dword ptr [EAX + 0x18]
1000337b  85c0                 TEST EAX,EAX
1000337d  752c                 JNZ 0x100033ab
1000337f  8d44240f             LEA EAX,[ESP + 0xf]
10003383  6894900010           PUSH 0x10009094
10003388  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000338c  6a01                 PUSH 0x1
1000338e  c644241700           MOV byte ptr [ESP + 0x17],0x0
10003393  50                   PUSH EAX
10003394  6a06                 PUSH 0x6
10003396  51                   PUSH ECX
10003397  8b01                 MOV EAX,dword ptr [ECX]
10003399  ff5018               CALL dword ptr [EAX + 0x18]
1000339c  b900000000           MOV ECX,0x0
100033a1  83f801               CMP EAX,0x1
100033a4  83d1ff               ADC ECX,-0x1
100033a7  23c8                 AND ECX,EAX
100033a9  8bc1                 MOV EAX,ECX
100033ab  5f                   POP EDI
100033ac  5e                   POP ESI
100033ad  5b                   POP EBX
100033ae  83c418               ADD ESP,0x18
100033b1  c20c00               RET 0xc
; undefined 12 bytes at 100033b4

; ==== FUNCTION FUN_100033c0 entry=100033c0 sig=undefined4 __stdcall FUN_100033c0(undefined4 param_1, undefined4 param_2, char * param_3)
100033c0  56                   PUSH ESI
100033c1  b9ffffffff           MOV ECX,0xffffffff
100033c6  57                   PUSH EDI
100033c7  2bc0                 SUB EAX,EAX
100033c9  bf18910010           MOV EDI,0x10009118
100033ce  f2ae                 SCASB.REPNE ES:EDI
100033d0  f7d1                 NOT ECX
100033d2  2bf9                 SUB EDI,ECX
100033d4  8bc1                 MOV EAX,ECX
100033d6  c1e902               SHR ECX,0x2
100033d9  8bf7                 MOV ESI,EDI
100033db  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100033df  f3a5                 MOVSD.REP ES:EDI,ESI
100033e1  8bc8                 MOV ECX,EAX
100033e3  83e103               AND ECX,0x3
100033e6  f3a4                 MOVSB.REP ES:EDI,ESI
100033e8  33c0                 XOR EAX,EAX
100033ea  5f                   POP EDI
100033eb  5e                   POP ESI
100033ec  c20c00               RET 0xc
; undefined 1 bytes at 100033ef

; ==== FUNCTION FUN_100033f0 entry=100033f0 sig=undefined4 * __fastcall FUN_100033f0(undefined4 * param_1)
100033f0  56                   PUSH ESI
100033f1  33c0                 XOR EAX,EAX
100033f3  66894104             MOV word ptr [ECX + 0x4],AX
100033f7  8901                 MOV dword ptr [ECX],EAX
100033f9  66894106             MOV word ptr [ECX + 0x6],AX
100033fd  894108               MOV dword ptr [ECX + 0x8],EAX
10003400  89410c               MOV dword ptr [ECX + 0xc],EAX
10003403  898114010000         MOV dword ptr [ECX + 0x114],EAX
10003409  898128010000         MOV dword ptr [ECX + 0x128],EAX
1000340f  89812c010000         MOV dword ptr [ECX + 0x12c],EAX
10003415  898130010000         MOV dword ptr [ECX + 0x130],EAX
1000341b  8bf1                 MOV ESI,ECX
1000341d  e8ee0c0000           CALL 0x10004110
10003422  8bc6                 MOV EAX,ESI
10003424  5e                   POP ESI
10003425  c3                   RET
; undefined 10 bytes at 10003426

; ==== FUNCTION FUN_10003430 entry=10003430 sig=undefined __fastcall FUN_10003430(int param_1)
10003430  8b8114010000         MOV EAX,dword ptr [ECX + 0x114]
10003436  85c0                 TEST EAX,EAX
10003438  7409                 JZ 0x10003443
1000343a  50                   PUSH EAX
1000343b  e8401b0000           CALL 0x10004f80
10003440  83c404               ADD ESP,0x4
10003443  c3                   RET
; undefined 12 bytes at 10003444

; ==== FUNCTION FUN_10003450 entry=10003450 sig=undefined4 __thiscall FUN_10003450(void * this, undefined2 param_1, undefined2 param_2, int param_3, undefined1 param_4)
10003450  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003454  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003458  66894104             MOV word ptr [ECX + 0x4],AX
1000345c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003460  66895106             MOV word ptr [ECX + 0x6],DX
10003464  898118010000         MOV dword ptr [ECX + 0x118],EAX
1000346a  33d2                 XOR EDX,EDX
1000346c  83f801               CMP EAX,0x1
1000346f  895108               MOV dword ptr [ECX + 0x8],EDX
10003472  89510c               MOV dword ptr [ECX + 0xc],EDX
10003475  7414                 JZ 0x1000348b
10003477  83f804               CMP EAX,0x4
1000347a  740f                 JZ 0x1000348b
1000347c  8a442410             MOV AL,byte ptr [ESP + 0x10]
10003480  888123010000         MOV byte ptr [ECX + 0x123],AL
10003486  33c0                 XOR EAX,EAX
10003488  c21000               RET 0x10
1000348b  c6812301000008       MOV byte ptr [ECX + 0x123],0x8
10003492  33c0                 XOR EAX,EAX
10003494  c21000               RET 0x10
; undefined 9 bytes at 10003497

; ==== FUNCTION FUN_100034a0 entry=100034a0 sig=undefined __thiscall FUN_100034a0(void * this, undefined4 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined1 param_5)
100034a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100034a4  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100034a8  52                   PUSH EDX
100034a9  8901                 MOV dword ptr [ECX],EAX
100034ab  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100034af  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100034b3  50                   PUSH EAX
100034b4  52                   PUSH EDX
100034b5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100034b9  50                   PUSH EAX
100034ba  e891ffffff           CALL 0x10003450
100034bf  c21400               RET 0x14
; undefined 14 bytes at 100034c2

; ==== FUNCTION FUN_100034d0 entry=100034d0 sig=undefined4 __thiscall FUN_100034d0(void * this, undefined4 param_1)
100034d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100034d4  8901                 MOV dword ptr [ECX],EAX
100034d6  33c0                 XOR EAX,EAX
100034d8  c20400               RET 0x4
; undefined 5 bytes at 100034db

; ==== FUNCTION FUN_100034e0 entry=100034e0 sig=undefined4 __thiscall FUN_100034e0(void * this, int * param_1)
100034e0  53                   PUSH EBX
100034e1  56                   PUSH ESI
100034e2  57                   PUSH EDI
100034e3  8bf1                 MOV ESI,ECX
100034e5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100034e9  8b07                 MOV EAX,dword ptr [EDI]
100034eb  89460c               MOV dword ptr [ESI + 0xc],EAX
100034ee  85c0                 TEST EAX,EAX
100034f0  7412                 JZ 0x10003504
100034f2  c1e002               SHL EAX,0x2
100034f5  50                   PUSH EAX
100034f6  e8851e0000           CALL 0x10005380
100034fb  83c404               ADD ESP,0x4
100034fe  898614010000         MOV dword ptr [ESI + 0x114],EAX
10003504  33c0                 XOR EAX,EAX
10003506  39460c               CMP dword ptr [ESI + 0xc],EAX
10003509  0f8e88000000         JLE 0x10003597
1000350f  83c70e               ADD EDI,0xe
10003512  668b1f               MOV BX,word ptr [EDI]
10003515  8a9622010000         MOV DL,byte ptr [ESI + 0x122]
1000351b  c0ea03               SHR DL,0x3
1000351e  33c9                 XOR ECX,ECX
10003520  8aca                 MOV CL,DL
10003522  8b9614010000         MOV EDX,dword ptr [ESI + 0x114]
10003528  0fafc8               IMUL ECX,EAX
1000352b  883c11               MOV byte ptr [ECX + EDX*0x1],BH
1000352e  8a8e22010000         MOV CL,byte ptr [ESI + 0x122]
10003534  668b5ffe             MOV BX,word ptr [EDI + -0x2]
10003538  33d2                 XOR EDX,EDX
1000353a  c0e903               SHR CL,0x3
1000353d  8ad1                 MOV DL,CL
1000353f  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
10003545  0fafd0               IMUL EDX,EAX
10003548  887c0a01             MOV byte ptr [EDX + ECX*0x1 + 0x1],BH
1000354c  8a8e22010000         MOV CL,byte ptr [ESI + 0x122]
10003552  668b5ffc             MOV BX,word ptr [EDI + -0x4]
10003556  33d2                 XOR EDX,EDX
10003558  c0e903               SHR CL,0x3
1000355b  8ad1                 MOV DL,CL
1000355d  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
10003563  0fafd0               IMUL EDX,EAX
10003566  887c0a02             MOV byte ptr [EDX + ECX*0x1 + 0x2],BH
1000356a  8a8e22010000         MOV CL,byte ptr [ESI + 0x122]
10003570  80f918               CMP CL,0x18
10003573  7615                 JBE 0x1000358a
10003575  c0e903               SHR CL,0x3
10003578  33d2                 XOR EDX,EDX
1000357a  8ad1                 MOV DL,CL
1000357c  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
10003582  0fafd0               IMUL EDX,EAX
10003585  c6440a0300           MOV byte ptr [EDX + ECX*0x1 + 0x3],0x0
1000358a  83c708               ADD EDI,0x8
1000358d  40                   INC EAX
1000358e  39460c               CMP dword ptr [ESI + 0xc],EAX
10003591  0f8f7bffffff         JG 0x10003512
10003597  33c0                 XOR EAX,EAX
10003599  5f                   POP EDI
1000359a  5e                   POP ESI
1000359b  5b                   POP EBX
1000359c  c20400               RET 0x4
; undefined 1 bytes at 1000359f

; ==== FUNCTION FUN_100035a0 entry=100035a0 sig=undefined4 __thiscall FUN_100035a0(void * this, undefined2 * param_1)
100035a0  53                   PUSH EBX
100035a1  56                   PUSH ESI
100035a2  57                   PUSH EDI
100035a3  33f6                 XOR ESI,ESI
100035a5  39710c               CMP dword ptr [ECX + 0xc],ESI
100035a8  0f8e96000000         JLE 0x10003644
100035ae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100035b2  83c008               ADD EAX,0x8
100035b5  66c7000000           MOV word ptr [EAX],0x0
100035ba  33db                 XOR EBX,EBX
100035bc  8a9122010000         MOV DL,byte ptr [ECX + 0x122]
100035c2  8bb914010000         MOV EDI,dword ptr [ECX + 0x114]
100035c8  c0ea03               SHR DL,0x3
100035cb  83c008               ADD EAX,0x8
100035ce  8ada                 MOV BL,DL
100035d0  0fafde               IMUL EBX,ESI
100035d3  660fb6143b           MOVZX DX,byte ptr [EBX + EDI*0x1]
100035d8  668bfa               MOV DI,DX
100035db  33db                 XOR EBX,EBX
100035dd  66c1e708             SHL DI,0x8
100035e1  660bfa               OR DI,DX
100035e4  668978fe             MOV word ptr [EAX + -0x2],DI
100035e8  8bb914010000         MOV EDI,dword ptr [ECX + 0x114]
100035ee  8a9122010000         MOV DL,byte ptr [ECX + 0x122]
100035f4  c0ea03               SHR DL,0x3
100035f7  8ada                 MOV BL,DL
100035f9  0fafde               IMUL EBX,ESI
100035fc  660fb6543b01         MOVZX DX,byte ptr [EBX + EDI*0x1 + 0x1]
10003602  668bfa               MOV DI,DX
10003605  33db                 XOR EBX,EBX
10003607  66c1e708             SHL DI,0x8
1000360b  660bfa               OR DI,DX
1000360e  668978fc             MOV word ptr [EAX + -0x4],DI
10003612  8bb914010000         MOV EDI,dword ptr [ECX + 0x114]
10003618  8a9122010000         MOV DL,byte ptr [ECX + 0x122]
1000361e  c0ea03               SHR DL,0x3
10003621  8ada                 MOV BL,DL
10003623  0fafde               IMUL EBX,ESI
10003626  660fb6543b02         MOVZX DX,byte ptr [EBX + EDI*0x1 + 0x2]
1000362c  668bfa               MOV DI,DX
1000362f  46                   INC ESI
10003630  66c1e708             SHL DI,0x8
10003634  660bfa               OR DI,DX
10003637  668978fa             MOV word ptr [EAX + -0x6],DI
1000363b  39710c               CMP dword ptr [ECX + 0xc],ESI
1000363e  0f8f71ffffff         JG 0x100035b5
10003644  33c0                 XOR EAX,EAX
10003646  5f                   POP EDI
10003647  5e                   POP ESI
10003648  5b                   POP EBX
10003649  c20400               RET 0x4
; undefined 4 bytes at 1000364c

; ==== FUNCTION FUN_10003650 entry=10003650 sig=undefined4 __fastcall FUN_10003650(int param_1)
10003650  53                   PUSH EBX
10003651  56                   PUSH ESI
10003652  57                   PUSH EDI
10003653  8bf1                 MOV ESI,ECX
10003655  6800040000           PUSH 0x400
1000365a  33db                 XOR EBX,EBX
1000365c  c7460c00010000       MOV dword ptr [ESI + 0xc],0x100
10003663  33ff                 XOR EDI,EDI
10003665  e8161d0000           CALL 0x10005380
1000366a  83c404               ADD ESP,0x4
1000366d  898614010000         MOV dword ptr [ESI + 0x114],EAX
10003673  395e0c               CMP dword ptr [ESI + 0xc],EBX
10003676  7e7d                 JLE 0x100036f5
10003678  33c0                 XOR EAX,EAX
1000367a  8bcf                 MOV ECX,EDI
1000367c  83c004               ADD EAX,0x4
1000367f  c1e905               SHR ECX,0x5
10003682  80e107               AND CL,0x7
10003685  8d14cd00000000       LEA EDX,[ECX*0x8 + 0x0]
1000368c  0ad1                 OR DL,CL
1000368e  c0e202               SHL DL,0x2
10003691  c0e901               SHR CL,0x1
10003694  0ad1                 OR DL,CL
10003696  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
1000369c  885401fe             MOV byte ptr [ECX + EAX*0x1 + -0x2],DL
100036a0  8bcf                 MOV ECX,EDI
100036a2  c1e902               SHR ECX,0x2
100036a5  80e107               AND CL,0x7
100036a8  8d14cd00000000       LEA EDX,[ECX*0x8 + 0x0]
100036af  0ad1                 OR DL,CL
100036b1  c0e202               SHL DL,0x2
100036b4  c0e901               SHR CL,0x1
100036b7  0ad1                 OR DL,CL
100036b9  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
100036bf  885401fd             MOV byte ptr [ECX + EAX*0x1 + -0x3],DL
100036c3  8bcf                 MOV ECX,EDI
100036c5  80e103               AND CL,0x3
100036c8  47                   INC EDI
100036c9  8d148d00000000       LEA EDX,[ECX*0x4 + 0x0]
100036d0  0ad1                 OR DL,CL
100036d2  c0e202               SHL DL,0x2
100036d5  0ad1                 OR DL,CL
100036d7  c0e202               SHL DL,0x2
100036da  0aca                 OR CL,DL
100036dc  8b9614010000         MOV EDX,dword ptr [ESI + 0x114]
100036e2  884c02fc             MOV byte ptr [EDX + EAX*0x1 + -0x4],CL
100036e6  8b8e14010000         MOV ECX,dword ptr [ESI + 0x114]
100036ec  885c01ff             MOV byte ptr [ECX + EAX*0x1 + -0x1],BL
100036f0  397e0c               CMP dword ptr [ESI + 0xc],EDI
100036f3  7f85                 JG 0x1000367a
100036f5  33c0                 XOR EAX,EAX
100036f7  5f                   POP EDI
100036f8  5e                   POP ESI
100036f9  5b                   POP EBX
100036fa  c3                   RET
; undefined 5 bytes at 100036fb

; ==== FUNCTION FUN_10003700 entry=10003700 sig=int __thiscall FUN_10003700(void * this, uint param_1, uint * param_2, int param_3)
10003700  83ec08               SUB ESP,0x8
10003703  53                   PUSH EBX
10003704  56                   PUSH ESI
10003705  57                   PUSH EDI
10003706  8bf9                 MOV EDI,ECX
10003708  0fbf4704             MOVSX EAX,word ptr [EDI + 0x4]
1000370c  c1e002               SHL EAX,0x2
1000370f  50                   PUSH EAX
10003710  e86b1c0000           CALL 0x10005380
10003715  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10003719  83c404               ADD ESP,0x4
1000371c  8bf0                 MOV ESI,EAX
1000371e  85db                 TEST EBX,EBX
10003720  0f8cfb000000         JL 0x10003821
10003726  0fbf4706             MOVSX EAX,word ptr [EDI + 0x6]
1000372a  3bc3                 CMP EAX,EBX
1000372c  0f8eef000000         JLE 0x10003821
10003732  8d44240c             LEA EAX,[ESP + 0xc]
10003736  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000373a  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000373e  50                   PUSH EAX
1000373f  0fbf4704             MOVSX EAX,word ptr [EDI + 0x4]
10003743  56                   PUSH ESI
10003744  53                   PUSH EBX
10003745  51                   PUSH ECX
10003746  52                   PUSH EDX
10003747  50                   PUSH EAX
10003748  8bcf                 MOV ECX,EDI
1000374a  e8610a0000           CALL 0x100041b0
1000374f  8b8718010000         MOV EAX,dword ptr [EDI + 0x118]
10003755  83f801               CMP EAX,0x1
10003758  745a                 JZ 0x100037b4
1000375a  83f802               CMP EAX,0x2
1000375d  7455                 JZ 0x100037b4
1000375f  83f803               CMP EAX,0x3
10003762  7450                 JZ 0x100037b4
10003764  668b8726010000       MOV AX,word ptr [EDI + 0x126]
1000376b  0fb7c8               MOVZX ECX,AX
1000376e  3bcb                 CMP ECX,EBX
10003770  7417                 JZ 0x10003789
10003772  56                   PUSH ESI
10003773  e808180000           CALL 0x10004f80
10003778  83c404               ADD ESP,0x4
1000377b  b801000480           MOV EAX,0x80040001
10003780  5f                   POP EDI
10003781  5e                   POP ESI
10003782  5b                   POP EBX
10003783  83c408               ADD ESP,0x8
10003786  c20c00               RET 0xc
10003789  6648                 DEC AX
1000378b  56                   PUSH ESI
1000378c  66898726010000       MOV word ptr [EDI + 0x126],AX
10003793  8bcf                 MOV ECX,EDI
10003795  e8b6140000           CALL 0x10004c50
1000379a  8bf8                 MOV EDI,EAX
1000379c  85ff                 TEST EDI,EDI
1000379e  7459                 JZ 0x100037f9
100037a0  56                   PUSH ESI
100037a1  e8da170000           CALL 0x10004f80
100037a6  83c404               ADD ESP,0x4
100037a9  8bc7                 MOV EAX,EDI
100037ab  5f                   POP EDI
100037ac  5e                   POP ESI
100037ad  5b                   POP EBX
100037ae  83c408               ADD ESP,0x8
100037b1  c20c00               RET 0xc
100037b4  53                   PUSH EBX
100037b5  8bcf                 MOV ECX,EDI
100037b7  e894080000           CALL 0x10004050
100037bc  8bd8                 MOV EBX,EAX
100037be  85db                 TEST EBX,EBX
100037c0  7414                 JZ 0x100037d6
100037c2  56                   PUSH ESI
100037c3  e8b8170000           CALL 0x10004f80
100037c8  83c404               ADD ESP,0x4
100037cb  8bc3                 MOV EAX,EBX
100037cd  5f                   POP EDI
100037ce  5e                   POP ESI
100037cf  5b                   POP EBX
100037d0  83c408               ADD ESP,0x8
100037d3  c20c00               RET 0xc
100037d6  8b0f                 MOV ECX,dword ptr [EDI]
100037d8  8d442410             LEA EAX,[ESP + 0x10]
100037dc  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100037e0  50                   PUSH EAX
100037e1  52                   PUSH EDX
100037e2  8b19                 MOV EBX,dword ptr [ECX]
100037e4  56                   PUSH ESI
100037e5  51                   PUSH ECX
100037e6  ff531c               CALL dword ptr [EBX + 0x1c]
100037e9  8bf8                 MOV EDI,EAX
100037eb  85ff                 TEST EDI,EDI
100037ed  751e                 JNZ 0x1000380d
100037ef  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100037f3  39442410             CMP dword ptr [ESP + 0x10],EAX
100037f7  7514                 JNZ 0x1000380d
100037f9  56                   PUSH ESI
100037fa  e881170000           CALL 0x10004f80
100037ff  83c404               ADD ESP,0x4
10003802  33c0                 XOR EAX,EAX
10003804  5f                   POP EDI
10003805  5e                   POP ESI
10003806  5b                   POP EBX
10003807  83c408               ADD ESP,0x8
1000380a  c20c00               RET 0xc
1000380d  56                   PUSH ESI
1000380e  e86d170000           CALL 0x10004f80
10003813  83c404               ADD ESP,0x4
10003816  8bc7                 MOV EAX,EDI
10003818  5f                   POP EDI
10003819  5e                   POP ESI
1000381a  5b                   POP EBX
1000381b  83c408               ADD ESP,0x8
1000381e  c20c00               RET 0xc
10003821  b801000480           MOV EAX,0x80040001
10003826  5f                   POP EDI
10003827  5e                   POP ESI
10003828  5b                   POP EBX
10003829  83c408               ADD ESP,0x8
1000382c  c20c00               RET 0xc
; undefined 1 bytes at 1000382f

; ==== FUNCTION FUN_10003830 entry=10003830 sig=int __thiscall FUN_10003830(void * this, uint param_1, uint * param_2, int param_3)
10003830  83ec04               SUB ESP,0x4
10003833  53                   PUSH EBX
10003834  56                   PUSH ESI
10003835  57                   PUSH EDI
10003836  8bf1                 MOV ESI,ECX
10003838  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
1000383c  c1e002               SHL EAX,0x2
1000383f  50                   PUSH EAX
10003840  e83b1b0000           CALL 0x10005380
10003845  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003849  83c404               ADD ESP,0x4
1000384c  8bf8                 MOV EDI,EAX
1000384e  85d2                 TEST EDX,EDX
10003850  0f8c52010000         JL 0x100039a8
10003856  0fbf4606             MOVSX EAX,word ptr [ESI + 0x6]
1000385a  3bc2                 CMP EAX,EDX
1000385c  0f8e46010000         JLE 0x100039a8
10003862  8b8618010000         MOV EAX,dword ptr [ESI + 0x118]
10003868  83f801               CMP EAX,0x1
1000386b  745e                 JZ 0x100038cb
1000386d  83f802               CMP EAX,0x2
10003870  7459                 JZ 0x100038cb
10003872  83f803               CMP EAX,0x3
10003875  7454                 JZ 0x100038cb
10003877  668b8626010000       MOV AX,word ptr [ESI + 0x126]
1000387e  0fb7c8               MOVZX ECX,AX
10003881  3bca                 CMP ECX,EDX
10003883  7417                 JZ 0x1000389c
10003885  57                   PUSH EDI
10003886  e8f5160000           CALL 0x10004f80
1000388b  83c404               ADD ESP,0x4
1000388e  b801000480           MOV EAX,0x80040001
10003893  5f                   POP EDI
10003894  5e                   POP ESI
10003895  5b                   POP EBX
10003896  83c404               ADD ESP,0x4
10003899  c20c00               RET 0xc
1000389c  6648                 DEC AX
1000389e  57                   PUSH EDI
1000389f  66898626010000       MOV word ptr [ESI + 0x126],AX
100038a6  8bce                 MOV ECX,ESI
100038a8  e853100000           CALL 0x10004900
100038ad  8bd8                 MOV EBX,EAX
100038af  85db                 TEST EBX,EBX
100038b1  0f84c6000000         JZ 0x1000397d
100038b7  57                   PUSH EDI
100038b8  e8c3160000           CALL 0x10004f80
100038bd  83c404               ADD ESP,0x4
100038c0  8bc3                 MOV EAX,EBX
100038c2  5f                   POP EDI
100038c3  5e                   POP ESI
100038c4  5b                   POP EBX
100038c5  83c404               ADD ESP,0x4
100038c8  c20c00               RET 0xc
100038cb  52                   PUSH EDX
100038cc  8bce                 MOV ECX,ESI
100038ce  e87d070000           CALL 0x10004050
100038d3  8bd8                 MOV EBX,EAX
100038d5  85db                 TEST EBX,EBX
100038d7  7414                 JZ 0x100038ed
100038d9  57                   PUSH EDI
100038da  e8a1160000           CALL 0x10004f80
100038df  83c404               ADD ESP,0x4
100038e2  8bc3                 MOV EAX,EBX
100038e4  5f                   POP EDI
100038e5  5e                   POP ESI
100038e6  5b                   POP EBX
100038e7  83c404               ADD ESP,0x4
100038ea  c20c00               RET 0xc
100038ed  8a8623010000         MOV AL,byte ptr [ESI + 0x123]
100038f3  3c08                 CMP AL,0x8
100038f5  7506                 JNZ 0x100038fd
100038f7  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
100038fb  eb1c                 JMP 0x10003919
100038fd  3c10                 CMP AL,0x10
100038ff  7508                 JNZ 0x10003909
10003901  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
10003905  03c0                 ADD EAX,EAX
10003907  eb10                 JMP 0x10003919
10003909  3c18                 CMP AL,0x18
1000390b  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
1000390f  7505                 JNZ 0x10003916
10003911  8d0440               LEA EAX,[EAX + EAX*0x2]
10003914  eb03                 JMP 0x10003919
10003916  c1e002               SHL EAX,0x2
10003919  8b0e                 MOV ECX,dword ptr [ESI]
1000391b  8d54240c             LEA EDX,[ESP + 0xc]
1000391f  52                   PUSH EDX
10003920  50                   PUSH EAX
10003921  57                   PUSH EDI
10003922  8b01                 MOV EAX,dword ptr [ECX]
10003924  51                   PUSH ECX
10003925  ff5014               CALL dword ptr [EAX + 0x14]
10003928  8bd8                 MOV EBX,EAX
1000392a  85db                 TEST EBX,EBX
1000392c  753b                 JNZ 0x10003969
1000392e  8a8623010000         MOV AL,byte ptr [ESI + 0x123]
10003934  3c08                 CMP AL,0x8
10003936  7506                 JNZ 0x1000393e
10003938  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
1000393c  eb1c                 JMP 0x1000395a
1000393e  3c10                 CMP AL,0x10
10003940  7508                 JNZ 0x1000394a
10003942  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
10003946  03c0                 ADD EAX,EAX
10003948  eb10                 JMP 0x1000395a
1000394a  3c18                 CMP AL,0x18
1000394c  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
10003950  7505                 JNZ 0x10003957
10003952  8d0440               LEA EAX,[EAX + EAX*0x2]
10003955  eb03                 JMP 0x1000395a
10003957  c1e002               SHL EAX,0x2
1000395a  3944240c             CMP dword ptr [ESP + 0xc],EAX
1000395e  7405                 JZ 0x10003965
10003960  bb01000480           MOV EBX,0x80040001
10003965  85db                 TEST EBX,EBX
10003967  7414                 JZ 0x1000397d
10003969  57                   PUSH EDI
1000396a  e811160000           CALL 0x10004f80
1000396f  83c404               ADD ESP,0x4
10003972  8bc3                 MOV EAX,EBX
10003974  5f                   POP EDI
10003975  5e                   POP ESI
10003976  5b                   POP EBX
10003977  83c404               ADD ESP,0x4
1000397a  c20c00               RET 0xc
1000397d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003981  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003985  0fbf5604             MOVSX EDX,word ptr [ESI + 0x4]
10003989  50                   PUSH EAX
1000398a  51                   PUSH ECX
1000398b  57                   PUSH EDI
1000398c  8bce                 MOV ECX,ESI
1000398e  52                   PUSH EDX
1000398f  e8dc0c0000           CALL 0x10004670
10003994  57                   PUSH EDI
10003995  e8e6150000           CALL 0x10004f80
1000399a  83c404               ADD ESP,0x4
1000399d  33c0                 XOR EAX,EAX
1000399f  5f                   POP EDI
100039a0  5e                   POP ESI
100039a1  5b                   POP EBX
100039a2  83c404               ADD ESP,0x4
100039a5  c20c00               RET 0xc
100039a8  33c0                 XOR EAX,EAX
100039aa  5f                   POP EDI
100039ab  5e                   POP ESI
100039ac  5b                   POP EBX
100039ad  83c404               ADD ESP,0x4
100039b0  c20c00               RET 0xc
; undefined 13 bytes at 100039b3

; ==== FUNCTION FUN_100039c0 entry=100039c0 sig=int __fastcall FUN_100039c0(undefined4 * param_1)
100039c0  83ec38               SUB ESP,0x38
100039c3  53                   PUSH EBX
100039c4  56                   PUSH ESI
100039c5  8b01                 MOV EAX,dword ptr [ECX]
100039c7  57                   PUSH EDI
100039c8  8bf1                 MOV ESI,ECX
100039ca  6a00                 PUSH 0x0
100039cc  50                   PUSH EAX
100039cd  8b18                 MOV EBX,dword ptr [EAX]
100039cf  ff5324               CALL dword ptr [EBX + 0x24]
100039d2  85c0                 TEST EAX,EAX
100039d4  0f85e6030000         JNZ 0x10003dc0
100039da  8b0e                 MOV ECX,dword ptr [ESI]
100039dc  8d442414             LEA EAX,[ESP + 0x14]
100039e0  8d54240c             LEA EDX,[ESP + 0xc]
100039e4  50                   PUSH EAX
100039e5  6a01                 PUSH 0x1
100039e7  8b19                 MOV EBX,dword ptr [ECX]
100039e9  52                   PUSH EDX
100039ea  51                   PUSH ECX
100039eb  ff5314               CALL dword ptr [EBX + 0x14]
100039ee  85c0                 TEST EAX,EAX
100039f0  0f85ca030000         JNZ 0x10003dc0
100039f6  837c241401           CMP dword ptr [ESP + 0x14],0x1
100039fb  7405                 JZ 0x10003a02
100039fd  b801000480           MOV EAX,0x80040001
10003a02  85c0                 TEST EAX,EAX
10003a04  0f85b6030000         JNZ 0x10003dc0
10003a0a  8a44240c             MOV AL,byte ptr [ESP + 0xc]
10003a0e  6a01                 PUSH 0x1
10003a10  884610               MOV byte ptr [ESI + 0x10],AL
10003a13  8b06                 MOV EAX,dword ptr [ESI]
10003a15  50                   PUSH EAX
10003a16  8b18                 MOV EBX,dword ptr [EAX]
10003a18  ff5324               CALL dword ptr [EBX + 0x24]
10003a1b  85c0                 TEST EAX,EAX
10003a1d  0f859d030000         JNZ 0x10003dc0
10003a23  8b0e                 MOV ECX,dword ptr [ESI]
10003a25  8d442414             LEA EAX,[ESP + 0x14]
10003a29  8d54240c             LEA EDX,[ESP + 0xc]
10003a2d  50                   PUSH EAX
10003a2e  6a01                 PUSH 0x1
10003a30  8b19                 MOV EBX,dword ptr [ECX]
10003a32  52                   PUSH EDX
10003a33  51                   PUSH ECX
10003a34  ff5314               CALL dword ptr [EBX + 0x14]
10003a37  85c0                 TEST EAX,EAX
10003a39  0f8581030000         JNZ 0x10003dc0
10003a3f  837c241401           CMP dword ptr [ESP + 0x14],0x1
10003a44  7405                 JZ 0x10003a4b
10003a46  b801000480           MOV EAX,0x80040001
10003a4b  85c0                 TEST EAX,EAX
10003a4d  0f856d030000         JNZ 0x10003dc0
10003a53  807c240c00           CMP byte ptr [ESP + 0xc],0x0
10003a58  c6861c01000000       MOV byte ptr [ESI + 0x11c],0x0
10003a5f  7407                 JZ 0x10003a68
10003a61  c6861c01000001       MOV byte ptr [ESI + 0x11c],0x1
10003a68  8b0e                 MOV ECX,dword ptr [ESI]
10003a6a  8d442414             LEA EAX,[ESP + 0x14]
10003a6e  8d54240c             LEA EDX,[ESP + 0xc]
10003a72  50                   PUSH EAX
10003a73  6a01                 PUSH 0x1
10003a75  8b19                 MOV EBX,dword ptr [ECX]
10003a77  52                   PUSH EDX
10003a78  51                   PUSH ECX
10003a79  ff5314               CALL dword ptr [EBX + 0x14]
10003a7c  85c0                 TEST EAX,EAX
10003a7e  0f853c030000         JNZ 0x10003dc0
10003a84  837c241401           CMP dword ptr [ESP + 0x14],0x1
10003a89  7405                 JZ 0x10003a90
10003a8b  b801000480           MOV EAX,0x80040001
10003a90  85c0                 TEST EAX,EAX
10003a92  0f8528030000         JNZ 0x10003dc0
10003a98  807c240c01           CMP byte ptr [ESP + 0xc],0x1
10003a9d  750e                 JNZ 0x10003aad
10003a9f  8dbe18010000         LEA EDI,[ESI + 0x118]
10003aa5  c70701000000         MOV dword ptr [EDI],0x1
10003aab  eb6b                 JMP 0x10003b18
10003aad  807c240c02           CMP byte ptr [ESP + 0xc],0x2
10003ab2  750e                 JNZ 0x10003ac2
10003ab4  8dbe18010000         LEA EDI,[ESI + 0x118]
10003aba  c70702000000         MOV dword ptr [EDI],0x2
10003ac0  eb56                 JMP 0x10003b18
10003ac2  807c240c03           CMP byte ptr [ESP + 0xc],0x3
10003ac7  750e                 JNZ 0x10003ad7
10003ac9  8dbe18010000         LEA EDI,[ESI + 0x118]
10003acf  c70703000000         MOV dword ptr [EDI],0x3
10003ad5  eb41                 JMP 0x10003b18
10003ad7  807c240c09           CMP byte ptr [ESP + 0xc],0x9
10003adc  750e                 JNZ 0x10003aec
10003ade  8dbe18010000         LEA EDI,[ESI + 0x118]
10003ae4  c70704000000         MOV dword ptr [EDI],0x4
10003aea  eb2c                 JMP 0x10003b18
10003aec  807c240c0a           CMP byte ptr [ESP + 0xc],0xa
10003af1  750e                 JNZ 0x10003b01
10003af3  8dbe18010000         LEA EDI,[ESI + 0x118]
10003af9  c70705000000         MOV dword ptr [EDI],0x5
10003aff  eb17                 JMP 0x10003b18
10003b01  807c240c0b           CMP byte ptr [ESP + 0xc],0xb
10003b06  0f85af020000         JNZ 0x10003dbb
10003b0c  8dbe18010000         LEA EDI,[ESI + 0x118]
10003b12  c70706000000         MOV dword ptr [EDI],0x6
10003b18  8b0e                 MOV ECX,dword ptr [ESI]
10003b1a  8d442414             LEA EAX,[ESP + 0x14]
10003b1e  8d54240c             LEA EDX,[ESP + 0xc]
10003b22  50                   PUSH EAX
10003b23  6a05                 PUSH 0x5
10003b25  8b19                 MOV EBX,dword ptr [ECX]
10003b27  52                   PUSH EDX
10003b28  51                   PUSH ECX
10003b29  ff5314               CALL dword ptr [EBX + 0x14]
10003b2c  85c0                 TEST EAX,EAX
10003b2e  0f858c020000         JNZ 0x10003dc0
10003b34  837c241405           CMP dword ptr [ESP + 0x14],0x5
10003b39  7405                 JZ 0x10003b40
10003b3b  b801000480           MOV EAX,0x80040001
10003b40  85c0                 TEST EAX,EAX
10003b42  0f8578020000         JNZ 0x10003dc0
10003b48  668b44240c           MOV AX,word ptr [ESP + 0xc]
10003b4d  8a542410             MOV DL,byte ptr [ESP + 0x10]
10003b51  668b4c240e           MOV CX,word ptr [ESP + 0xe]
10003b56  889622010000         MOV byte ptr [ESI + 0x122],DL
10003b5c  6689861e010000       MOV word ptr [ESI + 0x11e],AX
10003b63  8d542414             LEA EDX,[ESP + 0x14]
10003b67  66898e20010000       MOV word ptr [ESI + 0x120],CX
10003b6e  33c0                 XOR EAX,EAX
10003b70  668bc1               MOV AX,CX
10003b73  52                   PUSH EDX
10003b74  8b0e                 MOV ECX,dword ptr [ESI]
10003b76  6a08                 PUSH 0x8
10003b78  89460c               MOV dword ptr [ESI + 0xc],EAX
10003b7b  8d442428             LEA EAX,[ESP + 0x28]
10003b7f  50                   PUSH EAX
10003b80  8b19                 MOV EBX,dword ptr [ECX]
10003b82  51                   PUSH ECX
10003b83  ff5314               CALL dword ptr [EBX + 0x14]
10003b86  85c0                 TEST EAX,EAX
10003b88  0f8532020000         JNZ 0x10003dc0
10003b8e  837c241408           CMP dword ptr [ESP + 0x14],0x8
10003b93  7405                 JZ 0x10003b9a
10003b95  b801000480           MOV EAX,0x80040001
10003b9a  85c0                 TEST EAX,EAX
10003b9c  0f851e020000         JNZ 0x10003dc0
10003ba2  668b442424           MOV AX,word ptr [ESP + 0x24]
10003ba7  668b4c2426           MOV CX,word ptr [ESP + 0x26]
10003bac  8d54240c             LEA EDX,[ESP + 0xc]
10003bb0  66894604             MOV word ptr [ESI + 0x4],AX
10003bb4  8d442414             LEA EAX,[ESP + 0x14]
10003bb8  66894e06             MOV word ptr [ESI + 0x6],CX
10003bbc  50                   PUSH EAX
10003bbd  8b0e                 MOV ECX,dword ptr [ESI]
10003bbf  6a02                 PUSH 0x2
10003bc1  8b19                 MOV EBX,dword ptr [ECX]
10003bc3  52                   PUSH EDX
10003bc4  51                   PUSH ECX
10003bc5  ff5314               CALL dword ptr [EBX + 0x14]
10003bc8  85c0                 TEST EAX,EAX
10003bca  0f85f0010000         JNZ 0x10003dc0
10003bd0  837c241402           CMP dword ptr [ESP + 0x14],0x2
10003bd5  7405                 JZ 0x10003bdc
10003bd7  b801000480           MOV EAX,0x80040001
10003bdc  85c0                 TEST EAX,EAX
10003bde  0f85dc010000         JNZ 0x10003dc0
10003be4  8b07                 MOV EAX,dword ptr [EDI]
10003be6  83f801               CMP EAX,0x1
10003be9  7465                 JZ 0x10003c50
10003beb  83f804               CMP EAX,0x4
10003bee  7460                 JZ 0x10003c50
10003bf0  83f803               CMP EAX,0x3
10003bf3  745b                 JZ 0x10003c50
10003bf5  83f806               CMP EAX,0x6
10003bf8  7456                 JZ 0x10003c50
10003bfa  83f802               CMP EAX,0x2
10003bfd  7405                 JZ 0x10003c04
10003bff  83f805               CMP EAX,0x5
10003c02  756d                 JNZ 0x10003c71
10003c04  807c240c18           CMP byte ptr [ESP + 0xc],0x18
10003c09  7507                 JNZ 0x10003c12
10003c0b  807c240d00           CMP byte ptr [ESP + 0xd],0x0
10003c10  741c                 JZ 0x10003c2e
10003c12  807c240c10           CMP byte ptr [ESP + 0xc],0x10
10003c17  7507                 JNZ 0x10003c20
10003c19  807c240d01           CMP byte ptr [ESP + 0xd],0x1
10003c1e  740e                 JZ 0x10003c2e
10003c20  807c240c20           CMP byte ptr [ESP + 0xc],0x20
10003c25  751d                 JNZ 0x10003c44
10003c27  807c240d08           CMP byte ptr [ESP + 0xd],0x8
10003c2c  7516                 JNZ 0x10003c44
10003c2e  8a44240c             MOV AL,byte ptr [ESP + 0xc]
10003c32  8a4c240d             MOV CL,byte ptr [ESP + 0xd]
10003c36  888623010000         MOV byte ptr [ESI + 0x123],AL
10003c3c  888e24010000         MOV byte ptr [ESI + 0x124],CL
10003c42  eb2d                 JMP 0x10003c71
10003c44  b801000480           MOV EAX,0x80040001
10003c49  5f                   POP EDI
10003c4a  5e                   POP ESI
10003c4b  5b                   POP EBX
10003c4c  83c438               ADD ESP,0x38
10003c4f  c3                   RET
10003c50  807c240c08           CMP byte ptr [ESP + 0xc],0x8
10003c55  740c                 JZ 0x10003c63
10003c57  b801000480           MOV EAX,0x80040001
10003c5c  5f                   POP EDI
10003c5d  5e                   POP ESI
10003c5e  5b                   POP EBX
10003c5f  83c438               ADD ESP,0x38
10003c62  c3                   RET
10003c63  c6862301000008       MOV byte ptr [ESI + 0x123],0x8
10003c6a  c6862401000000       MOV byte ptr [ESI + 0x124],0x0
10003c71  8a5610               MOV DL,byte ptr [ESI + 0x10]
10003c74  84d2                 TEST DL,DL
10003c76  7436                 JZ 0x10003cae
10003c78  8b0e                 MOV ECX,dword ptr [ESI]
10003c7a  8d442414             LEA EAX,[ESP + 0x14]
10003c7e  50                   PUSH EAX
10003c7f  33c0                 XOR EAX,EAX
10003c81  8ac2                 MOV AL,DL
10003c83  8b19                 MOV EBX,dword ptr [ECX]
10003c85  50                   PUSH EAX
10003c86  8d5611               LEA EDX,[ESI + 0x11]
10003c89  52                   PUSH EDX
10003c8a  51                   PUSH ECX
10003c8b  ff5314               CALL dword ptr [EBX + 0x14]
10003c8e  85c0                 TEST EAX,EAX
10003c90  0f852a010000         JNZ 0x10003dc0
10003c96  33c9                 XOR ECX,ECX
10003c98  8a4e10               MOV CL,byte ptr [ESI + 0x10]
10003c9b  3b4c2414             CMP ECX,dword ptr [ESP + 0x14]
10003c9f  7405                 JZ 0x10003ca6
10003ca1  b801000480           MOV EAX,0x80040001
10003ca6  85c0                 TEST EAX,EAX
10003ca8  0f8512010000         JNZ 0x10003dc0
10003cae  668b8620010000       MOV AX,word ptr [ESI + 0x120]
10003cb5  6685c0               TEST AX,AX
10003cb8  7453                 JZ 0x10003d0d
10003cba  33db                 XOR EBX,EBX
10003cbc  8a9e22010000         MOV BL,byte ptr [ESI + 0x122]
10003cc2  83c307               ADD EBX,0x7
10003cc5  c1fb03               SAR EBX,0x3
10003cc8  0fb7c0               MOVZX EAX,AX
10003ccb  0fafd8               IMUL EBX,EAX
10003cce  53                   PUSH EBX
10003ccf  e8ac160000           CALL 0x10005380
10003cd4  83c404               ADD ESP,0x4
10003cd7  8b0e                 MOV ECX,dword ptr [ESI]
10003cd9  898614010000         MOV dword ptr [ESI + 0x114],EAX
10003cdf  8d442414             LEA EAX,[ESP + 0x14]
10003ce3  50                   PUSH EAX
10003ce4  8b9614010000         MOV EDX,dword ptr [ESI + 0x114]
10003cea  53                   PUSH EBX
10003ceb  8b39                 MOV EDI,dword ptr [ECX]
10003ced  52                   PUSH EDX
10003cee  51                   PUSH ECX
10003cef  ff5714               CALL dword ptr [EDI + 0x14]
10003cf2  85c0                 TEST EAX,EAX
10003cf4  0f85c6000000         JNZ 0x10003dc0
10003cfa  395c2414             CMP dword ptr [ESP + 0x14],EBX
10003cfe  7405                 JZ 0x10003d05
10003d00  b801000480           MOV EAX,0x80040001
10003d05  85c0                 TEST EAX,EAX
10003d07  0f85b3000000         JNZ 0x10003dc0
10003d0d  8b06                 MOV EAX,dword ptr [ESI]
10003d0f  8d4c241c             LEA ECX,[ESP + 0x1c]
10003d13  8b18                 MOV EBX,dword ptr [EAX]
10003d15  51                   PUSH ECX
10003d16  50                   PUSH EAX
10003d17  ff5320               CALL dword ptr [EBX + 0x20]
10003d1a  85c0                 TEST EAX,EAX
10003d1c  0f859e000000         JNZ 0x10003dc0
10003d22  8b06                 MOV EAX,dword ptr [ESI]
10003d24  8d4c2418             LEA ECX,[ESP + 0x18]
10003d28  8b18                 MOV EBX,dword ptr [EAX]
10003d2a  51                   PUSH ECX
10003d2b  50                   PUSH EAX
10003d2c  ff5328               CALL dword ptr [EBX + 0x28]
10003d2f  85c0                 TEST EAX,EAX
10003d31  0f8589000000         JNZ 0x10003dc0
10003d37  8b06                 MOV EAX,dword ptr [ESI]
10003d39  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003d3d  83e91a               SUB ECX,0x1a
10003d40  51                   PUSH ECX
10003d41  50                   PUSH EAX
10003d42  8b00                 MOV EAX,dword ptr [EAX]
10003d44  ff5024               CALL dword ptr [EAX + 0x24]
10003d47  85c0                 TEST EAX,EAX
10003d49  7575                 JNZ 0x10003dc0
10003d4b  8b0e                 MOV ECX,dword ptr [ESI]
10003d4d  8d442414             LEA EAX,[ESP + 0x14]
10003d51  8d542428             LEA EDX,[ESP + 0x28]
10003d55  50                   PUSH EAX
10003d56  6a1a                 PUSH 0x1a
10003d58  8b19                 MOV EBX,dword ptr [ECX]
10003d5a  52                   PUSH EDX
10003d5b  51                   PUSH ECX
10003d5c  ff5314               CALL dword ptr [EBX + 0x14]
10003d5f  85c0                 TEST EAX,EAX
10003d61  755d                 JNZ 0x10003dc0
10003d63  837c24141a           CMP dword ptr [ESP + 0x14],0x1a
10003d68  7405                 JZ 0x10003d6f
10003d6a  b801000480           MOV EAX,0x80040001
10003d6f  85c0                 TEST EAX,EAX
10003d71  754d                 JNZ 0x10003dc0
10003d73  8d442430             LEA EAX,[ESP + 0x30]
10003d77  b9c4910010           MOV ECX,0x100091c4
10003d7c  8a10                 MOV DL,byte ptr [EAX]
10003d7e  3a11                 CMP DL,byte ptr [ECX]
10003d80  7518                 JNZ 0x10003d9a
10003d82  0ad2                 OR DL,DL
10003d84  7412                 JZ 0x10003d98
10003d86  8a5001               MOV DL,byte ptr [EAX + 0x1]
10003d89  3a5101               CMP DL,byte ptr [ECX + 0x1]
10003d8c  750c                 JNZ 0x10003d9a
10003d8e  83c002               ADD EAX,0x2
10003d91  83c102               ADD ECX,0x2
10003d94  0ad2                 OR DL,DL
10003d96  75e4                 JNZ 0x10003d7c
10003d98  33c0                 XOR EAX,EAX
10003d9a  668b4606             MOV AX,word ptr [ESI + 0x6]
10003d9e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003da2  6648                 DEC AX
10003da4  51                   PUSH ECX
10003da5  66898626010000       MOV word ptr [ESI + 0x126],AX
10003dac  8b06                 MOV EAX,dword ptr [ESI]
10003dae  50                   PUSH EAX
10003daf  8b18                 MOV EBX,dword ptr [EAX]
10003db1  ff5324               CALL dword ptr [EBX + 0x24]
10003db4  5f                   POP EDI
10003db5  5e                   POP ESI
10003db6  5b                   POP EBX
10003db7  83c438               ADD ESP,0x38
10003dba  c3                   RET
10003dbb  b801000480           MOV EAX,0x80040001
10003dc0  5f                   POP EDI
10003dc1  5e                   POP ESI
10003dc2  5b                   POP EBX
10003dc3  83c438               ADD ESP,0x38
10003dc6  c3                   RET
; undefined 9 bytes at 10003dc7

; ==== FUNCTION FUN_10003dd0 entry=10003dd0 sig=int __fastcall FUN_10003dd0(undefined4 * param_1)
10003dd0  83ec10               SUB ESP,0x10
10003dd3  53                   PUSH EBX
10003dd4  56                   PUSH ESI
10003dd5  8b01                 MOV EAX,dword ptr [ECX]
10003dd7  8bf1                 MOV ESI,ECX
10003dd9  8b18                 MOV EBX,dword ptr [EAX]
10003ddb  6a00                 PUSH 0x0
10003ddd  50                   PUSH EAX
10003dde  ff5324               CALL dword ptr [EBX + 0x24]
10003de1  85c0                 TEST EAX,EAX
10003de3  0f850d020000         JNZ 0x10003ff6
10003de9  8b0e                 MOV ECX,dword ptr [ESI]
10003deb  8d44240c             LEA EAX,[ESP + 0xc]
10003def  8d54240a             LEA EDX,[ESP + 0xa]
10003df3  50                   PUSH EAX
10003df4  c644240e00           MOV byte ptr [ESP + 0xe],0x0
10003df9  6a01                 PUSH 0x1
10003dfb  8b19                 MOV EBX,dword ptr [ECX]
10003dfd  52                   PUSH EDX
10003dfe  51                   PUSH ECX
10003dff  ff531c               CALL dword ptr [EBX + 0x1c]
10003e02  85c0                 TEST EAX,EAX
10003e04  0f85ec010000         JNZ 0x10003ff6
10003e0a  837c240c01           CMP dword ptr [ESP + 0xc],0x1
10003e0f  0f85e1010000         JNZ 0x10003ff6
10003e15  80be2301000008       CMP byte ptr [ESI + 0x123],0x8
10003e1c  c644240a01           MOV byte ptr [ESP + 0xa],0x1
10003e21  7405                 JZ 0x10003e28
10003e23  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10003e28  8b0e                 MOV ECX,dword ptr [ESI]
10003e2a  8d44240c             LEA EAX,[ESP + 0xc]
10003e2e  8d54240a             LEA EDX,[ESP + 0xa]
10003e32  50                   PUSH EAX
10003e33  6a01                 PUSH 0x1
10003e35  8b19                 MOV EBX,dword ptr [ECX]
10003e37  52                   PUSH EDX
10003e38  51                   PUSH ECX
10003e39  ff531c               CALL dword ptr [EBX + 0x1c]
10003e3c  85c0                 TEST EAX,EAX
10003e3e  0f85b2010000         JNZ 0x10003ff6
10003e44  837c240c01           CMP dword ptr [ESP + 0xc],0x1
10003e49  0f85a7010000         JNZ 0x10003ff6
10003e4f  8b8618010000         MOV EAX,dword ptr [ESI + 0x118]
10003e55  83f801               CMP EAX,0x1
10003e58  7507                 JNZ 0x10003e61
10003e5a  c644240a01           MOV byte ptr [ESP + 0xa],0x1
10003e5f  eb22                 JMP 0x10003e83
10003e61  83f802               CMP EAX,0x2
10003e64  7507                 JNZ 0x10003e6d
10003e66  c644240a02           MOV byte ptr [ESP + 0xa],0x2
10003e6b  eb16                 JMP 0x10003e83
10003e6d  83f804               CMP EAX,0x4
10003e70  7507                 JNZ 0x10003e79
10003e72  c644240a09           MOV byte ptr [ESP + 0xa],0x9
10003e77  eb0a                 JMP 0x10003e83
10003e79  83f805               CMP EAX,0x5
10003e7c  7505                 JNZ 0x10003e83
10003e7e  c644240a0a           MOV byte ptr [ESP + 0xa],0xa
10003e83  8b0e                 MOV ECX,dword ptr [ESI]
10003e85  8d44240c             LEA EAX,[ESP + 0xc]
10003e89  8d54240a             LEA EDX,[ESP + 0xa]
10003e8d  50                   PUSH EAX
10003e8e  6a01                 PUSH 0x1
10003e90  8b19                 MOV EBX,dword ptr [ECX]
10003e92  52                   PUSH EDX
10003e93  51                   PUSH ECX
10003e94  ff531c               CALL dword ptr [EBX + 0x1c]
10003e97  85c0                 TEST EAX,EAX
10003e99  0f8557010000         JNZ 0x10003ff6
10003e9f  837c240c01           CMP dword ptr [ESP + 0xc],0x1
10003ea4  0f854c010000         JNZ 0x10003ff6
10003eaa  80be2301000008       CMP byte ptr [ESI + 0x123],0x8
10003eb1  7516                 JNZ 0x10003ec9
10003eb3  66c74424100000       MOV word ptr [ESP + 0x10],0x0
10003eba  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003ebd  6689442412           MOV word ptr [ESP + 0x12],AX
10003ec2  b820000000           MOV EAX,0x20
10003ec7  eb0c                 JMP 0x10003ed5
10003ec9  33c0                 XOR EAX,EAX
10003ecb  6689442410           MOV word ptr [ESP + 0x10],AX
10003ed0  6689442412           MOV word ptr [ESP + 0x12],AX
10003ed5  8b0e                 MOV ECX,dword ptr [ESI]
10003ed7  8d542410             LEA EDX,[ESP + 0x10]
10003edb  8844240a             MOV byte ptr [ESP + 0xa],AL
10003edf  888622010000         MOV byte ptr [ESI + 0x122],AL
10003ee5  8d44240c             LEA EAX,[ESP + 0xc]
10003ee9  8b19                 MOV EBX,dword ptr [ECX]
10003eeb  50                   PUSH EAX
10003eec  6a04                 PUSH 0x4
10003eee  52                   PUSH EDX
10003eef  51                   PUSH ECX
10003ef0  ff531c               CALL dword ptr [EBX + 0x1c]
10003ef3  85c0                 TEST EAX,EAX
10003ef5  0f85fb000000         JNZ 0x10003ff6
10003efb  837c240c04           CMP dword ptr [ESP + 0xc],0x4
10003f00  0f85f0000000         JNZ 0x10003ff6
10003f06  8b0e                 MOV ECX,dword ptr [ESI]
10003f08  8d44240c             LEA EAX,[ESP + 0xc]
10003f0c  8d54240a             LEA EDX,[ESP + 0xa]
10003f10  50                   PUSH EAX
10003f11  6a01                 PUSH 0x1
10003f13  8b19                 MOV EBX,dword ptr [ECX]
10003f15  52                   PUSH EDX
10003f16  51                   PUSH ECX
10003f17  ff531c               CALL dword ptr [EBX + 0x1c]
10003f1a  85c0                 TEST EAX,EAX
10003f1c  0f85d4000000         JNZ 0x10003ff6
10003f22  837c240c01           CMP dword ptr [ESP + 0xc],0x1
10003f27  0f85c9000000         JNZ 0x10003ff6
10003f2d  66c74424100000       MOV word ptr [ESP + 0x10],0x0
10003f34  66c74424120000       MOV word ptr [ESP + 0x12],0x0
10003f3b  668b4604             MOV AX,word ptr [ESI + 0x4]
10003f3f  668b4e06             MOV CX,word ptr [ESI + 0x6]
10003f43  6689442414           MOV word ptr [ESP + 0x14],AX
10003f48  8a8623010000         MOV AL,byte ptr [ESI + 0x123]
10003f4e  66894c2416           MOV word ptr [ESP + 0x16],CX
10003f53  3c08                 CMP AL,0x8
10003f55  750c                 JNZ 0x10003f63
10003f57  c644240a08           MOV byte ptr [ESP + 0xa],0x8
10003f5c  c644240b00           MOV byte ptr [ESP + 0xb],0x0
10003f61  eb2a                 JMP 0x10003f8d
10003f63  3c10                 CMP AL,0x10
10003f65  750c                 JNZ 0x10003f73
10003f67  c644240a10           MOV byte ptr [ESP + 0xa],0x10
10003f6c  c644240b01           MOV byte ptr [ESP + 0xb],0x1
10003f71  eb1a                 JMP 0x10003f8d
10003f73  3c18                 CMP AL,0x18
10003f75  750c                 JNZ 0x10003f83
10003f77  c644240a18           MOV byte ptr [ESP + 0xa],0x18
10003f7c  c644240b00           MOV byte ptr [ESP + 0xb],0x0
10003f81  eb0a                 JMP 0x10003f8d
10003f83  c644240a20           MOV byte ptr [ESP + 0xa],0x20
10003f88  c644240b08           MOV byte ptr [ESP + 0xb],0x8
10003f8d  8b0e                 MOV ECX,dword ptr [ESI]
10003f8f  8d44240c             LEA EAX,[ESP + 0xc]
10003f93  8d542410             LEA EDX,[ESP + 0x10]
10003f97  50                   PUSH EAX
10003f98  6a08                 PUSH 0x8
10003f9a  8b19                 MOV EBX,dword ptr [ECX]
10003f9c  52                   PUSH EDX
10003f9d  51                   PUSH ECX
10003f9e  ff531c               CALL dword ptr [EBX + 0x1c]
10003fa1  85c0                 TEST EAX,EAX
10003fa3  7551                 JNZ 0x10003ff6
10003fa5  837c240c08           CMP dword ptr [ESP + 0xc],0x8
10003faa  754a                 JNZ 0x10003ff6
10003fac  8b0e                 MOV ECX,dword ptr [ESI]
10003fae  8d44240c             LEA EAX,[ESP + 0xc]
10003fb2  8d54240a             LEA EDX,[ESP + 0xa]
10003fb6  50                   PUSH EAX
10003fb7  6a02                 PUSH 0x2
10003fb9  8b19                 MOV EBX,dword ptr [ECX]
10003fbb  52                   PUSH EDX
10003fbc  51                   PUSH ECX
10003fbd  ff531c               CALL dword ptr [EBX + 0x1c]
10003fc0  85c0                 TEST EAX,EAX
10003fc2  7532                 JNZ 0x10003ff6
10003fc4  837c240c02           CMP dword ptr [ESP + 0xc],0x2
10003fc9  752b                 JNZ 0x10003ff6
10003fcb  668b4606             MOV AX,word ptr [ESI + 0x6]
10003fcf  6648                 DEC AX
10003fd1  80be2301000008       CMP byte ptr [ESI + 0x123],0x8
10003fd8  66898626010000       MOV word ptr [ESI + 0x126],AX
10003fdf  750d                 JNZ 0x10003fee
10003fe1  8bce                 MOV ECX,ESI
10003fe3  e818000000           CALL 0x10004000
10003fe8  5e                   POP ESI
10003fe9  5b                   POP EBX
10003fea  83c410               ADD ESP,0x10
10003fed  c3                   RET
10003fee  33c0                 XOR EAX,EAX
10003ff0  5e                   POP ESI
10003ff1  5b                   POP EBX
10003ff2  83c410               ADD ESP,0x10
10003ff5  c3                   RET
10003ff6  5e                   POP ESI
10003ff7  5b                   POP EBX
10003ff8  83c410               ADD ESP,0x10
10003ffb  c3                   RET
; undefined 4 bytes at 10003ffc

; ==== FUNCTION FUN_10004000 entry=10004000 sig=int __fastcall FUN_10004000(undefined4 * param_1)
10004000  83ec04               SUB ESP,0x4
10004003  56                   PUSH ESI
10004004  6a12                 PUSH 0x12
10004006  8b01                 MOV EAX,dword ptr [ECX]
10004008  8bf1                 MOV ESI,ECX
1000400a  50                   PUSH EAX
1000400b  8b00                 MOV EAX,dword ptr [EAX]
1000400d  ff5024               CALL dword ptr [EAX + 0x24]
10004010  85c0                 TEST EAX,EAX
10004012  752d                 JNZ 0x10004041
10004014  8b0e                 MOV ECX,dword ptr [ESI]
10004016  8d442404             LEA EAX,[ESP + 0x4]
1000401a  50                   PUSH EAX
1000401b  8b9614010000         MOV EDX,dword ptr [ESI + 0x114]
10004021  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004024  c1e002               SHL EAX,0x2
10004027  50                   PUSH EAX
10004028  52                   PUSH EDX
10004029  51                   PUSH ECX
1000402a  8b01                 MOV EAX,dword ptr [ECX]
1000402c  ff501c               CALL dword ptr [EAX + 0x1c]
1000402f  85c0                 TEST EAX,EAX
10004031  750e                 JNZ 0x10004041
10004033  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10004036  c1e102               SHL ECX,0x2
10004039  3b4c2404             CMP ECX,dword ptr [ESP + 0x4]
1000403d  7502                 JNZ 0x10004041
1000403f  33c0                 XOR EAX,EAX
10004041  5e                   POP ESI
10004042  83c404               ADD ESP,0x4
10004045  c3                   RET
; undefined 10 bytes at 10004046

; ==== FUNCTION FUN_10004050 entry=10004050 sig=undefined4 __thiscall FUN_10004050(void * this, int param_1)
10004050  53                   PUSH EBX
10004051  56                   PUSH ESI
10004052  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004056  57                   PUSH EDI
10004057  85f6                 TEST ESI,ESI
10004059  7c69                 JL 0x100040c4
1000405b  0fbf5106             MOVSX EDX,word ptr [ECX + 0x6]
1000405f  3bf2                 CMP ESI,EDX
10004061  7d61                 JGE 0x100040c4
10004063  8a8123010000         MOV AL,byte ptr [ECX + 0x123]
10004069  3c08                 CMP AL,0x8
1000406b  7506                 JNZ 0x10004073
1000406d  0fbf5904             MOVSX EBX,word ptr [ECX + 0x4]
10004071  eb25                 JMP 0x10004098
10004073  3c10                 CMP AL,0x10
10004075  750d                 JNZ 0x10004084
10004077  0fbf4104             MOVSX EAX,word ptr [ECX + 0x4]
1000407b  8d1c4500000000       LEA EBX,[EAX*0x2 + 0x0]
10004082  eb14                 JMP 0x10004098
10004084  3c18                 CMP AL,0x18
10004086  0fbf4104             MOVSX EAX,word ptr [ECX + 0x4]
1000408a  7505                 JNZ 0x10004091
1000408c  8d1c40               LEA EBX,[EAX + EAX*0x2]
1000408f  eb07                 JMP 0x10004098
10004091  8d1c8500000000       LEA EBX,[EAX*0x4 + 0x0]
10004098  8b39                 MOV EDI,dword ptr [ECX]
1000409a  33c0                 XOR EAX,EAX
1000409c  8a8122010000         MOV AL,byte ptr [ECX + 0x122]
100040a2  2bd6                 SUB EDX,ESI
100040a4  83c007               ADD EAX,0x7
100040a7  4a                   DEC EDX
100040a8  0fafd3               IMUL EDX,EBX
100040ab  c1f803               SAR EAX,0x3
100040ae  8b1f                 MOV EBX,dword ptr [EDI]
100040b0  0faf410c             IMUL EAX,dword ptr [ECX + 0xc]
100040b4  03c2                 ADD EAX,EDX
100040b6  83c012               ADD EAX,0x12
100040b9  50                   PUSH EAX
100040ba  57                   PUSH EDI
100040bb  ff5324               CALL dword ptr [EBX + 0x24]
100040be  5f                   POP EDI
100040bf  5e                   POP ESI
100040c0  5b                   POP EBX
100040c1  c20400               RET 0x4
100040c4  b801000480           MOV EAX,0x80040001
100040c9  5f                   POP EDI
100040ca  5e                   POP ESI
100040cb  5b                   POP EBX
100040cc  c20400               RET 0x4
; undefined 1 bytes at 100040cf

; ==== FUNCTION FUN_100040d0 entry=100040d0 sig=int __stdcall FUN_100040d0(int param_1)
100040d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100040d4  3dff000000           CMP EAX,0xff
100040d9  7505                 JNZ 0x100040e0
100040db  33c0                 XOR EAX,EAX
100040dd  c20400               RET 0x4
100040e0  3d00ff0000           CMP EAX,0xff00
100040e5  7508                 JNZ 0x100040ef
100040e7  b808000000           MOV EAX,0x8
100040ec  c20400               RET 0x4
100040ef  2d0000ff00           SUB EAX,0xff0000
100040f4  83f801               CMP EAX,0x1
100040f7  1bc0                 SBB EAX,EAX
100040f9  83e0f8               AND EAX,0xfffffff8
100040fc  83c018               ADD EAX,0x18
100040ff  c20400               RET 0x4
; undefined 14 bytes at 10004102

; ==== FUNCTION FUN_10004110 entry=10004110 sig=undefined __stdcall FUN_10004110(void)
10004110  c3                   RET
; undefined 15 bytes at 10004111

; ==== FUNCTION FUN_10004120 entry=10004120 sig=undefined __cdecl FUN_10004120(undefined1 * param_1, byte * param_2, int param_3, int param_4)
10004120  53                   PUSH EBX
10004121  56                   PUSH ESI
10004122  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004126  57                   PUSH EDI
10004127  8bc6                 MOV EAX,ESI
10004129  4e                   DEC ESI
1000412a  85c0                 TEST EAX,EAX
1000412c  743d                 JZ 0x1000416b
1000412e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004132  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004136  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000413a  33db                 XOR EBX,EBX
1000413c  83c003               ADD EAX,0x3
1000413f  8a19                 MOV BL,byte ptr [ECX]
10004141  41                   INC ECX
10004142  668b5cda16           MOV BX,word ptr [EDX + EBX*0x8 + 0x16]
10004147  8bfe                 MOV EDI,ESI
10004149  4e                   DEC ESI
1000414a  8878fd               MOV byte ptr [EAX + -0x3],BH
1000414d  33db                 XOR EBX,EBX
1000414f  8a59ff               MOV BL,byte ptr [ECX + -0x1]
10004152  668b5cda18           MOV BX,word ptr [EDX + EBX*0x8 + 0x18]
10004157  8878fe               MOV byte ptr [EAX + -0x2],BH
1000415a  33db                 XOR EBX,EBX
1000415c  8a59ff               MOV BL,byte ptr [ECX + -0x1]
1000415f  85ff                 TEST EDI,EDI
10004161  668b5cda1a           MOV BX,word ptr [EDX + EBX*0x8 + 0x1a]
10004166  8878ff               MOV byte ptr [EAX + -0x1],BH
10004169  75cf                 JNZ 0x1000413a
1000416b  5f                   POP EDI
1000416c  5e                   POP ESI
1000416d  5b                   POP EBX
1000416e  c3                   RET
; undefined 1 bytes at 1000416f

; ==== FUNCTION FUN_10004170 entry=10004170 sig=undefined __cdecl FUN_10004170(undefined1 * param_1, undefined1 * param_2, int param_3)
10004170  56                   PUSH ESI
10004171  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10004175  8bc6                 MOV EAX,ESI
10004177  4e                   DEC ESI
10004178  85c0                 TEST EAX,EAX
1000417a  7424                 JZ 0x100041a0
1000417c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004180  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004184  8a11                 MOV DL,byte ptr [ECX]
10004186  83c003               ADD EAX,0x3
10004189  41                   INC ECX
1000418a  8850fd               MOV byte ptr [EAX + -0x3],DL
1000418d  8a51ff               MOV DL,byte ptr [ECX + -0x1]
10004190  8850fe               MOV byte ptr [EAX + -0x2],DL
10004193  8a51ff               MOV DL,byte ptr [ECX + -0x1]
10004196  8850ff               MOV byte ptr [EAX + -0x1],DL
10004199  8bd6                 MOV EDX,ESI
1000419b  4e                   DEC ESI
1000419c  85d2                 TEST EDX,EDX
1000419e  75e4                 JNZ 0x10004184
100041a0  5e                   POP ESI
100041a1  c3                   RET
; undefined 14 bytes at 100041a2

; ==== FUNCTION FUN_100041b0 entry=100041b0 sig=undefined __thiscall FUN_100041b0(void * this, uint param_1, uint * param_2, int param_3, int param_4, uint * param_5, uint * param_6)
100041b0  83ec24               SUB ESP,0x24
100041b3  53                   PUSH EBX
100041b4  56                   PUSH ESI
100041b5  57                   PUSH EDI
100041b6  8bf1                 MOV ESI,ECX
100041b8  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
100041bc  55                   PUSH EBP
100041bd  8b4714               MOV EAX,dword ptr [EDI + 0x14]
100041c0  85c0                 TEST EAX,EAX
100041c2  7405                 JZ 0x100041c9
100041c4  83f801               CMP EAX,0x1
100041c7  755e                 JNZ 0x10004227
100041c9  c7442420ff000000     MOV dword ptr [ESP + 0x20],0xff
100041d1  68ff000000           PUSH 0xff
100041d6  8bce                 MOV ECX,ESI
100041d8  c744241c00ff0000     MOV dword ptr [ESP + 0x1c],0xff00
100041e0  c74424140000ff00     MOV dword ptr [ESP + 0x14],0xff0000
100041e8  c744242c000000ff     MOV dword ptr [ESP + 0x2c],0xff000000
100041f0  e8dbfeffff           CALL 0x100040d0
100041f5  6800ff0000           PUSH 0xff00
100041fa  8bce                 MOV ECX,ESI
100041fc  89442428             MOV dword ptr [ESP + 0x28],EAX
10004200  e8cbfeffff           CALL 0x100040d0
10004205  680000ff00           PUSH 0xff0000
1000420a  8bce                 MOV ECX,ESI
1000420c  89442420             MOV dword ptr [ESP + 0x20],EAX
10004210  e8bbfeffff           CALL 0x100040d0
10004215  68000000ff           PUSH 0xff000000
1000421a  8bce                 MOV ECX,ESI
1000421c  89442418             MOV dword ptr [ESP + 0x18],EAX
10004220  e8abfeffff           CALL 0x100040d0
10004225  eb04                 JMP 0x1000422b
10004227  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000422b  8a8e23010000         MOV CL,byte ptr [ESI + 0x123]
10004231  80f908               CMP CL,0x8
10004234  755c                 JNZ 0x10004292
10004236  837f1402             CMP dword ptr [EDI + 0x14],0x2
1000423a  752a                 JNZ 0x10004266
1000423c  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
10004240  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10004244  8b74243c             MOV ESI,dword ptr [ESP + 0x3c]
10004248  8bcd                 MOV ECX,EBP
1000424a  c1e902               SHR ECX,0x2
1000424d  f3a5                 MOVSD.REP ES:EDI,ESI
1000424f  8bcd                 MOV ECX,EBP
10004251  83e103               AND ECX,0x3
10004254  f3a4                 MOVSB.REP ES:EDI,ESI
10004256  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
1000425a  892a                 MOV dword ptr [EDX],EBP
1000425c  5d                   POP EBP
1000425d  5f                   POP EDI
1000425e  5e                   POP ESI
1000425f  5b                   POP EBX
10004260  83c424               ADD ESP,0x24
10004263  c21800               RET 0x18
10004266  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000426a  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
1000426e  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
10004272  50                   PUSH EAX
10004273  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10004277  55                   PUSH EBP
10004278  51                   PUSH ECX
10004279  50                   PUSH EAX
1000427a  e891010000           CALL 0x10004410
1000427f  8b54245c             MOV EDX,dword ptr [ESP + 0x5c]
10004283  83c410               ADD ESP,0x10
10004286  892a                 MOV dword ptr [EDX],EBP
10004288  5d                   POP EBP
10004289  5f                   POP EDI
1000428a  5e                   POP ESI
1000428b  5b                   POP EBX
1000428c  83c424               ADD ESP,0x24
1000428f  c21800               RET 0x18
10004292  80f910               CMP CL,0x10
10004295  7578                 JNZ 0x1000430f
10004297  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
1000429b  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
1000429f  85ed                 TEST EBP,EBP
100042a1  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
100042a8  8902                 MOV dword ptr [EDX],EAX
100042aa  0f8e4c010000         JLE 0x100043fc
100042b0  8b542448             MOV EDX,dword ptr [ESP + 0x48]
100042b4  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100042b8  8b30                 MOV ESI,dword ptr [EAX]
100042ba  8a4c2424             MOV CL,byte ptr [ESP + 0x24]
100042be  8bde                 MOV EBX,ESI
100042c0  8bfe                 MOV EDI,ESI
100042c2  235c2420             AND EBX,dword ptr [ESP + 0x20]
100042c6  237c2418             AND EDI,dword ptr [ESP + 0x18]
100042ca  d3eb                 SHR EBX,CL
100042cc  23742410             AND ESI,dword ptr [ESP + 0x10]
100042d0  83c202               ADD EDX,0x2
100042d3  6681e3f800           AND BX,0xf8
100042d8  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
100042dc  66c1e305             SHL BX,0x5
100042e0  83c003               ADD EAX,0x3
100042e3  d3ef                 SHR EDI,CL
100042e5  6681e7f800           AND DI,0xf8
100042ea  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
100042ee  d3ee                 SHR ESI,CL
100042f0  660bdf               OR BX,DI
100042f3  66c1e302             SHL BX,0x2
100042f7  66c1ee03             SHR SI,0x3
100042fb  660bde               OR BX,SI
100042fe  4d                   DEC EBP
100042ff  66895afe             MOV word ptr [EDX + -0x2],BX
10004303  75b3                 JNZ 0x100042b8
10004305  5d                   POP EBP
10004306  5f                   POP EDI
10004307  5e                   POP ESI
10004308  5b                   POP EBX
10004309  83c424               ADD ESP,0x24
1000430c  c21800               RET 0x18
1000430f  8b6c2438             MOV EBP,dword ptr [ESP + 0x38]
10004313  80f918               CMP CL,0x18
10004316  755e                 JNZ 0x10004376
10004318  8d446d00             LEA EAX,[EBP + EBP*0x2]
1000431c  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004320  85ed                 TEST EBP,EBP
10004322  8902                 MOV dword ptr [EDX],EAX
10004324  0f8ed2000000         JLE 0x100043fc
1000432a  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000432e  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10004332  8a5c2424             MOV BL,byte ptr [ESP + 0x24]
10004336  8b10                 MOV EDX,dword ptr [EAX]
10004338  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
1000433c  23542410             AND EDX,dword ptr [ESP + 0x10]
10004340  83c603               ADD ESI,0x3
10004343  d3ea                 SHR EDX,CL
10004345  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10004349  83c003               ADD EAX,0x3
1000434c  8856fd               MOV byte ptr [ESI + -0x3],DL
1000434f  8b50fd               MOV EDX,dword ptr [EAX + -0x3]
10004352  23542418             AND EDX,dword ptr [ESP + 0x18]
10004356  d3ea                 SHR EDX,CL
10004358  8acb                 MOV CL,BL
1000435a  8856fe               MOV byte ptr [ESI + -0x2],DL
1000435d  8b50fd               MOV EDX,dword ptr [EAX + -0x3]
10004360  23542420             AND EDX,dword ptr [ESP + 0x20]
10004364  d3ea                 SHR EDX,CL
10004366  4d                   DEC EBP
10004367  8856ff               MOV byte ptr [ESI + -0x1],DL
1000436a  75ca                 JNZ 0x10004336
1000436c  5d                   POP EBP
1000436d  5f                   POP EDI
1000436e  5e                   POP ESI
1000436f  5b                   POP EBX
10004370  83c424               ADD ESP,0x24
10004373  c21800               RET 0x18
10004376  8d0cad00000000       LEA ECX,[EBP*0x4 + 0x0]
1000437d  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004381  85ed                 TEST EBP,EBP
10004383  890a                 MOV dword ptr [EDX],ECX
10004385  7e75                 JLE 0x100043fc
10004387  8b542448             MOV EDX,dword ptr [ESP + 0x48]
1000438b  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
1000438f  83c203               ADD EDX,0x3
10004392  895c242c             MOV dword ptr [ESP + 0x2c],EBX
10004396  895c2430             MOV dword ptr [ESP + 0x30],EBX
1000439a  837f1400             CMP dword ptr [EDI + 0x14],0x0
1000439e  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100043a2  7404                 JZ 0x100043a8
100043a4  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
100043a8  8b1e                 MOV EBX,dword ptr [ESI]
100043aa  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
100043ae  235c2410             AND EBX,dword ptr [ESP + 0x10]
100043b2  d3eb                 SHR EBX,CL
100043b4  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
100043b8  885afd               MOV byte ptr [EDX + -0x3],BL
100043bb  8b1e                 MOV EBX,dword ptr [ESI]
100043bd  235c2418             AND EBX,dword ptr [ESP + 0x18]
100043c1  d3eb                 SHR EBX,CL
100043c3  8a4c2424             MOV CL,byte ptr [ESP + 0x24]
100043c7  885afe               MOV byte ptr [EDX + -0x2],BL
100043ca  8b1e                 MOV EBX,dword ptr [ESI]
100043cc  235c2420             AND EBX,dword ptr [ESP + 0x20]
100043d0  d3eb                 SHR EBX,CL
100043d2  885aff               MOV byte ptr [EDX + -0x1],BL
100043d5  837f1400             CMP dword ptr [EDI + 0x14],0x0
100043d9  7505                 JNZ 0x100043e0
100043db  c60200               MOV byte ptr [EDX],0x0
100043de  eb0c                 JMP 0x100043ec
100043e0  8b1e                 MOV EBX,dword ptr [ESI]
100043e2  8ac8                 MOV CL,AL
100043e4  235c2428             AND EBX,dword ptr [ESP + 0x28]
100043e8  d3eb                 SHR EBX,CL
100043ea  881a                 MOV byte ptr [EDX],BL
100043ec  8344242c04           ADD dword ptr [ESP + 0x2c],0x4
100043f1  8344243003           ADD dword ptr [ESP + 0x30],0x3
100043f6  83c204               ADD EDX,0x4
100043f9  4d                   DEC EBP
100043fa  759e                 JNZ 0x1000439a
100043fc  5d                   POP EBP
100043fd  5f                   POP EDI
100043fe  5e                   POP ESI
100043ff  5b                   POP EBX
10004400  83c424               ADD ESP,0x24
10004403  c21800               RET 0x18
; undefined 10 bytes at 10004406

; ==== FUNCTION FUN_10004410 entry=10004410 sig=undefined __cdecl FUN_10004410(byte * param_1, byte * param_2, int param_3, int param_4)
10004410  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004414  83ec14               SUB ESP,0x14
10004417  66c74424020000       MOV word ptr [ESP + 0x2],0x0
1000441e  53                   PUSH EBX
1000441f  56                   PUSH ESI
10004420  57                   PUSH EDI
10004421  55                   PUSH EBP
10004422  50                   PUSH EAX
10004423  e8d8010000           CALL 0x10004600
10004428  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000442c  ff4c2434             DEC dword ptr [ESP + 0x34]
10004430  83c404               ADD ESP,0x4
10004433  85c0                 TEST EAX,EAX
10004435  0f8475010000         JZ 0x100045b0
1000443b  668b742418           MOV SI,word ptr [ESP + 0x18]
10004440  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004444  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000444a  7551                 JNZ 0x1000449d
1000444c  e86f010000           CALL 0x100045c0
10004451  b93f000000           MOV ECX,0x3f
10004456  2bd2                 SUB EDX,EDX
10004458  f7f1                 DIV ECX
1000445a  6683ea1f             SUB DX,0x1f
1000445e  6689542414           MOV word ptr [ESP + 0x14],DX
10004463  e858010000           CALL 0x100045c0
10004468  b93f000000           MOV ECX,0x3f
1000446d  2bd2                 SUB EDX,EDX
1000446f  f7f1                 DIV ECX
10004471  6683ea1f             SUB DX,0x1f
10004475  6689542416           MOV word ptr [ESP + 0x16],DX
1000447a  e841010000           CALL 0x100045c0
1000447f  b97f000000           MOV ECX,0x7f
10004484  2bd2                 SUB EDX,EDX
10004486  f7f1                 DIV ECX
10004488  8d72c1               LEA ESI,[EDX + -0x3f]
1000448b  e830010000           CALL 0x100045c0
10004490  66250f00             AND AX,0xf
10004494  66051000             ADD AX,0x10
10004498  6689442412           MOV word ptr [ESP + 0x12],AX
1000449d  660fb607             MOVZX AX,byte ptr [EDI]
100044a1  6689442418           MOV word ptr [ESP + 0x18],AX
100044a6  66ff4c2412           DEC word ptr [ESP + 0x12]
100044ab  6603442414           ADD AX,word ptr [ESP + 0x14]
100044b0  7905                 JNS 0x100044b7
100044b2  6633c0               XOR AX,AX
100044b5  eb0a                 JMP 0x100044c1
100044b7  663dff00             CMP AX,0xff
100044bb  7e04                 JLE 0x100044c1
100044bd  66b8ff00             MOV AX,0xff
100044c1  6625e000             AND AX,0xe0
100044c5  660fb64f01           MOVZX CX,byte ptr [EDI + 0x1]
100044ca  66c1e805             SHR AX,0x5
100044ce  66894c241c           MOV word ptr [ESP + 0x1c],CX
100044d3  66034c2416           ADD CX,word ptr [ESP + 0x16]
100044d8  7905                 JNS 0x100044df
100044da  6633c9               XOR CX,CX
100044dd  eb0b                 JMP 0x100044ea
100044df  6681f9ff00           CMP CX,0xff
100044e4  7e04                 JLE 0x100044ea
100044e6  66b9ff00             MOV CX,0xff
100044ea  6681e1e000           AND CX,0xe0
100044ef  660fb65702           MOVZX DX,byte ptr [EDI + 0x2]
100044f4  66c1e905             SHR CX,0x5
100044f8  6689542420           MOV word ptr [ESP + 0x20],DX
100044fd  6603d6               ADD DX,SI
10004500  7905                 JNS 0x10004507
10004502  6633d2               XOR DX,DX
10004505  eb0b                 JMP 0x10004512
10004507  6681faff00           CMP DX,0xff
1000450c  7e04                 JLE 0x10004512
1000450e  66baff00             MOV DX,0xff
10004512  6681e2c000           AND DX,0xc0
10004517  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
1000451e  66c1ea06             SHR DX,0x6
10004522  83c703               ADD EDI,0x3
10004525  660bd8               OR BX,AX
10004528  66c1e302             SHL BX,0x2
1000452c  668be8               MOV BP,AX
1000452f  c0e003               SHL AL,0x3
10004532  66c1fd01             SAR BP,0x1
10004536  0ac1                 OR AL,CL
10004538  c0e002               SHL AL,0x2
1000453b  660bdd               OR BX,BP
1000453e  0ac2                 OR AL,DL
10004540  668b6c2418           MOV BP,word ptr [ESP + 0x18]
10004545  66295c2414           SUB word ptr [ESP + 0x14],BX
1000454a  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10004551  660bd9               OR BX,CX
10004554  66c1e302             SHL BX,0x2
10004558  66016c2414           ADD word ptr [ESP + 0x14],BP
1000455d  668be9               MOV BP,CX
10004560  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10004564  66c1fd01             SAR BP,0x1
10004568  ff442428             INC dword ptr [ESP + 0x28]
1000456c  660bdd               OR BX,BP
1000456f  8801                 MOV byte ptr [ECX],AL
10004571  668b6c241c           MOV BP,word ptr [ESP + 0x1c]
10004576  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000457a  66295c2416           SUB word ptr [ESP + 0x16],BX
1000457f  ff4c2430             DEC dword ptr [ESP + 0x30]
10004583  66016c2416           ADD word ptr [ESP + 0x16],BP
10004588  8d1c9500000000       LEA EBX,[EDX*0x4 + 0x0]
1000458f  660bda               OR BX,DX
10004592  66c1e302             SHL BX,0x2
10004596  660bda               OR BX,DX
10004599  66c1e302             SHL BX,0x2
1000459d  660bda               OR BX,DX
100045a0  662bf3               SUB SI,BX
100045a3  6603742420           ADD SI,word ptr [ESP + 0x20]
100045a8  85c0                 TEST EAX,EAX
100045aa  0f8594feffff         JNZ 0x10004444
100045b0  5d                   POP EBP
100045b1  5f                   POP EDI
100045b2  5e                   POP ESI
100045b3  5b                   POP EBX
100045b4  83c414               ADD ESP,0x14
100045b7  c3                   RET
; undefined 8 bytes at 100045b8

; ==== FUNCTION FUN_100045c0 entry=100045c0 sig=undefined __stdcall FUN_100045c0(void)
100045c0  8b0dc0910010         MOV ECX,dword ptr [0x100091c0]
100045c6  8b048d18960010       MOV EAX,dword ptr [ECX*0x4 + 0x10009618]
100045cd  8d51f1               LEA EDX,[ECX + -0xf]
100045d0  83e21f               AND EDX,0x1f
100045d3  41                   INC ECX
100045d4  83c206               ADD EDX,0x6
100045d7  83e11f               AND ECX,0x1f
100045da  890dc0910010         MOV dword ptr [0x100091c0],ECX
100045e0  31049500960010       XOR dword ptr [EDX*0x4 + 0x10009600],EAX
100045e7  83e21f               AND EDX,0x1f
100045ea  31049518960010       XOR dword ptr [EDX*0x4 + 0x10009618],EAX
100045f1  c3                   RET
; undefined 14 bytes at 100045f2

; ==== FUNCTION FUN_10004600 entry=10004600 sig=undefined __cdecl FUN_10004600(int param_1)
10004600  81ec80000000         SUB ESP,0x80
10004606  b920000000           MOV ECX,0x20
1000460b  56                   PUSH ESI
1000460c  57                   PUSH EDI
1000460d  be40910010           MOV ESI,0x10009140
10004612  bf18960010           MOV EDI,0x10009618
10004617  f3a5                 MOVSD.REP ES:EDI,ESI
10004619  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
10004620  85f6                 TEST ESI,ESI
10004622  7408                 JZ 0x1000462c
10004624  e897ffffff           CALL 0x100045c0
10004629  4e                   DEC ESI
1000462a  75f8                 JNZ 0x10004624
1000462c  8d742408             LEA ESI,[ESP + 0x8]
10004630  83c604               ADD ESI,0x4
10004633  e888ffffff           CALL 0x100045c0
10004638  8946fc               MOV dword ptr [ESI + -0x4],EAX
1000463b  8d842488000000       LEA EAX,[ESP + 0x88]
10004642  3bf0                 CMP ESI,EAX
10004644  72ea                 JC 0x10004630
10004646  8d742408             LEA ESI,[ESP + 0x8]
1000464a  bf18960010           MOV EDI,0x10009618
1000464f  b920000000           MOV ECX,0x20
10004654  f3a5                 MOVSD.REP ES:EDI,ESI
10004656  c705c091001000000000 MOV dword ptr [0x100091c0],0x0
10004660  5f                   POP EDI
10004661  5e                   POP ESI
10004662  81c480000000         ADD ESP,0x80
10004668  c3                   RET
; undefined 7 bytes at 10004669

; ==== FUNCTION FUN_10004670 entry=10004670 sig=undefined __thiscall FUN_10004670(void * this, uint param_1, uint * param_2, int param_3, uint * param_4)
10004670  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10004674  83ec10               SUB ESP,0x10
10004677  53                   PUSH EBX
10004678  8b4214               MOV EAX,dword ptr [EDX + 0x14]
1000467b  56                   PUSH ESI
1000467c  85c0                 TEST EAX,EAX
1000467e  57                   PUSH EDI
1000467f  8bf1                 MOV ESI,ECX
10004681  55                   PUSH EBP
10004682  7405                 JZ 0x10004689
10004684  83f801               CMP EAX,0x1
10004687  7572                 JNZ 0x100046fb
10004689  68ff000000           PUSH 0xff
1000468e  8bce                 MOV ECX,ESI
10004690  e83bfaffff           CALL 0x100040d0
10004695  8ad8                 MOV BL,AL
10004697  6800ff0000           PUSH 0xff00
1000469c  8bce                 MOV ECX,ESI
1000469e  e82dfaffff           CALL 0x100040d0
100046a3  680000ff00           PUSH 0xff0000
100046a8  8bce                 MOV ECX,ESI
100046aa  88442418             MOV byte ptr [ESP + 0x18],AL
100046ae  e81dfaffff           CALL 0x100040d0
100046b3  68000000ff           PUSH 0xff000000
100046b8  8bce                 MOV ECX,ESI
100046ba  88442414             MOV byte ptr [ESP + 0x14],AL
100046be  e80dfaffff           CALL 0x100040d0
100046c3  ba01000000           MOV EDX,0x1
100046c8  8acb                 MOV CL,BL
100046ca  d3e2                 SHL EDX,CL
100046cc  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
100046d0  89542418             MOV dword ptr [ESP + 0x18],EDX
100046d4  ba01000000           MOV EDX,0x1
100046d9  d3e2                 SHL EDX,CL
100046db  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
100046df  8954241c             MOV dword ptr [ESP + 0x1c],EDX
100046e3  ba01000000           MOV EDX,0x1
100046e8  d3e2                 SHL EDX,CL
100046ea  8ac8                 MOV CL,AL
100046ec  89542410             MOV dword ptr [ESP + 0x10],EDX
100046f0  ba01000000           MOV EDX,0x1
100046f5  d3e2                 SHL EDX,CL
100046f7  89542414             MOV dword ptr [ESP + 0x14],EDX
100046fb  8a8623010000         MOV AL,byte ptr [ESI + 0x123]
10004701  3c08                 CMP AL,0x8
10004703  0f8588000000         JNZ 0x10004791
10004709  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000470d  837a1402             CMP dword ptr [EDX + 0x14],0x2
10004711  7524                 JNZ 0x10004737
10004713  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10004717  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
1000471b  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000471f  8bcd                 MOV ECX,EBP
10004721  c1e902               SHR ECX,0x2
10004724  f3a5                 MOVSD.REP ES:EDI,ESI
10004726  8bcd                 MOV ECX,EBP
10004728  5d                   POP EBP
10004729  83e103               AND ECX,0x3
1000472c  f3a4                 MOVSB.REP ES:EDI,ESI
1000472e  5f                   POP EDI
1000472f  5e                   POP ESI
10004730  5b                   POP EBX
10004731  83c410               ADD ESP,0x10
10004734  c21000               RET 0x10
10004737  8b8618010000         MOV EAX,dword ptr [ESI + 0x118]
1000473d  83f806               CMP EAX,0x6
10004740  742e                 JZ 0x10004770
10004742  83f803               CMP EAX,0x3
10004745  7429                 JZ 0x10004770
10004747  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000474b  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
1000474f  83c214               ADD EDX,0x14
10004752  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004756  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000475a  52                   PUSH EDX
1000475b  55                   PUSH EBP
1000475c  50                   PUSH EAX
1000475d  51                   PUSH ECX
1000475e  e8bdf9ffff           CALL 0x10004120
10004763  83c410               ADD ESP,0x10
10004766  5d                   POP EBP
10004767  5f                   POP EDI
10004768  5e                   POP ESI
10004769  5b                   POP EBX
1000476a  83c410               ADD ESP,0x10
1000476d  c21000               RET 0x10
10004770  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10004774  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10004778  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000477c  55                   PUSH EBP
1000477d  50                   PUSH EAX
1000477e  51                   PUSH ECX
1000477f  e8ecf9ffff           CALL 0x10004170
10004784  83c40c               ADD ESP,0xc
10004787  5d                   POP EBP
10004788  5f                   POP EDI
10004789  5e                   POP ESI
1000478a  5b                   POP EBX
1000478b  83c410               ADD ESP,0x10
1000478e  c21000               RET 0x10
10004791  3c10                 CMP AL,0x10
10004793  756e                 JNZ 0x10004803
10004795  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10004799  85ed                 TEST EBP,EBP
1000479b  0f8e46010000         JLE 0x100048e7
100047a1  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100047a5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100047a9  668b18               MOV BX,word ptr [EAX]
100047ac  83c103               ADD ECX,0x3
100047af  668bd3               MOV DX,BX
100047b2  83c002               ADD EAX,0x2
100047b5  66c1ea07             SHR DX,0x7
100047b9  66c1eb0c             SHR BX,0xc
100047bd  32da                 XOR BL,DL
100047bf  80e307               AND BL,0x7
100047c2  32da                 XOR BL,DL
100047c4  8859fd               MOV byte ptr [ECX + -0x3],BL
100047c7  668b58fe             MOV BX,word ptr [EAX + -0x2]
100047cb  668bd3               MOV DX,BX
100047ce  66c1ea02             SHR DX,0x2
100047d2  66c1eb07             SHR BX,0x7
100047d6  32da                 XOR BL,DL
100047d8  80e307               AND BL,0x7
100047db  32da                 XOR BL,DL
100047dd  8859fe               MOV byte ptr [ECX + -0x2],BL
100047e0  668b50fe             MOV DX,word ptr [EAX + -0x2]
100047e4  668bda               MOV BX,DX
100047e7  c0e203               SHL DL,0x3
100047ea  66c1eb02             SHR BX,0x2
100047ee  80e307               AND BL,0x7
100047f1  0ada                 OR BL,DL
100047f3  4d                   DEC EBP
100047f4  8859ff               MOV byte ptr [ECX + -0x1],BL
100047f7  75b0                 JNZ 0x100047a9
100047f9  5d                   POP EBP
100047fa  5f                   POP EDI
100047fb  5e                   POP ESI
100047fc  5b                   POP EBX
100047fd  83c410               ADD ESP,0x10
10004800  c21000               RET 0x10
10004803  8b6c2424             MOV EBP,dword ptr [ESP + 0x24]
10004807  3c18                 CMP AL,0x18
10004809  7554                 JNZ 0x1000485f
1000480b  85ed                 TEST EBP,EBP
1000480d  0f8ed4000000         JLE 0x100048e7
10004813  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
10004817  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000481b  8b37                 MOV ESI,dword ptr [EDI]
1000481d  33c9                 XOR ECX,ECX
1000481f  81e6000000ff         AND ESI,0xff000000
10004825  33d2                 XOR EDX,EDX
10004827  8937                 MOV dword ptr [EDI],ESI
10004829  83c703               ADD EDI,0x3
1000482c  8a4802               MOV CL,byte ptr [EAX + 0x2]
1000482f  8a5001               MOV DL,byte ptr [EAX + 0x1]
10004832  0faf4c2418           IMUL ECX,dword ptr [ESP + 0x18]
10004837  0faf54241c           IMUL EDX,dword ptr [ESP + 0x1c]
1000483c  0bca                 OR ECX,EDX
1000483e  83c003               ADD EAX,0x3
10004841  33d2                 XOR EDX,EDX
10004843  8a50fd               MOV DL,byte ptr [EAX + -0x3]
10004846  0faf542410           IMUL EDX,dword ptr [ESP + 0x10]
1000484b  0bca                 OR ECX,EDX
1000484d  0bce                 OR ECX,ESI
1000484f  4d                   DEC EBP
10004850  894ffd               MOV dword ptr [EDI + -0x3],ECX
10004853  75c6                 JNZ 0x1000481b
10004855  5d                   POP EBP
10004856  5f                   POP EDI
10004857  5e                   POP ESI
10004858  5b                   POP EBX
10004859  83c410               ADD ESP,0x10
1000485c  c21000               RET 0x10
1000485f  85ed                 TEST EBP,EBP
10004861  0f8e80000000         JLE 0x100048e7
10004867  8b742430             MOV ESI,dword ptr [ESP + 0x30]
1000486b  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000486f  8bce                 MOV ECX,ESI
10004871  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10004875  837a1400             CMP dword ptr [EDX + 0x14],0x0
10004879  7531                 JNZ 0x100048ac
1000487b  8b39                 MOV EDI,dword ptr [ECX]
1000487d  33db                 XOR EBX,EBX
1000487f  81e7000000ff         AND EDI,0xff000000
10004885  33d2                 XOR EDX,EDX
10004887  8939                 MOV dword ptr [ECX],EDI
10004889  8a5802               MOV BL,byte ptr [EAX + 0x2]
1000488c  8a5001               MOV DL,byte ptr [EAX + 0x1]
1000488f  0faf5c2418           IMUL EBX,dword ptr [ESP + 0x18]
10004894  0faf54241c           IMUL EDX,dword ptr [ESP + 0x1c]
10004899  0bda                 OR EBX,EDX
1000489b  33d2                 XOR EDX,EDX
1000489d  8a10                 MOV DL,byte ptr [EAX]
1000489f  0faf542410           IMUL EDX,dword ptr [ESP + 0x10]
100048a4  0bda                 OR EBX,EDX
100048a6  0bdf                 OR EBX,EDI
100048a8  8919                 MOV dword ptr [ECX],EBX
100048aa  eb2f                 JMP 0x100048db
100048ac  33d2                 XOR EDX,EDX
100048ae  33db                 XOR EBX,EBX
100048b0  8a5003               MOV DL,byte ptr [EAX + 0x3]
100048b3  8a5802               MOV BL,byte ptr [EAX + 0x2]
100048b6  0faf542414           IMUL EDX,dword ptr [ESP + 0x14]
100048bb  0faf5c2418           IMUL EBX,dword ptr [ESP + 0x18]
100048c0  0bd3                 OR EDX,EBX
100048c2  33db                 XOR EBX,EBX
100048c4  8a5801               MOV BL,byte ptr [EAX + 0x1]
100048c7  0faf5c241c           IMUL EBX,dword ptr [ESP + 0x1c]
100048cc  0bd3                 OR EDX,EBX
100048ce  33db                 XOR EBX,EBX
100048d0  8a18                 MOV BL,byte ptr [EAX]
100048d2  0faf5c2410           IMUL EBX,dword ptr [ESP + 0x10]
100048d7  0bd3                 OR EDX,EBX
100048d9  8916                 MOV dword ptr [ESI],EDX
100048db  83c604               ADD ESI,0x4
100048de  83c103               ADD ECX,0x3
100048e1  83c004               ADD EAX,0x4
100048e4  4d                   DEC EBP
100048e5  758a                 JNZ 0x10004871
100048e7  5d                   POP EBP
100048e8  5f                   POP EDI
100048e9  5e                   POP ESI
100048ea  5b                   POP EBX
100048eb  83c410               ADD ESP,0x10
100048ee  c21000               RET 0x10
; undefined 15 bytes at 100048f1

; ==== FUNCTION FUN_10004900 entry=10004900 sig=undefined __thiscall FUN_10004900(void * this, undefined1 * param_1)
10004900  56                   PUSH ESI
10004901  8a9123010000         MOV DL,byte ptr [ECX + 0x123]
10004907  80fa08               CMP DL,0x8
1000490a  7507                 JNZ 0x10004913
1000490c  b801000000           MOV EAX,0x1
10004911  eb14                 JMP 0x10004927
10004913  b802000000           MOV EAX,0x2
10004918  80fa10               CMP DL,0x10
1000491b  740a                 JZ 0x10004927
1000491d  8d42e8               LEA EAX,[EDX + -0x18]
10004920  3c01                 CMP AL,0x1
10004922  1bc0                 SBB EAX,EAX
10004924  83c004               ADD EAX,0x4
10004927  80fa08               CMP DL,0x8
1000492a  7507                 JNZ 0x10004933
1000492c  be01000000           MOV ESI,0x1
10004931  eb17                 JMP 0x1000494a
10004933  80fa10               CMP DL,0x10
10004936  7507                 JNZ 0x1000493f
10004938  be02000000           MOV ESI,0x2
1000493d  eb0b                 JMP 0x1000494a
1000493f  80ea18               SUB DL,0x18
10004942  80fa01               CMP DL,0x1
10004945  1bf6                 SBB ESI,ESI
10004947  83c604               ADD ESI,0x4
1000494a  8b11                 MOV EDX,dword ptr [ECX]
1000494c  52                   PUSH EDX
1000494d  50                   PUSH EAX
1000494e  0fbf4104             MOVSX EAX,word ptr [ECX + 0x4]
10004952  0fafc6               IMUL EAX,ESI
10004955  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004959  50                   PUSH EAX
1000495a  52                   PUSH EDX
1000495b  e810000000           CALL 0x10004970
10004960  5e                   POP ESI
10004961  c20400               RET 0x4
; undefined 12 bytes at 10004964

; ==== FUNCTION FUN_10004970 entry=10004970 sig=int __thiscall FUN_10004970(void * this, undefined1 * param_1, uint param_2, int param_3, int * param_4)
10004970  83ec10               SUB ESP,0x10
10004973  53                   PUSH EBX
10004974  56                   PUSH ESI
10004975  57                   PUSH EDI
10004976  55                   PUSH EBP
10004977  8bf9                 MOV EDI,ECX
10004979  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
1000497d  85ed                 TEST EBP,EBP
1000497f  0f8eb4020000         JLE 0x10004c39
10004985  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004989  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
1000498d  83bf2c01000000       CMP dword ptr [EDI + 0x12c],0x0
10004994  0f8481000000         JZ 0x10004a1b
1000499a  8b8f30010000         MOV ECX,dword ptr [EDI + 0x130]
100049a0  8bc1                 MOV EAX,ECX
100049a2  0fafc3               IMUL EAX,EBX
100049a5  3bc5                 CMP EAX,EBP
100049a7  7611                 JBE 0x100049ba
100049a9  8bc5                 MOV EAX,EBP
100049ab  33ed                 XOR EBP,EBP
100049ad  99                   CDQ
100049ae  f7fb                 IDIV EBX
100049b0  2bc8                 SUB ECX,EAX
100049b2  898f30010000         MOV dword ptr [EDI + 0x130],ECX
100049b8  eb1d                 JMP 0x100049d7
100049ba  c7873001000000000000 MOV dword ptr [EDI + 0x130],0x0
100049c4  c7872c01000000000000 MOV dword ptr [EDI + 0x12c],0x0
100049ce  8bc1                 MOV EAX,ECX
100049d0  0fafc3               IMUL EAX,EBX
100049d3  2be8                 SUB EBP,EAX
100049d5  8bc1                 MOV EAX,ECX
100049d7  85c0                 TEST EAX,EAX
100049d9  0f8452020000         JZ 0x10004c31
100049df  8a8f34010000         MOV CL,byte ptr [EDI + 0x134]
100049e5  46                   INC ESI
100049e6  83fb01               CMP EBX,0x1
100049e9  884eff               MOV byte ptr [ESI + -0x1],CL
100049ec  7e09                 JLE 0x100049f7
100049ee  8a8f35010000         MOV CL,byte ptr [EDI + 0x135]
100049f4  880e                 MOV byte ptr [ESI],CL
100049f6  46                   INC ESI
100049f7  83fb02               CMP EBX,0x2
100049fa  7e09                 JLE 0x10004a05
100049fc  8a8f36010000         MOV CL,byte ptr [EDI + 0x136]
10004a02  880e                 MOV byte ptr [ESI],CL
10004a04  46                   INC ESI
10004a05  83fb03               CMP EBX,0x3
10004a08  7e09                 JLE 0x10004a13
10004a0a  8a8f37010000         MOV CL,byte ptr [EDI + 0x137]
10004a10  880e                 MOV byte ptr [ESI],CL
10004a12  46                   INC ESI
10004a13  48                   DEC EAX
10004a14  75c9                 JNZ 0x100049df
10004a16  e916020000           JMP 0x10004c31
10004a1b  83bf2801000000       CMP dword ptr [EDI + 0x128],0x0
10004a22  745d                 JZ 0x10004a81
10004a24  8b8f30010000         MOV ECX,dword ptr [EDI + 0x130]
10004a2a  0fafcb               IMUL ECX,EBX
10004a2d  3bcd                 CMP ECX,EBP
10004a2f  7623                 JBE 0x10004a54
10004a31  8bcd                 MOV ECX,EBP
10004a33  8b8730010000         MOV EAX,dword ptr [EDI + 0x130]
10004a39  89442414             MOV dword ptr [ESP + 0x14],EAX
10004a3d  8bc5                 MOV EAX,EBP
10004a3f  99                   CDQ
10004a40  f7fb                 IDIV EBX
10004a42  33ed                 XOR EBP,EBP
10004a44  29442414             SUB dword ptr [ESP + 0x14],EAX
10004a48  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004a4c  898730010000         MOV dword ptr [EDI + 0x130],EAX
10004a52  eb0c                 JMP 0x10004a60
10004a54  c7872801000000000000 MOV dword ptr [EDI + 0x128],0x0
10004a5e  2be9                 SUB EBP,ECX
10004a60  85c9                 TEST ECX,ECX
10004a62  0f84c9010000         JZ 0x10004c31
10004a68  a110960010           MOV EAX,[0x10009610]
10004a6d  46                   INC ESI
10004a6e  8a00                 MOV AL,byte ptr [EAX]
10004a70  8846ff               MOV byte ptr [ESI + -0x1],AL
10004a73  ff0510960010         INC dword ptr [0x10009610]
10004a79  49                   DEC ECX
10004a7a  75ec                 JNZ 0x10004a68
10004a7c  e9b0010000           JMP 0x10004c31
10004a81  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10004a85  8b08                 MOV ECX,dword ptr [EAX]
10004a87  8d442418             LEA EAX,[ESP + 0x18]
10004a8b  50                   PUSH EAX
10004a8c  6a01                 PUSH 0x1
10004a8e  8b5114               MOV EDX,dword ptr [ECX + 0x14]
10004a91  8d4c241b             LEA ECX,[ESP + 0x1b]
10004a95  8954241c             MOV dword ptr [ESP + 0x1c],EDX
10004a99  51                   PUSH ECX
10004a9a  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10004a9e  52                   PUSH EDX
10004a9f  ff542424             CALL dword ptr [ESP + 0x24]
10004aa3  85c0                 TEST EAX,EAX
10004aa5  0f8590010000         JNZ 0x10004c3b
10004aab  837c241801           CMP dword ptr [ESP + 0x18],0x1
10004ab0  7405                 JZ 0x10004ab7
10004ab2  b801000480           MOV EAX,0x80040001
10004ab7  85c0                 TEST EAX,EAX
10004ab9  0f857c010000         JNZ 0x10004c3b
10004abf  33c9                 XOR ECX,ECX
10004ac1  8a4c2413             MOV CL,byte ptr [ESP + 0x13]
10004ac5  f6c180               TEST CL,0x80
10004ac8  898f30010000         MOV dword ptr [EDI + 0x130],ECX
10004ace  0f84be000000         JZ 0x10004b92
10004ad4  83e17f               AND ECX,0x7f
10004ad7  898f30010000         MOV dword ptr [EDI + 0x130],ECX
10004add  41                   INC ECX
10004ade  8bc1                 MOV EAX,ECX
10004ae0  898f30010000         MOV dword ptr [EDI + 0x130],ECX
10004ae6  0fafc3               IMUL EAX,EBX
10004ae9  3bc5                 CMP EAX,EBP
10004aeb  761f                 JBE 0x10004b0c
10004aed  c7872c01000001000000 MOV dword ptr [EDI + 0x12c],0x1
10004af7  8bc5                 MOV EAX,EBP
10004af9  33ed                 XOR EBP,EBP
10004afb  99                   CDQ
10004afc  f7fb                 IDIV EBX
10004afe  2bc8                 SUB ECX,EAX
10004b00  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10004b04  898f30010000         MOV dword ptr [EDI + 0x130],ECX
10004b0a  eb0b                 JMP 0x10004b17
10004b0c  8bc1                 MOV EAX,ECX
10004b0e  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10004b12  0fafc3               IMUL EAX,EBX
10004b15  2be8                 SUB EBP,EAX
10004b17  8d442418             LEA EAX,[ESP + 0x18]
10004b1b  8d8f34010000         LEA ECX,[EDI + 0x134]
10004b21  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004b25  50                   PUSH EAX
10004b26  53                   PUSH EBX
10004b27  51                   PUSH ECX
10004b28  52                   PUSH EDX
10004b29  ff542424             CALL dword ptr [ESP + 0x24]
10004b2d  85c0                 TEST EAX,EAX
10004b2f  0f8506010000         JNZ 0x10004c3b
10004b35  395c2418             CMP dword ptr [ESP + 0x18],EBX
10004b39  7405                 JZ 0x10004b40
10004b3b  b801000480           MOV EAX,0x80040001
10004b40  85c0                 TEST EAX,EAX
10004b42  0f85f3000000         JNZ 0x10004c3b
10004b48  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10004b4d  0f84de000000         JZ 0x10004c31
10004b53  8a8734010000         MOV AL,byte ptr [EDI + 0x134]
10004b59  46                   INC ESI
10004b5a  83fb01               CMP EBX,0x1
10004b5d  8846ff               MOV byte ptr [ESI + -0x1],AL
10004b60  7e09                 JLE 0x10004b6b
10004b62  8a8735010000         MOV AL,byte ptr [EDI + 0x135]
10004b68  8806                 MOV byte ptr [ESI],AL
10004b6a  46                   INC ESI
10004b6b  83fb02               CMP EBX,0x2
10004b6e  7e09                 JLE 0x10004b79
10004b70  8a8736010000         MOV AL,byte ptr [EDI + 0x136]
10004b76  8806                 MOV byte ptr [ESI],AL
10004b78  46                   INC ESI
10004b79  83fb03               CMP EBX,0x3
10004b7c  7e09                 JLE 0x10004b87
10004b7e  8a8737010000         MOV AL,byte ptr [EDI + 0x137]
10004b84  8806                 MOV byte ptr [ESI],AL
10004b86  46                   INC ESI
10004b87  ff4c241c             DEC dword ptr [ESP + 0x1c]
10004b8b  75c6                 JNZ 0x10004b53
10004b8d  e99f000000           JMP 0x10004c31
10004b92  41                   INC ECX
10004b93  8d442418             LEA EAX,[ESP + 0x18]
10004b97  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004b9b  50                   PUSH EAX
10004b9c  8d8734010000         LEA EAX,[EDI + 0x134]
10004ba2  898f30010000         MOV dword ptr [EDI + 0x130],ECX
10004ba8  0fafcb               IMUL ECX,EBX
10004bab  51                   PUSH ECX
10004bac  50                   PUSH EAX
10004bad  52                   PUSH EDX
10004bae  ff542424             CALL dword ptr [ESP + 0x24]
10004bb2  85c0                 TEST EAX,EAX
10004bb4  0f8581000000         JNZ 0x10004c3b
10004bba  8b8f30010000         MOV ECX,dword ptr [EDI + 0x130]
10004bc0  0fafcb               IMUL ECX,EBX
10004bc3  3b4c2418             CMP ECX,dword ptr [ESP + 0x18]
10004bc7  7405                 JZ 0x10004bce
10004bc9  b801000480           MOV EAX,0x80040001
10004bce  85c0                 TEST EAX,EAX
10004bd0  7569                 JNZ 0x10004c3b
10004bd2  8b8f30010000         MOV ECX,dword ptr [EDI + 0x130]
10004bd8  0fafcb               IMUL ECX,EBX
10004bdb  3bcd                 CMP ECX,EBP
10004bdd  762d                 JBE 0x10004c0c
10004bdf  8bcd                 MOV ECX,EBP
10004be1  8b8730010000         MOV EAX,dword ptr [EDI + 0x130]
10004be7  89442414             MOV dword ptr [ESP + 0x14],EAX
10004beb  8bc5                 MOV EAX,EBP
10004bed  99                   CDQ
10004bee  f7fb                 IDIV EBX
10004bf0  33ed                 XOR EBP,EBP
10004bf2  29442414             SUB dword ptr [ESP + 0x14],EAX
10004bf6  c7872801000001000000 MOV dword ptr [EDI + 0x128],0x1
10004c00  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004c04  898730010000         MOV dword ptr [EDI + 0x130],EAX
10004c0a  eb02                 JMP 0x10004c0e
10004c0c  2be9                 SUB EBP,ECX
10004c0e  8d8734010000         LEA EAX,[EDI + 0x134]
10004c14  85c9                 TEST ECX,ECX
10004c16  a310960010           MOV [0x10009610],EAX
10004c1b  7414                 JZ 0x10004c31
10004c1d  a110960010           MOV EAX,[0x10009610]
10004c22  46                   INC ESI
10004c23  8a00                 MOV AL,byte ptr [EAX]
10004c25  8846ff               MOV byte ptr [ESI + -0x1],AL
10004c28  ff0510960010         INC dword ptr [0x10009610]
10004c2e  49                   DEC ECX
10004c2f  75ec                 JNZ 0x10004c1d
10004c31  85ed                 TEST EBP,EBP
10004c33  0f8f54fdffff         JG 0x1000498d
10004c39  33c0                 XOR EAX,EAX
10004c3b  5d                   POP EBP
10004c3c  5f                   POP EDI
10004c3d  5e                   POP ESI
10004c3e  5b                   POP EBX
10004c3f  83c410               ADD ESP,0x10
10004c42  c21000               RET 0x10
; undefined 11 bytes at 10004c45

; ==== FUNCTION FUN_10004c50 entry=10004c50 sig=int __thiscall FUN_10004c50(void * this, byte * param_1)
10004c50  83ec04               SUB ESP,0x4
10004c53  53                   PUSH EBX
10004c54  56                   PUSH ESI
10004c55  8a8123010000         MOV AL,byte ptr [ECX + 0x123]
10004c5b  57                   PUSH EDI
10004c5c  8bf1                 MOV ESI,ECX
10004c5e  3c08                 CMP AL,0x8
10004c60  7508                 JNZ 0x10004c6a
10004c62  8d5e04               LEA EBX,[ESI + 0x4]
10004c65  0fbf03               MOVSX EAX,word ptr [EBX]
10004c68  eb20                 JMP 0x10004c8a
10004c6a  3c10                 CMP AL,0x10
10004c6c  750a                 JNZ 0x10004c78
10004c6e  8d5e04               LEA EBX,[ESI + 0x4]
10004c71  0fbf03               MOVSX EAX,word ptr [EBX]
10004c74  03c0                 ADD EAX,EAX
10004c76  eb12                 JMP 0x10004c8a
10004c78  8d5e04               LEA EBX,[ESI + 0x4]
10004c7b  3c18                 CMP AL,0x18
10004c7d  0fbf03               MOVSX EAX,word ptr [EBX]
10004c80  7505                 JNZ 0x10004c87
10004c82  8d0440               LEA EAX,[EAX + EAX*0x2]
10004c85  eb03                 JMP 0x10004c8a
10004c87  c1e002               SHL EAX,0x2
10004c8a  03c0                 ADD EAX,EAX
10004c8c  50                   PUSH EAX
10004c8d  e8ee060000           CALL 0x10005380
10004c92  83c404               ADD ESP,0x4
10004c95  8bf8                 MOV EDI,EAX
10004c97  8a8623010000         MOV AL,byte ptr [ESI + 0x123]
10004c9d  3c08                 CMP AL,0x8
10004c9f  7507                 JNZ 0x10004ca8
10004ca1  b801000000           MOV EAX,0x1
10004ca6  eb14                 JMP 0x10004cbc
10004ca8  3c10                 CMP AL,0x10
10004caa  7507                 JNZ 0x10004cb3
10004cac  b802000000           MOV EAX,0x2
10004cb1  eb09                 JMP 0x10004cbc
10004cb3  2c18                 SUB AL,0x18
10004cb5  3c01                 CMP AL,0x1
10004cb7  1bc0                 SBB EAX,EAX
10004cb9  83c004               ADD EAX,0x4
10004cbc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004cc0  50                   PUSH EAX
10004cc1  0fbf03               MOVSX EAX,word ptr [EBX]
10004cc4  50                   PUSH EAX
10004cc5  57                   PUSH EDI
10004cc6  51                   PUSH ECX
10004cc7  8bce                 MOV ECX,ESI
10004cc9  e862010000           CALL 0x10004e30
10004cce  8bd8                 MOV EBX,EAX
10004cd0  8d4c240c             LEA ECX,[ESP + 0xc]
10004cd4  8b06                 MOV EAX,dword ptr [ESI]
10004cd6  51                   PUSH ECX
10004cd7  53                   PUSH EBX
10004cd8  57                   PUSH EDI
10004cd9  50                   PUSH EAX
10004cda  8b30                 MOV ESI,dword ptr [EAX]
10004cdc  ff561c               CALL dword ptr [ESI + 0x1c]
10004cdf  8bf0                 MOV ESI,EAX
10004ce1  85f6                 TEST ESI,ESI
10004ce3  750b                 JNZ 0x10004cf0
10004ce5  395c240c             CMP dword ptr [ESP + 0xc],EBX
10004ce9  7405                 JZ 0x10004cf0
10004ceb  be01000480           MOV ESI,0x80040001
10004cf0  57                   PUSH EDI
10004cf1  e88a020000           CALL 0x10004f80
10004cf6  83c404               ADD ESP,0x4
10004cf9  8bc6                 MOV EAX,ESI
10004cfb  5f                   POP EDI
10004cfc  5e                   POP ESI
10004cfd  5b                   POP EBX
10004cfe  83c404               ADD ESP,0x4
10004d01  c20400               RET 0x4
; undefined 12 bytes at 10004d04

; ==== FUNCTION FUN_10004d10 entry=10004d10 sig=uint __stdcall FUN_10004d10(byte * param_1, int param_2)
10004d10  56                   PUSH ESI
10004d11  33c0                 XOR EAX,EAX
10004d13  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004d17  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004d1b  42                   INC EDX
10004d1c  8bce                 MOV ECX,ESI
10004d1e  4e                   DEC ESI
10004d1f  8a42ff               MOV AL,byte ptr [EDX + -0x1]
10004d22  83f901               CMP ECX,0x1
10004d25  7e12                 JLE 0x10004d39
10004d27  c1e008               SHL EAX,0x8
10004d2a  33c9                 XOR ECX,ECX
10004d2c  8a0a                 MOV CL,byte ptr [EDX]
10004d2e  42                   INC EDX
10004d2f  0bc1                 OR EAX,ECX
10004d31  8bce                 MOV ECX,ESI
10004d33  4e                   DEC ESI
10004d34  83f901               CMP ECX,0x1
10004d37  7fee                 JG 0x10004d27
10004d39  5e                   POP ESI
10004d3a  c20800               RET 0x8
; undefined 3 bytes at 10004d3d

; ==== FUNCTION FUN_10004d40 entry=10004d40 sig=int __thiscall FUN_10004d40(void * this, byte * param_1, int param_2, int param_3)
10004d40  83ec08               SUB ESP,0x8
10004d43  894c2400             MOV dword ptr [ESP],ECX
10004d47  53                   PUSH EBX
10004d48  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10004d4c  56                   PUSH ESI
10004d4d  57                   PUSH EDI
10004d4e  55                   PUSH EBP
10004d4f  33ed                 XOR EBP,EBP
10004d51  83fb01               CMP EBX,0x1
10004d54  750c                 JNZ 0x10004d62
10004d56  8bc3                 MOV EAX,EBX
10004d58  5d                   POP EBP
10004d59  5f                   POP EDI
10004d5a  5e                   POP ESI
10004d5b  5b                   POP EBX
10004d5c  83c408               ADD ESP,0x8
10004d5f  c20c00               RET 0xc
10004d62  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10004d66  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10004d6a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004d6e  57                   PUSH EDI
10004d6f  56                   PUSH ESI
10004d70  e89bffffff           CALL 0x10004d10
10004d75  89442414             MOV dword ptr [ESP + 0x14],EAX
10004d79  83fb01               CMP EBX,0x1
10004d7c  7e20                 JLE 0x10004d9e
10004d7e  03f7                 ADD ESI,EDI
10004d80  57                   PUSH EDI
10004d81  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004d85  56                   PUSH ESI
10004d86  e885ffffff           CALL 0x10004d10
10004d8b  3b442414             CMP EAX,dword ptr [ESP + 0x14]
10004d8f  7417                 JZ 0x10004da8
10004d91  45                   INC EBP
10004d92  4b                   DEC EBX
10004d93  89442414             MOV dword ptr [ESP + 0x14],EAX
10004d97  83fb01               CMP EBX,0x1
10004d9a  7fe2                 JG 0x10004d7e
10004d9c  eb04                 JMP 0x10004da2
10004d9e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004da2  3b442414             CMP EAX,dword ptr [ESP + 0x14]
10004da6  750c                 JNZ 0x10004db4
10004da8  8bc5                 MOV EAX,EBP
10004daa  5d                   POP EBP
10004dab  5f                   POP EDI
10004dac  5e                   POP ESI
10004dad  5b                   POP EBX
10004dae  83c408               ADD ESP,0x8
10004db1  c20c00               RET 0xc
10004db4  8d4501               LEA EAX,[EBP + 0x1]
10004db7  5d                   POP EBP
10004db8  5f                   POP EDI
10004db9  5e                   POP ESI
10004dba  5b                   POP EBX
10004dbb  83c408               ADD ESP,0x8
10004dbe  c20c00               RET 0xc
; undefined 15 bytes at 10004dc1

; ==== FUNCTION FUN_10004dd0 entry=10004dd0 sig=int __stdcall FUN_10004dd0(byte * param_1, int param_2, int param_3)
10004dd0  83ec08               SUB ESP,0x8
10004dd3  894c2400             MOV dword ptr [ESP],ECX
10004dd7  53                   PUSH EBX
10004dd8  56                   PUSH ESI
10004dd9  57                   PUSH EDI
10004dda  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10004dde  55                   PUSH EBP
10004ddf  bd01000000           MOV EBP,0x1
10004de4  57                   PUSH EDI
10004de5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
10004de9  56                   PUSH ESI
10004dea  e821ffffff           CALL 0x10004d10
10004def  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10004df3  89442414             MOV dword ptr [ESP + 0x14],EAX
10004df7  4b                   DEC EBX
10004df8  85db                 TEST EBX,EBX
10004dfa  7e19                 JLE 0x10004e15
10004dfc  03f7                 ADD ESI,EDI
10004dfe  57                   PUSH EDI
10004dff  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004e03  56                   PUSH ESI
10004e04  e807ffffff           CALL 0x10004d10
10004e09  3b442414             CMP EAX,dword ptr [ESP + 0x14]
10004e0d  7506                 JNZ 0x10004e15
10004e0f  45                   INC EBP
10004e10  4b                   DEC EBX
10004e11  85db                 TEST EBX,EBX
10004e13  7fe7                 JG 0x10004dfc
10004e15  8bc5                 MOV EAX,EBP
10004e17  5d                   POP EBP
10004e18  5f                   POP EDI
10004e19  5e                   POP ESI
10004e1a  5b                   POP EBX
10004e1b  83c408               ADD ESP,0x8
10004e1e  c20c00               RET 0xc
; undefined 15 bytes at 10004e21

; ==== FUNCTION FUN_10004e30 entry=10004e30 sig=int __thiscall FUN_10004e30(void * this, byte * param_1, byte * param_2, int param_3, int param_4)
10004e30  83ec08               SUB ESP,0x8
10004e33  894c2404             MOV dword ptr [ESP + 0x4],ECX
10004e37  53                   PUSH EBX
10004e38  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10004e40  837c241800           CMP dword ptr [ESP + 0x18],0x0
10004e45  56                   PUSH ESI
10004e46  57                   PUSH EDI
10004e47  55                   PUSH EBP
10004e48  0f8ee6000000         JLE 0x10004f34
10004e4e  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10004e52  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10004e56  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10004e5a  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004e5e  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004e62  50                   PUSH EAX
10004e63  53                   PUSH EBX
10004e64  56                   PUSH ESI
10004e65  e8d6feffff           CALL 0x10004d40
10004e6a  8be8                 MOV EBP,EAX
10004e6c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004e70  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004e74  50                   PUSH EAX
10004e75  53                   PUSH EBX
10004e76  56                   PUSH ESI
10004e77  e854ffffff           CALL 0x10004dd0
10004e7c  81fd80000000         CMP EBP,0x80
10004e82  7e05                 JLE 0x10004e89
10004e84  bd80000000           MOV EBP,0x80
10004e89  3d80000000           CMP EAX,0x80
10004e8e  7e05                 JLE 0x10004e95
10004e90  b880000000           MOV EAX,0x80
10004e95  85ed                 TEST EBP,EBP
10004e97  7e43                 JLE 0x10004edc
10004e99  8d4dff               LEA ECX,[EBP + -0x1]
10004e9c  47                   INC EDI
10004e9d  296c2424             SUB dword ptr [ESP + 0x24],EBP
10004ea1  884fff               MOV byte ptr [EDI + -0x1],CL
10004ea4  8bcd                 MOV ECX,EBP
10004ea6  0fafcb               IMUL ECX,EBX
10004ea9  41                   INC ECX
10004eaa  014c2410             ADD dword ptr [ESP + 0x10],ECX
10004eae  85ed                 TEST EBP,EBP
10004eb0  7e2a                 JLE 0x10004edc
10004eb2  8a0e                 MOV CL,byte ptr [ESI]
10004eb4  46                   INC ESI
10004eb5  880f                 MOV byte ptr [EDI],CL
10004eb7  47                   INC EDI
10004eb8  83fb01               CMP EBX,0x1
10004ebb  7e06                 JLE 0x10004ec3
10004ebd  8a0e                 MOV CL,byte ptr [ESI]
10004ebf  46                   INC ESI
10004ec0  880f                 MOV byte ptr [EDI],CL
10004ec2  47                   INC EDI
10004ec3  83fb02               CMP EBX,0x2
10004ec6  7e06                 JLE 0x10004ece
10004ec8  8a0e                 MOV CL,byte ptr [ESI]
10004eca  46                   INC ESI
10004ecb  880f                 MOV byte ptr [EDI],CL
10004ecd  47                   INC EDI
10004ece  83fb03               CMP EBX,0x3
10004ed1  7e06                 JLE 0x10004ed9
10004ed3  8a0e                 MOV CL,byte ptr [ESI]
10004ed5  46                   INC ESI
10004ed6  880f                 MOV byte ptr [EDI],CL
10004ed8  47                   INC EDI
10004ed9  4d                   DEC EBP
10004eda  75d6                 JNZ 0x10004eb2
10004edc  83f801               CMP EAX,0x1
10004edf  7e48                 JLE 0x10004f29
10004ee1  8d48ff               LEA ECX,[EAX + -0x1]
10004ee4  47                   INC EDI
10004ee5  80c980               OR CL,0x80
10004ee8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004eec  884fff               MOV byte ptr [EDI + -0x1],CL
10004eef  29442424             SUB dword ptr [ESP + 0x24],EAX
10004ef3  8d4c1301             LEA ECX,[EBX + EDX*0x1 + 0x1]
10004ef7  48                   DEC EAX
10004ef8  47                   INC EDI
10004ef9  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004efd  0fafc3               IMUL EAX,EBX
10004f00  03f0                 ADD ESI,EAX
10004f02  8a0e                 MOV CL,byte ptr [ESI]
10004f04  46                   INC ESI
10004f05  83fb01               CMP EBX,0x1
10004f08  884fff               MOV byte ptr [EDI + -0x1],CL
10004f0b  7e06                 JLE 0x10004f13
10004f0d  8a06                 MOV AL,byte ptr [ESI]
10004f0f  46                   INC ESI
10004f10  8807                 MOV byte ptr [EDI],AL
10004f12  47                   INC EDI
10004f13  83fb02               CMP EBX,0x2
10004f16  7e06                 JLE 0x10004f1e
10004f18  8a06                 MOV AL,byte ptr [ESI]
10004f1a  46                   INC ESI
10004f1b  8807                 MOV byte ptr [EDI],AL
10004f1d  47                   INC EDI
10004f1e  83fb03               CMP EBX,0x3
10004f21  7e06                 JLE 0x10004f29
10004f23  8a06                 MOV AL,byte ptr [ESI]
10004f25  46                   INC ESI
10004f26  8807                 MOV byte ptr [EDI],AL
10004f28  47                   INC EDI
10004f29  837c242400           CMP dword ptr [ESP + 0x24],0x0
10004f2e  0f8f26ffffff         JG 0x10004e5a
10004f34  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004f38  5d                   POP EBP
10004f39  5f                   POP EDI
10004f3a  5e                   POP ESI
10004f3b  5b                   POP EBX
10004f3c  83c408               ADD ESP,0x8
10004f3f  c21000               RET 0x10
; undefined 14 bytes at 10004f42

; ==== FUNCTION FUN_10004f50 entry=10004f50 sig=undefined4 __cdecl FUN_10004f50(undefined4 param_1)
10004f50  a198960010           MOV EAX,[0x10009698]
10004f55  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004f59  890d98960010         MOV dword ptr [0x10009698],ECX
10004f5f  c3                   RET

; ==== FUNCTION FUN_10004f60 entry=10004f60 sig=undefined4 __cdecl FUN_10004f60(undefined4 param_1)
10004f60  a198960010           MOV EAX,[0x10009698]
10004f65  85c0                 TEST EAX,EAX
10004f67  7414                 JZ 0x10004f7d
10004f69  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004f6d  51                   PUSH ECX
10004f6e  ffd0                 CALL EAX
10004f70  83c404               ADD ESP,0x4
10004f73  85c0                 TEST EAX,EAX
10004f75  7406                 JZ 0x10004f7d
10004f77  b801000000           MOV EAX,0x1
10004f7c  c3                   RET
10004f7d  33c0                 XOR EAX,EAX
10004f7f  c3                   RET

; ==== FUNCTION FUN_10004f80 entry=10004f80 sig=undefined __cdecl FUN_10004f80(LPVOID param_1)
10004f80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004f84  50                   PUSH EAX
10004f85  e836060000           CALL 0x100055c0
10004f8a  83c404               ADD ESP,0x4
10004f8d  c3                   RET
; undefined 2 bytes at 10004f8e

; ==== FUNCTION _JumpToContinuation entry=10004f90 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10004f90  55                   PUSH EBP
10004f91  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004f95  8bec                 MOV EBP,ESP
10004f97  83c00c               ADD EAX,0xc
10004f9a  83ec04               SUB ESP,0x4
10004f9d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10004fa0  53                   PUSH EBX
10004fa1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10004fa8  8b03                 MOV EAX,dword ptr [EBX]
10004faa  64a300000000         MOV FS:[0x0],EAX
10004fb0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004fb3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10004fb6  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10004fb9  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
10004fbc  ffe0                 JMP EAX

; ==== FUNCTION FUN_10004fbe entry=10004fbe sig=undefined __stdcall FUN_10004fbe(void)
10004fbe  5b                   POP EBX
10004fbf  8be5                 MOV ESP,EBP
10004fc1  5d                   POP EBP
10004fc2  c20800               RET 0x8

; ==== FUNCTION FUN_10004fc5 entry=10004fc5 sig=undefined FUN_10004fc5(void)
10004fc5  cc                   INT3

; ==== FUNCTION FUN_10004fc6 entry=10004fc6 sig=undefined FUN_10004fc6(void)
10004fc6  cc                   INT3

; ==== FUNCTION FUN_10004fc7 entry=10004fc7 sig=undefined FUN_10004fc7(void)
10004fc7  cc                   INT3

; ==== FUNCTION FUN_10004fc8 entry=10004fc8 sig=undefined FUN_10004fc8(void)
10004fc8  cc                   INT3

; ==== FUNCTION FUN_10004fc9 entry=10004fc9 sig=undefined FUN_10004fc9(void)
10004fc9  cc                   INT3

; ==== FUNCTION FUN_10004fca entry=10004fca sig=undefined FUN_10004fca(void)
10004fca  cc                   INT3

; ==== FUNCTION FUN_10004fcb entry=10004fcb sig=undefined FUN_10004fcb(void)
10004fcb  cc                   INT3

; ==== FUNCTION FUN_10004fcc entry=10004fcc sig=undefined FUN_10004fcc(void)
10004fcc  cc                   INT3

; ==== FUNCTION FUN_10004fcd entry=10004fcd sig=undefined FUN_10004fcd(void)
10004fcd  cc                   INT3

; ==== FUNCTION FUN_10004fce entry=10004fce sig=undefined FUN_10004fce(void)
10004fce  cc                   INT3

; ==== FUNCTION FUN_10004fcf entry=10004fcf sig=undefined FUN_10004fcf(void)
10004fcf  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=10004fd0 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
10004fd0  58                   POP EAX
10004fd1  59                   POP ECX
10004fd2  870424               XCHG dword ptr [ESP],EAX
10004fd5  ffe0                 JMP EAX
; undefined 9 bytes at 10004fd7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10004fe0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10004fe0  58                   POP EAX
10004fe1  59                   POP ECX
10004fe2  870424               XCHG dword ptr [ESP],EAX
10004fe5  ffe0                 JMP EAX
; undefined 9 bytes at 10004fe7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=10004ff0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
10004ff0  58                   POP EAX
10004ff1  59                   POP ECX
10004ff2  870424               XCHG dword ptr [ESP],EAX
10004ff5  ffe0                 JMP EAX
; undefined 9 bytes at 10004ff7

; ==== FUNCTION _UnwindNestedFrames entry=10005000 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10005000  55                   PUSH EBP
10005001  8bec                 MOV EBP,ESP
10005003  83ec08               SUB ESP,0x8
10005006  53                   PUSH EBX
10005007  56                   PUSH ESI
10005008  57                   PUSH EDI
10005009  64a100000000         MOV EAX,FS:[0x0]
1000500f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005012  c745fc2c500010       MOV dword ptr [EBP + -0x4],0x1000502c
10005019  6a00                 PUSH 0x0
1000501b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000501e  50                   PUSH EAX
1000501f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005022  50                   PUSH EAX
10005023  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005026  50                   PUSH EAX
10005027  e88a270000           CALL 0x100077b6
1000502c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000502f  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10005033  64a100000000         MOV EAX,FS:[0x0]
10005039  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000503c  8903                 MOV dword ptr [EBX],EAX
1000503e  64891d00000000       MOV dword ptr FS:[0x0],EBX
10005045  e900000000           JMP 0x1000504a
1000504a  5f                   POP EDI
1000504b  5e                   POP ESI
1000504c  5b                   POP EBX
1000504d  c9                   LEAVE
1000504e  c20800               RET 0x8
; undefined 15 bytes at 10005051

; ==== FUNCTION ___CxxFrameHandler entry=10005060 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10005060  55                   PUSH EBP
10005061  8bec                 MOV EBP,ESP
10005063  83ec08               SUB ESP,0x8
10005066  53                   PUSH EBX
10005067  56                   PUSH ESI
10005068  57                   PUSH EDI
10005069  fc                   CLD
1000506a  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000506d  6a00                 PUSH 0x0
1000506f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10005072  6a00                 PUSH 0x0
10005074  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10005077  6a00                 PUSH 0x0
10005079  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000507c  50                   PUSH EAX
1000507d  51                   PUSH ECX
1000507e  52                   PUSH EDX
1000507f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005082  50                   PUSH EAX
10005083  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005086  51                   PUSH ECX
10005087  e854050000           CALL 0x100055e0
1000508c  83c420               ADD ESP,0x20
1000508f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005092  5f                   POP EDI
10005093  5e                   POP ESI
10005094  5b                   POP EBX
10005095  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005098  8be5                 MOV ESP,EBP
1000509a  5d                   POP EBP
1000509b  c3                   RET
; undefined 4 bytes at 1000509c

; ==== FUNCTION _CallCatchBlock2 entry=100050a0 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
100050a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100050a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100050a8  83ec14               SUB ESP,0x14
100050ab  89442408             MOV dword ptr [ESP + 0x8],EAX
100050af  894c240c             MOV dword ptr [ESP + 0xc],ECX
100050b3  c744240000000000     MOV dword ptr [ESP],0x0
100050bb  c744240410510010     MOV dword ptr [ESP + 0x4],0x10005110
100050c3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100050c7  40                   INC EAX
100050c8  89442410             MOV dword ptr [ESP + 0x10],EAX
100050cc  64a100000000         MOV EAX,FS:[0x0]
100050d2  89442400             MOV dword ptr [ESP],EAX
100050d6  8d442400             LEA EAX,[ESP]
100050da  64a300000000         MOV FS:[0x0],EAX
100050e0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100050e4  50                   PUSH EAX
100050e5  51                   PUSH ECX
100050e6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100050ea  51                   PUSH ECX
100050eb  e8500f0000           CALL 0x10006040
100050f0  8bc8                 MOV ECX,EAX
100050f2  8b442400             MOV EAX,dword ptr [ESP]
100050f6  64a300000000         MOV FS:[0x0],EAX
100050fc  8bc1                 MOV EAX,ECX
100050fe  83c414               ADD ESP,0x14
10005101  c3                   RET
; undefined 14 bytes at 10005102

; ==== FUNCTION FUN_10005110 entry=10005110 sig=undefined __cdecl FUN_10005110(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
10005110  fc                   CLD
10005111  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005115  6a00                 PUSH 0x0
10005117  51                   PUSH ECX
10005118  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000511b  50                   PUSH EAX
1000511c  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000511f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005123  52                   PUSH EDX
10005124  6a00                 PUSH 0x0
10005126  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10005129  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000512d  50                   PUSH EAX
1000512e  51                   PUSH ECX
1000512f  52                   PUSH EDX
10005130  e8ab040000           CALL 0x100055e0
10005135  83c420               ADD ESP,0x20
10005138  c3                   RET
; undefined 7 bytes at 10005139

; ==== FUNCTION _CallSETranslator entry=10005140 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
10005140  55                   PUSH EBP
10005141  8bec                 MOV EBP,ESP
10005143  83ec34               SUB ESP,0x34
10005146  53                   PUSH EBX
10005147  56                   PUSH ESI
10005148  57                   PUSH EDI
10005149  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10005150  c745dc20520010       MOV dword ptr [EBP + -0x24],0x10005220
10005157  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000515a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000515d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005160  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005163  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005166  8945e8               MOV dword ptr [EBP + -0x18],EAX
10005169  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000516c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000516f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10005176  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000517d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10005184  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000518b  c745f0d7510010       MOV dword ptr [EBP + -0x10],0x100051d7
10005192  8965f4               MOV dword ptr [EBP + -0xc],ESP
10005195  896df8               MOV dword ptr [EBP + -0x8],EBP
10005198  64a100000000         MOV EAX,FS:[0x0]
1000519e  8945d8               MOV dword ptr [EBP + -0x28],EAX
100051a1  8d45d8               LEA EAX,[EBP + -0x28]
100051a4  64a300000000         MOV FS:[0x0],EAX
100051aa  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
100051b1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100051b4  8945d0               MOV dword ptr [EBP + -0x30],EAX
100051b7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100051ba  8945d4               MOV dword ptr [EBP + -0x2c],EAX
100051bd  8d45d0               LEA EAX,[EBP + -0x30]
100051c0  50                   PUSH EAX
100051c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100051c4  8b00                 MOV EAX,dword ptr [EAX]
100051c6  50                   PUSH EAX
100051c7  ff1510920010         CALL dword ptr [0x10009210]
100051cd  83c408               ADD ESP,0x8
100051d0  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
100051d7  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100051db  0f841a000000         JZ 0x100051fb
100051e1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100051e8  8b03                 MOV EAX,dword ptr [EBX]
100051ea  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
100051ed  8903                 MOV dword ptr [EBX],EAX
100051ef  64891d00000000       MOV dword ptr FS:[0x0],EBX
100051f6  e909000000           JMP 0x10005204
100051fb  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100051fe  64a300000000         MOV FS:[0x0],EAX
10005204  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10005207  e900000000           JMP 0x1000520c
1000520c  5f                   POP EDI
1000520d  5e                   POP ESI
1000520e  5b                   POP EBX
1000520f  c9                   LEAVE
10005210  c3                   RET
; undefined 15 bytes at 10005211

; ==== FUNCTION TranslatorGuardHandler entry=10005220 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
10005220  55                   PUSH EBP
10005221  8bec                 MOV EBP,ESP
10005223  53                   PUSH EBX
10005224  56                   PUSH ESI
10005225  fc                   CLD
10005226  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10005229  f6460466             TEST byte ptr [ESI + 0x4],0x66
1000522d  7413                 JZ 0x10005242
1000522f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005232  5e                   POP ESI
10005233  5b                   POP EBX
10005234  5d                   POP EBP
10005235  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
1000523c  b801000000           MOV EAX,0x1
10005241  c3                   RET
10005242  6a01                 PUSH 0x1
10005244  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005247  8b4814               MOV ECX,dword ptr [EAX + 0x14]
1000524a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
1000524d  51                   PUSH ECX
1000524e  52                   PUSH EDX
1000524f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10005252  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005255  51                   PUSH ECX
10005256  6a00                 PUSH 0x0
10005258  52                   PUSH EDX
10005259  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000525c  51                   PUSH ECX
1000525d  56                   PUSH ESI
1000525e  e87d030000           CALL 0x100055e0
10005263  83c420               ADD ESP,0x20
10005266  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10005269  83792400             CMP dword ptr [ECX + 0x24],0x0
1000526d  7507                 JNZ 0x10005276
1000526f  56                   PUSH ESI
10005270  51                   PUSH ECX
10005271  e88afdffff           CALL 0x10005000
10005276  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10005279  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000527c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000527f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10005282 entry=10005282 sig=undefined4 __stdcall FUN_10005282(void)
10005282  b801000000           MOV EAX,0x1
10005287  5e                   POP ESI
10005288  5b                   POP EBX
10005289  5d                   POP EBP
1000528a  c3                   RET

; ==== FUNCTION FUN_1000528b entry=1000528b sig=undefined FUN_1000528b(void)
1000528b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000528c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000528c  55                   PUSH EBP
1000528d  8bec                 MOV EBP,ESP
1000528f  53                   PUSH EBX
10005290  56                   PUSH ESI
10005291  57                   PUSH EDI
10005292  55                   PUSH EBP
10005293  6a00                 PUSH 0x0
10005295  6a00                 PUSH 0x0
10005297  68a4520010           PUSH 0x100052a4
1000529c  ff7508               PUSH dword ptr [EBP + 0x8]
1000529f  e812250000           CALL 0x100077b6
100052a4  5d                   POP EBP
100052a5  5f                   POP EDI
100052a6  5e                   POP ESI
100052a7  5b                   POP EBX
100052a8  8be5                 MOV ESP,EBP
100052aa  5d                   POP EBP
100052ab  c3                   RET

; ==== FUNCTION FUN_100052ac entry=100052ac sig=undefined4 __cdecl FUN_100052ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
100052ac  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100052b0  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
100052b7  b801000000           MOV EAX,0x1
100052bc  740f                 JZ 0x100052cd
100052be  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100052c2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100052c6  8902                 MOV dword ptr [EDX],EAX
100052c8  b803000000           MOV EAX,0x3
100052cd  c3                   RET

; ==== FUNCTION __local_unwind2 entry=100052ce sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
100052ce  53                   PUSH EBX
100052cf  56                   PUSH ESI
100052d0  57                   PUSH EDI
100052d1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100052d5  50                   PUSH EAX
100052d6  6afe                 PUSH -0x2
100052d8  68ac520010           PUSH 0x100052ac
100052dd  64ff3500000000       PUSH dword ptr FS:[0x0]
100052e4  64892500000000       MOV dword ptr FS:[0x0],ESP
100052eb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100052ef  8b5808               MOV EBX,dword ptr [EAX + 0x8]
100052f2  8b700c               MOV ESI,dword ptr [EAX + 0xc]
100052f5  83feff               CMP ESI,-0x1
100052f8  742e                 JZ 0x10005328
100052fa  3b742424             CMP ESI,dword ptr [ESP + 0x24]
100052fe  7428                 JZ 0x10005328
10005300  8d3476               LEA ESI,[ESI + ESI*0x2]
10005303  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10005306  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000530a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000530d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10005312  7512                 JNZ 0x10005326
10005314  6801010000           PUSH 0x101
10005319  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
1000531d  e840000000           CALL 0x10005362
10005322  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
10005326  ebc3                 JMP 0x100052eb
10005328  648f0500000000       POP dword ptr FS:[0x0]
1000532f  83c40c               ADD ESP,0xc
10005332  5f                   POP EDI
10005333  5e                   POP ESI
10005334  5b                   POP EBX
10005335  c3                   RET

; ==== FUNCTION __abnormal_termination entry=10005336 sig=int __cdecl __abnormal_termination(void)
10005336  33c0                 XOR EAX,EAX
10005338  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
1000533f  817904ac520010       CMP dword ptr [ECX + 0x4],0x100052ac
10005346  7510                 JNZ 0x10005358
10005348  8b510c               MOV EDX,dword ptr [ECX + 0xc]
1000534b  8b520c               MOV EDX,dword ptr [EDX + 0xc]
1000534e  395108               CMP dword ptr [ECX + 0x8],EDX
10005351  7505                 JNZ 0x10005358
10005353  b801000000           MOV EAX,0x1
10005358  c3                   RET

; ==== FUNCTION FUN_10005359 entry=10005359 sig=undefined __fastcall FUN_10005359(undefined4 param_1)
10005359  53                   PUSH EBX
1000535a  51                   PUSH ECX
1000535b  bbd8910010           MOV EBX,0x100091d8
10005360  eb0a                 JMP 0x1000536c

; ==== FUNCTION FUN_10005362 entry=10005362 sig=undefined __stdcall FUN_10005362(void)
10005362  53                   PUSH EBX
10005363  51                   PUSH ECX
10005364  bbd8910010           MOV EBX,0x100091d8
10005369  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000536c  894b08               MOV dword ptr [EBX + 0x8],ECX
1000536f  894304               MOV dword ptr [EBX + 0x4],EAX
10005372  896b0c               MOV dword ptr [EBX + 0xc],EBP
10005375  59                   POP ECX
10005376  5b                   POP EBX
10005377  c20400               RET 0x4
; undefined 6 bytes at 1000537a

; ==== FUNCTION FUN_10005380 entry=10005380 sig=undefined __cdecl FUN_10005380(SIZE_T param_1)
10005380  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005384  6a01                 PUSH 0x1
10005386  50                   PUSH EAX
10005387  e8240e0000           CALL 0x100061b0
1000538c  83c408               ADD ESP,0x8
1000538f  c3                   RET

; ==== FUNCTION FUN_10005390 entry=10005390 sig=undefined4 __stdcall FUN_10005390(undefined4 param_1, int param_2)
10005390  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005394  83f801               CMP EAX,0x1
10005397  0f85d9000000         JNZ 0x10005476
1000539d  ff154ca10010         CALL dword ptr [0x1000a14c]
100053a3  833dfc91001000       CMP dword ptr [0x100091fc],0x0
100053aa  a32c920010           MOV [0x1000922c],EAX
100053af  753e                 JNZ 0x100053ef
100053b1  3c03                 CMP AL,0x3
100053b3  7511                 JNZ 0x100053c6
100053b5  a900000080           TEST EAX,0x80000000
100053ba  740a                 JZ 0x100053c6
100053bc  6a02                 PUSH 0x2
100053be  e88d190000           CALL 0x10006d50
100053c3  83c404               ADD ESP,0x4
100053c6  68e8830010           PUSH 0x100083e8
100053cb  ff1548a10010         CALL dword ptr [0x1000a148]
100053d1  85c0                 TEST EAX,EAX
100053d3  741a                 JZ 0x100053ef
100053d5  68e0830010           PUSH 0x100083e0
100053da  50                   PUSH EAX
100053db  ff1544a10010         CALL dword ptr [0x1000a144]
100053e1  85c0                 TEST EAX,EAX
100053e3  740a                 JZ 0x100053ef
100053e5  6a01                 PUSH 0x1
100053e7  e864190000           CALL 0x10006d50
100053ec  83c404               ADD ESP,0x4
100053ef  e84c0f0000           CALL 0x10006340
100053f4  33c9                 XOR ECX,ECX
100053f6  8b152c920010         MOV EDX,dword ptr [0x1000922c]
100053fc  8ace                 MOV CL,DH
100053fe  8bc2                 MOV EAX,EDX
10005400  25ff000000           AND EAX,0xff
10005405  ff05e8910010         INC dword ptr [0x100091e8]
1000540b  c1ea10               SHR EDX,0x10
1000540e  890d38920010         MOV dword ptr [0x10009238],ECX
10005414  a334920010           MOV [0x10009234],EAX
10005419  89152c920010         MOV dword ptr [0x1000922c],EDX
1000541f  c1e008               SHL EAX,0x8
10005422  03c1                 ADD EAX,ECX
10005424  a330920010           MOV [0x10009230],EAX
10005429  ff1540a10010         CALL dword ptr [0x1000a140]
1000542f  a3c4980010           MOV [0x100098c4],EAX
10005434  e877170000           CALL 0x10006bb0
10005439  833dc498001000       CMP dword ptr [0x100098c4],0x0
10005440  a3ec910010           MOV [0x100091ec],EAX
10005445  7425                 JZ 0x1000546c
10005447  85c0                 TEST EAX,EAX
10005449  7421                 JZ 0x1000546c
1000544b  e8200f0000           CALL 0x10006370
10005450  e84b170000           CALL 0x10006ba0
10005455  e806120000           CALL 0x10006660
1000545a  e821110000           CALL 0x10006580
1000545f  e8ac0d0000           CALL 0x10006210
10005464  b801000000           MOV EAX,0x1
10005469  c20c00               RET 0xc
1000546c  e8ef0e0000           CALL 0x10006360
10005471  33c0                 XOR EAX,EAX
10005473  c20c00               RET 0xc
10005476  85c0                 TEST EAX,EAX
10005478  75ea                 JNZ 0x10005464
1000547a  a1e8910010           MOV EAX,[0x100091e8]
1000547f  85c0                 TEST EAX,EAX
10005481  7e26                 JLE 0x100054a9
10005483  48                   DEC EAX
10005484  833d6492001000       CMP dword ptr [0x10009264],0x0
1000548b  a3e8910010           MOV [0x100091e8],EAX
10005490  7505                 JNZ 0x10005497
10005492  e8c90d0000           CALL 0x10006260
10005497  e8b4100000           CALL 0x10006550
1000549c  e8bf0e0000           CALL 0x10006360
100054a1  b801000000           MOV EAX,0x1
100054a6  c20c00               RET 0xc
100054a9  33c0                 XOR EAX,EAX
100054ab  c20c00               RET 0xc
; undefined 2 bytes at 100054ae

; ==== FUNCTION entry entry=100054b0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
100054b0  53                   PUSH EBX
100054b1  56                   PUSH ESI
100054b2  57                   PUSH EDI
100054b3  bb01000000           MOV EBX,0x1
100054b8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100054bc  55                   PUSH EBP
100054bd  3bfb                 CMP EDI,EBX
100054bf  752a                 JNZ 0x100054eb
100054c1  011de8910010         ADD dword ptr [0x100091e8],EBX
100054c7  83ff01               CMP EDI,0x1
100054ca  7405                 JZ 0x100054d1
100054cc  83ff02               CMP EDI,0x2
100054cf  7550                 JNZ 0x10005521
100054d1  a1c8980010           MOV EAX,[0x100098c8]
100054d6  85c0                 TEST EAX,EAX
100054d8  742f                 JZ 0x10005509
100054da  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
100054de  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100054e2  55                   PUSH EBP
100054e3  57                   PUSH EDI
100054e4  56                   PUSH ESI
100054e5  ffd0                 CALL EAX
100054e7  8bd8                 MOV EBX,EAX
100054e9  eb26                 JMP 0x10005511
100054eb  85ff                 TEST EDI,EDI
100054ed  75d8                 JNZ 0x100054c7
100054ef  a1e8910010           MOV EAX,[0x100091e8]
100054f4  85c0                 TEST EAX,EAX
100054f6  7e08                 JLE 0x10005500
100054f8  48                   DEC EAX
100054f9  a3e8910010           MOV [0x100091e8],EAX
100054fe  ebc7                 JMP 0x100054c7
10005500  33c0                 XOR EAX,EAX
10005502  5d                   POP EBP
10005503  5f                   POP EDI
10005504  5e                   POP ESI
10005505  5b                   POP EBX
10005506  c20c00               RET 0xc
10005509  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000550d  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10005511  85db                 TEST EBX,EBX
10005513  7422                 JZ 0x10005537
10005515  55                   PUSH EBP
10005516  57                   PUSH EDI
10005517  56                   PUSH ESI
10005518  e873feffff           CALL 0x10005390
1000551d  8bd8                 MOV EBX,EAX
1000551f  eb08                 JMP 0x10005529
10005521  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005525  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10005529  85db                 TEST EBX,EBX
1000552b  740e                 JZ 0x1000553b
1000552d  55                   PUSH EBP
1000552e  57                   PUSH EDI
1000552f  56                   PUSH ESI
10005530  e88bc1ffff           CALL 0x100016c0
10005535  8bd8                 MOV EBX,EAX
10005537  85db                 TEST EBX,EBX
10005539  750a                 JNZ 0x10005545
1000553b  83ff01               CMP EDI,0x1
1000553e  7505                 JNZ 0x10005545
10005540  e81b0e0000           CALL 0x10006360
10005545  85ff                 TEST EDI,EDI
10005547  7405                 JZ 0x1000554e
10005549  83ff03               CMP EDI,0x3
1000554c  7522                 JNZ 0x10005570
1000554e  55                   PUSH EBP
1000554f  57                   PUSH EDI
10005550  56                   PUSH ESI
10005551  e83afeffff           CALL 0x10005390
10005556  85c0                 TEST EAX,EAX
10005558  7502                 JNZ 0x1000555c
1000555a  33db                 XOR EBX,EBX
1000555c  85db                 TEST EBX,EBX
1000555e  7410                 JZ 0x10005570
10005560  a1c8980010           MOV EAX,[0x100098c8]
10005565  85c0                 TEST EAX,EAX
10005567  7407                 JZ 0x10005570
10005569  55                   PUSH EBP
1000556a  57                   PUSH EDI
1000556b  56                   PUSH ESI
1000556c  ffd0                 CALL EAX
1000556e  8bd8                 MOV EBX,EAX
10005570  8bc3                 MOV EAX,EBX
10005572  5d                   POP EBP
10005573  5f                   POP EDI
10005574  5e                   POP ESI
10005575  5b                   POP EBX
10005576  c20c00               RET 0xc
; undefined 7 bytes at 10005579

; ==== FUNCTION __amsg_exit entry=10005580 sig=void __cdecl __amsg_exit(int param_1)
10005580  a1f8910010           MOV EAX,[0x100091f8]
10005585  83f801               CMP EAX,0x1
10005588  740d                 JZ 0x10005597
1000558a  85c0                 TEST EAX,EAX
1000558c  750e                 JNZ 0x1000559c
1000558e  833dfc91001001       CMP dword ptr [0x100091fc],0x1
10005595  7505                 JNZ 0x1000559c
10005597  e8c4170000           CALL 0x10006d60
1000559c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100055a0  50                   PUSH EAX
100055a1  e8fa170000           CALL 0x10006da0
100055a6  83c404               ADD ESP,0x4
100055a9  68ff000000           PUSH 0xff
100055ae  ff15f4910010         CALL dword ptr [0x100091f4]
100055b4  83c404               ADD ESP,0x4
100055b7  c3                   RET
; undefined 8 bytes at 100055b8

; ==== FUNCTION FUN_100055c0 entry=100055c0 sig=undefined __cdecl FUN_100055c0(LPVOID param_1)
100055c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100055c4  85c0                 TEST EAX,EAX
100055c6  740f                 JZ 0x100055d7
100055c8  50                   PUSH EAX
100055c9  6a00                 PUSH 0x0
100055cb  a1b4980010           MOV EAX,[0x100098b4]
100055d0  50                   PUSH EAX
100055d1  ff1550a10010         CALL dword ptr [0x1000a150]
100055d7  c3                   RET
; undefined 8 bytes at 100055d8

; ==== FUNCTION ___InternalCxxFrameHandler entry=100055e0 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
100055e0  56                   PUSH ESI
100055e1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100055e5  813e20059319         CMP dword ptr [ESI],0x19930520
100055eb  7405                 JZ 0x100055f2
100055ed  e81e0b0000           CALL 0x10006110
100055f2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100055f6  f6410466             TEST byte ptr [ECX + 0x4],0x66
100055fa  7429                 JZ 0x10005625
100055fc  837e0400             CMP dword ptr [ESI + 0x4],0x0
10005600  741c                 JZ 0x1000561e
10005602  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10005607  7515                 JNZ 0x1000561e
10005609  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000560d  6aff                 PUSH -0x1
1000560f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005613  56                   PUSH ESI
10005614  50                   PUSH EAX
10005615  51                   PUSH ECX
10005616  e8a5040000           CALL 0x10005ac0
1000561b  83c410               ADD ESP,0x10
1000561e  b801000000           MOV EAX,0x1
10005623  5e                   POP ESI
10005624  c3                   RET
10005625  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10005629  746a                 JZ 0x10005695
1000562b  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005631  753a                 JNZ 0x1000566d
10005633  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000563a  7631                 JBE 0x1000566d
1000563c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000563f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10005642  85d2                 TEST EDX,EDX
10005644  7427                 JZ 0x1000566d
10005646  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000564a  50                   PUSH EAX
1000564b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000564f  50                   PUSH EAX
10005650  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10005654  50                   PUSH EAX
10005655  56                   PUSH ESI
10005656  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000565a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000565e  56                   PUSH ESI
1000565f  50                   PUSH EAX
10005660  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005664  56                   PUSH ESI
10005665  51                   PUSH ECX
10005666  ffd2                 CALL EDX
10005668  83c420               ADD ESP,0x20
1000566b  5e                   POP ESI
1000566c  c3                   RET
1000566d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005671  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10005675  50                   PUSH EAX
10005676  52                   PUSH EDX
10005677  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000567b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000567f  50                   PUSH EAX
10005680  56                   PUSH ESI
10005681  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10005685  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005689  56                   PUSH ESI
1000568a  52                   PUSH EDX
1000568b  50                   PUSH EAX
1000568c  51                   PUSH ECX
1000568d  e80e000000           CALL 0x100056a0
10005692  83c420               ADD ESP,0x20
10005695  b801000000           MOV EAX,0x1
1000569a  5e                   POP ESI
1000569b  c3                   RET
; undefined 4 bytes at 1000569c

; ==== FUNCTION FUN_100056a0 entry=100056a0 sig=undefined __cdecl FUN_100056a0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
100056a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100056a4  83ec18               SUB ESP,0x18
100056a7  53                   PUSH EBX
100056a8  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100056ab  894c2408             MOV dword ptr [ESP + 0x8],ECX
100056af  56                   PUSH ESI
100056b0  57                   PUSH EDI
100056b1  83f9ff               CMP ECX,-0x1
100056b4  55                   PUSH EBP
100056b5  7c09                 JL 0x100056c0
100056b7  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100056bb  394804               CMP dword ptr [EAX + 0x4],ECX
100056be  7f05                 JG 0x100056c5
100056c0  e84b0a0000           CALL 0x10006110
100056c5  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100056c9  813a63736de0         CMP dword ptr [EDX],0xe06d7363
100056cf  756f                 JNZ 0x10005740
100056d1  837a1003             CMP dword ptr [EDX + 0x10],0x3
100056d5  7569                 JNZ 0x10005740
100056d7  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
100056de  7560                 JNZ 0x10005740
100056e0  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
100056e4  755a                 JNZ 0x10005740
100056e6  833d0492001000       CMP dword ptr [0x10009204],0x0
100056ed  0f8439020000         JZ 0x1000592c
100056f3  8b1504920010         MOV EDX,dword ptr [0x10009204]
100056f9  a108920010           MOV EAX,[0x10009208]
100056fe  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10005702  6a01                 PUSH 0x1
10005704  89442438             MOV dword ptr [ESP + 0x38],EAX
10005708  52                   PUSH EDX
10005709  e822190000           CALL 0x10007030
1000570e  83c408               ADD ESP,0x8
10005711  85c0                 TEST EAX,EAX
10005713  7505                 JNZ 0x1000571a
10005715  e8f6090000           CALL 0x10006110
1000571a  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000571e  813a63736de0         CMP dword ptr [EDX],0xe06d7363
10005724  751a                 JNZ 0x10005740
10005726  837a1003             CMP dword ptr [EDX + 0x10],0x3
1000572a  7514                 JNZ 0x10005740
1000572c  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
10005733  750b                 JNZ 0x10005740
10005735  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
10005739  7505                 JNZ 0x10005740
1000573b  e8d0090000           CALL 0x10006110
10005740  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10005744  813a63736de0         CMP dword ptr [EDX],0xe06d7363
1000574a  0f8598010000         JNZ 0x100058e8
10005750  837a1003             CMP dword ptr [EDX + 0x10],0x3
10005754  0f858e010000         JNZ 0x100058e8
1000575a  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
10005761  0f8581010000         JNZ 0x100058e8
10005767  8d442420             LEA EAX,[ESP + 0x20]
1000576b  8d4c241c             LEA ECX,[ESP + 0x1c]
1000576f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10005773  50                   PUSH EAX
10005774  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10005778  51                   PUSH ECX
10005779  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000577d  52                   PUSH EDX
1000577e  50                   PUSH EAX
1000577f  51                   PUSH ECX
10005780  e89b020000           CALL 0x10005a20
10005785  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10005789  89442424             MOV dword ptr [ESP + 0x24],EAX
1000578d  83c414               ADD ESP,0x14
10005790  394c241c             CMP dword ptr [ESP + 0x1c],ECX
10005794  0f8330010000         JNC 0x100058ca
1000579a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000579e  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100057a2  390a                 CMP dword ptr [EDX],ECX
100057a4  0f8f09010000         JG 0x100058b3
100057aa  394a04               CMP dword ptr [EDX + 0x4],ECX
100057ad  0f8c00010000         JL 0x100058b3
100057b3  8b4210               MOV EAX,dword ptr [EDX + 0x10]
100057b6  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
100057b9  894c2418             MOV dword ptr [ESP + 0x18],ECX
100057bd  85c9                 TEST ECX,ECX
100057bf  0f84ee000000         JZ 0x100058b3
100057c5  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100057c9  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
100057cc  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100057cf  8d6904               LEA EBP,[ECX + 0x4]
100057d2  8b09                 MOV ECX,dword ptr [ECX]
100057d4  85c9                 TEST ECX,ECX
100057d6  0f848e000000         JZ 0x1000586a
100057dc  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100057e0  8b7500               MOV ESI,dword ptr [EBP]
100057e3  8b7804               MOV EDI,dword ptr [EAX + 0x4]
100057e6  8b5a1c               MOV EBX,dword ptr [EDX + 0x1c]
100057e9  895c2424             MOV dword ptr [ESP + 0x24],EBX
100057ed  85ff                 TEST EDI,EDI
100057ef  7464                 JZ 0x10005855
100057f1  8d5708               LEA EDX,[EDI + 0x8]
100057f4  803a00               CMP byte ptr [EDX],0x0
100057f7  745c                 JZ 0x10005855
100057f9  397e04               CMP dword ptr [ESI + 0x4],EDI
100057fc  742f                 JZ 0x1000582d
100057fe  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10005801  83c708               ADD EDI,0x8
10005804  8a1a                 MOV BL,byte ptr [EDX]
10005806  3a1f                 CMP BL,byte ptr [EDI]
10005808  751a                 JNZ 0x10005824
1000580a  0adb                 OR BL,BL
1000580c  7412                 JZ 0x10005820
1000580e  8a5a01               MOV BL,byte ptr [EDX + 0x1]
10005811  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10005814  750e                 JNZ 0x10005824
10005816  83c202               ADD EDX,0x2
10005819  83c702               ADD EDI,0x2
1000581c  0adb                 OR BL,BL
1000581e  75e4                 JNZ 0x10005804
10005820  33d2                 XOR EDX,EDX
10005822  eb05                 JMP 0x10005829
10005824  1bd2                 SBB EDX,EDX
10005826  83daff               SBB EDX,-0x1
10005829  85d2                 TEST EDX,EDX
1000582b  7524                 JNZ 0x10005851
1000582d  f60602               TEST byte ptr [ESI],0x2
10005830  7405                 JZ 0x10005837
10005832  f60008               TEST byte ptr [EAX],0x8
10005835  741a                 JZ 0x10005851
10005837  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000583b  8b12                 MOV EDX,dword ptr [EDX]
1000583d  f6c201               TEST DL,0x1
10005840  7405                 JZ 0x10005847
10005842  f60001               TEST byte ptr [EAX],0x1
10005845  740a                 JZ 0x10005851
10005847  f6c202               TEST DL,0x2
1000584a  7409                 JZ 0x10005855
1000584c  f60002               TEST byte ptr [EAX],0x2
1000584f  7504                 JNZ 0x10005855
10005851  33d2                 XOR EDX,EDX
10005853  eb05                 JMP 0x1000585a
10005855  ba01000000           MOV EDX,0x1
1000585a  85d2                 TEST EDX,EDX
1000585c  7520                 JNZ 0x1000587e
1000585e  49                   DEC ECX
1000585f  83c504               ADD EBP,0x4
10005862  85c9                 TEST ECX,ECX
10005864  0f8572ffffff         JNZ 0x100057dc
1000586a  83c010               ADD EAX,0x10
1000586d  ff4c2418             DEC dword ptr [ESP + 0x18]
10005871  837c241800           CMP dword ptr [ESP + 0x18],0x0
10005876  0f8549ffffff         JNZ 0x100057c5
1000587c  eb35                 JMP 0x100058b3
1000587e  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10005882  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10005886  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000588a  51                   PUSH ECX
1000588b  52                   PUSH EDX
1000588c  8b4d00               MOV ECX,dword ptr [EBP]
1000588f  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10005893  53                   PUSH EBX
10005894  51                   PUSH ECX
10005895  50                   PUSH EAX
10005896  8b442450             MOV EAX,dword ptr [ESP + 0x50]
1000589a  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
1000589e  50                   PUSH EAX
1000589f  52                   PUSH EDX
100058a0  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100058a4  51                   PUSH ECX
100058a5  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100058a9  50                   PUSH EAX
100058aa  52                   PUSH EDX
100058ab  e800030000           CALL 0x10005bb0
100058b0  83c428               ADD ESP,0x28
100058b3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100058b7  ff44241c             INC dword ptr [ESP + 0x1c]
100058bb  8344241014           ADD dword ptr [ESP + 0x10],0x14
100058c0  3944241c             CMP dword ptr [ESP + 0x1c],EAX
100058c4  0f82d0feffff         JC 0x1000579a
100058ca  807c244000           CMP byte ptr [ESP + 0x40],0x0
100058cf  745b                 JZ 0x1000592c
100058d1  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100058d5  6a01                 PUSH 0x1
100058d7  52                   PUSH EDX
100058d8  e8b3060000           CALL 0x10005f90
100058dd  83c408               ADD ESP,0x8
100058e0  5d                   POP EBP
100058e1  5f                   POP EDI
100058e2  5e                   POP ESI
100058e3  5b                   POP EBX
100058e4  83c418               ADD ESP,0x18
100058e7  c3                   RET
100058e8  807c244000           CMP byte ptr [ESP + 0x40],0x0
100058ed  7538                 JNZ 0x10005927
100058ef  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100058f3  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100058f7  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100058fb  51                   PUSH ECX
100058fc  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10005900  50                   PUSH EAX
10005901  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005905  52                   PUSH EDX
10005906  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000590a  51                   PUSH ECX
1000590b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000590f  50                   PUSH EAX
10005910  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10005914  52                   PUSH EDX
10005915  51                   PUSH ECX
10005916  50                   PUSH EAX
10005917  e824000000           CALL 0x10005940
1000591c  83c420               ADD ESP,0x20
1000591f  5d                   POP EBP
10005920  5f                   POP EDI
10005921  5e                   POP ESI
10005922  5b                   POP EBX
10005923  83c418               ADD ESP,0x18
10005926  c3                   RET
10005927  e864070000           CALL 0x10006090
1000592c  5d                   POP EBP
1000592d  5f                   POP EDI
1000592e  5e                   POP ESI
1000592f  5b                   POP EBX
10005930  83c418               ADD ESP,0x18
10005933  c3                   RET
; undefined 12 bytes at 10005934

; ==== FUNCTION FUN_10005940 entry=10005940 sig=undefined __cdecl FUN_10005940(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10005940  83ec08               SUB ESP,0x8
10005943  833d1092001000       CMP dword ptr [0x10009210],0x0
1000594a  53                   PUSH EBX
1000594b  56                   PUSH ESI
1000594c  57                   PUSH EDI
1000594d  55                   PUSH EBP
1000594e  7435                 JZ 0x10005985
10005950  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005954  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10005958  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
1000595c  50                   PUSH EAX
1000595d  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005961  56                   PUSH ESI
10005962  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10005966  57                   PUSH EDI
10005967  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000596b  50                   PUSH EAX
1000596c  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005970  51                   PUSH ECX
10005971  52                   PUSH EDX
10005972  50                   PUSH EAX
10005973  e8c8f7ffff           CALL 0x10005140
10005978  83c41c               ADD ESP,0x1c
1000597b  85c0                 TEST EAX,EAX
1000597d  0f858a000000         JNZ 0x10005a0d
10005983  eb08                 JMP 0x1000598d
10005985  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10005989  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
1000598d  8d442414             LEA EAX,[ESP + 0x14]
10005991  8d4c2410             LEA ECX,[ESP + 0x10]
10005995  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10005999  50                   PUSH EAX
1000599a  51                   PUSH ECX
1000599b  53                   PUSH EBX
1000599c  56                   PUSH ESI
1000599d  57                   PUSH EDI
1000599e  e87d000000           CALL 0x10005a20
100059a3  83c414               ADD ESP,0x14
100059a6  8be8                 MOV EBP,EAX
100059a8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100059ac  39442414             CMP dword ptr [ESP + 0x14],EAX
100059b0  765b                 JBE 0x10005a0d
100059b2  395d00               CMP dword ptr [EBP],EBX
100059b5  7f45                 JG 0x100059fc
100059b7  395d04               CMP dword ptr [EBP + 0x4],EBX
100059ba  7c40                 JL 0x100059fc
100059bc  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100059bf  c1e104               SHL ECX,0x4
100059c2  034d10               ADD ECX,dword ptr [EBP + 0x10]
100059c5  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
100059c8  85c0                 TEST EAX,EAX
100059ca  7406                 JZ 0x100059d2
100059cc  80780800             CMP byte ptr [EAX + 0x8],0x0
100059d0  752a                 JNZ 0x100059fc
100059d2  8b442438             MOV EAX,dword ptr [ESP + 0x38]
100059d6  83e910               SUB ECX,0x10
100059d9  8b542428             MOV EDX,dword ptr [ESP + 0x28]
100059dd  50                   PUSH EAX
100059de  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100059e2  56                   PUSH ESI
100059e3  55                   PUSH EBP
100059e4  6a00                 PUSH 0x0
100059e6  51                   PUSH ECX
100059e7  57                   PUSH EDI
100059e8  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100059ec  52                   PUSH EDX
100059ed  8b542438             MOV EDX,dword ptr [ESP + 0x38]
100059f1  50                   PUSH EAX
100059f2  51                   PUSH ECX
100059f3  52                   PUSH EDX
100059f4  e8b7010000           CALL 0x10005bb0
100059f9  83c428               ADD ESP,0x28
100059fc  83c514               ADD EBP,0x14
100059ff  ff442410             INC dword ptr [ESP + 0x10]
10005a03  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005a07  39442414             CMP dword ptr [ESP + 0x14],EAX
10005a0b  77a5                 JA 0x100059b2
10005a0d  5d                   POP EBP
10005a0e  5f                   POP EDI
10005a0f  5e                   POP ESI
10005a10  5b                   POP EBX
10005a11  83c408               ADD ESP,0x8
10005a14  c3                   RET
; undefined 11 bytes at 10005a15

; ==== FUNCTION GetRangeOfTrysToCheck entry=10005a20 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10005a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005a24  83ec0c               SUB ESP,0xc
10005a27  53                   PUSH EBX
10005a28  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10005a2b  894c240c             MOV dword ptr [ESP + 0xc],ECX
10005a2f  56                   PUSH ESI
10005a30  57                   PUSH EDI
10005a31  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10005a34  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10005a38  55                   PUSH EBP
10005a39  89742410             MOV dword ptr [ESP + 0x10],ESI
10005a3d  89742414             MOV dword ptr [ESP + 0x14],ESI
10005a41  85ff                 TEST EDI,EDI
10005a43  7c43                 JL 0x10005a88
10005a45  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10005a4c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005a50  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10005a54  8d1489               LEA EDX,[ECX + ECX*0x4]
10005a57  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
10005a5b  83feff               CMP ESI,-0x1
10005a5e  7505                 JNZ 0x10005a65
10005a60  e8ab060000           CALL 0x10006110
10005a65  83eb14               SUB EBX,0x14
10005a68  4e                   DEC ESI
10005a69  392b                 CMP dword ptr [EBX],EBP
10005a6b  7d05                 JGE 0x10005a72
10005a6d  396b04               CMP dword ptr [EBX + 0x4],EBP
10005a70  7d05                 JGE 0x10005a77
10005a72  83feff               CMP ESI,-0x1
10005a75  750d                 JNZ 0x10005a84
10005a77  4f                   DEC EDI
10005a78  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10005a7c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10005a80  89742414             MOV dword ptr [ESP + 0x14],ESI
10005a84  85ff                 TEST EDI,EDI
10005a86  7dd3                 JGE 0x10005a5b
10005a88  46                   INC ESI
10005a89  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005a8d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10005a91  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005a95  8930                 MOV dword ptr [EAX],ESI
10005a97  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10005a9b  890a                 MOV dword ptr [EDX],ECX
10005a9d  39480c               CMP dword ptr [EAX + 0xc],ECX
10005aa0  7204                 JC 0x10005aa6
10005aa2  3bce                 CMP ECX,ESI
10005aa4  7305                 JNC 0x10005aab
10005aa6  e865060000           CALL 0x10006110
10005aab  c1e602               SHL ESI,0x2
10005aae  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005ab2  5d                   POP EBP
10005ab3  5f                   POP EDI
10005ab4  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10005ab7  5e                   POP ESI
10005ab8  03c1                 ADD EAX,ECX
10005aba  5b                   POP EBX
10005abb  83c40c               ADD ESP,0xc
10005abe  c3                   RET
; undefined 1 bytes at 10005abf

; ==== FUNCTION FUN_10005ac0 entry=10005ac0 sig=undefined __cdecl FUN_10005ac0(int param_1, undefined4 param_2, int param_3, int param_4)
10005ac0  64a100000000         MOV EAX,FS:[0x0]
10005ac6  55                   PUSH EBP
10005ac7  8bec                 MOV EBP,ESP
10005ac9  6aff                 PUSH -0x1
10005acb  68f8830010           PUSH 0x100083f8
10005ad0  6894700010           PUSH 0x10007094
10005ad5  50                   PUSH EAX
10005ad6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005ad9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005ae0  83c008               ADD EAX,0x8
10005ae3  83ec14               SUB ESP,0x14
10005ae6  8b08                 MOV ECX,dword ptr [EAX]
10005ae8  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005aeb  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005aee  53                   PUSH EBX
10005aef  394d14               CMP dword ptr [EBP + 0x14],ECX
10005af2  56                   PUSH ESI
10005af3  57                   PUSH EDI
10005af4  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005af7  7470                 JZ 0x10005b69
10005af9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10005afd  7e0b                 JLE 0x10005b0a
10005aff  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005b02  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005b05  394804               CMP dword ptr [EAX + 0x4],ECX
10005b08  7f05                 JG 0x10005b0f
10005b0a  e801060000           CALL 0x10006110
10005b0f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005b16  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005b19  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005b1c  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005b1f  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10005b23  8945dc               MOV dword ptr [EBP + -0x24],EAX
10005b26  85c0                 TEST EAX,EAX
10005b28  7424                 JZ 0x10005b4e
10005b2a  6803010000           PUSH 0x103
10005b2f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005b32  50                   PUSH EAX
10005b33  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005b36  50                   PUSH EAX
10005b37  e804050000           CALL 0x10006040
10005b3c  eb10                 JMP 0x10005b4e

; ==== FUNCTION FUN_10005b3e entry=10005b3e sig=undefined __stdcall FUN_10005b3e(void)
10005b3e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005b41  50                   PUSH EAX
10005b42  e849000000           CALL 0x10005b90
10005b47  83c404               ADD ESP,0x4
10005b4a  c3                   RET

; ==== FUNCTION FUN_10005b4b entry=10005b4b sig=undefined __stdcall FUN_10005b4b(void)
10005b4b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005b4e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005b55  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005b58  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10005b5b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10005b5e  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
10005b61  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005b64  394514               CMP dword ptr [EBP + 0x14],EAX
10005b67  7590                 JNZ 0x10005af9
10005b69  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005b6c  394514               CMP dword ptr [EBP + 0x14],EAX
10005b6f  7405                 JZ 0x10005b76
10005b71  e89a050000           CALL 0x10006110
10005b76  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005b79  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10005b7c  5f                   POP EDI
10005b7d  5e                   POP ESI
10005b7e  5b                   POP EBX
10005b7f  8901                 MOV dword ptr [ECX],EAX
10005b81  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005b84  8be5                 MOV ESP,EBP
10005b86  64a300000000         MOV FS:[0x0],EAX
10005b8c  5d                   POP EBP
10005b8d  c3                   RET
; undefined 2 bytes at 10005b8e

; ==== FUNCTION FUN_10005b90 entry=10005b90 sig=undefined4 __cdecl FUN_10005b90(undefined4 * param_1)
10005b90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005b94  8b08                 MOV ECX,dword ptr [EAX]
10005b96  813963736de0         CMP dword ptr [ECX],0xe06d7363
10005b9c  7505                 JNZ 0x10005ba3
10005b9e  e8ed040000           CALL 0x10006090
10005ba3  33c0                 XOR EAX,EAX
10005ba5  c3                   RET
; undefined 10 bytes at 10005ba6

; ==== FUNCTION CatchIt entry=10005bb0 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10005bb0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005bb4  53                   PUSH EBX
10005bb5  56                   PUSH ESI
10005bb6  85c0                 TEST EAX,EAX
10005bb8  57                   PUSH EDI
10005bb9  55                   PUSH EBP
10005bba  741a                 JZ 0x10005bd6
10005bbc  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10005bc0  50                   PUSH EAX
10005bc1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10005bc5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005bc9  50                   PUSH EAX
10005bca  57                   PUSH EDI
10005bcb  56                   PUSH ESI
10005bcc  e8bf010000           CALL 0x10005d90
10005bd1  83c410               ADD ESP,0x10
10005bd4  eb08                 JMP 0x10005bde
10005bd6  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005bda  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10005bde  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10005be2  56                   PUSH ESI
10005be3  85c0                 TEST EAX,EAX
10005be5  7503                 JNZ 0x10005bea
10005be7  57                   PUSH EDI
10005be8  eb01                 JMP 0x10005beb
10005bea  50                   PUSH EAX
10005beb  e810f4ffff           CALL 0x10005000
10005bf0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10005bf4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10005bf8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10005bfc  8b4500               MOV EAX,dword ptr [EBP]
10005bff  50                   PUSH EAX
10005c00  53                   PUSH EBX
10005c01  51                   PUSH ECX
10005c02  57                   PUSH EDI
10005c03  e8b8feffff           CALL 0x10005ac0
10005c08  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10005c0c  83c410               ADD ESP,0x10
10005c0f  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10005c12  6800010000           PUSH 0x100
10005c17  40                   INC EAX
10005c18  51                   PUSH ECX
10005c19  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10005c1d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10005c21  894708               MOV dword ptr [EDI + 0x8],EAX
10005c24  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10005c27  50                   PUSH EAX
10005c28  53                   PUSH EBX
10005c29  51                   PUSH ECX
10005c2a  57                   PUSH EDI
10005c2b  56                   PUSH ESI
10005c2c  e81f000000           CALL 0x10005c50
10005c31  83c41c               ADD ESP,0x1c
10005c34  85c0                 TEST EAX,EAX
10005c36  7407                 JZ 0x10005c3f
10005c38  57                   PUSH EDI
10005c39  50                   PUSH EAX
10005c3a  e851f3ffff           CALL 0x10004f90
10005c3f  5d                   POP EBP
10005c40  5f                   POP EDI
10005c41  5e                   POP ESI
10005c42  5b                   POP EBX
10005c43  c3                   RET
; undefined 12 bytes at 10005c44

; ==== FUNCTION CallCatchBlock entry=10005c50 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10005c50  64a100000000         MOV EAX,FS:[0x0]
10005c56  55                   PUSH EBP
10005c57  8bec                 MOV EBP,ESP
10005c59  6aff                 PUSH -0x1
10005c5b  6808840010           PUSH 0x10008408
10005c60  6894700010           PUSH 0x10007094
10005c65  50                   PUSH EAX
10005c66  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10005c69  64892500000000       MOV dword ptr FS:[0x0],ESP
10005c70  83ec20               SUB ESP,0x20
10005c73  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10005c76  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10005c79  53                   PUSH EBX
10005c7a  56                   PUSH ESI
10005c7b  57                   PUSH EDI
10005c7c  8d41fc               LEA EAX,[ECX + -0x4]
10005c7f  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005c82  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005c85  8b30                 MOV ESI,dword ptr [EAX]
10005c87  a104920010           MOV EAX,[0x10009204]
10005c8c  8975d4               MOV dword ptr [EBP + -0x2c],ESI
10005c8f  8945d8               MOV dword ptr [EBP + -0x28],EAX
10005c92  8b3508920010         MOV ESI,dword ptr [0x10009208]
10005c98  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005c9b  8975dc               MOV dword ptr [EBP + -0x24],ESI
10005c9e  a304920010           MOV [0x10009204],EAX
10005ca3  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005ca6  893508920010         MOV dword ptr [0x10009208],ESI
10005cac  33f6                 XOR ESI,ESI
10005cae  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10005cb5  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10005cb8  50                   PUSH EAX
10005cb9  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10005cbc  50                   PUSH EAX
10005cbd  52                   PUSH EDX
10005cbe  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10005cc1  50                   PUSH EAX
10005cc2  51                   PUSH ECX
10005cc3  e8d8f3ffff           CALL 0x100050a0
10005cc8  83c414               ADD ESP,0x14
10005ccb  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005cce  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005cd5  e83b000000           CALL 0x10005d15
10005cda  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10005cdd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005ce0  5f                   POP EDI
10005ce1  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005ce8  5e                   POP ESI
10005ce9  5b                   POP EBX
10005cea  8be5                 MOV ESP,EBP
10005cec  5d                   POP EBP
10005ced  c3                   RET

; ==== FUNCTION FUN_10005cee entry=10005cee sig=undefined __stdcall FUN_10005cee(void)
10005cee  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005cf1  50                   PUSH EAX
10005cf2  e869000000           CALL 0x10005d60
10005cf7  83c404               ADD ESP,0x4
10005cfa  c3                   RET

; ==== FUNCTION FUN_10005cfb entry=10005cfb sig=undefined4 __stdcall FUN_10005cfb(void)
10005cfb  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005cfe  33f6                 XOR ESI,ESI
10005d00  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10005d03  6aff                 PUSH -0x1
10005d05  8d45f0               LEA EAX,[EBP + -0x10]
10005d08  50                   PUSH EAX
10005d09  e8c0f5ffff           CALL 0x100052ce
10005d0e  83c408               ADD ESP,0x8
10005d11  8bc6                 MOV EAX,ESI
10005d13  ebc8                 JMP 0x10005cdd

; ==== FUNCTION FUN_10005d15 entry=10005d15 sig=undefined __stdcall FUN_10005d15(void)
10005d15  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10005d18  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10005d1b  8901                 MOV dword ptr [ECX],EAX
10005d1d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10005d20  a304920010           MOV [0x10009204],EAX
10005d25  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005d28  a308920010           MOV [0x10009208],EAX
10005d2d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005d30  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005d36  7527                 JNZ 0x10005d5f
10005d38  83781003             CMP dword ptr [EAX + 0x10],0x3
10005d3c  7521                 JNZ 0x10005d5f
10005d3e  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005d45  7518                 JNZ 0x10005d5f
10005d47  837de400             CMP dword ptr [EBP + -0x1c],0x0
10005d4b  7412                 JZ 0x10005d5f
10005d4d  e8e4f5ffff           CALL 0x10005336
10005d52  50                   PUSH EAX
10005d53  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005d56  50                   PUSH EAX
10005d57  e834020000           CALL 0x10005f90
10005d5c  83c408               ADD ESP,0x8
10005d5f  c3                   RET

; ==== FUNCTION FUN_10005d60 entry=10005d60 sig=undefined4 __cdecl FUN_10005d60(int * param_1)
10005d60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005d64  8b00                 MOV EAX,dword ptr [EAX]
10005d66  813863736de0         CMP dword ptr [EAX],0xe06d7363
10005d6c  751b                 JNZ 0x10005d89
10005d6e  83781003             CMP dword ptr [EAX + 0x10],0x3
10005d72  7515                 JNZ 0x10005d89
10005d74  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10005d7b  750c                 JNZ 0x10005d89
10005d7d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10005d81  7506                 JNZ 0x10005d89
10005d83  b801000000           MOV EAX,0x1
10005d88  c3                   RET
10005d89  33c0                 XOR EAX,EAX
10005d8b  c3                   RET
; undefined 4 bytes at 10005d8c

; ==== FUNCTION BuildCatchObject entry=10005d90 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10005d90  64a100000000         MOV EAX,FS:[0x0]
10005d96  55                   PUSH EBP
10005d97  8bec                 MOV EBP,ESP
10005d99  6aff                 PUSH -0x1
10005d9b  6820840010           PUSH 0x10008420
10005da0  6894700010           PUSH 0x10007094
10005da5  50                   PUSH EAX
10005da6  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10005da9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005db0  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10005db3  83ec08               SUB ESP,0x8
10005db6  85c0                 TEST EAX,EAX
10005db8  53                   PUSH EBX
10005db9  56                   PUSH ESI
10005dba  57                   PUSH EDI
10005dbb  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005dbe  0f84ba010000         JZ 0x10005f7e
10005dc4  80780800             CMP byte ptr [EAX + 0x8],0x0
10005dc8  0f84b0010000         JZ 0x10005f7e
10005dce  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10005dd1  85c9                 TEST ECX,ECX
10005dd3  0f84a5010000         JZ 0x10005f7e
10005dd9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005ddc  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10005de0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005de7  f60208               TEST byte ptr [EDX],0x8
10005dea  7448                 JZ 0x10005e34
10005dec  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005def  6a01                 PUSH 0x1
10005df1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005df4  50                   PUSH EAX
10005df5  e836120000           CALL 0x10007030
10005dfa  83c408               ADD ESP,0x8
10005dfd  85c0                 TEST EAX,EAX
10005dff  0f845d010000         JZ 0x10005f62
10005e05  6a01                 PUSH 0x1
10005e07  56                   PUSH ESI
10005e08  e843120000           CALL 0x10007050
10005e0d  83c408               ADD ESP,0x8
10005e10  85c0                 TEST EAX,EAX
10005e12  0f844a010000         JZ 0x10005f62
10005e18  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e1b  8906                 MOV dword ptr [ESI],EAX
10005e1d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005e20  83c708               ADD EDI,0x8
10005e23  57                   PUSH EDI
10005e24  50                   PUSH EAX
10005e25  e8e6010000           CALL 0x10006010
10005e2a  83c408               ADD ESP,0x8
10005e2d  8906                 MOV dword ptr [ESI],EAX
10005e2f  e943010000           JMP 0x10005f77
10005e34  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10005e37  f60701               TEST byte ptr [EDI],0x1
10005e3a  7465                 JZ 0x10005ea1
10005e3c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005e3f  6a01                 PUSH 0x1
10005e41  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e44  50                   PUSH EAX
10005e45  e8e6110000           CALL 0x10007030
10005e4a  83c408               ADD ESP,0x8
10005e4d  85c0                 TEST EAX,EAX
10005e4f  0f840d010000         JZ 0x10005f62
10005e55  6a01                 PUSH 0x1
10005e57  56                   PUSH ESI
10005e58  e8f3110000           CALL 0x10007050
10005e5d  83c408               ADD ESP,0x8
10005e60  85c0                 TEST EAX,EAX
10005e62  0f84fa000000         JZ 0x10005f62
10005e68  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005e6b  50                   PUSH EAX
10005e6c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005e6f  50                   PUSH EAX
10005e70  56                   PUSH ESI
10005e71  e8fa120000           CALL 0x10007170
10005e76  83c40c               ADD ESP,0xc
10005e79  837f1404             CMP dword ptr [EDI + 0x14],0x4
10005e7d  0f85f4000000         JNZ 0x10005f77
10005e83  8b06                 MOV EAX,dword ptr [ESI]
10005e85  85c0                 TEST EAX,EAX
10005e87  0f84ea000000         JZ 0x10005f77
10005e8d  83c708               ADD EDI,0x8
10005e90  57                   PUSH EDI
10005e91  50                   PUSH EAX
10005e92  e879010000           CALL 0x10006010
10005e97  83c408               ADD ESP,0x8
10005e9a  8906                 MOV dword ptr [ESI],EAX
10005e9c  e9d6000000           JMP 0x10005f77
10005ea1  837f1800             CMP dword ptr [EDI + 0x18],0x0
10005ea5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10005ea8  6a01                 PUSH 0x1
10005eaa  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005ead  50                   PUSH EAX
10005eae  7546                 JNZ 0x10005ef6
10005eb0  e87b110000           CALL 0x10007030
10005eb5  83c408               ADD ESP,0x8
10005eb8  85c0                 TEST EAX,EAX
10005eba  0f84a2000000         JZ 0x10005f62
10005ec0  6a01                 PUSH 0x1
10005ec2  56                   PUSH ESI
10005ec3  e888110000           CALL 0x10007050
10005ec8  83c408               ADD ESP,0x8
10005ecb  85c0                 TEST EAX,EAX
10005ecd  0f848f000000         JZ 0x10005f62
10005ed3  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10005ed6  50                   PUSH EAX
10005ed7  83c708               ADD EDI,0x8
10005eda  57                   PUSH EDI
10005edb  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005ede  50                   PUSH EAX
10005edf  e82c010000           CALL 0x10006010
10005ee4  83c408               ADD ESP,0x8
10005ee7  50                   PUSH EAX
10005ee8  56                   PUSH ESI
10005ee9  e882120000           CALL 0x10007170
10005eee  83c40c               ADD ESP,0xc
10005ef1  e981000000           JMP 0x10005f77
10005ef6  e835110000           CALL 0x10007030
10005efb  83c408               ADD ESP,0x8
10005efe  85c0                 TEST EAX,EAX
10005f00  7460                 JZ 0x10005f62
10005f02  6a01                 PUSH 0x1
10005f04  56                   PUSH ESI
10005f05  e846110000           CALL 0x10007050
10005f0a  83c408               ADD ESP,0x8
10005f0d  85c0                 TEST EAX,EAX
10005f0f  7451                 JZ 0x10005f62
10005f11  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005f14  50                   PUSH EAX
10005f15  e856110000           CALL 0x10007070
10005f1a  83c404               ADD ESP,0x4
10005f1d  85c0                 TEST EAX,EAX
10005f1f  7441                 JZ 0x10005f62
10005f21  f60704               TEST byte ptr [EDI],0x4
10005f24  741f                 JZ 0x10005f45
10005f26  6a01                 PUSH 0x1
10005f28  8d4708               LEA EAX,[EDI + 0x8]
10005f2b  50                   PUSH EAX
10005f2c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005f2f  50                   PUSH EAX
10005f30  e8db000000           CALL 0x10006010
10005f35  83c408               ADD ESP,0x8
10005f38  50                   PUSH EAX
10005f39  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005f3c  50                   PUSH EAX
10005f3d  56                   PUSH ESI
10005f3e  e8adf0ffff           CALL 0x10004ff0
10005f43  eb32                 JMP 0x10005f77
10005f45  8d4708               LEA EAX,[EDI + 0x8]
10005f48  50                   PUSH EAX
10005f49  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10005f4c  50                   PUSH EAX
10005f4d  e8be000000           CALL 0x10006010
10005f52  83c408               ADD ESP,0x8
10005f55  50                   PUSH EAX
10005f56  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10005f59  50                   PUSH EAX
10005f5a  56                   PUSH ESI
10005f5b  e880f0ffff           CALL 0x10004fe0
10005f60  eb15                 JMP 0x10005f77
10005f62  e8a9010000           CALL 0x10006110
10005f67  eb0e                 JMP 0x10005f77

; ==== FUNCTION FUN_10005f69 entry=10005f69 sig=undefined4 __stdcall FUN_10005f69(void)
10005f69  b801000000           MOV EAX,0x1
10005f6e  c3                   RET

; ==== FUNCTION FUN_10005f6f entry=10005f6f sig=undefined __stdcall FUN_10005f6f(void)
10005f6f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005f72  e819010000           CALL 0x10006090
10005f77  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005f7e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005f81  5f                   POP EDI
10005f82  64a300000000         MOV FS:[0x0],EAX
10005f88  5e                   POP ESI
10005f89  5b                   POP EBX
10005f8a  8be5                 MOV ESP,EBP
10005f8c  5d                   POP EBP
10005f8d  c3                   RET
; undefined 2 bytes at 10005f8e

; ==== FUNCTION DestructExceptionObject entry=10005f90 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10005f90  64a100000000         MOV EAX,FS:[0x0]
10005f96  55                   PUSH EBP
10005f97  8bec                 MOV EBP,ESP
10005f99  6aff                 PUSH -0x1
10005f9b  6830840010           PUSH 0x10008430
10005fa0  6894700010           PUSH 0x10007094
10005fa5  50                   PUSH EAX
10005fa6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10005fa9  64892500000000       MOV dword ptr FS:[0x0],ESP
10005fb0  83ec08               SUB ESP,0x8
10005fb3  85c9                 TEST ECX,ECX
10005fb5  53                   PUSH EBX
10005fb6  56                   PUSH ESI
10005fb7  57                   PUSH EDI
10005fb8  8965e8               MOV dword ptr [EBP + -0x18],ESP
10005fbb  7434                 JZ 0x10005ff1
10005fbd  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10005fc0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10005fc3  85c0                 TEST EAX,EAX
10005fc5  742a                 JZ 0x10005ff1
10005fc7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005fce  50                   PUSH EAX
10005fcf  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10005fd2  50                   PUSH EAX
10005fd3  e8f8efffff           CALL 0x10004fd0
10005fd8  eb10                 JMP 0x10005fea

; ==== FUNCTION FUN_10005fda entry=10005fda sig=bool __stdcall FUN_10005fda(void)
10005fda  807d0c01             CMP byte ptr [EBP + 0xc],0x1
10005fde  1bc0                 SBB EAX,EAX
10005fe0  40                   INC EAX
10005fe1  c3                   RET

; ==== FUNCTION FUN_10005fe2 entry=10005fe2 sig=undefined __stdcall FUN_10005fe2(void)
10005fe2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10005fe5  e8a6000000           CALL 0x10006090
10005fea  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10005ff1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005ff4  5f                   POP EDI
10005ff5  64a300000000         MOV FS:[0x0],EAX
10005ffb  5e                   POP ESI
10005ffc  5b                   POP EBX
10005ffd  8be5                 MOV ESP,EBP
10005fff  5d                   POP EBP
10006000  c3                   RET
; undefined 15 bytes at 10006001

; ==== FUNCTION AdjustPointer entry=10006010 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10006010  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006014  56                   PUSH ESI
10006015  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006019  8b02                 MOV EAX,dword ptr [EDX]
1000601b  03c1                 ADD EAX,ECX
1000601d  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10006020  85f6                 TEST ESI,ESI
10006022  7c0b                 JL 0x1000602f
10006024  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10006027  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000602a  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
1000602d  03c6                 ADD EAX,ESI
1000602f  5e                   POP ESI
10006030  c3                   RET
; undefined 15 bytes at 10006031

; ==== FUNCTION __CallSettingFrame@12 entry=10006040 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10006040  55                   PUSH EBP
10006041  8bec                 MOV EBP,ESP
10006043  83ec04               SUB ESP,0x4
10006046  53                   PUSH EBX
10006047  51                   PUSH ECX
10006048  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000604b  83c00c               ADD EAX,0xc
1000604e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10006051  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006054  55                   PUSH EBP
10006055  ff7510               PUSH dword ptr [EBP + 0x10]
10006058  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000605b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000605e  e8f6f2ffff           CALL 0x10005359
10006063  ffd0                 CALL EAX
10006065  8bdd                 MOV EBX,EBP
10006067  5d                   POP EBP
10006068  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000606b  55                   PUSH EBP
1000606c  8beb                 MOV EBP,EBX
1000606e  81f900010000         CMP ECX,0x100
10006074  7505                 JNZ 0x1000607b
10006076  b902000000           MOV ECX,0x2
1000607b  51                   PUSH ECX
1000607c  e8d8f2ffff           CALL 0x10005359
10006081  5d                   POP EBP
10006082  59                   POP ECX
10006083  5b                   POP EBX
10006084  c9                   LEAVE
10006085  c20c00               RET 0xc
; undefined 8 bytes at 10006088

; ==== FUNCTION terminate entry=10006090 sig=void __cdecl terminate(void)
10006090  64a100000000         MOV EAX,FS:[0x0]
10006096  55                   PUSH EBP
10006097  8bec                 MOV EBP,ESP
10006099  6aff                 PUSH -0x1
1000609b  6840840010           PUSH 0x10008440
100060a0  6894700010           PUSH 0x10007094
100060a5  50                   PUSH EAX
100060a6  64892500000000       MOV dword ptr FS:[0x0],ESP
100060ad  83ec08               SUB ESP,0x8
100060b0  53                   PUSH EBX
100060b1  56                   PUSH ESI
100060b2  57                   PUSH EDI
100060b3  8965e8               MOV dword ptr [EBP + -0x18],ESP
100060b6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100060bd  a114920010           MOV EAX,[0x10009214]
100060c2  85c0                 TEST EAX,EAX
100060c4  741b                 JZ 0x100060e1
100060c6  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100060cd  ffd0                 CALL EAX
100060cf  eb09                 JMP 0x100060da

; ==== FUNCTION FUN_100060d1 entry=100060d1 sig=undefined4 __stdcall FUN_100060d1(void)
100060d1  b801000000           MOV EAX,0x1
100060d6  c3                   RET

; ==== FUNCTION FUN_100060d7 entry=100060d7 sig=undefined __stdcall FUN_100060d7(void)
100060d7  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_100060da entry=100060da sig=undefined __stdcall FUN_100060da(void)
100060da  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100060e1  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100060e8  e810000000           CALL 0x100060fd
100060ed  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100060f0  5f                   POP EDI
100060f1  64a300000000         MOV FS:[0x0],EAX
100060f7  5e                   POP ESI
100060f8  5b                   POP EBX
100060f9  8be5                 MOV ESP,EBP
100060fb  5d                   POP EBP
100060fc  c3                   RET

; ==== FUNCTION _abort entry=100060fd sig=noreturn void __cdecl _abort(void)
100060fd  e9be110000           JMP 0x100072c0

; ==== FUNCTION FUN_10006102 entry=10006102 sig=undefined __stdcall FUN_10006102(void)
10006102  c3                   RET

; ==== FUNCTION FUN_10006103 entry=10006103 sig=undefined FUN_10006103(void)
10006103  cc                   INT3

; ==== FUNCTION FUN_10006104 entry=10006104 sig=undefined FUN_10006104(void)
10006104  cc                   INT3

; ==== FUNCTION FUN_10006105 entry=10006105 sig=undefined FUN_10006105(void)
10006105  cc                   INT3

; ==== FUNCTION FUN_10006106 entry=10006106 sig=undefined FUN_10006106(void)
10006106  cc                   INT3

; ==== FUNCTION FUN_10006107 entry=10006107 sig=undefined FUN_10006107(void)
10006107  cc                   INT3

; ==== FUNCTION FUN_10006108 entry=10006108 sig=undefined FUN_10006108(void)
10006108  cc                   INT3

; ==== FUNCTION FUN_10006109 entry=10006109 sig=undefined FUN_10006109(void)
10006109  cc                   INT3

; ==== FUNCTION FUN_1000610a entry=1000610a sig=undefined FUN_1000610a(void)
1000610a  cc                   INT3

; ==== FUNCTION FUN_1000610b entry=1000610b sig=undefined FUN_1000610b(void)
1000610b  cc                   INT3

; ==== FUNCTION FUN_1000610c entry=1000610c sig=undefined FUN_1000610c(void)
1000610c  cc                   INT3

; ==== FUNCTION FUN_1000610d entry=1000610d sig=undefined FUN_1000610d(void)
1000610d  cc                   INT3

; ==== FUNCTION FUN_1000610e entry=1000610e sig=undefined FUN_1000610e(void)
1000610e  cc                   INT3

; ==== FUNCTION FUN_1000610f entry=1000610f sig=undefined FUN_1000610f(void)
1000610f  cc                   INT3

; ==== FUNCTION _inconsistency entry=10006110 sig=void __cdecl _inconsistency(void)
10006110  64a100000000         MOV EAX,FS:[0x0]
10006116  55                   PUSH EBP
10006117  8bec                 MOV EBP,ESP
10006119  6aff                 PUSH -0x1
1000611b  6858840010           PUSH 0x10008458
10006120  6894700010           PUSH 0x10007094
10006125  50                   PUSH EAX
10006126  64892500000000       MOV dword ptr FS:[0x0],ESP
1000612d  83ec08               SUB ESP,0x8
10006130  53                   PUSH EBX
10006131  56                   PUSH ESI
10006132  57                   PUSH EDI
10006133  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006136  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000613d  a11c920010           MOV EAX,[0x1000921c]
10006142  85c0                 TEST EAX,EAX
10006144  741b                 JZ 0x10006161
10006146  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000614d  ffd0                 CALL EAX
1000614f  eb09                 JMP 0x1000615a

; ==== FUNCTION FUN_10006151 entry=10006151 sig=undefined4 __stdcall FUN_10006151(void)
10006151  b801000000           MOV EAX,0x1
10006156  c3                   RET

; ==== FUNCTION FUN_10006157 entry=10006157 sig=undefined __stdcall FUN_10006157(void)
10006157  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000615a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006161  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006168  e810000000           CALL 0x1000617d
1000616d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10006170  5f                   POP EDI
10006171  64a300000000         MOV FS:[0x0],EAX
10006177  5e                   POP ESI
10006178  5b                   POP EBX
10006179  8be5                 MOV ESP,EBP
1000617b  5d                   POP EBP
1000617c  c3                   RET

; ==== FUNCTION terminate entry=1000617d sig=void __cdecl terminate(void)
1000617d  e90effffff           JMP 0x10006090

; ==== FUNCTION FUN_10006182 entry=10006182 sig=undefined __stdcall FUN_10006182(void)
10006182  c3                   RET

; ==== FUNCTION FUN_10006183 entry=10006183 sig=undefined FUN_10006183(void)
10006183  cc                   INT3

; ==== FUNCTION FUN_10006184 entry=10006184 sig=undefined FUN_10006184(void)
10006184  cc                   INT3

; ==== FUNCTION FUN_10006185 entry=10006185 sig=undefined FUN_10006185(void)
10006185  cc                   INT3

; ==== FUNCTION FUN_10006186 entry=10006186 sig=undefined FUN_10006186(void)
10006186  cc                   INT3

; ==== FUNCTION FUN_10006187 entry=10006187 sig=undefined FUN_10006187(void)
10006187  cc                   INT3

; ==== FUNCTION FUN_10006188 entry=10006188 sig=undefined FUN_10006188(void)
10006188  cc                   INT3

; ==== FUNCTION FUN_10006189 entry=10006189 sig=undefined FUN_10006189(void)
10006189  cc                   INT3

; ==== FUNCTION FUN_1000618a entry=1000618a sig=undefined FUN_1000618a(void)
1000618a  cc                   INT3

; ==== FUNCTION FUN_1000618b entry=1000618b sig=undefined FUN_1000618b(void)
1000618b  cc                   INT3

; ==== FUNCTION FUN_1000618c entry=1000618c sig=undefined FUN_1000618c(void)
1000618c  cc                   INT3

; ==== FUNCTION FUN_1000618d entry=1000618d sig=undefined FUN_1000618d(void)
1000618d  cc                   INT3

; ==== FUNCTION FUN_1000618e entry=1000618e sig=undefined FUN_1000618e(void)
1000618e  cc                   INT3

; ==== FUNCTION FUN_1000618f entry=1000618f sig=undefined FUN_1000618f(void)
1000618f  cc                   INT3

; ==== FUNCTION FUN_10006190 entry=10006190 sig=undefined __cdecl FUN_10006190(SIZE_T param_1)
10006190  a130950010           MOV EAX,[0x10009530]
10006195  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006199  50                   PUSH EAX
1000619a  51                   PUSH ECX
1000619b  e810000000           CALL 0x100061b0
100061a0  83c408               ADD ESP,0x8
100061a3  c3                   RET
; undefined 12 bytes at 100061a4

; ==== FUNCTION FUN_100061b0 entry=100061b0 sig=int __cdecl FUN_100061b0(SIZE_T param_1, int param_2)
100061b0  56                   PUSH ESI
100061b1  57                   PUSH EDI
100061b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100061b6  83fee0               CMP ESI,-0x20
100061b9  7605                 JBE 0x100061c0
100061bb  33c0                 XOR EAX,EAX
100061bd  5f                   POP EDI
100061be  5e                   POP ESI
100061bf  c3                   RET
100061c0  85f6                 TEST ESI,ESI
100061c2  7505                 JNZ 0x100061c9
100061c4  be01000000           MOV ESI,0x1
100061c9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100061cd  56                   PUSH ESI
100061ce  e81d000000           CALL 0x100061f0
100061d3  83c404               ADD ESP,0x4
100061d6  85c0                 TEST EAX,EAX
100061d8  7513                 JNZ 0x100061ed
100061da  85ff                 TEST EDI,EDI
100061dc  740f                 JZ 0x100061ed
100061de  56                   PUSH ESI
100061df  e87cedffff           CALL 0x10004f60
100061e4  83c404               ADD ESP,0x4
100061e7  85c0                 TEST EAX,EAX
100061e9  75e2                 JNZ 0x100061cd
100061eb  33c0                 XOR EAX,EAX
100061ed  5f                   POP EDI
100061ee  5e                   POP ESI
100061ef  c3                   RET

; ==== FUNCTION FUN_100061f0 entry=100061f0 sig=undefined __cdecl FUN_100061f0(SIZE_T param_1)
100061f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100061f4  8b0db4980010         MOV ECX,dword ptr [0x100098b4]
100061fa  50                   PUSH EAX
100061fb  6a00                 PUSH 0x0
100061fd  51                   PUSH ECX
100061fe  ff1554a10010         CALL dword ptr [0x1000a154]
10006204  c3                   RET
; undefined 11 bytes at 10006205

; ==== FUNCTION __cinit entry=10006210 sig=int __cdecl __cinit(int param_1)
10006210  a1c0980010           MOV EAX,[0x100098c0]
10006215  85c0                 TEST EAX,EAX
10006217  7402                 JZ 0x1000621b
10006219  ffd0                 CALL EAX
1000621b  6814900010           PUSH 0x10009014
10006220  680c900010           PUSH 0x1000900c
10006225  e8f6000000           CALL 0x10006320
1000622a  83c408               ADD ESP,0x8
1000622d  6808900010           PUSH 0x10009008
10006232  6800900010           PUSH 0x10009000
10006237  e8e4000000           CALL 0x10006320
1000623c  83c408               ADD ESP,0x8
1000623f  c3                   RET

; ==== FUNCTION __exit entry=10006240 sig=noreturn void __cdecl __exit(int _Code)
10006240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006244  6a00                 PUSH 0x0
10006246  6a01                 PUSH 0x1
10006248  50                   PUSH EAX
10006249  e822000000           CALL 0x10006270
1000624e  83c40c               ADD ESP,0xc
10006251  c3                   RET
; undefined 14 bytes at 10006252

; ==== FUNCTION FUN_10006260 entry=10006260 sig=undefined __stdcall FUN_10006260(void)
10006260  6a01                 PUSH 0x1
10006262  6a00                 PUSH 0x0
10006264  6a00                 PUSH 0x0
10006266  e805000000           CALL 0x10006270
1000626b  83c40c               ADD ESP,0xc
1000626e  c3                   RET
; undefined 1 bytes at 1000626f

; ==== FUNCTION FUN_10006270 entry=10006270 sig=undefined __cdecl FUN_10006270(UINT param_1, int param_2, int param_3)
10006270  833d6892001001       CMP dword ptr [0x10009268],0x1
10006277  53                   PUSH EBX
10006278  56                   PUSH ESI
10006279  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000627d  57                   PUSH EDI
1000627e  750e                 JNZ 0x1000628e
10006280  56                   PUSH ESI
10006281  ff1560a10010         CALL dword ptr [0x1000a160]
10006287  50                   PUSH EAX
10006288  ff155ca10010         CALL dword ptr [0x1000a15c]
1000628e  c7056492001001000000 MOV dword ptr [0x10009264],0x1
10006298  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000629d  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100062a1  881d60920010         MOV byte ptr [0x10009260],BL
100062a7  753f                 JNZ 0x100062e8
100062a9  833dbc98001000       CMP dword ptr [0x100098bc],0x0
100062b0  7424                 JZ 0x100062d6
100062b2  8b3db8980010         MOV EDI,dword ptr [0x100098b8]
100062b8  83ef04               SUB EDI,0x4
100062bb  393dbc980010         CMP dword ptr [0x100098bc],EDI
100062c1  7713                 JA 0x100062d6
100062c3  8b07                 MOV EAX,dword ptr [EDI]
100062c5  85c0                 TEST EAX,EAX
100062c7  7402                 JZ 0x100062cb
100062c9  ffd0                 CALL EAX
100062cb  83ef04               SUB EDI,0x4
100062ce  393dbc980010         CMP dword ptr [0x100098bc],EDI
100062d4  76ed                 JBE 0x100062c3
100062d6  681c900010           PUSH 0x1000901c
100062db  6818900010           PUSH 0x10009018
100062e0  e83b000000           CALL 0x10006320
100062e5  83c408               ADD ESP,0x8
100062e8  6824900010           PUSH 0x10009024
100062ed  6820900010           PUSH 0x10009020
100062f2  e829000000           CALL 0x10006320
100062f7  83c408               ADD ESP,0x8
100062fa  85db                 TEST EBX,EBX
100062fc  7511                 JNZ 0x1000630f
100062fe  c7056892001001000000 MOV dword ptr [0x10009268],0x1
10006308  56                   PUSH ESI
10006309  ff1558a10010         CALL dword ptr [0x1000a158]
1000630f  5f                   POP EDI
10006310  5e                   POP ESI
10006311  5b                   POP EBX
10006312  c3                   RET
; undefined 13 bytes at 10006313

; ==== FUNCTION __initterm entry=10006320 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10006320  56                   PUSH ESI
10006321  57                   PUSH EDI
10006322  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006326  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000632a  3bfe                 CMP EDI,ESI
1000632c  760f                 JBE 0x1000633d
1000632e  8b06                 MOV EAX,dword ptr [ESI]
10006330  85c0                 TEST EAX,EAX
10006332  7402                 JZ 0x10006336
10006334  ffd0                 CALL EAX
10006336  83c604               ADD ESI,0x4
10006339  3bfe                 CMP EDI,ESI
1000633b  77f1                 JA 0x1000632e
1000633d  5f                   POP EDI
1000633e  5e                   POP ESI
1000633f  c3                   RET

; ==== FUNCTION FUN_10006340 entry=10006340 sig=undefined __stdcall FUN_10006340(void)
10006340  6a00                 PUSH 0x0
10006342  6800100000           PUSH 0x1000
10006347  6a01                 PUSH 0x1
10006349  ff1564a10010         CALL dword ptr [0x1000a164]
1000634f  a3b4980010           MOV [0x100098b4],EAX
10006354  c3                   RET
; undefined 11 bytes at 10006355

; ==== FUNCTION FUN_10006360 entry=10006360 sig=undefined __stdcall FUN_10006360(void)
10006360  a1b4980010           MOV EAX,[0x100098b4]
10006365  50                   PUSH EAX
10006366  ff1514a10010         CALL dword ptr [0x1000a114]
1000636c  c3                   RET
; undefined 3 bytes at 1000636d

; ==== FUNCTION FUN_10006370 entry=10006370 sig=undefined __stdcall FUN_10006370(void)
10006370  83ec44               SUB ESP,0x44
10006373  53                   PUSH EBX
10006374  56                   PUSH ESI
10006375  57                   PUSH EDI
10006376  55                   PUSH EBP
10006377  6800010000           PUSH 0x100
1000637c  e80ffeffff           CALL 0x10006190
10006381  83c404               ADD ESP,0x4
10006384  8bf0                 MOV ESI,EAX
10006386  85f6                 TEST ESI,ESI
10006388  750a                 JNZ 0x10006394
1000638a  6a1b                 PUSH 0x1b
1000638c  e8eff1ffff           CALL 0x10005580
10006391  83c404               ADD ESP,0x4
10006394  8d8600010000         LEA EAX,[ESI + 0x100]
1000639a  8935b0970010         MOV dword ptr [0x100097b0],ESI
100063a0  c705b098001020000000 MOV dword ptr [0x100098b0],0x20
100063aa  3bc6                 CMP EAX,ESI
100063ac  7625                 JBE 0x100063d3
100063ae  33c9                 XOR ECX,ECX
100063b0  ba0a000000           MOV EDX,0xa
100063b5  884e04               MOV byte ptr [ESI + 0x4],CL
100063b8  83c608               ADD ESI,0x8
100063bb  c746f8ffffffff       MOV dword ptr [ESI + -0x8],0xffffffff
100063c2  8856fd               MOV byte ptr [ESI + -0x3],DL
100063c5  a1b0970010           MOV EAX,[0x100097b0]
100063ca  0500010000           ADD EAX,0x100
100063cf  3bc6                 CMP EAX,ESI
100063d1  77e2                 JA 0x100063b5
100063d3  8d442410             LEA EAX,[ESP + 0x10]
100063d7  50                   PUSH EAX
100063d8  ff1578a10010         CALL dword ptr [0x1000a178]
100063de  66837c244200         CMP word ptr [ESP + 0x42],0x0
100063e4  0f84ce000000         JZ 0x100064b8
100063ea  837c244400           CMP dword ptr [ESP + 0x44],0x0
100063ef  0f84c3000000         JZ 0x100064b8
100063f5  8b442444             MOV EAX,dword ptr [ESP + 0x44]
100063f9  8b30                 MOV ESI,dword ptr [EAX]
100063fb  8d7804               LEA EDI,[EAX + 0x4]
100063fe  81fe00080000         CMP ESI,0x800
10006404  8d1c37               LEA EBX,[EDI + ESI*0x1]
10006407  7c05                 JL 0x1000640e
10006409  be00080000           MOV ESI,0x800
1000640e  3b35b0980010         CMP ESI,dword ptr [0x100098b0]
10006414  7e5d                 JLE 0x10006473
10006416  bdb4970010           MOV EBP,0x100097b4
1000641b  6800010000           PUSH 0x100
10006420  e86bfdffff           CALL 0x10006190
10006425  83c404               ADD ESP,0x4
10006428  85c0                 TEST EAX,EAX
1000642a  7441                 JZ 0x1000646d
1000642c  8d8800010000         LEA ECX,[EAX + 0x100]
10006432  894500               MOV dword ptr [EBP],EAX
10006435  8305b098001020       ADD dword ptr [0x100098b0],0x20
1000643c  3bc8                 CMP ECX,EAX
1000643e  7620                 JBE 0x10006460
10006440  33c9                 XOR ECX,ECX
10006442  884804               MOV byte ptr [EAX + 0x4],CL
10006445  83c008               ADD EAX,0x8
10006448  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
1000644f  c640fd0a             MOV byte ptr [EAX + -0x3],0xa
10006453  8b5500               MOV EDX,dword ptr [EBP]
10006456  81c200010000         ADD EDX,0x100
1000645c  3bd0                 CMP EDX,EAX
1000645e  77e2                 JA 0x10006442
10006460  83c504               ADD EBP,0x4
10006463  3b35b0980010         CMP ESI,dword ptr [0x100098b0]
10006469  7fb0                 JG 0x1000641b
1000646b  eb06                 JMP 0x10006473
1000646d  8b35b0980010         MOV ESI,dword ptr [0x100098b0]
10006473  33ed                 XOR EBP,EBP
10006475  85f6                 TEST ESI,ESI
10006477  7e3f                 JLE 0x100064b8
10006479  8b03                 MOV EAX,dword ptr [EBX]
1000647b  83f8ff               CMP EAX,-0x1
1000647e  742f                 JZ 0x100064af
10006480  f60701               TEST byte ptr [EDI],0x1
10006483  742a                 JZ 0x100064af
10006485  50                   PUSH EAX
10006486  ff151ca10010         CALL dword ptr [0x1000a11c]
1000648c  85c0                 TEST EAX,EAX
1000648e  741f                 JZ 0x100064af
10006490  8bc5                 MOV EAX,EBP
10006492  8bcd                 MOV ECX,EBP
10006494  83e0e7               AND EAX,0xffffffe7
10006497  83e11f               AND ECX,0x1f
1000649a  c1f803               SAR EAX,0x3
1000649d  8b90b0970010         MOV EDX,dword ptr [EAX + 0x100097b0]
100064a3  8b03                 MOV EAX,dword ptr [EBX]
100064a5  8d0cca               LEA ECX,[EDX + ECX*0x8]
100064a8  8901                 MOV dword ptr [ECX],EAX
100064aa  8a17                 MOV DL,byte ptr [EDI]
100064ac  885104               MOV byte ptr [ECX + 0x4],DL
100064af  45                   INC EBP
100064b0  47                   INC EDI
100064b1  83c304               ADD EBX,0x4
100064b4  3bee                 CMP EBP,ESI
100064b6  7cc1                 JL 0x10006479
100064b8  33ff                 XOR EDI,EDI
100064ba  8b3574a10010         MOV ESI,dword ptr [0x1000a174]
100064c0  8d1cfd00000000       LEA EBX,[EDI*0x8 + 0x0]
100064c7  031db0970010         ADD EBX,dword ptr [0x100097b0]
100064cd  833bff               CMP dword ptr [EBX],-0x1
100064d0  7553                 JNZ 0x10006525
100064d2  b8f6ffffff           MOV EAX,0xfffffff6
100064d7  85ff                 TEST EDI,EDI
100064d9  c6430481             MOV byte ptr [EBX + 0x4],0x81
100064dd  740e                 JZ 0x100064ed
100064df  8d47ff               LEA EAX,[EDI + -0x1]
100064e2  83f801               CMP EAX,0x1
100064e5  b8f5ffffff           MOV EAX,0xfffffff5
100064ea  83d0ff               ADC EAX,-0x1
100064ed  50                   PUSH EAX
100064ee  ffd6                 CALL ESI
100064f0  83f8ff               CMP EAX,-0x1
100064f3  8be8                 MOV EBP,EAX
100064f5  7428                 JZ 0x1000651f
100064f7  55                   PUSH EBP
100064f8  ff151ca10010         CALL dword ptr [0x1000a11c]
100064fe  85c0                 TEST EAX,EAX
10006500  741d                 JZ 0x1000651f
10006502  25ff000000           AND EAX,0xff
10006507  892b                 MOV dword ptr [EBX],EBP
10006509  83f802               CMP EAX,0x2
1000650c  7506                 JNZ 0x10006514
1000650e  804b0440             OR byte ptr [EBX + 0x4],0x40
10006512  eb15                 JMP 0x10006529
10006514  83f803               CMP EAX,0x3
10006517  7510                 JNZ 0x10006529
10006519  804b0408             OR byte ptr [EBX + 0x4],0x8
1000651d  eb0a                 JMP 0x10006529
1000651f  804b0440             OR byte ptr [EBX + 0x4],0x40
10006523  eb04                 JMP 0x10006529
10006525  804b0480             OR byte ptr [EBX + 0x4],0x80
10006529  47                   INC EDI
1000652a  83ff03               CMP EDI,0x3
1000652d  7c91                 JL 0x100064c0
1000652f  a1b0980010           MOV EAX,[0x100098b0]
10006534  50                   PUSH EAX
10006535  ff1518a10010         CALL dword ptr [0x1000a118]
1000653b  5d                   POP EBP
1000653c  5f                   POP EDI
1000653d  5e                   POP ESI
1000653e  5b                   POP EBX
1000653f  83c444               ADD ESP,0x44
10006542  c3                   RET
; undefined 13 bytes at 10006543

; ==== FUNCTION FUN_10006550 entry=10006550 sig=undefined __stdcall FUN_10006550(void)
10006550  56                   PUSH ESI
10006551  beb0970010           MOV ESI,0x100097b0
10006556  8b06                 MOV EAX,dword ptr [ESI]
10006558  85c0                 TEST EAX,EAX
1000655a  7409                 JZ 0x10006565
1000655c  50                   PUSH EAX
1000655d  e85ef0ffff           CALL 0x100055c0
10006562  83c404               ADD ESP,0x4
10006565  83c604               ADD ESI,0x4
10006568  81feb0980010         CMP ESI,0x100098b0
1000656e  72e6                 JC 0x10006556
10006570  5e                   POP ESI
10006571  c3                   RET
; undefined 14 bytes at 10006572

; ==== FUNCTION FUN_10006580 entry=10006580 sig=undefined __stdcall FUN_10006580(void)
10006580  83ec04               SUB ESP,0x4
10006583  8b15ec910010         MOV EDX,dword ptr [0x100091ec]
10006589  53                   PUSH EBX
1000658a  56                   PUSH ESI
1000658b  57                   PUSH EDI
1000658c  33f6                 XOR ESI,ESI
1000658e  55                   PUSH EBP
1000658f  803a00               CMP byte ptr [EDX],0x0
10006592  741a                 JZ 0x100065ae
10006594  803a3d               CMP byte ptr [EDX],0x3d
10006597  7401                 JZ 0x1000659a
10006599  46                   INC ESI
1000659a  8bfa                 MOV EDI,EDX
1000659c  b9ffffffff           MOV ECX,0xffffffff
100065a1  2bc0                 SUB EAX,EAX
100065a3  f2ae                 SCASB.REPNE ES:EDI
100065a5  f7d1                 NOT ECX
100065a7  03d1                 ADD EDX,ECX
100065a9  803a00               CMP byte ptr [EDX],0x0
100065ac  75e6                 JNZ 0x10006594
100065ae  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100065b5  50                   PUSH EAX
100065b6  e8d5fbffff           CALL 0x10006190
100065bb  a348920010           MOV [0x10009248],EAX
100065c0  83c404               ADD ESP,0x4
100065c3  8bd8                 MOV EBX,EAX
100065c5  85db                 TEST EBX,EBX
100065c7  750a                 JNZ 0x100065d3
100065c9  6a09                 PUSH 0x9
100065cb  e8b0efffff           CALL 0x10005580
100065d0  83c404               ADD ESP,0x4
100065d3  8b2dec910010         MOV EBP,dword ptr [0x100091ec]
100065d9  8bc5                 MOV EAX,EBP
100065db  807d0000             CMP byte ptr [EBP],0x0
100065df  745e                 JZ 0x1000663f
100065e1  8bfd                 MOV EDI,EBP
100065e3  b9ffffffff           MOV ECX,0xffffffff
100065e8  2bc0                 SUB EAX,EAX
100065ea  f2ae                 SCASB.REPNE ES:EDI
100065ec  f7d1                 NOT ECX
100065ee  894c2410             MOV dword ptr [ESP + 0x10],ECX
100065f2  807d003d             CMP byte ptr [EBP],0x3d
100065f6  743d                 JZ 0x10006635
100065f8  51                   PUSH ECX
100065f9  e892fbffff           CALL 0x10006190
100065fe  83c404               ADD ESP,0x4
10006601  8903                 MOV dword ptr [EBX],EAX
10006603  85c0                 TEST EAX,EAX
10006605  750a                 JNZ 0x10006611
10006607  6a09                 PUSH 0x9
10006609  e872efffff           CALL 0x10005580
1000660e  83c404               ADD ESP,0x4
10006611  8bfd                 MOV EDI,EBP
10006613  b9ffffffff           MOV ECX,0xffffffff
10006618  2bc0                 SUB EAX,EAX
1000661a  f2ae                 SCASB.REPNE ES:EDI
1000661c  f7d1                 NOT ECX
1000661e  2bf9                 SUB EDI,ECX
10006620  8bc1                 MOV EAX,ECX
10006622  c1e902               SHR ECX,0x2
10006625  8bf7                 MOV ESI,EDI
10006627  8b3b                 MOV EDI,dword ptr [EBX]
10006629  83c304               ADD EBX,0x4
1000662c  f3a5                 MOVSD.REP ES:EDI,ESI
1000662e  8bc8                 MOV ECX,EAX
10006630  83e103               AND ECX,0x3
10006633  f3a4                 MOVSB.REP ES:EDI,ESI
10006635  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10006639  807d0000             CMP byte ptr [EBP],0x0
1000663d  75a2                 JNZ 0x100065e1
1000663f  a1ec910010           MOV EAX,[0x100091ec]
10006644  50                   PUSH EAX
10006645  e876efffff           CALL 0x100055c0
1000664a  83c404               ADD ESP,0x4
1000664d  c70300000000         MOV dword ptr [EBX],0x0
10006653  5d                   POP EBP
10006654  5f                   POP EDI
10006655  5e                   POP ESI
10006656  5b                   POP EBX
10006657  83c404               ADD ESP,0x4
1000665a  c3                   RET
; undefined 5 bytes at 1000665b

; ==== FUNCTION __setargv entry=10006660 sig=int __cdecl __setargv(void)
10006660  83ec08               SUB ESP,0x8
10006663  56                   PUSH ESI
10006664  57                   PUSH EDI
10006665  6804010000           PUSH 0x104
1000666a  bea0960010           MOV ESI,0x100096a0
1000666f  56                   PUSH ESI
10006670  6a00                 PUSH 0x0
10006672  ff157ca10010         CALL dword ptr [0x1000a17c]
10006678  a1c4980010           MOV EAX,[0x100098c4]
1000667d  893558920010         MOV dword ptr [0x10009258],ESI
10006683  803800               CMP byte ptr [EAX],0x0
10006686  7406                 JZ 0x1000668e
10006688  8b35c4980010         MOV ESI,dword ptr [0x100098c4]
1000668e  8d44240c             LEA EAX,[ESP + 0xc]
10006692  8d4c2408             LEA ECX,[ESP + 0x8]
10006696  50                   PUSH EAX
10006697  51                   PUSH ECX
10006698  6a00                 PUSH 0x0
1000669a  6a00                 PUSH 0x0
1000669c  56                   PUSH ESI
1000669d  e85e000000           CALL 0x10006700
100066a2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100066a6  83c414               ADD ESP,0x14
100066a9  c1e002               SHL EAX,0x2
100066ac  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100066b0  50                   PUSH EAX
100066b1  e8dafaffff           CALL 0x10006190
100066b6  83c404               ADD ESP,0x4
100066b9  8bf8                 MOV EDI,EAX
100066bb  85ff                 TEST EDI,EDI
100066bd  750a                 JNZ 0x100066c9
100066bf  6a08                 PUSH 0x8
100066c1  e8baeeffff           CALL 0x10005580
100066c6  83c404               ADD ESP,0x4
100066c9  8d44240c             LEA EAX,[ESP + 0xc]
100066cd  8d4c2408             LEA ECX,[ESP + 0x8]
100066d1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100066d5  50                   PUSH EAX
100066d6  51                   PUSH ECX
100066d7  8d0497               LEA EAX,[EDI + EDX*0x4]
100066da  50                   PUSH EAX
100066db  57                   PUSH EDI
100066dc  56                   PUSH ESI
100066dd  e81e000000           CALL 0x10006700
100066e2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100066e6  83c414               ADD ESP,0x14
100066e9  48                   DEC EAX
100066ea  893d40920010         MOV dword ptr [0x10009240],EDI
100066f0  5f                   POP EDI
100066f1  a33c920010           MOV [0x1000923c],EAX
100066f6  5e                   POP ESI
100066f7  83c408               ADD ESP,0x8
100066fa  c3                   RET
; undefined 5 bytes at 100066fb

; ==== FUNCTION parse_cmdline entry=10006700 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10006700  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006704  53                   PUSH EBX
10006705  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10006709  56                   PUSH ESI
1000670a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000670e  57                   PUSH EDI
1000670f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006713  55                   PUSH EBP
10006714  837c241800           CMP dword ptr [ESP + 0x18],0x0
10006719  c70100000000         MOV dword ptr [ECX],0x0
1000671f  c70201000000         MOV dword ptr [EDX],0x1
10006725  740b                 JZ 0x10006732
10006727  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000672b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10006730  8902                 MOV dword ptr [EDX],EAX
10006732  803e22               CMP byte ptr [ESI],0x22
10006735  7446                 JZ 0x1000677d
10006737  ff01                 INC dword ptr [ECX]
10006739  85c0                 TEST EAX,EAX
1000673b  7405                 JZ 0x10006742
1000673d  8a16                 MOV DL,byte ptr [ESI]
1000673f  8810                 MOV byte ptr [EAX],DL
10006741  40                   INC EAX
10006742  8a16                 MOV DL,byte ptr [ESI]
10006744  46                   INC ESI
10006745  33db                 XOR EBX,EBX
10006747  8ada                 MOV BL,DL
10006749  f6837992001004       TEST byte ptr [EBX + 0x10009279],0x4
10006750  740c                 JZ 0x1000675e
10006752  ff01                 INC dword ptr [ECX]
10006754  85c0                 TEST EAX,EAX
10006756  7405                 JZ 0x1000675d
10006758  8a1e                 MOV BL,byte ptr [ESI]
1000675a  8818                 MOV byte ptr [EAX],BL
1000675c  40                   INC EAX
1000675d  46                   INC ESI
1000675e  80fa20               CMP DL,0x20
10006761  7409                 JZ 0x1000676c
10006763  84d2                 TEST DL,DL
10006765  7409                 JZ 0x10006770
10006767  80fa09               CMP DL,0x9
1000676a  75cb                 JNZ 0x10006737
1000676c  84d2                 TEST DL,DL
1000676e  7503                 JNZ 0x10006773
10006770  4e                   DEC ESI
10006771  eb50                 JMP 0x100067c3
10006773  85c0                 TEST EAX,EAX
10006775  744c                 JZ 0x100067c3
10006777  c640ff00             MOV byte ptr [EAX + -0x1],0x0
1000677b  eb46                 JMP 0x100067c3
1000677d  46                   INC ESI
1000677e  803e22               CMP byte ptr [ESI],0x22
10006781  7430                 JZ 0x100067b3
10006783  8a1e                 MOV BL,byte ptr [ESI]
10006785  84db                 TEST BL,BL
10006787  742a                 JZ 0x100067b3
10006789  33d2                 XOR EDX,EDX
1000678b  8ad3                 MOV DL,BL
1000678d  f6827992001004       TEST byte ptr [EDX + 0x10009279],0x4
10006794  740c                 JZ 0x100067a2
10006796  ff01                 INC dword ptr [ECX]
10006798  85c0                 TEST EAX,EAX
1000679a  7406                 JZ 0x100067a2
1000679c  8a16                 MOV DL,byte ptr [ESI]
1000679e  46                   INC ESI
1000679f  8810                 MOV byte ptr [EAX],DL
100067a1  40                   INC EAX
100067a2  ff01                 INC dword ptr [ECX]
100067a4  85c0                 TEST EAX,EAX
100067a6  7405                 JZ 0x100067ad
100067a8  8a16                 MOV DL,byte ptr [ESI]
100067aa  8810                 MOV byte ptr [EAX],DL
100067ac  40                   INC EAX
100067ad  46                   INC ESI
100067ae  803e22               CMP byte ptr [ESI],0x22
100067b1  75d0                 JNZ 0x10006783
100067b3  ff01                 INC dword ptr [ECX]
100067b5  85c0                 TEST EAX,EAX
100067b7  7404                 JZ 0x100067bd
100067b9  c60000               MOV byte ptr [EAX],0x0
100067bc  40                   INC EAX
100067bd  803e22               CMP byte ptr [ESI],0x22
100067c0  7501                 JNZ 0x100067c3
100067c2  46                   INC ESI
100067c3  33ff                 XOR EDI,EDI
100067c5  803e00               CMP byte ptr [ESI],0x0
100067c8  0f84e8000000         JZ 0x100068b6
100067ce  8a16                 MOV DL,byte ptr [ESI]
100067d0  80fa20               CMP DL,0x20
100067d3  7405                 JZ 0x100067da
100067d5  80fa09               CMP DL,0x9
100067d8  7503                 JNZ 0x100067dd
100067da  46                   INC ESI
100067db  ebf1                 JMP 0x100067ce
100067dd  803e00               CMP byte ptr [ESI],0x0
100067e0  0f84d0000000         JZ 0x100068b6
100067e6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100067eb  740b                 JZ 0x100067f8
100067ed  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100067f1  8344241804           ADD dword ptr [ESP + 0x18],0x4
100067f6  8902                 MOV dword ptr [EDX],EAX
100067f8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100067fc  ff02                 INC dword ptr [EDX]
100067fe  bb01000000           MOV EBX,0x1
10006803  33ed                 XOR EBP,EBP
10006805  803e5c               CMP byte ptr [ESI],0x5c
10006808  7507                 JNZ 0x10006811
1000680a  46                   INC ESI
1000680b  45                   INC EBP
1000680c  803e5c               CMP byte ptr [ESI],0x5c
1000680f  74f9                 JZ 0x1000680a
10006811  803e22               CMP byte ptr [ESI],0x22
10006814  7524                 JNZ 0x1000683a
10006816  f7c501000000         TEST EBP,0x1
1000681c  7519                 JNZ 0x10006837
1000681e  85ff                 TEST EDI,EDI
10006820  740c                 JZ 0x1000682e
10006822  8d5601               LEA EDX,[ESI + 0x1]
10006825  803a22               CMP byte ptr [EDX],0x22
10006828  7504                 JNZ 0x1000682e
1000682a  8bf2                 MOV ESI,EDX
1000682c  eb02                 JMP 0x10006830
1000682e  33db                 XOR EBX,EBX
10006830  83ff01               CMP EDI,0x1
10006833  1bff                 SBB EDI,EDI
10006835  f7df                 NEG EDI
10006837  c1ed01               SHR EBP,0x1
1000683a  8bd5                 MOV EDX,EBP
1000683c  4d                   DEC EBP
1000683d  85d2                 TEST EDX,EDX
1000683f  7411                 JZ 0x10006852
10006841  85c0                 TEST EAX,EAX
10006843  7404                 JZ 0x10006849
10006845  c6005c               MOV byte ptr [EAX],0x5c
10006848  40                   INC EAX
10006849  8bd5                 MOV EDX,EBP
1000684b  ff01                 INC dword ptr [ECX]
1000684d  4d                   DEC EBP
1000684e  85d2                 TEST EDX,EDX
10006850  75ef                 JNZ 0x10006841
10006852  8a16                 MOV DL,byte ptr [ESI]
10006854  84d2                 TEST DL,DL
10006856  744f                 JZ 0x100068a7
10006858  85ff                 TEST EDI,EDI
1000685a  750a                 JNZ 0x10006866
1000685c  80fa20               CMP DL,0x20
1000685f  7446                 JZ 0x100068a7
10006861  80fa09               CMP DL,0x9
10006864  7441                 JZ 0x100068a7
10006866  85db                 TEST EBX,EBX
10006868  7437                 JZ 0x100068a1
1000686a  85c0                 TEST EAX,EAX
1000686c  7421                 JZ 0x1000688f
1000686e  33db                 XOR EBX,EBX
10006870  8ada                 MOV BL,DL
10006872  f6837992001004       TEST byte ptr [EBX + 0x10009279],0x4
10006879  7406                 JZ 0x10006881
1000687b  8810                 MOV byte ptr [EAX],DL
1000687d  46                   INC ESI
1000687e  40                   INC EAX
1000687f  ff01                 INC dword ptr [ECX]
10006881  8a16                 MOV DL,byte ptr [ESI]
10006883  40                   INC EAX
10006884  46                   INC ESI
10006885  8850ff               MOV byte ptr [EAX + -0x1],DL
10006888  ff01                 INC dword ptr [ECX]
1000688a  e96fffffff           JMP 0x100067fe
1000688f  33db                 XOR EBX,EBX
10006891  8ada                 MOV BL,DL
10006893  f6837992001004       TEST byte ptr [EBX + 0x10009279],0x4
1000689a  7403                 JZ 0x1000689f
1000689c  46                   INC ESI
1000689d  ff01                 INC dword ptr [ECX]
1000689f  ff01                 INC dword ptr [ECX]
100068a1  46                   INC ESI
100068a2  e957ffffff           JMP 0x100067fe
100068a7  85c0                 TEST EAX,EAX
100068a9  7404                 JZ 0x100068af
100068ab  c60000               MOV byte ptr [EAX],0x0
100068ae  40                   INC EAX
100068af  ff01                 INC dword ptr [ECX]
100068b1  e90fffffff           JMP 0x100067c5
100068b6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100068bb  740a                 JZ 0x100068c7
100068bd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100068c1  c70200000000         MOV dword ptr [EDX],0x0
100068c7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100068cb  5d                   POP EBP
100068cc  5f                   POP EDI
100068cd  5e                   POP ESI
100068ce  5b                   POP EBX
100068cf  ff02                 INC dword ptr [EDX]
100068d1  c3                   RET
; undefined 14 bytes at 100068d2

; ==== FUNCTION __setmbcp entry=100068e0 sig=int __cdecl __setmbcp(int _CodePage)
100068e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100068e4  83ec18               SUB ESP,0x18
100068e7  53                   PUSH EBX
100068e8  56                   PUSH ESI
100068e9  57                   PUSH EDI
100068ea  55                   PUSH EBP
100068eb  50                   PUSH EAX
100068ec  e8cf010000           CALL 0x10006ac0
100068f1  83c404               ADD ESP,0x4
100068f4  8be8                 MOV EBP,EAX
100068f6  3b2d7c930010         CMP EBP,dword ptr [0x1000937c]
100068fc  750a                 JNZ 0x10006908
100068fe  33c0                 XOR EAX,EAX
10006900  5d                   POP EBP
10006901  5f                   POP EDI
10006902  5e                   POP ESI
10006903  5b                   POP EBX
10006904  83c418               ADD ESP,0x18
10006907  c3                   RET
10006908  85ed                 TEST EBP,EBP
1000690a  750f                 JNZ 0x1000691b
1000690c  e85f020000           CALL 0x10006b70
10006911  33c0                 XOR EAX,EAX
10006913  5d                   POP EBP
10006914  5f                   POP EDI
10006915  5e                   POP ESI
10006916  5b                   POP EBX
10006917  83c418               ADD ESP,0x18
1000691a  c3                   RET
1000691b  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10006923  b8a0930010           MOV EAX,0x100093a0
10006928  3928                 CMP dword ptr [EAX],EBP
1000692a  0f849b000000         JZ 0x100069cb
10006930  83c030               ADD EAX,0x30
10006933  ff442410             INC dword ptr [ESP + 0x10]
10006937  3d90940010           CMP EAX,0x10009490
1000693c  72ea                 JC 0x10006928
1000693e  8d442414             LEA EAX,[ESP + 0x14]
10006942  50                   PUSH EAX
10006943  55                   PUSH EBP
10006944  ff1580a10010         CALL dword ptr [0x1000a180]
1000694a  83f801               CMP EAX,0x1
1000694d  0f8543010000         JNZ 0x10006a96
10006953  bf78920010           MOV EDI,0x10009278
10006958  33c0                 XOR EAX,EAX
1000695a  b940000000           MOV ECX,0x40
1000695f  f3ab                 STOSD.REP ES:EDI
10006961  aa                   STOSB ES:EDI
10006962  837c241401           CMP dword ptr [ESP + 0x14],0x1
10006967  0f8606010000         JBE 0x10006a73
1000696d  8d74241a             LEA ESI,[ESP + 0x1a]
10006971  3844241a             CMP byte ptr [ESP + 0x1a],AL
10006975  742c                 JZ 0x100069a3
10006977  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000697a  84c0                 TEST AL,AL
1000697c  7425                 JZ 0x100069a3
1000697e  33c9                 XOR ECX,ECX
10006980  33d2                 XOR EDX,EDX
10006982  8a0e                 MOV CL,byte ptr [ESI]
10006984  8ad0                 MOV DL,AL
10006986  3bd1                 CMP EDX,ECX
10006988  7211                 JC 0x1000699b
1000698a  80897992001004       OR byte ptr [ECX + 0x10009279],0x4
10006991  41                   INC ECX
10006992  33c0                 XOR EAX,EAX
10006994  8a4601               MOV AL,byte ptr [ESI + 0x1]
10006997  3bc1                 CMP EAX,ECX
10006999  73ef                 JNC 0x1000698a
1000699b  83c602               ADD ESI,0x2
1000699e  803e00               CMP byte ptr [ESI],0x0
100069a1  75d4                 JNZ 0x10006977
100069a3  b801000000           MOV EAX,0x1
100069a8  80887992001008       OR byte ptr [EAX + 0x10009279],0x8
100069af  40                   INC EAX
100069b0  3dff000000           CMP EAX,0xff
100069b5  72f1                 JC 0x100069a8
100069b7  55                   PUSH EBP
100069b8  892d7c930010         MOV dword ptr [0x1000937c],EBP
100069be  e84d010000           CALL 0x10006b10
100069c3  83c404               ADD ESP,0x4
100069c6  e9af000000           JMP 0x10006a7a
100069cb  bf78920010           MOV EDI,0x10009278
100069d0  33c0                 XOR EAX,EAX
100069d2  b940000000           MOV ECX,0x40
100069d7  f3ab                 STOSD.REP ES:EDI
100069d9  aa                   STOSB ES:EDI
100069da  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100069de  8d1449               LEA EDX,[ECX + ECX*0x2]
100069e1  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
100069e8  8d0c07               LEA ECX,[EDI + EAX*0x1]
100069eb  8d34cdb0930010       LEA ESI,[ECX*0x8 + 0x100093b0]
100069f2  803e00               CMP byte ptr [ESI],0x0
100069f5  7431                 JZ 0x10006a28
100069f7  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100069fa  84c9                 TEST CL,CL
100069fc  742a                 JZ 0x10006a28
100069fe  33d2                 XOR EDX,EDX
10006a00  33db                 XOR EBX,EBX
10006a02  8a16                 MOV DL,byte ptr [ESI]
10006a04  8ad9                 MOV BL,CL
10006a06  3bda                 CMP EBX,EDX
10006a08  7216                 JC 0x10006a20
10006a0a  8a8898930010         MOV CL,byte ptr [EAX + 0x10009398]
10006a10  088a79920010         OR byte ptr [EDX + 0x10009279],CL
10006a16  42                   INC EDX
10006a17  33db                 XOR EBX,EBX
10006a19  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10006a1c  3bda                 CMP EBX,EDX
10006a1e  73f0                 JNC 0x10006a10
10006a20  83c602               ADD ESI,0x2
10006a23  803e00               CMP byte ptr [ESI],0x0
10006a26  75cf                 JNZ 0x100069f7
10006a28  40                   INC EAX
10006a29  83f804               CMP EAX,0x4
10006a2c  72ba                 JC 0x100069e8
10006a2e  55                   PUSH EBP
10006a2f  892d7c930010         MOV dword ptr [0x1000937c],EBP
10006a35  e8d6000000           CALL 0x10006b10
10006a3a  a380930010           MOV [0x10009380],EAX
10006a3f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10006a43  c1e004               SHL EAX,0x4
10006a46  8b9c40a8930010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x100093a8]
10006a4d  83c404               ADD ESP,0x4
10006a50  ba88930010           MOV EDX,0x10009388
10006a55  8d8c40a4930010       LEA ECX,[EAX + EAX*0x2 + 0x100093a4]
10006a5c  5d                   POP EBP
10006a5d  5f                   POP EDI
10006a5e  5e                   POP ESI
10006a5f  8b01                 MOV EAX,dword ptr [ECX]
10006a61  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10006a64  8902                 MOV dword ptr [EDX],EAX
10006a66  33c0                 XOR EAX,EAX
10006a68  895a04               MOV dword ptr [EDX + 0x4],EBX
10006a6b  5b                   POP EBX
10006a6c  894a08               MOV dword ptr [EDX + 0x8],ECX
10006a6f  83c418               ADD ESP,0x18
10006a72  c3                   RET
10006a73  33c0                 XOR EAX,EAX
10006a75  a37c930010           MOV [0x1000937c],EAX
10006a7a  b988930010           MOV ECX,0x10009388
10006a7f  5d                   POP EBP
10006a80  5f                   POP EDI
10006a81  a380930010           MOV [0x10009380],EAX
10006a86  33c0                 XOR EAX,EAX
10006a88  5e                   POP ESI
10006a89  5b                   POP EBX
10006a8a  8901                 MOV dword ptr [ECX],EAX
10006a8c  894104               MOV dword ptr [ECX + 0x4],EAX
10006a8f  894108               MOV dword ptr [ECX + 0x8],EAX
10006a92  83c418               ADD ESP,0x18
10006a95  c3                   RET
10006a96  833d9493001000       CMP dword ptr [0x10009394],0x0
10006a9d  740f                 JZ 0x10006aae
10006a9f  e8cc000000           CALL 0x10006b70
10006aa4  33c0                 XOR EAX,EAX
10006aa6  5d                   POP EBP
10006aa7  5f                   POP EDI
10006aa8  5e                   POP ESI
10006aa9  5b                   POP EBX
10006aaa  83c418               ADD ESP,0x18
10006aad  c3                   RET
10006aae  b8ffffffff           MOV EAX,0xffffffff
10006ab3  5d                   POP EBP
10006ab4  5f                   POP EDI
10006ab5  5e                   POP ESI
10006ab6  5b                   POP EBX
10006ab7  83c418               ADD ESP,0x18
10006aba  c3                   RET
; undefined 5 bytes at 10006abb

; ==== FUNCTION getSystemCP entry=10006ac0 sig=int __cdecl getSystemCP(int param_1)
10006ac0  c7059493001000000000 MOV dword ptr [0x10009394],0x0
10006aca  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006ace  83f8fe               CMP EAX,-0x2
10006ad1  7510                 JNZ 0x10006ae3
10006ad3  c7059493001001000000 MOV dword ptr [0x10009394],0x1
10006add  ff256ca10010         JMP dword ptr [0x1000a16c]
10006ae3  83f8fd               CMP EAX,-0x3
10006ae6  7510                 JNZ 0x10006af8
10006ae8  c7059493001001000000 MOV dword ptr [0x10009394],0x1
10006af2  ff2568a10010         JMP dword ptr [0x1000a168]
10006af8  83f8fc               CMP EAX,-0x4
10006afb  750f                 JNZ 0x10006b0c
10006afd  c7059493001001000000 MOV dword ptr [0x10009394],0x1
10006b07  a150950010           MOV EAX,[0x10009550]
10006b0c  c3                   RET
; undefined 3 bytes at 10006b0d

; ==== FUNCTION _CPtoLCID entry=10006b10 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10006b10  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006b14  2da4030000           SUB EAX,0x3a4
10006b19  83f812               CMP EAX,0x12
10006b1c  770f                 JA 0x10006b2d
10006b1e  33c9                 XOR ECX,ECX
10006b20  8a885c6b0010         MOV CL,byte ptr [EAX + 0x10006b5c]
switchD_10006b26::switchD:
10006b26  ff248d486b0010       JMP dword ptr [ECX*0x4 + 0x10006b48]
switchD_10006b26::caseD_3a5:
10006b2d  33c0                 XOR EAX,EAX
10006b2f  c3                   RET
switchD_10006b26::caseD_3a4:
10006b30  b811040000           MOV EAX,0x411
10006b35  c3                   RET
switchD_10006b26::caseD_3a8:
10006b36  b804080000           MOV EAX,0x804
10006b3b  c3                   RET
switchD_10006b26::caseD_3b5:
10006b3c  b812040000           MOV EAX,0x412
10006b41  c3                   RET
switchD_10006b26::caseD_3b6:
10006b42  b804040000           MOV EAX,0x404
10006b47  c3                   RET
switchD_10006b26::switchdataD_10006b48:
10006b48  addr 10006b30
10006b4c  addr 10006b36
10006b50  addr 10006b3c
10006b54  addr 10006b42
10006b58  addr 10006b2d
switchD_10006b26::switchdataD_10006b5c:
10006b5c  db 0h
10006b5d  db 4h
10006b5e  db 4h
10006b5f  db 4h
10006b60  db 1h
10006b61  db 4h
10006b62  db 4h
10006b63  db 4h
10006b64  db 4h
10006b65  db 4h
10006b66  db 4h
10006b67  db 4h
10006b68  db 4h
10006b69  db 4h
10006b6a  db 4h
10006b6b  db 4h
10006b6c  db 4h
10006b6d  db 2h
10006b6e  db 3h
; undefined 1 bytes at 10006b6f

; ==== FUNCTION setSBCS entry=10006b70 sig=undefined __cdecl setSBCS(void)
10006b70  57                   PUSH EDI
10006b71  33c0                 XOR EAX,EAX
10006b73  bf78920010           MOV EDI,0x10009278
10006b78  b940000000           MOV ECX,0x40
10006b7d  f3ab                 STOSD.REP ES:EDI
10006b7f  aa                   STOSB ES:EDI
10006b80  a388930010           MOV [0x10009388],EAX
10006b85  b988930010           MOV ECX,0x10009388
10006b8a  5f                   POP EDI
10006b8b  a37c930010           MOV [0x1000937c],EAX
10006b90  a380930010           MOV [0x10009380],EAX
10006b95  894104               MOV dword ptr [ECX + 0x4],EAX
10006b98  894108               MOV dword ptr [ECX + 0x8],EAX
10006b9b  c3                   RET
; undefined 4 bytes at 10006b9c

; ==== FUNCTION ___initmbctable entry=10006ba0 sig=undefined __stdcall ___initmbctable(void)
10006ba0  6afd                 PUSH -0x3
10006ba2  e839fdffff           CALL 0x100068e0
10006ba7  83c404               ADD ESP,0x4
10006baa  c3                   RET
; undefined 5 bytes at 10006bab

; ==== FUNCTION FUN_10006bb0 entry=10006bb0 sig=LPSTR __stdcall FUN_10006bb0(void)
10006bb0  83ec04               SUB ESP,0x4
10006bb3  833d9494001000       CMP dword ptr [0x10009494],0x0
10006bba  53                   PUSH EBX
10006bbb  56                   PUSH ESI
10006bbc  57                   PUSH EDI
10006bbd  8b3584a10010         MOV ESI,dword ptr [0x1000a184]
10006bc3  55                   PUSH EBP
10006bc4  7536                 JNZ 0x10006bfc
10006bc6  ffd6                 CALL ESI
10006bc8  8bf8                 MOV EDI,EAX
10006bca  85ff                 TEST EDI,EDI
10006bcc  740c                 JZ 0x10006bda
10006bce  c7059494001001000000 MOV dword ptr [0x10009494],0x1
10006bd8  eb26                 JMP 0x10006c00
10006bda  ff158ca10010         CALL dword ptr [0x1000a18c]
10006be0  8bd8                 MOV EBX,EAX
10006be2  85db                 TEST EBX,EBX
10006be4  740c                 JZ 0x10006bf2
10006be6  c7059494001002000000 MOV dword ptr [0x10009494],0x2
10006bf0  eb12                 JMP 0x10006c04
10006bf2  33c0                 XOR EAX,EAX
10006bf4  5d                   POP EBP
10006bf5  5f                   POP EDI
10006bf6  5e                   POP ESI
10006bf7  5b                   POP EBX
10006bf8  83c404               ADD ESP,0x4
10006bfb  c3                   RET
10006bfc  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006c00  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10006c04  833d9494001001       CMP dword ptr [0x10009494],0x1
10006c0b  0f85a2000000         JNZ 0x10006cb3
10006c11  85ff                 TEST EDI,EDI
10006c13  7512                 JNZ 0x10006c27
10006c15  ffd6                 CALL ESI
10006c17  8bf8                 MOV EDI,EAX
10006c19  85ff                 TEST EDI,EDI
10006c1b  750a                 JNZ 0x10006c27
10006c1d  33c0                 XOR EAX,EAX
10006c1f  5d                   POP EBP
10006c20  5f                   POP EDI
10006c21  5e                   POP ESI
10006c22  5b                   POP EBX
10006c23  83c404               ADD ESP,0x4
10006c26  c3                   RET
10006c27  66833f00             CMP word ptr [EDI],0x0
10006c2b  8bf7                 MOV ESI,EDI
10006c2d  7412                 JZ 0x10006c41
10006c2f  83c602               ADD ESI,0x2
10006c32  66833e00             CMP word ptr [ESI],0x0
10006c36  75f7                 JNZ 0x10006c2f
10006c38  83c602               ADD ESI,0x2
10006c3b  66833e00             CMP word ptr [ESI],0x0
10006c3f  75ee                 JNZ 0x10006c2f
10006c41  2bf7                 SUB ESI,EDI
10006c43  6a00                 PUSH 0x0
10006c45  c1fe01               SAR ESI,0x1
10006c48  6a00                 PUSH 0x0
10006c4a  46                   INC ESI
10006c4b  6a00                 PUSH 0x0
10006c4d  6a00                 PUSH 0x0
10006c4f  56                   PUSH ESI
10006c50  57                   PUSH EDI
10006c51  6a00                 PUSH 0x0
10006c53  6a00                 PUSH 0x0
10006c55  ff1594a10010         CALL dword ptr [0x1000a194]
10006c5b  8be8                 MOV EBP,EAX
10006c5d  85ed                 TEST EBP,EBP
10006c5f  7441                 JZ 0x10006ca2
10006c61  55                   PUSH EBP
10006c62  e829f5ffff           CALL 0x10006190
10006c67  83c404               ADD ESP,0x4
10006c6a  8bd8                 MOV EBX,EAX
10006c6c  85db                 TEST EBX,EBX
10006c6e  7432                 JZ 0x10006ca2
10006c70  6a00                 PUSH 0x0
10006c72  6a00                 PUSH 0x0
10006c74  55                   PUSH EBP
10006c75  53                   PUSH EBX
10006c76  56                   PUSH ESI
10006c77  57                   PUSH EDI
10006c78  6a00                 PUSH 0x0
10006c7a  6a00                 PUSH 0x0
10006c7c  ff1594a10010         CALL dword ptr [0x1000a194]
10006c82  85c0                 TEST EAX,EAX
10006c84  750b                 JNZ 0x10006c91
10006c86  53                   PUSH EBX
10006c87  e834e9ffff           CALL 0x100055c0
10006c8c  83c404               ADD ESP,0x4
10006c8f  33db                 XOR EBX,EBX
10006c91  57                   PUSH EDI
10006c92  ff1590a10010         CALL dword ptr [0x1000a190]
10006c98  8bc3                 MOV EAX,EBX
10006c9a  5d                   POP EBP
10006c9b  5f                   POP EDI
10006c9c  5e                   POP ESI
10006c9d  5b                   POP EBX
10006c9e  83c404               ADD ESP,0x4
10006ca1  c3                   RET
10006ca2  57                   PUSH EDI
10006ca3  ff1590a10010         CALL dword ptr [0x1000a190]
10006ca9  33c0                 XOR EAX,EAX
10006cab  5d                   POP EBP
10006cac  5f                   POP EDI
10006cad  5e                   POP ESI
10006cae  5b                   POP EBX
10006caf  83c404               ADD ESP,0x4
10006cb2  c3                   RET
10006cb3  833d9494001002       CMP dword ptr [0x10009494],0x2
10006cba  757b                 JNZ 0x10006d37
10006cbc  85db                 TEST EBX,EBX
10006cbe  7516                 JNZ 0x10006cd6
10006cc0  ff158ca10010         CALL dword ptr [0x1000a18c]
10006cc6  8bd8                 MOV EBX,EAX
10006cc8  85db                 TEST EBX,EBX
10006cca  750a                 JNZ 0x10006cd6
10006ccc  33c0                 XOR EAX,EAX
10006cce  5d                   POP EBP
10006ccf  5f                   POP EDI
10006cd0  5e                   POP ESI
10006cd1  5b                   POP EBX
10006cd2  83c404               ADD ESP,0x4
10006cd5  c3                   RET
10006cd6  8beb                 MOV EBP,EBX
10006cd8  803b00               CMP byte ptr [EBX],0x0
10006cdb  740e                 JZ 0x10006ceb
10006cdd  45                   INC EBP
10006cde  807d0000             CMP byte ptr [EBP],0x0
10006ce2  75f9                 JNZ 0x10006cdd
10006ce4  45                   INC EBP
10006ce5  807d0000             CMP byte ptr [EBP],0x0
10006ce9  75f2                 JNZ 0x10006cdd
10006ceb  2beb                 SUB EBP,EBX
10006ced  45                   INC EBP
10006cee  55                   PUSH EBP
10006cef  e89cf4ffff           CALL 0x10006190
10006cf4  89442414             MOV dword ptr [ESP + 0x14],EAX
10006cf8  83c404               ADD ESP,0x4
10006cfb  85c0                 TEST EAX,EAX
10006cfd  7511                 JNZ 0x10006d10
10006cff  53                   PUSH EBX
10006d00  ff1588a10010         CALL dword ptr [0x1000a188]
10006d06  33c0                 XOR EAX,EAX
10006d08  5d                   POP EBP
10006d09  5f                   POP EDI
10006d0a  5e                   POP ESI
10006d0b  5b                   POP EBX
10006d0c  83c404               ADD ESP,0x4
10006d0f  c3                   RET
10006d10  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006d14  8bf3                 MOV ESI,EBX
10006d16  8bcd                 MOV ECX,EBP
10006d18  c1e902               SHR ECX,0x2
10006d1b  f3a5                 MOVSD.REP ES:EDI,ESI
10006d1d  8bcd                 MOV ECX,EBP
10006d1f  53                   PUSH EBX
10006d20  83e103               AND ECX,0x3
10006d23  f3a4                 MOVSB.REP ES:EDI,ESI
10006d25  ff1588a10010         CALL dword ptr [0x1000a188]
10006d2b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006d2f  5d                   POP EBP
10006d30  5f                   POP EDI
10006d31  5e                   POP ESI
10006d32  5b                   POP EBX
10006d33  83c404               ADD ESP,0x4
10006d36  c3                   RET
10006d37  33c0                 XOR EAX,EAX
10006d39  5d                   POP EBP
10006d3a  5f                   POP EDI
10006d3b  5e                   POP ESI
10006d3c  5b                   POP EBX
10006d3d  83c404               ADD ESP,0x4
10006d40  c3                   RET
; undefined 15 bytes at 10006d41

; ==== FUNCTION FUN_10006d50 entry=10006d50 sig=undefined __cdecl FUN_10006d50(undefined4 param_1)
10006d50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006d54  a3fc910010           MOV [0x100091fc],EAX
10006d59  c3                   RET
; undefined 6 bytes at 10006d5a

; ==== FUNCTION __FF_MSGBANNER entry=10006d60 sig=void __cdecl __FF_MSGBANNER(void)
10006d60  a1f8910010           MOV EAX,[0x100091f8]
10006d65  83f801               CMP EAX,0x1
10006d68  740d                 JZ 0x10006d77
10006d6a  85c0                 TEST EAX,EAX
10006d6c  752e                 JNZ 0x10006d9c
10006d6e  833dfc91001001       CMP dword ptr [0x100091fc],0x1
10006d75  7525                 JNZ 0x10006d9c
10006d77  68fc000000           PUSH 0xfc
10006d7c  e81f000000           CALL 0x10006da0
10006d81  83c404               ADD ESP,0x4
10006d84  a120950010           MOV EAX,[0x10009520]
10006d89  85c0                 TEST EAX,EAX
10006d8b  7402                 JZ 0x10006d8f
10006d8d  ffd0                 CALL EAX
10006d8f  68ff000000           PUSH 0xff
10006d94  e807000000           CALL 0x10006da0
10006d99  83c404               ADD ESP,0x4
10006d9c  c3                   RET
; undefined 3 bytes at 10006d9d

; ==== FUNCTION FUN_10006da0 entry=10006da0 sig=undefined __cdecl FUN_10006da0(int param_1)
10006da0  81eca8010000         SUB ESP,0x1a8
10006da6  33c9                 XOR ECX,ECX
10006da8  b898940010           MOV EAX,0x10009498
10006dad  53                   PUSH EBX
10006dae  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10006db5  56                   PUSH ESI
10006db6  57                   PUSH EDI
10006db7  55                   PUSH EBP
10006db8  3910                 CMP dword ptr [EAX],EDX
10006dba  740b                 JZ 0x10006dc7
10006dbc  83c008               ADD EAX,0x8
10006dbf  41                   INC ECX
10006dc0  3d20950010           CMP EAX,0x10009520
10006dc5  72f1                 JC 0x10006db8
10006dc7  3914cd98940010       CMP dword ptr [ECX*0x8 + 0x10009498],EDX
10006dce  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10006dd5  0f85a7010000         JNZ 0x10006f82
10006ddb  833df891001001       CMP dword ptr [0x100091f8],0x1
10006de2  0f845f010000         JZ 0x10006f47
10006de8  833df891001000       CMP dword ptr [0x100091f8],0x0
10006def  750d                 JNZ 0x10006dfe
10006df1  833dfc91001001       CMP dword ptr [0x100091fc],0x1
10006df8  0f8449010000         JZ 0x10006f47
10006dfe  81fafc000000         CMP EDX,0xfc
10006e04  0f8478010000         JZ 0x10006f82
10006e0a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10006e11  6804010000           PUSH 0x104
10006e16  50                   PUSH EAX
10006e17  8b2d7ca10010         MOV EBP,dword ptr [0x1000a17c]
10006e1d  6a00                 PUSH 0x0
10006e1f  ffd5                 CALL EBP
10006e21  85c0                 TEST EAX,EAX
10006e23  7516                 JNZ 0x10006e3b
10006e25  be20870010           MOV ESI,0x10008720
10006e2a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006e31  b905000000           MOV ECX,0x5
10006e36  f3a5                 MOVSD.REP ES:EDI,ESI
10006e38  66a5                 MOVSW ES:EDI,ESI
10006e3a  a4                   MOVSB ES:EDI,ESI
10006e3b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10006e42  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006e49  b9ffffffff           MOV ECX,0xffffffff
10006e4e  2bc0                 SUB EAX,EAX
10006e50  f2ae                 SCASB.REPNE ES:EDI
10006e52  f7d1                 NOT ECX
10006e54  83f93c               CMP ECX,0x3c
10006e57  7626                 JBE 0x10006e7f
10006e59  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10006e60  b9ffffffff           MOV ECX,0xffffffff
10006e65  2bc0                 SUB EAX,EAX
10006e67  6a03                 PUSH 0x3
10006e69  f2ae                 SCASB.REPNE ES:EDI
10006e6b  f7d1                 NOT ECX
10006e6d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10006e71  681c870010           PUSH 0x1000871c
10006e76  55                   PUSH EBP
10006e77  e804050000           CALL 0x10007380
10006e7c  83c40c               ADD ESP,0xc
10006e7f  be00870010           MOV ESI,0x10008700
10006e84  8d7c2414             LEA EDI,[ESP + 0x14]
10006e88  b906000000           MOV ECX,0x6
10006e8d  f3a5                 MOVSD.REP ES:EDI,ESI
10006e8f  66a5                 MOVSW ES:EDI,ESI
10006e91  8bfd                 MOV EDI,EBP
10006e93  b9ffffffff           MOV ECX,0xffffffff
10006e98  2bc0                 SUB EAX,EAX
10006e9a  f2ae                 SCASB.REPNE ES:EDI
10006e9c  f7d1                 NOT ECX
10006e9e  2bf9                 SUB EDI,ECX
10006ea0  8bd1                 MOV EDX,ECX
10006ea2  8bf7                 MOV ESI,EDI
10006ea4  b9ffffffff           MOV ECX,0xffffffff
10006ea9  8d7c2414             LEA EDI,[ESP + 0x14]
10006ead  2bc0                 SUB EAX,EAX
10006eaf  f2ae                 SCASB.REPNE ES:EDI
10006eb1  4f                   DEC EDI
10006eb2  8bca                 MOV ECX,EDX
10006eb4  c1e902               SHR ECX,0x2
10006eb7  f3a5                 MOVSD.REP ES:EDI,ESI
10006eb9  8bca                 MOV ECX,EDX
10006ebb  83e103               AND ECX,0x3
10006ebe  f3a4                 MOVSB.REP ES:EDI,ESI
10006ec0  bffc860010           MOV EDI,0x100086fc
10006ec5  b9ffffffff           MOV ECX,0xffffffff
10006eca  2bc0                 SUB EAX,EAX
10006ecc  f2ae                 SCASB.REPNE ES:EDI
10006ece  f7d1                 NOT ECX
10006ed0  2bf9                 SUB EDI,ECX
10006ed2  8bd1                 MOV EDX,ECX
10006ed4  8bf7                 MOV ESI,EDI
10006ed6  b9ffffffff           MOV ECX,0xffffffff
10006edb  8d7c2414             LEA EDI,[ESP + 0x14]
10006edf  2bc0                 SUB EAX,EAX
10006ee1  f2ae                 SCASB.REPNE ES:EDI
10006ee3  4f                   DEC EDI
10006ee4  8bca                 MOV ECX,EDX
10006ee6  c1e902               SHR ECX,0x2
10006ee9  f3a5                 MOVSD.REP ES:EDI,ESI
10006eeb  8bca                 MOV ECX,EDX
10006eed  83e103               AND ECX,0x3
10006ef0  f3a4                 MOVSB.REP ES:EDI,ESI
10006ef2  8bbb9c940010         MOV EDI,dword ptr [EBX + 0x1000949c]
10006ef8  b9ffffffff           MOV ECX,0xffffffff
10006efd  2bc0                 SUB EAX,EAX
10006eff  f2ae                 SCASB.REPNE ES:EDI
10006f01  f7d1                 NOT ECX
10006f03  2bf9                 SUB EDI,ECX
10006f05  8bf7                 MOV ESI,EDI
10006f07  8bd1                 MOV EDX,ECX
10006f09  8d7c2414             LEA EDI,[ESP + 0x14]
10006f0d  b9ffffffff           MOV ECX,0xffffffff
10006f12  2bc0                 SUB EAX,EAX
10006f14  f2ae                 SCASB.REPNE ES:EDI
10006f16  4f                   DEC EDI
10006f17  8bca                 MOV ECX,EDX
10006f19  c1e902               SHR ECX,0x2
10006f1c  f3a5                 MOVSD.REP ES:EDI,ESI
10006f1e  8bca                 MOV ECX,EDX
10006f20  6810200100           PUSH 0x12010
10006f25  83e103               AND ECX,0x3
10006f28  68d4860010           PUSH 0x100086d4
10006f2d  f3a4                 MOVSB.REP ES:EDI,ESI
10006f2f  8d44241c             LEA EAX,[ESP + 0x1c]
10006f33  50                   PUSH EAX
10006f34  e8a7030000           CALL 0x100072e0
10006f39  83c40c               ADD ESP,0xc
10006f3c  5d                   POP EBP
10006f3d  5f                   POP EDI
10006f3e  5e                   POP ESI
10006f3f  5b                   POP EBX
10006f40  81c4a8010000         ADD ESP,0x1a8
10006f46  c3                   RET
10006f47  a1b0970010           MOV EAX,[0x100097b0]
10006f4c  8b7010               MOV ESI,dword ptr [EAX + 0x10]
10006f4f  83feff               CMP ESI,-0x1
10006f52  750a                 JNZ 0x10006f5e
10006f54  6af4                 PUSH -0xc
10006f56  ff1574a10010         CALL dword ptr [0x1000a174]
10006f5c  8bf0                 MOV ESI,EAX
10006f5e  8b939c940010         MOV EDX,dword ptr [EBX + 0x1000949c]
10006f64  6a00                 PUSH 0x0
10006f66  8d442414             LEA EAX,[ESP + 0x14]
10006f6a  8bfa                 MOV EDI,EDX
10006f6c  50                   PUSH EAX
10006f6d  b9ffffffff           MOV ECX,0xffffffff
10006f72  2bc0                 SUB EAX,EAX
10006f74  f2ae                 SCASB.REPNE ES:EDI
10006f76  f7d1                 NOT ECX
10006f78  49                   DEC ECX
10006f79  51                   PUSH ECX
10006f7a  52                   PUSH EDX
10006f7b  56                   PUSH ESI
10006f7c  ff1538a10010         CALL dword ptr [0x1000a138]
10006f82  5d                   POP EBP
10006f83  5f                   POP EDI
10006f84  5e                   POP ESI
10006f85  5b                   POP EBX
10006f86  81c4a8010000         ADD ESP,0x1a8
10006f8c  c3                   RET
; undefined 3 bytes at 10006f8d

; ==== FUNCTION thunk_FUN_10006fa0 entry=10006f90 sig=undefined __stdcall thunk_FUN_10006fa0(void)
10006f90  e90b000000           JMP 0x10006fa0

; ==== FUNCTION FUN_10006f95 entry=10006f95 sig=undefined FUN_10006f95(void)
10006f95  cc                   INT3

; ==== FUNCTION FUN_10006f96 entry=10006f96 sig=undefined FUN_10006f96(void)
10006f96  cc                   INT3

; ==== FUNCTION FUN_10006f97 entry=10006f97 sig=undefined FUN_10006f97(void)
10006f97  cc                   INT3

; ==== FUNCTION FUN_10006f98 entry=10006f98 sig=undefined FUN_10006f98(void)
10006f98  cc                   INT3

; ==== FUNCTION FUN_10006f99 entry=10006f99 sig=undefined FUN_10006f99(void)
10006f99  cc                   INT3

; ==== FUNCTION FUN_10006f9a entry=10006f9a sig=undefined FUN_10006f9a(void)
10006f9a  cc                   INT3

; ==== FUNCTION FUN_10006f9b entry=10006f9b sig=undefined FUN_10006f9b(void)
10006f9b  cc                   INT3

; ==== FUNCTION FUN_10006f9c entry=10006f9c sig=undefined FUN_10006f9c(void)
10006f9c  cc                   INT3

; ==== FUNCTION FUN_10006f9d entry=10006f9d sig=undefined FUN_10006f9d(void)
10006f9d  cc                   INT3

; ==== FUNCTION FUN_10006f9e entry=10006f9e sig=undefined FUN_10006f9e(void)
10006f9e  cc                   INT3

; ==== FUNCTION FUN_10006f9f entry=10006f9f sig=undefined FUN_10006f9f(void)
10006f9f  cc                   INT3

; ==== FUNCTION FUN_10006fa0 entry=10006fa0 sig=undefined __stdcall FUN_10006fa0(void)
10006fa0  6820700010           PUSH 0x10007020
10006fa5  e856050000           CALL 0x10007500
10006faa  83c404               ADD ESP,0x4
10006fad  68c06f0010           PUSH 0x10006fc0
10006fb2  ff1534a10010         CALL dword ptr [0x1000a134]
10006fb8  a3a4970010           MOV [0x100097a4],EAX
10006fbd  c3                   RET

; ==== FUNCTION FUN_10006fbe entry=10006fbe sig=undefined FUN_10006fbe(void)
10006fbe  cc                   INT3

; ==== FUNCTION FUN_10006fbf entry=10006fbf sig=undefined FUN_10006fbf(void)
10006fbf  cc                   INT3

; ==== FUNCTION FUN_10006fc0 entry=10006fc0 sig=int __stdcall FUN_10006fc0(int * param_1)
10006fc0  56                   PUSH ESI
10006fc1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006fc5  8b06                 MOV EAX,dword ptr [ESI]
10006fc7  813863736de0         CMP dword ptr [EAX],0xe06d7363
10006fcd  751d                 JNZ 0x10006fec
10006fcf  83781003             CMP dword ptr [EAX + 0x10],0x3
10006fd3  7517                 JNZ 0x10006fec
10006fd5  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10006fdc  750e                 JNZ 0x10006fec
10006fde  e8adf0ffff           CALL 0x10006090
10006fe3  b801000000           MOV EAX,0x1
10006fe8  5e                   POP ESI
10006fe9  c20400               RET 0x4
10006fec  833da497001000       CMP dword ptr [0x100097a4],0x0
10006ff3  741d                 JZ 0x10007012
10006ff5  a1a4970010           MOV EAX,[0x100097a4]
10006ffa  50                   PUSH EAX
10006ffb  e870000000           CALL 0x10007070
10007000  83c404               ADD ESP,0x4
10007003  85c0                 TEST EAX,EAX
10007005  740b                 JZ 0x10007012
10007007  56                   PUSH ESI
10007008  ff15a4970010         CALL dword ptr [0x100097a4]
1000700e  5e                   POP ESI
1000700f  c20400               RET 0x4
10007012  33c0                 XOR EAX,EAX
10007014  5e                   POP ESI
10007015  c20400               RET 0x4

; ==== FUNCTION FUN_10007018 entry=10007018 sig=undefined FUN_10007018(void)
10007018  cc                   INT3

; ==== FUNCTION FUN_10007019 entry=10007019 sig=undefined FUN_10007019(void)
10007019  cc                   INT3

; ==== FUNCTION FUN_1000701a entry=1000701a sig=undefined FUN_1000701a(void)
1000701a  cc                   INT3

; ==== FUNCTION FUN_1000701b entry=1000701b sig=undefined FUN_1000701b(void)
1000701b  cc                   INT3

; ==== FUNCTION FUN_1000701c entry=1000701c sig=undefined FUN_1000701c(void)
1000701c  cc                   INT3

; ==== FUNCTION FUN_1000701d entry=1000701d sig=undefined FUN_1000701d(void)
1000701d  cc                   INT3

; ==== FUNCTION FUN_1000701e entry=1000701e sig=undefined FUN_1000701e(void)
1000701e  cc                   INT3

; ==== FUNCTION FUN_1000701f entry=1000701f sig=undefined FUN_1000701f(void)
1000701f  cc                   INT3

; ==== FUNCTION FUN_10007020 entry=10007020 sig=undefined FUN_10007020(void)
10007020  a1a4970010           MOV EAX,[0x100097a4]
10007025  50                   PUSH EAX
10007026  ff1534a10010         CALL dword ptr [0x1000a134]
1000702c  c3                   RET

; ==== FUNCTION FUN_1000702d entry=1000702d sig=undefined FUN_1000702d(void)
1000702d  cc                   INT3

; ==== FUNCTION FUN_1000702e entry=1000702e sig=undefined FUN_1000702e(void)
1000702e  cc                   INT3

; ==== FUNCTION FUN_1000702f entry=1000702f sig=undefined FUN_1000702f(void)
1000702f  cc                   INT3

; ==== FUNCTION FID_conflict:_ValidateRead entry=10007030 sig=bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
10007030  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007034  56                   PUSH ESI
10007035  be01000000           MOV ESI,0x1
1000703a  50                   PUSH EAX
1000703b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000703f  51                   PUSH ECX
10007040  ff1570a10010         CALL dword ptr [0x1000a170]
10007046  85c0                 TEST EAX,EAX
10007048  7402                 JZ 0x1000704c
1000704a  33f6                 XOR ESI,ESI
1000704c  8bc6                 MOV EAX,ESI
1000704e  5e                   POP ESI
1000704f  c3                   RET

; ==== FUNCTION FID_conflict:_ValidateRead entry=10007050 sig=bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
10007050  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007054  56                   PUSH ESI
10007055  be01000000           MOV ESI,0x1
1000705a  50                   PUSH EAX
1000705b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000705f  51                   PUSH ECX
10007060  ff152ca10010         CALL dword ptr [0x1000a12c]
10007066  85c0                 TEST EAX,EAX
10007068  7402                 JZ 0x1000706c
1000706a  33f6                 XOR ESI,ESI
1000706c  8bc6                 MOV EAX,ESI
1000706e  5e                   POP ESI
1000706f  c3                   RET

; ==== FUNCTION _ValidateExecute entry=10007070 sig=int __cdecl _ValidateExecute(_func_int * param_1)
10007070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007074  56                   PUSH ESI
10007075  be01000000           MOV ESI,0x1
1000707a  50                   PUSH EAX
1000707b  ff1528a10010         CALL dword ptr [0x1000a128]
10007081  85c0                 TEST EAX,EAX
10007083  7402                 JZ 0x10007087
10007085  33f6                 XOR ESI,ESI
10007087  8bc6                 MOV EAX,ESI
10007089  5e                   POP ESI
1000708a  c3                   RET
; undefined 9 bytes at 1000708b

; ==== FUNCTION FUN_10007094 entry=10007094 sig=undefined4 __cdecl FUN_10007094(int param_1, PVOID param_2, undefined4 param_3)
10007094  55                   PUSH EBP
10007095  8bec                 MOV EBP,ESP
10007097  83ec08               SUB ESP,0x8
1000709a  53                   PUSH EBX
1000709b  56                   PUSH ESI
1000709c  57                   PUSH EDI
1000709d  55                   PUSH EBP
1000709e  fc                   CLD
1000709f  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100070a2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100070a5  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
100070ac  0f8582000000         JNZ 0x10007134
100070b2  8945f8               MOV dword ptr [EBP + -0x8],EAX
100070b5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100070b8  8945fc               MOV dword ptr [EBP + -0x4],EAX
100070bb  8d45f8               LEA EAX,[EBP + -0x8]
100070be  8943fc               MOV dword ptr [EBX + -0x4],EAX
100070c1  8b730c               MOV ESI,dword ptr [EBX + 0xc]
100070c4  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
100070c7  83feff               CMP ESI,-0x1
100070ca  7461                 JZ 0x1000712d
100070cc  8d0c76               LEA ECX,[ESI + ESI*0x2]
100070cf  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
100070d4  7445                 JZ 0x1000711b
100070d6  56                   PUSH ESI
100070d7  55                   PUSH EBP
100070d8  8d6b10               LEA EBP,[EBX + 0x10]
100070db  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
100070df  5d                   POP EBP
100070e0  5e                   POP ESI
100070e1  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100070e4  0bc0                 OR EAX,EAX
100070e6  7433                 JZ 0x1000711b
100070e8  783c                 JS 0x10007126
100070ea  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
100070ed  53                   PUSH EBX
100070ee  e899e1ffff           CALL 0x1000528c
100070f3  83c404               ADD ESP,0x4
100070f6  8d6b10               LEA EBP,[EBX + 0x10]
100070f9  56                   PUSH ESI
100070fa  53                   PUSH EBX
100070fb  e8cee1ffff           CALL 0x100052ce
10007100  83c408               ADD ESP,0x8
10007103  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007106  6a01                 PUSH 0x1
10007108  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000710c  e851e2ffff           CALL 0x10005362
10007111  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10007114  89430c               MOV dword ptr [EBX + 0xc],EAX
10007117  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000711b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000711e  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007121  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10007124  eba1                 JMP 0x100070c7
10007126  b800000000           MOV EAX,0x0
1000712b  eb1c                 JMP 0x10007149
1000712d  b801000000           MOV EAX,0x1
10007132  eb15                 JMP 0x10007149
10007134  55                   PUSH EBP
10007135  8d6b10               LEA EBP,[EBX + 0x10]
10007138  6aff                 PUSH -0x1
1000713a  53                   PUSH EBX
1000713b  e88ee1ffff           CALL 0x100052ce
10007140  83c408               ADD ESP,0x8
10007143  5d                   POP EBP
10007144  b801000000           MOV EAX,0x1
10007149  5d                   POP EBP
1000714a  5f                   POP EDI
1000714b  5e                   POP ESI
1000714c  5b                   POP EBX
1000714d  8be5                 MOV ESP,EBP
1000714f  5d                   POP EBP
10007150  c3                   RET

; ==== FUNCTION FUN_10007151 entry=10007151 sig=undefined __stdcall FUN_10007151(int param_1)
10007151  55                   PUSH EBP
10007152  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007156  8b29                 MOV EBP,dword ptr [ECX]
10007158  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000715b  50                   PUSH EAX
1000715c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000715f  50                   PUSH EAX
10007160  e869e1ffff           CALL 0x100052ce
10007165  83c408               ADD ESP,0x8
10007168  5d                   POP EBP
10007169  c20400               RET 0x4
; undefined 4 bytes at 1000716c

; ==== FUNCTION FID_conflict:_memcpy entry=10007170 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10007170  55                   PUSH EBP
10007171  8bec                 MOV EBP,ESP
10007173  57                   PUSH EDI
10007174  56                   PUSH ESI
10007175  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10007178  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000717b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000717e  3bfe                 CMP EDI,ESI
10007180  760c                 JBE 0x1000718e
10007182  8bc6                 MOV EAX,ESI
10007184  03c1                 ADD EAX,ECX
10007186  3bf8                 CMP EDI,EAX
10007188  0f828e000000         JC 0x1000721c
1000718e  f7c703000000         TEST EDI,0x3
10007194  7552                 JNZ 0x100071e8
10007196  8bd1                 MOV EDX,ECX
10007198  83e203               AND EDX,0x3
1000719b  c1e902               SHR ECX,0x2
1000719e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100071a0::switchD:
100071a0  ff2495a8710010       JMP dword ptr [EDX*0x4 + 0x100071a8]
; undefined 1 bytes at 100071a7
switchD_100071a0::switchdataD_100071a8:
100071a8  addr 100071e0
100071ac  addr 100071dc
100071b0  addr 100071cc
100071b4  addr 100071b8
switchD_100071a0::caseD_3:
100071b8  668b06               MOV AX,word ptr [ESI]
100071bb  668907               MOV word ptr [EDI],AX
100071be  8a4602               MOV AL,byte ptr [ESI + 0x2]
100071c1  884702               MOV byte ptr [EDI + 0x2],AL
100071c4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100071c7  5e                   POP ESI
100071c8  5f                   POP EDI
100071c9  c9                   LEAVE
100071ca  c3                   RET
; undefined 1 bytes at 100071cb
switchD_100071a0::caseD_2:
100071cc  668b06               MOV AX,word ptr [ESI]
100071cf  668907               MOV word ptr [EDI],AX
100071d2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100071d5  5e                   POP ESI
100071d6  5f                   POP EDI
100071d7  c9                   LEAVE
100071d8  c3                   RET

; ==== FUNCTION FUN_100071d9 entry=100071d9 sig=undefined4 __stdcall FUN_100071d9(void)
100071d9  2e8bc0               MOV EAX,EAX
switchD_100071a0::caseD_1:
100071dc  8a06                 MOV AL,byte ptr [ESI]
100071de  8807                 MOV byte ptr [EDI],AL
switchD_100071a0::caseD_0:
100071e0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100071e3  5e                   POP ESI
100071e4  5f                   POP EDI
100071e5  c9                   LEAVE
100071e6  c3                   RET
; undefined 1 bytes at 100071e7
100071e8  83f90c               CMP ECX,0xc
100071eb  7623                 JBE 0x10007210
100071ed  8bd7                 MOV EDX,EDI
100071ef  f7da                 NEG EDX
100071f1  83e203               AND EDX,0x3
100071f4  2bca                 SUB ECX,EDX
100071f6  8bc1                 MOV EAX,ECX
100071f8  8bca                 MOV ECX,EDX
100071fa  f3a4                 MOVSB.REP ES:EDI,ESI
100071fc  8bc8                 MOV ECX,EAX
100071fe  83e003               AND EAX,0x3
10007201  c1e902               SHR ECX,0x2
10007204  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007206::switchD:
10007206  ff2485a8710010       JMP dword ptr [EAX*0x4 + 0x100071a8]

; ==== FUNCTION FUN_1000720d entry=1000720d sig=undefined4 __fastcall FUN_1000720d(int param_1)
1000720d  2e8bc0               MOV EAX,EAX
10007210  f3a4                 MOVSB.REP ES:EDI,ESI
10007212  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007215  5e                   POP ESI
10007216  5f                   POP EDI
10007217  c9                   LEAVE
10007218  c3                   RET

; ==== FUNCTION FUN_10007219 entry=10007219 sig=undefined4 __fastcall FUN_10007219(uint param_1, int param_2)
10007219  2e8bc0               MOV EAX,EAX
1000721c  fd                   STD
1000721d  03f1                 ADD ESI,ECX
1000721f  03f9                 ADD EDI,ECX
10007221  f7c703000000         TEST EDI,0x3
10007227  755f                 JNZ 0x10007288
10007229  8bd1                 MOV EDX,ECX
1000722b  83e203               AND EDX,0x3
1000722e  83ee04               SUB ESI,0x4
10007231  83ef04               SUB EDI,0x4
10007234  c1e902               SHR ECX,0x2
10007237  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10007239::switchD:
10007239  ff249540720010       JMP dword ptr [EDX*0x4 + 0x10007240]
switchD_10007239::switchdataD_10007240:
10007240  addr 1000727e
10007244  addr 10007278
10007248  addr 10007268
1000724c  addr 10007250
switchD_10007239::caseD_3:
10007250  668b4602             MOV AX,word ptr [ESI + 0x2]
10007254  66894702             MOV word ptr [EDI + 0x2],AX
10007258  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000725b  884701               MOV byte ptr [EDI + 0x1],AL
1000725e  fc                   CLD
1000725f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007262  5e                   POP ESI
10007263  5f                   POP EDI
10007264  c9                   LEAVE
10007265  c3                   RET

; ==== FUNCTION FUN_10007266 entry=10007266 sig=undefined4 __stdcall FUN_10007266(void)
10007266  8bc0                 MOV EAX,EAX
switchD_10007239::caseD_2:
10007268  668b4602             MOV AX,word ptr [ESI + 0x2]
1000726c  66894702             MOV word ptr [EDI + 0x2],AX
10007270  fc                   CLD
10007271  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007274  5e                   POP ESI
10007275  5f                   POP EDI
10007276  c9                   LEAVE
10007277  c3                   RET
switchD_10007239::caseD_1:
10007278  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000727b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10007239::caseD_0:
1000727e  fc                   CLD
1000727f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007282  5e                   POP ESI
10007283  5f                   POP EDI
10007284  c9                   LEAVE
10007285  c3                   RET

; ==== FUNCTION FUN_10007286 entry=10007286 sig=undefined4 __fastcall FUN_10007286(uint param_1, int param_2)
10007286  8bc0                 MOV EAX,EAX
10007288  4e                   DEC ESI
10007289  4f                   DEC EDI
1000728a  83f90c               CMP ECX,0xc
1000728d  7625                 JBE 0x100072b4
1000728f  f7da                 NEG EDX
10007291  83e203               AND EDX,0x3
10007294  2bca                 SUB ECX,EDX
10007296  8bc1                 MOV EAX,ECX
10007298  8bca                 MOV ECX,EDX
1000729a  f3a4                 MOVSB.REP ES:EDI,ESI
1000729c  8bc8                 MOV ECX,EAX
1000729e  83e003               AND EAX,0x3
100072a1  83ee03               SUB ESI,0x3
100072a4  83ef03               SUB EDI,0x3
100072a7  c1e902               SHR ECX,0x2
100072aa  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100072ac::switchD:
100072ac  ff248540720010       JMP dword ptr [EAX*0x4 + 0x10007240]
; undefined 1 bytes at 100072b3
100072b4  f3a4                 MOVSB.REP ES:EDI,ESI
100072b6  fc                   CLD
100072b7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100072ba  5e                   POP ESI
100072bb  5f                   POP EDI
100072bc  c9                   LEAVE
100072bd  c3                   RET
; undefined 2 bytes at 100072be

; ==== FUNCTION _abort entry=100072c0 sig=noreturn void __cdecl _abort(void)
100072c0  6a0a                 PUSH 0xa
100072c2  e8d9faffff           CALL 0x10006da0
100072c7  83c404               ADD ESP,0x4
100072ca  6a16                 PUSH 0x16
100072cc  e88f020000           CALL 0x10007560
100072d1  83c404               ADD ESP,0x4
100072d4  6a03                 PUSH 0x3
100072d6  e865efffff           CALL 0x10006240
100072db  83c404               ADD ESP,0x4
100072de  c3                   RET
; undefined 1 bytes at 100072df

; ==== FUNCTION ___crtMessageBoxA entry=100072e0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
100072e0  53                   PUSH EBX
100072e1  56                   PUSH ESI
100072e2  57                   PUSH EDI
100072e3  33f6                 XOR ESI,ESI
100072e5  393554950010         CMP dword ptr [0x10009554],ESI
100072eb  7542                 JNZ 0x1000732f
100072ed  6868870010           PUSH 0x10008768
100072f2  ff1530a10010         CALL dword ptr [0x1000a130]
100072f8  8bd8                 MOV EBX,EAX
100072fa  85db                 TEST EBX,EBX
100072fc  746e                 JZ 0x1000736c
100072fe  685c870010           PUSH 0x1000875c
10007303  8b3d44a10010         MOV EDI,dword ptr [0x1000a144]
10007309  53                   PUSH EBX
1000730a  ffd7                 CALL EDI
1000730c  a354950010           MOV [0x10009554],EAX
10007311  85c0                 TEST EAX,EAX
10007313  7457                 JZ 0x1000736c
10007315  684c870010           PUSH 0x1000874c
1000731a  53                   PUSH EBX
1000731b  ffd7                 CALL EDI
1000731d  6838870010           PUSH 0x10008738
10007322  a358950010           MOV [0x10009558],EAX
10007327  53                   PUSH EBX
10007328  ffd7                 CALL EDI
1000732a  a35c950010           MOV [0x1000955c],EAX
1000732f  a158950010           MOV EAX,[0x10009558]
10007334  85c0                 TEST EAX,EAX
10007336  7404                 JZ 0x1000733c
10007338  ffd0                 CALL EAX
1000733a  8bf0                 MOV ESI,EAX
1000733c  85f6                 TEST ESI,ESI
1000733e  7412                 JZ 0x10007352
10007340  833d5c95001000       CMP dword ptr [0x1000955c],0x0
10007347  7409                 JZ 0x10007352
10007349  56                   PUSH ESI
1000734a  ff155c950010         CALL dword ptr [0x1000955c]
10007350  8bf0                 MOV ESI,EAX
10007352  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007356  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000735a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000735e  50                   PUSH EAX
1000735f  51                   PUSH ECX
10007360  52                   PUSH EDX
10007361  56                   PUSH ESI
10007362  ff1554950010         CALL dword ptr [0x10009554]
10007368  5f                   POP EDI
10007369  5e                   POP ESI
1000736a  5b                   POP EBX
1000736b  c3                   RET
1000736c  33c0                 XOR EAX,EAX
1000736e  5f                   POP EDI
1000736f  5e                   POP ESI
10007370  5b                   POP EBX
10007371  c3                   RET
; undefined 14 bytes at 10007372

; ==== FUNCTION _strncpy entry=10007380 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10007380  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007384  57                   PUSH EDI
10007385  85c9                 TEST ECX,ECX
10007387  747a                 JZ 0x10007403
10007389  56                   PUSH ESI
1000738a  53                   PUSH EBX
1000738b  8bd9                 MOV EBX,ECX
1000738d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007391  f7c603000000         TEST ESI,0x3
10007397  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000739b  7507                 JNZ 0x100073a4
1000739d  c1e902               SHR ECX,0x2
100073a0  756f                 JNZ 0x10007411
100073a2  eb21                 JMP 0x100073c5
100073a4  8a06                 MOV AL,byte ptr [ESI]
100073a6  46                   INC ESI
100073a7  8807                 MOV byte ptr [EDI],AL
100073a9  47                   INC EDI
100073aa  49                   DEC ECX
100073ab  7425                 JZ 0x100073d2
100073ad  84c0                 TEST AL,AL
100073af  7429                 JZ 0x100073da
100073b1  f7c603000000         TEST ESI,0x3
100073b7  75eb                 JNZ 0x100073a4
100073b9  8bd9                 MOV EBX,ECX
100073bb  c1e902               SHR ECX,0x2
100073be  7551                 JNZ 0x10007411
100073c0  83e303               AND EBX,0x3
100073c3  740d                 JZ 0x100073d2
100073c5  8a06                 MOV AL,byte ptr [ESI]
100073c7  46                   INC ESI
100073c8  8807                 MOV byte ptr [EDI],AL
100073ca  47                   INC EDI
100073cb  84c0                 TEST AL,AL
100073cd  742f                 JZ 0x100073fe
100073cf  4b                   DEC EBX
100073d0  75f3                 JNZ 0x100073c5
100073d2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100073d6  5b                   POP EBX
100073d7  5e                   POP ESI
100073d8  5f                   POP EDI
100073d9  c3                   RET
100073da  f7c703000000         TEST EDI,0x3
100073e0  7412                 JZ 0x100073f4
100073e2  8807                 MOV byte ptr [EDI],AL
100073e4  47                   INC EDI
100073e5  49                   DEC ECX
100073e6  0f848a000000         JZ 0x10007476
100073ec  f7c703000000         TEST EDI,0x3
100073f2  75ee                 JNZ 0x100073e2
100073f4  8bd9                 MOV EBX,ECX
100073f6  c1e902               SHR ECX,0x2
100073f9  756c                 JNZ 0x10007467
100073fb  8807                 MOV byte ptr [EDI],AL
100073fd  47                   INC EDI
100073fe  4b                   DEC EBX
100073ff  75fa                 JNZ 0x100073fb
10007401  5b                   POP EBX
10007402  5e                   POP ESI
10007403  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007407  5f                   POP EDI
10007408  c3                   RET
10007409  8917                 MOV dword ptr [EDI],EDX
1000740b  83c704               ADD EDI,0x4
1000740e  49                   DEC ECX
1000740f  74af                 JZ 0x100073c0
10007411  bafffefe7e           MOV EDX,0x7efefeff
10007416  8b06                 MOV EAX,dword ptr [ESI]
10007418  03d0                 ADD EDX,EAX
1000741a  83f0ff               XOR EAX,0xffffffff
1000741d  33c2                 XOR EAX,EDX
1000741f  8b16                 MOV EDX,dword ptr [ESI]
10007421  83c604               ADD ESI,0x4
10007424  a900010181           TEST EAX,0x81010100
10007429  74de                 JZ 0x10007409
1000742b  84d2                 TEST DL,DL
1000742d  742c                 JZ 0x1000745b
1000742f  84f6                 TEST DH,DH
10007431  741e                 JZ 0x10007451
10007433  f7c20000ff00         TEST EDX,0xff0000
10007439  740c                 JZ 0x10007447
1000743b  f7c2000000ff         TEST EDX,0xff000000
10007441  75c6                 JNZ 0x10007409
10007443  8917                 MOV dword ptr [EDI],EDX
10007445  eb18                 JMP 0x1000745f
10007447  81e2ffff0000         AND EDX,0xffff
1000744d  8917                 MOV dword ptr [EDI],EDX
1000744f  eb0e                 JMP 0x1000745f
10007451  81e2ff000000         AND EDX,0xff
10007457  8917                 MOV dword ptr [EDI],EDX
10007459  eb04                 JMP 0x1000745f
1000745b  33d2                 XOR EDX,EDX
1000745d  8917                 MOV dword ptr [EDI],EDX
1000745f  83c704               ADD EDI,0x4
10007462  33c0                 XOR EAX,EAX
10007464  49                   DEC ECX
10007465  740a                 JZ 0x10007471
10007467  33c0                 XOR EAX,EAX
10007469  8907                 MOV dword ptr [EDI],EAX
1000746b  83c704               ADD EDI,0x4
1000746e  49                   DEC ECX
1000746f  75f8                 JNZ 0x10007469
10007471  83e303               AND EBX,0x3
10007474  7585                 JNZ 0x100073fb
10007476  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000747a  5b                   POP EBX
1000747b  5e                   POP ESI
1000747c  5f                   POP EDI
1000747d  c3                   RET
; undefined 2 bytes at 1000747e

; ==== FUNCTION FUN_10007480 entry=10007480 sig=undefined4 __cdecl FUN_10007480(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10007480  a1bc980010           MOV EAX,[0x100098bc]
10007485  50                   PUSH EAX
10007486  e815030000           CALL 0x100077a0
1000748b  83c404               ADD ESP,0x4
1000748e  8b0db8980010         MOV ECX,dword ptr [0x100098b8]
10007494  2b0dbc980010         SUB ECX,dword ptr [0x100098bc]
1000749a  83c104               ADD ECX,0x4
1000749d  3bc1                 CMP EAX,ECX
1000749f  7344                 JNC 0x100074e5
100074a1  a1bc980010           MOV EAX,[0x100098bc]
100074a6  50                   PUSH EAX
100074a7  e8f4020000           CALL 0x100077a0
100074ac  83c404               ADD ESP,0x4
100074af  83c010               ADD EAX,0x10
100074b2  8b0dbc980010         MOV ECX,dword ptr [0x100098bc]
100074b8  50                   PUSH EAX
100074b9  51                   PUSH ECX
100074ba  e871020000           CALL 0x10007730
100074bf  83c408               ADD ESP,0x8
100074c2  85c0                 TEST EAX,EAX
100074c4  7503                 JNZ 0x100074c9
100074c6  33c0                 XOR EAX,EAX
100074c8  c3                   RET
100074c9  8b0db8980010         MOV ECX,dword ptr [0x100098b8]
100074cf  2b0dbc980010         SUB ECX,dword ptr [0x100098bc]
100074d5  83e1fc               AND ECX,0xfffffffc
100074d8  a3bc980010           MOV [0x100098bc],EAX
100074dd  03c8                 ADD ECX,EAX
100074df  890db8980010         MOV dword ptr [0x100098b8],ECX
100074e5  8b0db8980010         MOV ECX,dword ptr [0x100098b8]
100074eb  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100074ef  8901                 MOV dword ptr [ECX],EAX
100074f1  8305b898001004       ADD dword ptr [0x100098b8],0x4
100074f8  c3                   RET

; ==== FUNCTION FUN_100074f9 entry=100074f9 sig=undefined FUN_100074f9(void)
100074f9  cc                   INT3

; ==== FUNCTION FUN_100074fa entry=100074fa sig=undefined FUN_100074fa(void)
100074fa  cc                   INT3

; ==== FUNCTION FUN_100074fb entry=100074fb sig=undefined FUN_100074fb(void)
100074fb  cc                   INT3

; ==== FUNCTION FUN_100074fc entry=100074fc sig=undefined FUN_100074fc(void)
100074fc  cc                   INT3

; ==== FUNCTION FUN_100074fd entry=100074fd sig=undefined FUN_100074fd(void)
100074fd  cc                   INT3

; ==== FUNCTION FUN_100074fe entry=100074fe sig=undefined FUN_100074fe(void)
100074fe  cc                   INT3

; ==== FUNCTION FUN_100074ff entry=100074ff sig=undefined FUN_100074ff(void)
100074ff  cc                   INT3

; ==== FUNCTION FUN_10007500 entry=10007500 sig=int __stdcall FUN_10007500(undefined4 param_1)
10007500  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10007504 entry=10007504 sig=undefined FUN_10007504(void)
10007504  50                   PUSH EAX
10007505  e876ffffff           CALL 0x10007480
1000750a  83c404               ADD ESP,0x4
1000750d  83f801               CMP EAX,0x1
10007510  1bc0                 SBB EAX,EAX
10007512  c3                   RET

; ==== FUNCTION FUN_10007513 entry=10007513 sig=undefined FUN_10007513(void)
10007513  cc                   INT3

; ==== FUNCTION FUN_10007514 entry=10007514 sig=undefined FUN_10007514(void)
10007514  cc                   INT3

; ==== FUNCTION FUN_10007515 entry=10007515 sig=undefined FUN_10007515(void)
10007515  cc                   INT3

; ==== FUNCTION FUN_10007516 entry=10007516 sig=undefined FUN_10007516(void)
10007516  cc                   INT3

; ==== FUNCTION FUN_10007517 entry=10007517 sig=undefined FUN_10007517(void)
10007517  cc                   INT3

; ==== FUNCTION FUN_10007518 entry=10007518 sig=undefined FUN_10007518(void)
10007518  cc                   INT3

; ==== FUNCTION FUN_10007519 entry=10007519 sig=undefined FUN_10007519(void)
10007519  cc                   INT3

; ==== FUNCTION FUN_1000751a entry=1000751a sig=undefined FUN_1000751a(void)
1000751a  cc                   INT3

; ==== FUNCTION FUN_1000751b entry=1000751b sig=undefined FUN_1000751b(void)
1000751b  cc                   INT3

; ==== FUNCTION FUN_1000751c entry=1000751c sig=undefined FUN_1000751c(void)
1000751c  cc                   INT3

; ==== FUNCTION FUN_1000751d entry=1000751d sig=undefined FUN_1000751d(void)
1000751d  cc                   INT3

; ==== FUNCTION FUN_1000751e entry=1000751e sig=undefined FUN_1000751e(void)
1000751e  cc                   INT3

; ==== FUNCTION FUN_1000751f entry=1000751f sig=undefined FUN_1000751f(void)
1000751f  cc                   INT3

; ==== FUNCTION FUN_10007520 entry=10007520 sig=undefined FUN_10007520(void)
10007520  6880000000           PUSH 0x80
10007525  e866ecffff           CALL 0x10006190
1000752a  83c404               ADD ESP,0x4
1000752d  a3bc980010           MOV [0x100098bc],EAX
10007532  85c0                 TEST EAX,EAX
10007534  750a                 JNZ 0x10007540
10007536  6a18                 PUSH 0x18
10007538  e843e0ffff           CALL 0x10005580
1000753d  83c404               ADD ESP,0x4
10007540  a1bc980010           MOV EAX,[0x100098bc]
10007545  c70000000000         MOV dword ptr [EAX],0x0
1000754b  a1bc980010           MOV EAX,[0x100098bc]
10007550  a3b8980010           MOV [0x100098b8],EAX
10007555  c3                   RET

; ==== FUNCTION FUN_10007556 entry=10007556 sig=undefined FUN_10007556(void)
10007556  cc                   INT3

; ==== FUNCTION FUN_10007557 entry=10007557 sig=undefined FUN_10007557(void)
10007557  cc                   INT3

; ==== FUNCTION FUN_10007558 entry=10007558 sig=undefined FUN_10007558(void)
10007558  cc                   INT3

; ==== FUNCTION FUN_10007559 entry=10007559 sig=undefined FUN_10007559(void)
10007559  cc                   INT3

; ==== FUNCTION FUN_1000755a entry=1000755a sig=undefined FUN_1000755a(void)
1000755a  cc                   INT3

; ==== FUNCTION FUN_1000755b entry=1000755b sig=undefined FUN_1000755b(void)
1000755b  cc                   INT3

; ==== FUNCTION FUN_1000755c entry=1000755c sig=undefined FUN_1000755c(void)
1000755c  cc                   INT3

; ==== FUNCTION FUN_1000755d entry=1000755d sig=undefined FUN_1000755d(void)
1000755d  cc                   INT3

; ==== FUNCTION FUN_1000755e entry=1000755e sig=undefined FUN_1000755e(void)
1000755e  cc                   INT3

; ==== FUNCTION FUN_1000755f entry=1000755f sig=undefined FUN_1000755f(void)
1000755f  cc                   INT3

; ==== FUNCTION _raise entry=10007560 sig=int __cdecl _raise(int _SigNum)
10007560  83ec04               SUB ESP,0x4
10007563  53                   PUSH EBX
10007564  56                   PUSH ESI
10007565  57                   PUSH EDI
10007566  55                   PUSH EBP
10007567  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000756b  8d47fe               LEA EAX,[EDI + -0x2]
1000756e  83f814               CMP EAX,0x14
10007571  770f                 JA 0x10007582
10007573  33c9                 XOR ECX,ECX
10007575  8a88d4760010         MOV CL,byte ptr [EAX + 0x100076d4]
switchD_1000757b::switchD:
1000757b  ff248db4760010       JMP dword ptr [ECX*0x4 + 0x100076b4]
switchD_1000757b::caseD_3:
10007582  b8ffffffff           MOV EAX,0xffffffff
10007587  5d                   POP EBP
10007588  5f                   POP EDI
10007589  5e                   POP ESI
1000758a  5b                   POP EBX
1000758b  83c404               ADD ESP,0x4
1000758e  c3                   RET
switchD_1000757b::caseD_2:
1000758f  bd60950010           MOV EBP,0x10009560
10007594  8b3560950010         MOV ESI,dword ptr [0x10009560]
1000759a  eb36                 JMP 0x100075d2
switchD_1000757b::caseD_4:
1000759c  57                   PUSH EDI
1000759d  e84e010000           CALL 0x100076f0
100075a2  83c404               ADD ESP,0x4
100075a5  8d6808               LEA EBP,[EAX + 0x8]
100075a8  8b7500               MOV ESI,dword ptr [EBP]
100075ab  eb25                 JMP 0x100075d2
switchD_1000757b::caseD_f:
100075ad  bd6c950010           MOV EBP,0x1000956c
100075b2  8b356c950010         MOV ESI,dword ptr [0x1000956c]
100075b8  eb18                 JMP 0x100075d2
switchD_1000757b::caseD_15:
100075ba  bd64950010           MOV EBP,0x10009564
100075bf  8b3564950010         MOV ESI,dword ptr [0x10009564]
100075c5  eb0b                 JMP 0x100075d2
switchD_1000757b::caseD_16:
100075c7  bd68950010           MOV EBP,0x10009568
100075cc  8b3568950010         MOV ESI,dword ptr [0x10009568]
100075d2  83fe01               CMP ESI,0x1
100075d5  750a                 JNZ 0x100075e1
100075d7  33c0                 XOR EAX,EAX
100075d9  5d                   POP EBP
100075da  5f                   POP EDI
100075db  5e                   POP ESI
100075dc  5b                   POP EBX
100075dd  83c404               ADD ESP,0x4
100075e0  c3                   RET
100075e1  85f6                 TEST ESI,ESI
100075e3  750a                 JNZ 0x100075ef
100075e5  6a03                 PUSH 0x3
100075e7  e854ecffff           CALL 0x10006240
100075ec  83c404               ADD ESP,0x4
100075ef  83ff08               CMP EDI,0x8
100075f2  740a                 JZ 0x100075fe
100075f4  83ff0b               CMP EDI,0xb
100075f7  7405                 JZ 0x100075fe
100075f9  83ff04               CMP EDI,0x4
100075fc  752a                 JNZ 0x10007628
100075fe  8b1d00960010         MOV EBX,dword ptr [0x10009600]
10007604  83ff08               CMP EDI,0x8
10007607  c7050096001000000000 MOV dword ptr [0x10009600],0x0
10007611  7553                 JNZ 0x10007666
10007613  a1fc950010           MOV EAX,[0x100095fc]
10007618  c705fc9500108c000000 MOV dword ptr [0x100095fc],0x8c
10007622  89442410             MOV dword ptr [ESP + 0x10],EAX
10007626  eb04                 JMP 0x1000762c
10007628  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000762c  83ff08               CMP EDI,0x8
1000762f  7535                 JNZ 0x10007666
10007631  a1f4950010           MOV EAX,[0x100095f4]
10007636  0305f0950010         ADD EAX,dword ptr [0x100095f0]
1000763c  3905f0950010         CMP dword ptr [0x100095f0],EAX
10007642  7d29                 JGE 0x1000766d
10007644  a1f0950010           MOV EAX,[0x100095f0]
10007649  8d1440               LEA EDX,[EAX + EAX*0x2]
1000764c  a1f4950010           MOV EAX,[0x100095f4]
10007651  8d0c9580950010       LEA ECX,[EDX*0x4 + 0x10009580]
10007658  c70100000000         MOV dword ptr [ECX],0x0
1000765e  83c10c               ADD ECX,0xc
10007661  48                   DEC EAX
10007662  75f4                 JNZ 0x10007658
10007664  eb07                 JMP 0x1000766d
10007666  c7450000000000       MOV dword ptr [EBP],0x0
1000766d  83ff08               CMP EDI,0x8
10007670  750f                 JNZ 0x10007681
10007672  a1fc950010           MOV EAX,[0x100095fc]
10007677  50                   PUSH EAX
10007678  6a08                 PUSH 0x8
1000767a  ffd6                 CALL ESI
1000767c  83c408               ADD ESP,0x8
1000767f  eb06                 JMP 0x10007687
10007681  57                   PUSH EDI
10007682  ffd6                 CALL ESI
10007684  83c404               ADD ESP,0x4
10007687  83ff08               CMP EDI,0x8
1000768a  740a                 JZ 0x10007696
1000768c  83ff0b               CMP EDI,0xb
1000768f  7405                 JZ 0x10007696
10007691  83ff04               CMP EDI,0x4
10007694  7514                 JNZ 0x100076aa
10007696  891d00960010         MOV dword ptr [0x10009600],EBX
1000769c  83ff08               CMP EDI,0x8
1000769f  7509                 JNZ 0x100076aa
100076a1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100076a5  a3fc950010           MOV [0x100095fc],EAX
100076aa  33c0                 XOR EAX,EAX
100076ac  5d                   POP EBP
100076ad  5f                   POP EDI
100076ae  5e                   POP ESI
100076af  5b                   POP EBX
100076b0  83c404               ADD ESP,0x4
100076b3  c3                   RET
switchD_1000757b::switchdataD_100076b4:
100076b4  addr 1000758f
100076b8  addr 1000759c
100076bc  addr 1000759c
100076c0  addr 1000759c
100076c4  addr 100075ad
100076c8  addr 100075ba
100076cc  addr 100075c7
100076d0  addr 10007582
switchD_1000757b::switchdataD_100076d4:
100076d4  db 0h
100076d5  db 7h
100076d6  db 1h
100076d7  db 7h
100076d8  db 7h
100076d9  db 7h
100076da  db 2h
100076db  db 7h
100076dc  db 7h
100076dd  db 3h
100076de  db 7h
100076df  db 7h
100076e0  db 7h
100076e1  db 4h
100076e2  db 7h
100076e3  db 7h
100076e4  db 7h
100076e5  db 7h
100076e6  db 7h
100076e7  db 5h
100076e8  db 6h
; undefined 7 bytes at 100076e9

; ==== FUNCTION siglookup entry=100076f0 sig=uint __cdecl siglookup(int param_1)
100076f0  ba78950010           MOV EDX,0x10009578
100076f5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100076f9  394a04               CMP dword ptr [EDX + 0x4],ECX
100076fc  7416                 JZ 0x10007714
100076fe  83c20c               ADD EDX,0xc
10007701  a1f8950010           MOV EAX,[0x100095f8]
10007706  8d0440               LEA EAX,[EAX + EAX*0x2]
10007709  8d048578950010       LEA EAX,[EAX*0x4 + 0x10009578]
10007710  3bc2                 CMP EAX,EDX
10007712  77e5                 JA 0x100076f9
10007714  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10007717  2bc1                 SUB EAX,ECX
10007719  83f801               CMP EAX,0x1
1000771c  1bc0                 SBB EAX,EAX
1000771e  23c2                 AND EAX,EDX
10007720  c3                   RET
; undefined 15 bytes at 10007721

; ==== FUNCTION FUN_10007730 entry=10007730 sig=LPVOID __cdecl FUN_10007730(LPVOID param_1, uint param_2)
10007730  53                   PUSH EBX
10007731  56                   PUSH ESI
10007732  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007736  57                   PUSH EDI
10007737  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000773b  85f6                 TEST ESI,ESI
1000773d  750d                 JNZ 0x1000774c
1000773f  57                   PUSH EDI
10007740  e84beaffff           CALL 0x10006190
10007745  83c404               ADD ESP,0x4
10007748  5f                   POP EDI
10007749  5e                   POP ESI
1000774a  5b                   POP EBX
1000774b  c3                   RET
1000774c  85ff                 TEST EDI,EDI
1000774e  750f                 JNZ 0x1000775f
10007750  56                   PUSH ESI
10007751  e86adeffff           CALL 0x100055c0
10007756  83c404               ADD ESP,0x4
10007759  33c0                 XOR EAX,EAX
1000775b  5f                   POP EDI
1000775c  5e                   POP ESI
1000775d  5b                   POP EBX
1000775e  c3                   RET
1000775f  8b1d24a10010         MOV EBX,dword ptr [0x1000a124]
10007765  a1b4980010           MOV EAX,[0x100098b4]
1000776a  83ffe0               CMP EDI,-0x20
1000776d  7604                 JBE 0x10007773
1000776f  33c0                 XOR EAX,EAX
10007771  eb07                 JMP 0x1000777a
10007773  57                   PUSH EDI
10007774  56                   PUSH ESI
10007775  6a00                 PUSH 0x0
10007777  50                   PUSH EAX
10007778  ffd3                 CALL EBX
1000777a  85c0                 TEST EAX,EAX
1000777c  751d                 JNZ 0x1000779b
1000777e  833d3095001000       CMP dword ptr [0x10009530],0x0
10007785  7414                 JZ 0x1000779b
10007787  57                   PUSH EDI
10007788  e8d3d7ffff           CALL 0x10004f60
1000778d  83c404               ADD ESP,0x4
10007790  85c0                 TEST EAX,EAX
10007792  a1b4980010           MOV EAX,[0x100098b4]
10007797  75d1                 JNZ 0x1000776a
10007799  33c0                 XOR EAX,EAX
1000779b  5f                   POP EDI
1000779c  5e                   POP ESI
1000779d  5b                   POP EBX
1000779e  c3                   RET

; ==== FUNCTION FUN_1000779f entry=1000779f sig=undefined FUN_1000779f(void)
1000779f  cc                   INT3

; ==== FUNCTION FUN_100077a0 entry=100077a0 sig=undefined __stdcall FUN_100077a0(LPCVOID param_1)
100077a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_100077a4 entry=100077a4 sig=undefined FUN_100077a4(void)
100077a4  8b0db4980010         MOV ECX,dword ptr [0x100098b4]
100077aa  50                   PUSH EAX
100077ab  6a00                 PUSH 0x0
100077ad  51                   PUSH ECX
100077ae  ff1520a10010         CALL dword ptr [0x1000a120]
100077b4  c3                   RET

; ==== FUNCTION FUN_100077b5 entry=100077b5 sig=undefined FUN_100077b5(void)
100077b5  cc                   INT3

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=100077b6 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
100077b6  ff253ca10010         JMP dword ptr [0x1000a13c]
; undefined 68 bytes at 100077bc
10008000  undefined4 00000000h
10008004  undefined4 00000000h
10008008  undefined4 00000000h
1000800c  undefined4 00000000h
; undefined 32 bytes at 10008010
10008030  undefined4 00000001h
10008034  undefined4 00000000h
10008038  undefined4 000000C0h
1000803c  undefined4 46000000h
; undefined 400 bytes at 10008040
100081d0  undefined4 BCC00E6Ah
100081d4  undefined4 11CFB303h
100081d8  undefined4 00083294h
100081dc  undefined4 C30D1607h
; undefined 304 bytes at 100081e0
10008310  addr 10001000
10008314  addr 10001020
10008318  addr 10001040
; undefined 4 bytes at 1000831c
10008320  addr 10001120
10008324  addr 10001140
10008328  addr 10001160
1000832c  addr 10001d50
10008330  addr 10001d60
10008334  addr 10001d30
10008338  addr 10001da0
1000833c  addr 10001e60
10008340  addr 10001f20
10008344  addr 10002280
10008348  addr 100023e0
1000834c  addr 10002400
10008350  addr 10002660
; undefined 4 bytes at 10008354
10008358  addr 10001240
1000835c  addr 10001260
10008360  addr 10001280
10008364  addr 100026c0
10008368  addr 100026d0
1000836c  addr 100026e0
10008370  addr 100027f0
10008374  addr 100028d0
10008378  addr 10002920
; undefined 4 bytes at 1000837c
10008380  addr 10001360
10008384  addr 10001380
10008388  addr 100013a0
1000838c  addr 10002bf0
10008390  addr 10002c10
10008394  addr 10002930
10008398  addr 10002b40
1000839c  addr 10002b50
100083a0  addr 10002b70
100083a4  addr 10002b90
100083a8  addr 10002950
100083ac  addr 10002bb0
100083b0  addr 10002bd0
100083b4  addr 10002be0
100083b8  addr 10002c50
; undefined 4 bytes at 100083bc
100083c0  addr 10001480
100083c4  addr 100014a0
100083c8  addr 100014c0
100083cc  addr 100031e0
100083d0  addr 100015a0
100083d4  addr 100015c0
100083d8  addr 100015e0
100083dc  addr 100033c0
100083e0  ds "IsTNT"
; undefined 2 bytes at 100083e6
100083e8  ds "kernel32.dll"
; undefined 7 bytes at 100083f5
100083fc  addr 10005b3e
10008400  addr 10005b4b
; undefined 20 bytes at 10008404
10008418  addr 10005cee
1000841c  addr 10005cfb
; undefined 4 bytes at 10008420
10008424  addr 10005f69
10008428  addr 10005f6f
; undefined 8 bytes at 1000842c
10008434  addr 10005fda
10008438  addr 10005fe2
; undefined 20 bytes at 1000843c
10008450  addr 100060d1
10008454  addr 100060d7
; undefined 16 bytes at 10008458
10008468  addr 10006151
1000846c  addr 10006157
10008470  ds "runtime error "
; undefined 4 bytes at 10008480
10008484  ds "TLOSS error\r\n"
10008494  ds "SING error\r\n"
100084a4  ds "DOMAIN error\r\n"
100084b4  ds "R6027\r\n- not enough space for lowio initialization\r\n"
100084ec  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10008524  ds "R6025\r\n- pure virtual function call\r\n"
1000854c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10008584  ds "R6019\r\n- unable to open console device\r\n"
100085b0  ds "R6018\r\n- unexpected heap error\r\n"
100085d4  ds "R6017\r\n- unexpected multithread lock error\r\n"
10008604  ds "R6016\r\n- not enough space for thread data\r\n"
10008630  ds "\r\nabnormal program termination\r\n"
10008654  ds "R6009\r\n- not enough space for environment\r\n"
10008680  ds "R6008\r\n- not enough space for arguments\r\n"
100086ac  ds "R6002\r\n- floating point not loaded\r\n"
100086d4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 100086f9
100086fc  undefined4 00000A0Ah
10008700  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000871c
10008720  ds "<program name unknown>"
10008738  ds "GetLastActivePopup"
; undefined 1 bytes at 1000874b
1000874c  ds "GetActiveWindow"
1000875c  ds "MessageBoxA"
10008768  ds "user32.dll"
; undefined 13 bytes at 10008773
10008780  ds "Macromedia TARGA Xtra Library (c) Macromedia, Inc. 1996"
; undefined 40 bytes at 100087b8
100087e0  IMAGE_DIRECTORY_ENTRY_EXPORT 
10008808  ibo32 10001790
1000880c  ibo32 100017e0
10008810  ibo32 10001ac0
10008814  ibo32 10001780
10008818  ibo32 10001980
1000881c  ibo32 10008852
10008820  ibo32 10008862
10008824  ibo32 10008872
10008828  ibo32 10008882
1000882c  ibo32 10008894
10008830  dw 0h
10008832  dw 1h
10008834  dw 2h
10008836  dw 3h
10008838  dw 4h
1000883a  ds "Targa Import Export.x32"
10008852  ds "DllCanUnloadNow"
10008862  ds "DllGetClassForm"
10008872  ds "DllGetClassInfo"
10008882  ds "DllGetClassObject"
10008894  ds "DllGetInterface"
; undefined 396 bytes at 100088a4
10009030  undefined4 00000000h
10009034  undefined4 00000000h
10009038  ds "PixelFormat_Compression"
10009050  ds "PixelFormat_BitsPerPixel"
; undefined 3 bytes at 10009069
1000906c  ds "kMoaCfFormat_TGA"
; undefined 3 bytes at 1000907d
10009080  ds "UnderstoodReceptors"
10009094  ds "HasUI"
; undefined 2 bytes at 1000909a
1000909c  ds "ProvidedReceptors"
; undefined 2 bytes at 100090ae
100090b0  ds "Format"
; undefined 1 bytes at 100090b7
100090b8  ds "MacScrapTypes"
; undefined 2 bytes at 100090c6
100090c8  ds "image/tga"
; undefined 2 bytes at 100090d2
100090d4  ds "MimeType"
; undefined 11 bytes at 100090dd
100090e8  ds "FileTypes"
; undefined 2 bytes at 100090f2
100090f4  ds "*.tga"
; undefined 2 bytes at 100090fa
100090fc  ds "FileExts"
; undefined 3 bytes at 10009105
10009108  ds "Targa"
; undefined 10 bytes at 1000910e
10009118  ds "Please write GetErrorString method..."
10009140  undefined4 4C849220h
10009144  undefined4 87144B93h
; undefined 120 bytes at 10009148
100091c0  undefined4 00000000h
100091c4  ds "TRUEVISION-XFILE."
; undefined 4 bytes at 100091d8
100091dc  undefined4 00000000h
100091e0  undefined4 00000000h
100091e4  undefined4 00000000h
100091e8  undefined4 00000000h
100091ec  undefined4 00000000h
; undefined 4 bytes at 100091f0
100091f4  addr 10006240
100091f8  undefined4 00000000h
100091fc  undefined4 00000000h
; undefined 4 bytes at 10009200
10009204  undefined4 00000000h
10009208  undefined4 00000000h
; undefined 4 bytes at 1000920c
10009210  undefined4 00000000h
10009214  undefined4 00000000h
; undefined 4 bytes at 10009218
1000921c  addr 10006090
; undefined 12 bytes at 10009220
1000922c  undefined4 00000000h
; undefined 52 bytes at 10009230
10009264  undefined4 00000000h
10009268  undefined4 00000000h
; undefined 12 bytes at 1000926c
10009278  undefined4 00000000h
1000927c  undefined1 00h
; undefined 255 bytes at 1000927d
1000937c  undefined4 00000000h
; undefined 8 bytes at 10009380
10009388  undefined4 00000000h
1000938c  undefined4 00000000h
10009390  undefined4 00000000h
10009394  undefined4 00000000h
10009398  undefined1 01h
10009399  undefined1 02h
; undefined 6 bytes at 1000939a
100093a0  undefined4 000003A4h
; undefined 44 bytes at 100093a4
100093d0  undefined4 000003A8h
; undefined 192 bytes at 100093d4
10009494  undefined4 00000000h
10009498  undefined4 00000002h
; undefined 4 bytes at 1000949c
100094a0  undefined4 00000008h
; undefined 4 bytes at 100094a4
100094a8  undefined4 00000009h
100094ac  addr 10008654
; undefined 112 bytes at 100094b0
10009520  undefined4 00000000h
; undefined 12 bytes at 10009524
10009530  undefined4 00000000h
; undefined 28 bytes at 10009534
10009550  undefined4 00000000h
10009554  undefined4 00000000h
10009558  undefined4 00000000h
1000955c  undefined4 00000000h
10009560  undefined4 00000000h
10009564  undefined4 00000000h
10009568  undefined4 00000000h
1000956c  undefined4 00000000h
; undefined 12 bytes at 10009570
1000957c  undefined4 0000000Bh
; undefined 8 bytes at 10009580
10009588  undefined4 00000004h
; undefined 8 bytes at 1000958c
10009594  undefined4 00000004h
; undefined 12 bytes at 10009598
100095a4  undefined4 00000000h
; undefined 8 bytes at 100095a8
100095b0  undefined4 00000000h
; undefined 60 bytes at 100095b4
100095f0  undefined4 00000003h
100095f4  undefined4 00000007h
100095f8  undefined4 0000000Ah
100095fc  undefined4 0000008Ch
10009600  undefined4 00000000h
; undefined 4 bytes at 10009604
10009608  undefined4 00000000h
1000960c  undefined4 00000000h
10009610  undefined4 00000000h
; undefined 4 bytes at 10009614
10009618  undefined4 00000000h
1000961c  undefined4 00000000h
; undefined 120 bytes at 10009620
10009698  undefined4 00000000h
; undefined 264 bytes at 1000969c
100097a4  undefined4 00000000h
; undefined 8 bytes at 100097a8
100097b0  undefined4 00000000h
100097b4  undefined4 00000000h
; undefined 248 bytes at 100097b8
100098b0  undefined4 00000000h
100098b4  undefined4 00000000h
100098b8  undefined4 00000000h
100098bc  undefined4 00000000h
100098c0  undefined4 00000000h
100098c4  undefined4 00000000h
100098c8  undefined4 00000000h
1000a000  ddw A0E0h
1000a004  ddw 0h
1000a008  ddw 0h
1000a00c  ddw A262h
1000a010  ddw A19Ch
1000a014  ddw A050h
1000a018  ddw 0h
1000a01c  ddw 0h
1000a020  ddw A27Eh
1000a024  ddw A10Ch
1000a028  ddw A058h
1000a02c  ddw 0h
1000a030  ddw 0h
1000a034  ddw A4BEh
1000a038  ddw A114h
; undefined 20 bytes at 1000a03c
1000a050  ddw A26Eh
; undefined 4 bytes at 1000a054
1000a058  ddw A336h
1000a05c  ddw A344h
1000a060  ddw A356h
1000a064  ddw A4B2h
1000a068  ddw A4A4h
1000a06c  ddw A484h
1000a070  ddw A474h
1000a074  ddw A494h
1000a078  ddw A446h
1000a07c  ddw A43Ah
1000a080  ddw A288h
1000a084  ddw A294h
1000a088  ddw A2A6h
1000a08c  ddw A2B8h
1000a090  ddw A2CCh
1000a094  ddw A2DAh
1000a098  ddw A2E6h
1000a09c  ddw A2F2h
1000a0a0  ddw A300h
1000a0a4  ddw A314h
1000a0a8  ddw A328h
1000a0ac  ddw A3A8h
1000a0b0  ddw A3B2h
1000a0b4  ddw A464h
1000a0b8  ddw A364h
1000a0bc  ddw A374h
1000a0c0  ddw A386h
1000a0c4  ddw A39Ch
1000a0c8  ddw A40Ah
1000a0cc  ddw A3BEh
1000a0d0  ddw A3D8h
1000a0d4  ddw A3F0h
1000a0d8  ddw A424h
; undefined 4 bytes at 1000a0dc
1000a0e0  ddw A250h
1000a0e4  ddw A21Eh
1000a0e8  ddw A23Eh
1000a0ec  ddw A232h
1000a0f0  ddw A1ECh
1000a0f4  ddw A208h
1000a0f8  ddw A1FCh
1000a0fc  ddw A1C8h
1000a100  ddw A1E4h
1000a104  ddw A1D8h
; undefined 4 bytes at 1000a108
1000a10c  addr 0000a26e
; undefined 4 bytes at 1000a110
1000a114  addr 0000a336
1000a118  addr 0000a344
1000a11c  addr 0000a356
1000a120  addr 0000a4b2
1000a124  addr 0000a4a4
1000a128  addr 0000a484
1000a12c  addr 0000a474
1000a130  addr 0000a494
1000a134  addr 0000a446
1000a138  addr 0000a43a
1000a13c  addr 0000a288
1000a140  addr 0000a294
1000a144  addr 0000a2a6
1000a148  addr 0000a2b8
1000a14c  addr 0000a2cc
1000a150  addr 0000a2da
1000a154  addr 0000a2e6
1000a158  addr 0000a2f2
1000a15c  addr 0000a300
1000a160  addr 0000a314
1000a164  addr 0000a328
1000a168  addr 0000a3a8
1000a16c  addr 0000a3b2
1000a170  addr 0000a464
1000a174  addr 0000a364
1000a178  addr 0000a374
1000a17c  addr 0000a386
1000a180  addr 0000a39c
1000a184  addr 0000a40a
1000a188  addr 0000a3be
1000a18c  addr 0000a3d8
1000a190  addr 0000a3f0
1000a194  addr 0000a424
; undefined 4 bytes at 1000a198
1000a19c  addr 0000a250
1000a1a0  addr 0000a21e
1000a1a4  addr 0000a23e
1000a1a8  addr 0000a232
1000a1ac  addr 0000a1ec
1000a1b0  addr 0000a208
1000a1b4  addr 0000a1fc
1000a1b8  addr 0000a1c8
1000a1bc  addr 0000a1e4
1000a1c0  addr 0000a1d8
; undefined 4 bytes at 1000a1c4
1000a1c8  dw 207h
1000a1ca  ds "SetWindowPos"
; undefined 1 bytes at 1000a1d7
1000a1d8  dw 1B9h
1000a1da  ds "ReleaseDC"
1000a1e4  dw E6h
1000a1e6  ds "GetDC"
1000a1ec  dw 133h
1000a1ee  ds "GetWindowRect"
1000a1fc  dw ADh
1000a1fe  ds "EndDialog"
1000a208  dw 158h
1000a20a  ds "IsDlgButtonChecked"
; undefined 1 bytes at 1000a21d
1000a21e  dw 2Fh
1000a220  ds "CheckRadioButton"
; undefined 1 bytes at 1000a231
1000a232  dw 12Dh
1000a234  ds "GetWindow"
1000a23e  dw 2Ch
1000a240  ds "CheckDlgButton"
; undefined 1 bytes at 1000a24f
1000a250  dw 8Ah
1000a252  ds "DialogBoxParamA"
1000a262  ds "USER32.dll"
; undefined 1 bytes at 1000a26d
1000a26e  dw BCh
1000a270  ds "GetDeviceCaps"
1000a27e  ds "GDI32.dll"
1000a288  dw 1C7h
1000a28a  ds "RtlUnwind"
1000a294  dw 9Fh
1000a296  ds "GetCommandLineA"
1000a2a6  dw 103h
1000a2a8  ds "GetProcAddress"
; undefined 1 bytes at 1000a2b7
1000a2b8  dw EBh
1000a2ba  ds "GetModuleHandleA"
; undefined 1 bytes at 1000a2cb
1000a2cc  dw 137h
1000a2ce  ds "GetVersion"
; undefined 1 bytes at 1000a2d9
1000a2da  dw 159h
1000a2dc  ds "HeapFree"
; undefined 1 bytes at 1000a2e5
1000a2e6  dw 153h
1000a2e8  ds "HeapAlloc"
1000a2f2  dw 62h
1000a2f4  ds "ExitProcess"
1000a300  dw 21Dh
1000a302  ds "TerminateProcess"
; undefined 1 bytes at 1000a313
1000a314  dw C4h
1000a316  ds "GetCurrentProcess"
1000a328  dw 155h
1000a32a  ds "HeapCreate"
; undefined 1 bytes at 1000a335
1000a336  dw 157h
1000a338  ds "HeapDestroy"
1000a344  dw 1FAh
1000a346  ds "SetHandleCount"
; undefined 1 bytes at 1000a355
1000a356  dw DCh
1000a358  ds "GetFileType"
1000a364  dw 116h
1000a366  ds "GetStdHandle"
; undefined 1 bytes at 1000a373
1000a374  dw 114h
1000a376  ds "GetStartupInfoA"
1000a386  dw E9h
1000a388  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000a39b
1000a39c  dw 98h
1000a39e  ds "GetCPInfo"
1000a3a8  dw 92h
1000a3aa  ds "GetACP"
; undefined 1 bytes at 1000a3b1
1000a3b2  dw F6h
1000a3b4  ds "GetOEMCP"
; undefined 1 bytes at 1000a3bd
1000a3be  dw 8Bh
1000a3c0  ds "FreeEnvironmentStringsA"
1000a3d8  dw D0h
1000a3da  ds "GetEnvironmentStrings"
1000a3f0  dw 8Ch
1000a3f2  ds "FreeEnvironmentStringsW"
1000a40a  dw D2h
1000a40c  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1000a423
1000a424  dw 242h
1000a426  ds "WideCharToMultiByte"
1000a43a  dw 24Fh
1000a43c  ds "WriteFile"
1000a446  dw 211h
1000a448  ds "SetUnhandledExceptionFilter"
1000a464  dw 16Ch
1000a466  ds "IsBadReadPtr"
; undefined 1 bytes at 1000a473
1000a474  dw 16Fh
1000a476  ds "IsBadWritePtr"
1000a484  dw 169h
1000a486  ds "IsBadCodePtr"
; undefined 1 bytes at 1000a493
1000a494  dw 178h
1000a496  ds "LoadLibraryA"
; undefined 1 bytes at 1000a4a3
1000a4a4  dw 15Ch
1000a4a6  ds "HeapReAlloc"
1000a4b2  dw 15Dh
1000a4b4  ds "HeapSize"
; undefined 1 bytes at 1000a4bd
1000a4be  ds "KERNEL32.dll"
; undefined 309 bytes at 1000a4cb
1000b000  IMAGE_RESOURCE_DIRECTORY 
1000b010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b020  IMAGE_RESOURCE_DIRECTORY 
1000b030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b038  IMAGE_RESOURCE_DIRECTORY 
1000b048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b050  IMAGE_RESOURCE_DIRECTORY 
1000b060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b068  IMAGE_RESOURCE_DIRECTORY 
1000b078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000b080  IMAGE_RESOURCE_DATA_ENTRY 
1000b090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_409:
1000b0a0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000b24a
Rsrc_Version_1_409:
1000b24c  VS_VERSION_INFO 
1000b2a8  StringFileInfo 
1000b2ae  unicode u"StringFileInfo"
1000b2cc  StringTable 
1000b2d2  unicode u"040904b0"
1000b2e4  StringInfo 
1000b2ea  unicode u"CompanyName"
; undefined 2 bytes at 1000b302
1000b304  unicode u"Macromedia"
; undefined 2 bytes at 1000b31a
1000b31c  StringInfo 
1000b322  unicode u"FileDescription"
; undefined 2 bytes at 1000b342
1000b344  unicode u"Macromedia Studios ® Xtra"
1000b378  StringInfo 
1000b37e  unicode u"FileVersion"
; undefined 2 bytes at 1000b396
1000b398  unicode u"1.0.0"
1000b3a4  StringInfo 
1000b3aa  unicode u"InternalName"
1000b3c4  unicode u"Targa Import Export.x32"
1000b3f4  StringInfo 
1000b3fa  unicode u"LegalCopyright"
1000b418  unicode u"Copyright © Macromedia 1996. All rights reserved."
1000b47c  StringInfo 
1000b482  unicode u"LegalTrademarks"
; undefined 2 bytes at 1000b4a2
1000b4a4  unicode u"Macromedia Studios ® is a trademark of Macromedia."
; undefined 2 bytes at 1000b50a
1000b50c  StringInfo 
1000b512  unicode u"OriginalFilename"
1000b534  unicode u"Targa Import Export.x32"
1000b564  StringInfo 
1000b56a  unicode u"ProductName"
; undefined 2 bytes at 1000b582
1000b584  unicode u"Macromedia Studios"
; undefined 2 bytes at 1000b5aa
1000b5ac  StringInfo 
1000b5b2  unicode u"ProductVersion"
1000b5d0  unicode u"1.0.0"
1000b5dc  VarFileInfo 
1000b5e2  unicode u"VarFileInfo"
; undefined 2 bytes at 1000b5fa
1000b5fc  Var 
1000b602  unicode u"Translation"
; undefined 2 bytes at 1000b61a
1000b61c  ddw 4B00409h
; undefined 480 bytes at 1000b620
1000c000  IMAGE_BASE_RELOCATION 
1000c008  dw 306Dh
1000c00a  dw 30CDh
1000c00c  dw 318Dh
1000c00e  dw 31EDh
1000c010  dw 32ADh
1000c012  dw 330Dh
1000c014  dw 33CDh
1000c016  dw 342Dh
1000c018  dw 34EDh
1000c01a  dw 354Dh
1000c01c  dw 360Dh
1000c01e  dw 366Dh
1000c020  dw 36C5h
1000c022  dw 3792h
1000c024  dw 380Ch
1000c026  dw 383Eh
1000c028  dw 384Dh
1000c02a  dw 3852h
1000c02c  dw 386Ah
1000c02e  dw 386Fh
1000c030  dw 387Bh
1000c032  dw 38A1h
1000c034  dw 38A8h
1000c036  dw 38AFh
1000c038  dw 38C1h
1000c03a  dw 38C8h
1000c03c  dw 38CFh
1000c03e  dw 38DDh
1000c040  dw 38E4h
1000c042  dw 38EBh
1000c044  dw 38F9h
1000c046  dw 3900h
1000c048  dw 3907h
1000c04a  dw 3915h
1000c04c  dw 391Ch
1000c04e  dw 3923h
1000c050  dw 3931h
1000c052  dw 3938h
1000c054  dw 393Fh
1000c056  dw 399Dh
1000c058  dw 3A10h
1000c05a  dw 3ADAh
1000c05c  dw 3ADFh
1000c05e  dw 3B23h
1000c060  dw 3B28h
1000c062  dw 3B38h
1000c064  dw 3B40h
1000c066  dw 3B59h
1000c068  dw 3B9Ch
1000c06a  dw 3C16h
1000c06c  dw 3C74h
1000c06e  dw 3C82h
1000c070  dw 3C94h
1000c072  dw 3CA2h
1000c074  dw 3CB4h
1000c076  dw 3CC2h
1000c078  dw 3CD4h
1000c07a  dw 3CE2h
1000c07c  dw 3CF4h
1000c07e  dw 3D02h
1000c080  dw 3D14h
1000c082  dw 3D22h
1000c084  dw 3D74h
1000c086  dw 3D79h
1000c088  dw 3DAAh
1000c08a  dw 3DCCh
1000c08c  dw 3E8Eh
1000c08e  dw 3E96h
1000c090  dw 3ED5h
1000c092  dw 3EF1h
1000c094  dw 3F4Ch
1000c096  dw 3F54h
1000c098  dw 3F92h
1000c09a  dw 3FBCh
1000c09c  IMAGE_BASE_RELOCATION 
1000c0a4  dw 3000h
1000c0a6  dw 303Bh
1000c0a8  dw 304Dh
1000c0aa  dw 305Ah
1000c0ac  dw 3063h
1000c0ae  dw 30CBh
1000c0b0  dw 30FCh
1000c0b2  dw 3137h
1000c0b4  dw 313Ch
1000c0b6  dw 3149h
1000c0b8  dw 3152h
1000c0ba  dw 31A9h
1000c0bc  dw 31CDh
1000c0be  dw 31D9h
1000c0c0  dw 31F1h
1000c0c2  dw 3211h
1000c0c4  dw 321Fh
1000c0c6  dw 3231h
1000c0c8  dw 323Fh
1000c0ca  dw 324Ch
1000c0cc  dw 3263h
1000c0ce  dw 32AEh
1000c0d0  dw 32B6h
1000c0d2  dw 3302h
1000c0d4  dw 3313h
1000c0d6  dw 331Ch
1000c0d8  dw 3330h
1000c0da  dw 3336h
1000c0dc  dw 3341h
1000c0de  dw 334Ch
1000c0e0  dw 3360h
1000c0e2  dw 338Ah
1000c0e4  dw 33A6h
1000c0e6  dw 342Ch
1000c0e8  dw 3446h
1000c0ea  dw 344Eh
1000c0ec  dw 350Dh
1000c0ee  dw 3599h
1000c0f0  dw 35A2h
1000c0f2  dw 3670h
1000c0f4  dw 3683h
1000c0f6  dw 3964h
1000c0f8  dw 3969h
1000c0fa  dw 3C20h
1000c0fc  dw 3C25h
1000c0fe  dw 3C5Fh
1000c100  dw 3C8Ch
1000c102  dw 3C94h
1000c104  dw 3CB2h
1000c106  dw 3CBAh
1000c108  dw 3CFAh
1000c10a  dw 0h
1000c10c  IMAGE_BASE_RELOCATION 
1000c114  dw 31E1h
1000c116  dw 31E9h
1000c118  dw 3218h
1000c11a  dw 3220h
1000c11c  dw 3235h
1000c11e  dw 323Ch
1000c120  dw 3255h
1000c122  dw 325Ch
1000c124  dw 3275h
1000c126  dw 327Ch
1000c128  dw 3295h
1000c12a  dw 329Ch
1000c12c  dw 32B5h
1000c12e  dw 32BCh
1000c130  dw 32D5h
1000c132  dw 32DCh
1000c134  dw 32F6h
1000c136  dw 32FBh
1000c138  dw 3310h
1000c13a  dw 3330h
1000c13c  dw 3352h
1000c13e  dw 3357h
1000c140  dw 3368h
1000c142  dw 3384h
1000c144  dw 33CAh
1000c146  dw 3D78h
1000c148  IMAGE_BASE_RELOCATION 
1000c150  dw 35C2h
1000c152  dw 35C9h
1000c154  dw 35DCh
1000c156  dw 35E3h
1000c158  dw 35EDh
1000c15a  dw 360Eh
1000c15c  dw 3613h
1000c15e  dw 364Bh
1000c160  dw 3658h
1000c162  dw 3A69h
1000c164  dw 3A75h
1000c166  dw 3C17h
1000c168  dw 3C1Eh
1000c16a  dw 3C2Ah
1000c16c  dw 3F51h
1000c16e  dw 3F5Bh
1000c170  dw 3F61h
1000c172  dw 0h
1000c174  IMAGE_BASE_RELOCATION 
1000c17c  dw 3015h
1000c17e  dw 30BFh
1000c180  dw 3153h
1000c182  dw 318Eh
1000c184  dw 31C9h
1000c186  dw 3298h
1000c188  dw 32D9h
1000c18a  dw 3342h
1000c18c  dw 335Ch
1000c18e  dw 3365h
1000c190  dw 339Fh
1000c192  dw 33A5h
1000c194  dw 33ABh
1000c196  dw 33C7h
1000c198  dw 33CDh
1000c19a  dw 33D6h
1000c19c  dw 33DDh
1000c19e  dw 33F8h
1000c1a0  dw 3407h
1000c1a2  dw 3410h
1000c1a4  dw 3415h
1000c1a6  dw 341Bh
1000c1a8  dw 3425h
1000c1aa  dw 342Bh
1000c1ac  dw 3430h
1000c1ae  dw 343Bh
1000c1b0  dw 3441h
1000c1b2  dw 347Bh
1000c1b4  dw 3486h
1000c1b6  dw 348Ch
1000c1b8  dw 34C3h
1000c1ba  dw 34D2h
1000c1bc  dw 34F0h
1000c1be  dw 34FAh
1000c1c0  dw 3561h
1000c1c2  dw 3581h
1000c1c4  dw 3590h
1000c1c6  dw 35B0h
1000c1c8  dw 35CCh
1000c1ca  dw 35D3h
1000c1cc  dw 36E8h
1000c1ce  dw 36F5h
1000c1d0  dw 36FAh
1000c1d2  dw 3945h
1000c1d4  dw 3ACCh
1000c1d6  dw 3AD1h
1000c1d8  dw 3C5Ch
1000c1da  dw 3C61h
1000c1dc  dw 3C88h
1000c1de  dw 3C94h
1000c1e0  dw 3C9Fh
1000c1e2  dw 3CA8h
1000c1e4  dw 3D21h
1000c1e6  dw 3D29h
1000c1e8  dw 3D9Ch
1000c1ea  dw 3DA1h
1000c1ec  dw 3F9Ch
1000c1ee  dw 3FA1h
1000c1f0  IMAGE_BASE_RELOCATION 
1000c1f8  dw 309Ch
1000c1fa  dw 30A1h
1000c1fc  dw 30BEh
1000c1fe  dw 311Ch
1000c200  dw 3121h
1000c202  dw 313Eh
1000c204  dw 3191h
1000c206  dw 31F6h
1000c208  dw 3200h
1000c20a  dw 3211h
1000c20c  dw 321Ch
1000c20e  dw 3221h
1000c210  dw 322Eh
1000c212  dw 3233h
1000c214  dw 3272h
1000c216  dw 3283h
1000c218  dw 328Ah
1000c21a  dw 3290h
1000c21c  dw 32A3h
1000c21e  dw 32ABh
1000c220  dw 32B4h
1000c222  dw 32BDh
1000c224  dw 32D0h
1000c226  dw 32D7h
1000c228  dw 32DCh
1000c22a  dw 32E9h
1000c22c  dw 32EEh
1000c22e  dw 3300h
1000c230  dw 330Bh
1000c232  dw 334Bh
1000c234  dw 3350h
1000c236  dw 3361h
1000c238  dw 3368h
1000c23a  dw 339Ch
1000c23c  dw 33A2h
1000c23e  dw 33C6h
1000c240  dw 33DAh
1000c242  dw 3410h
1000c244  dw 3417h
1000c246  dw 3437h
1000c248  dw 3465h
1000c24a  dw 346Fh
1000c24c  dw 3488h
1000c24e  dw 349Fh
1000c250  dw 34BCh
1000c252  dw 34C9h
1000c254  dw 34FAh
1000c256  dw 3530h
1000c258  dw 3537h
1000c25a  dw 3552h
1000c25c  dw 356Ah
1000c25e  dw 3585h
1000c260  dw 35BCh
1000c262  dw 35D5h
1000c264  dw 3640h
1000c266  dw 366Bh
1000c268  dw 3674h
1000c26a  dw 3679h
1000c26c  dw 367Fh
1000c26e  dw 368Ah
1000c270  dw 36ECh
1000c272  dw 36F2h
1000c274  dw 374Bh
1000c276  dw 378Fh
1000c278  dw 3874h
1000c27a  dw 3895h
1000c27c  dw 38F8h
1000c27e  dw 3924h
1000c280  dw 3938h
1000c282  dw 3946h
1000c284  dw 3954h
1000c286  dw 398Ch
1000c288  dw 39AAh
1000c28a  dw 39BAh
1000c28c  dw 39CCh
1000c28e  dw 39EEh
1000c290  dw 3A0Ch
1000c292  dw 3A12h
1000c294  dw 3A31h
1000c296  dw 3A3Bh
1000c298  dw 3A49h
1000c29a  dw 3A51h
1000c29c  dw 3A58h
1000c29e  dw 3A76h
1000c2a0  dw 3A7Bh
1000c2a2  dw 3A82h
1000c2a4  dw 3A98h
1000c2a6  dw 3AC2h
1000c2a8  dw 3AD5h
1000c2aa  dw 3ADFh
1000c2ac  dw 3AEAh
1000c2ae  dw 3AF4h
1000c2b0  dw 3AFFh
1000c2b2  dw 3B08h
1000c2b4  dw 3B22h
1000c2b6  dw 3B29h
1000c2b8  dw 3B48h
1000c2ba  dw 3B4Ch
1000c2bc  dw 3B50h
1000c2be  dw 3B54h
1000c2c0  dw 3B58h
1000c2c2  dw 3B74h
1000c2c4  dw 3B81h
1000c2c6  dw 3B86h
1000c2c8  dw 3B8Ch
1000c2ca  dw 3B91h
1000c2cc  dw 3BB5h
1000c2ce  dw 3BBFh
1000c2d0  dw 3BD0h
1000c2d2  dw 3BDCh
1000c2d4  dw 3BE8h
1000c2d6  dw 3C06h
1000c2d8  dw 3C57h
1000c2da  dw 3C7Eh
1000c2dc  dw 3C94h
1000c2de  dw 3CA5h
1000c2e0  dw 3CB5h
1000c2e2  dw 3CC2h
1000c2e4  dw 3D02h
1000c2e6  dw 3D27h
1000c2e8  dw 3D55h
1000c2ea  dw 3D61h
1000c2ec  dw 3D70h
1000c2ee  dw 3D85h
1000c2f0  dw 3DA9h
1000c2f2  dw 3DC1h
1000c2f4  dw 3DCAh
1000c2f6  dw 3DDDh
1000c2f8  dw 3DEAh
1000c2fa  dw 3DF3h
1000c2fc  dw 3E19h
1000c2fe  dw 3E26h
1000c300  dw 3E72h
1000c302  dw 3E80h
1000c304  dw 3EC1h
1000c306  dw 3EF4h
1000c308  dw 3F29h
1000c30a  dw 3F48h
1000c30c  dw 3F58h
1000c30e  dw 3F60h
1000c310  dw 3F7Eh
1000c312  dw 3FA1h
1000c314  dw 3FAEh
1000c316  dw 3FB4h
1000c318  dw 3FB9h
1000c31a  dw 3FEEh
1000c31c  dw 3FF6h
1000c31e  dw 0h
1000c320  IMAGE_BASE_RELOCATION 
1000c328  dw 300Ah
1000c32a  dw 3021h
1000c32c  dw 3028h
1000c32e  dw 3042h
1000c330  dw 3062h
1000c332  dw 307Dh
1000c334  dw 31A3h
1000c336  dw 31A8h
1000c338  dw 31ACh
1000c33a  dw 31B0h
1000c33c  dw 31B4h
1000c33e  dw 3209h
1000c340  dw 323Ch
1000c342  dw 3240h
1000c344  dw 3244h
1000c346  dw 3248h
1000c348  dw 324Ch
1000c34a  dw 32AFh
1000c34c  dw 32E7h
1000c34e  dw 32EEh
1000c350  dw 32F4h
1000c352  dw 32FFh
1000c354  dw 3305h
1000c356  dw 330Dh
1000c358  dw 3316h
1000c35a  dw 331Eh
1000c35c  dw 3323h
1000c35e  dw 332Bh
1000c360  dw 3330h
1000c362  dw 3342h
1000c364  dw 334Ch
1000c366  dw 3364h
1000c368  dw 3481h
1000c36a  dw 3490h
1000c36c  dw 3496h
1000c36e  dw 34A2h
1000c370  dw 34B4h
1000c372  dw 34CBh
1000c374  dw 34D1h
1000c376  dw 34D9h
1000c378  dw 34E1h
1000c37a  dw 34E7h
1000c37c  dw 34F3h
1000c37e  dw 352Eh
1000c380  dw 3541h
1000c382  dw 354Ch
1000c384  dw 3551h
1000c386  dw 3577h
1000c388  dw 357Eh
1000c38a  dw 3590h
1000c38c  dw 3596h
1000c38e  dw 35AEh
1000c390  dw 35B4h
1000c392  dw 35BBh
1000c394  dw 35C1h
1000c396  dw 35C8h
1000c398  dw 35CEh
1000c39a  dw 3600h
1000c39c  dw 3609h
1000c39e  dw 3614h
1000c3a0  dw 361Ah
1000c3a2  dw 3632h
1000c3a4  dw 3638h
1000c3a6  dw 363Eh
1000c3a8  dw 3645h
1000c3aa  dw 364Dh
1000c3ac  dw 3654h
1000c3ae  dw 3673h
1000c3b0  dw 3698h
1000c3b2  dw 36A6h
1000c3b4  dw 36B4h
1000c3b6  dw 36B8h
1000c3b8  dw 36BCh
1000c3ba  dw 36C0h
1000c3bc  dw 36C4h
1000c3be  dw 36C8h
1000c3c0  dw 36CCh
1000c3c2  dw 36D0h
1000c3c4  dw 36F1h
1000c3c6  dw 3702h
1000c3c8  dw 370Ch
1000c3ca  dw 3761h
1000c3cc  dw 3766h
1000c3ce  dw 3780h
1000c3d0  dw 3793h
1000c3d2  dw 37A6h
1000c3d4  dw 37B0h
1000c3d6  dw 37B8h
1000c3d8  IMAGE_BASE_RELOCATION 
1000c3e0  dw 3310h
1000c3e2  dw 3314h
1000c3e4  dw 3318h
1000c3e6  dw 3320h
1000c3e8  dw 3324h
1000c3ea  dw 3328h
1000c3ec  dw 332Ch
1000c3ee  dw 3330h
1000c3f0  dw 3334h
1000c3f2  dw 3338h
1000c3f4  dw 333Ch
1000c3f6  dw 3340h
1000c3f8  dw 3344h
1000c3fa  dw 3348h
1000c3fc  dw 334Ch
1000c3fe  dw 3350h
1000c400  dw 3358h
1000c402  dw 335Ch
1000c404  dw 3360h
1000c406  dw 3364h
1000c408  dw 3368h
1000c40a  dw 336Ch
1000c40c  dw 3370h
1000c40e  dw 3374h
1000c410  dw 3378h
1000c412  dw 3380h
1000c414  dw 3384h
1000c416  dw 3388h
1000c418  dw 338Ch
1000c41a  dw 3390h
1000c41c  dw 3394h
1000c41e  dw 3398h
1000c420  dw 339Ch
1000c422  dw 33A0h
1000c424  dw 33A4h
1000c426  dw 33A8h
1000c428  dw 33ACh
1000c42a  dw 33B0h
1000c42c  dw 33B4h
1000c42e  dw 33B8h
1000c430  dw 33C0h
1000c432  dw 33C4h
1000c434  dw 33C8h
1000c436  dw 33CCh
1000c438  dw 33D0h
1000c43a  dw 33D4h
1000c43c  dw 33D8h
1000c43e  dw 33DCh
1000c440  dw 33FCh
1000c442  dw 3400h
1000c444  dw 3410h
1000c446  dw 3418h
1000c448  dw 341Ch
1000c44a  dw 3424h
1000c44c  dw 3428h
1000c44e  dw 3434h
1000c450  dw 3438h
1000c452  dw 3448h
1000c454  dw 3450h
1000c456  dw 3454h
1000c458  dw 3460h
1000c45a  dw 3468h
1000c45c  dw 346Ch
1000c45e  dw 37C0h
1000c460  dw 37DCh
1000c462  dw 0h
1000c464  IMAGE_BASE_RELOCATION 
1000c46c  dw 3004h
1000c46e  dw 3010h
1000c470  dw 31F4h
1000c472  dw 3200h
1000c474  dw 3218h
1000c476  dw 321Ch
1000c478  dw 349Ch
1000c47a  dw 34A4h
1000c47c  dw 34ACh
1000c47e  dw 34B4h
1000c480  dw 34BCh
1000c482  dw 34C4h
1000c484  dw 34CCh
1000c486  dw 34D4h
1000c488  dw 34DCh
1000c48a  dw 34E4h
1000c48c  dw 34ECh
1000c48e  dw 34F4h
1000c490  dw 34FCh
1000c492  dw 3504h
1000c494  dw 350Ch
1000c496  dw 3514h
1000c498  dw 351Ch
1000c49a  dw 0h
; undefined 356 bytes at 1000c49c
