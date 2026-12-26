; Ghidra listing for BMPIMP~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 * __thiscall FUN_10001000(void * this, undefined4 param_1, undefined4 * param_2)
10001000  64a100000000         MOV EAX,FS:[0x0]
10001006  55                   PUSH EBP
10001007  8bec                 MOV EBP,ESP
10001009  6aff                 PUSH -0x1
1000100b  6882100010           PUSH 0x10001082
10001010  50                   PUSH EAX
10001011  64892500000000       MOV dword ptr FS:[0x0],ESP
10001018  83ec04               SUB ESP,0x4
1000101b  53                   PUSH EBX
1000101c  56                   PUSH ESI
1000101d  894df0               MOV dword ptr [EBP + -0x10],ECX
10001020  57                   PUSH EDI
10001021  8bd9                 MOV EBX,ECX
10001023  8d4930               LEA ECX,[ECX + 0x30]
10001026  e8c5070000           CALL 0x100017f0
1000102b  8d4b3c               LEA ECX,[EBX + 0x3c]
1000102e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001031  56                   PUSH ESI
10001032  8d7b04               LEA EDI,[EBX + 0x4]
10001035  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000103c  e8ef040000           CALL 0x10001530
10001041  c645fc01             MOV byte ptr [EBP + -0x4],0x1
10001045  b90a000000           MOV ECX,0xa
1000104a  8933                 MOV dword ptr [EBX],ESI
1000104c  c7834c10000000000000 MOV dword ptr [EBX + 0x104c],0x0
10001056  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001059  f3a5                 MOVSD.REP ES:EDI,ESI
1000105b  8bc3                 MOV EAX,EBX
1000105d  5f                   POP EDI
1000105e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001065  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001068  5e                   POP ESI
10001069  64890d00000000       MOV dword ptr FS:[0x0],ECX
10001070  5b                   POP EBX
10001071  8be5                 MOV ESP,EBP
10001073  5d                   POP EBP
10001074  c20800               RET 0x8

; ==== FUNCTION FUN_10001077 entry=10001077 sig=undefined __stdcall FUN_10001077(void)
10001077  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000107a  83c13c               ADD ECX,0x3c
1000107d  e9ce040000           JMP 0x10001550

; ==== FUNCTION FUN_10001082 entry=10001082 sig=undefined __cdecl FUN_10001082(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001082  b8b8a70010           MOV EAX,0x1000a7b8
10001087  e9d4600000           JMP 0x10007160

; ==== FUNCTION FUN_1000108c entry=1000108c sig=undefined __stdcall FUN_1000108c(void)
1000108c  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000108f  83c130               ADD ECX,0x30
10001092  e969070000           JMP 0x10001800

; ==== FUNCTION FUN_10001097 entry=10001097 sig=undefined FUN_10001097(void)
10001097  cc                   INT3

; ==== FUNCTION FUN_10001098 entry=10001098 sig=undefined FUN_10001098(void)
10001098  cc                   INT3

; ==== FUNCTION FUN_10001099 entry=10001099 sig=undefined FUN_10001099(void)
10001099  cc                   INT3

; ==== FUNCTION FUN_1000109a entry=1000109a sig=undefined FUN_1000109a(void)
1000109a  cc                   INT3

; ==== FUNCTION FUN_1000109b entry=1000109b sig=undefined FUN_1000109b(void)
1000109b  cc                   INT3

; ==== FUNCTION FUN_1000109c entry=1000109c sig=undefined FUN_1000109c(void)
1000109c  cc                   INT3

; ==== FUNCTION FUN_1000109d entry=1000109d sig=undefined FUN_1000109d(void)
1000109d  cc                   INT3

; ==== FUNCTION FUN_1000109e entry=1000109e sig=undefined FUN_1000109e(void)
1000109e  cc                   INT3

; ==== FUNCTION FUN_1000109f entry=1000109f sig=undefined FUN_1000109f(void)
1000109f  cc                   INT3

; ==== FUNCTION FUN_100010a0 entry=100010a0 sig=undefined __fastcall FUN_100010a0(int param_1)
100010a0  64a100000000         MOV EAX,FS:[0x0]
100010a6  55                   PUSH EBP
100010a7  8bec                 MOV EBP,ESP
100010a9  6aff                 PUSH -0x1
100010ab  680e110010           PUSH 0x1000110e
100010b0  50                   PUSH EAX
100010b1  64892500000000       MOV dword ptr FS:[0x0],ESP
100010b8  83ec04               SUB ESP,0x4
100010bb  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100010c2  56                   PUSH ESI
100010c3  894df0               MOV dword ptr [EBP + -0x10],ECX
100010c6  8bb14c100000         MOV ESI,dword ptr [ECX + 0x104c]
100010cc  85f6                 TEST ESI,ESI
100010ce  7410                 JZ 0x100010e0
100010d0  8bce                 MOV ECX,ESI
100010d2  e8b9020000           CALL 0x10001390
100010d7  56                   PUSH ESI
100010d8  e8a3630000           CALL 0x10007480
100010dd  83c404               ADD ESP,0x4
100010e0  c645fc00             MOV byte ptr [EBP + -0x4],0x0
100010e4  e81a000000           CALL 0x10001103
100010e9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100010f0  e823000000           CALL 0x10001118
100010f5  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
100010f8  5e                   POP ESI
100010f9  64a300000000         MOV FS:[0x0],EAX
100010ff  8be5                 MOV ESP,EBP
10001101  5d                   POP EBP
10001102  c3                   RET

; ==== FUNCTION FUN_10001103 entry=10001103 sig=undefined __stdcall FUN_10001103(void)
10001103  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001106  83c13c               ADD ECX,0x3c
10001109  e942040000           JMP 0x10001550

; ==== FUNCTION FUN_1000110e entry=1000110e sig=undefined __cdecl FUN_1000110e(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
1000110e  b8e8a70010           MOV EAX,0x1000a7e8
10001113  e948600000           JMP 0x10007160

; ==== FUNCTION FUN_10001118 entry=10001118 sig=undefined __stdcall FUN_10001118(void)
10001118  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000111b  83c130               ADD ECX,0x30
1000111e  e9dd060000           JMP 0x10001800
; undefined 13 bytes at 10001123

; ==== FUNCTION FUN_10001130 entry=10001130 sig=undefined4 __thiscall FUN_10001130(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
10001130  64a100000000         MOV EAX,FS:[0x0]
10001136  55                   PUSH EBP
10001137  8bec                 MOV EBP,ESP
10001139  6aff                 PUSH -0x1
1000113b  68cb110010           PUSH 0x100011cb
10001140  50                   PUSH EAX
10001141  64892500000000       MOV dword ptr FS:[0x0],ESP
10001148  83ec04               SUB ESP,0x4
1000114b  53                   PUSH EBX
1000114c  56                   PUSH ESI
1000114d  57                   PUSH EDI
1000114e  8bf1                 MOV ESI,ECX
10001150  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10001153  6838080000           PUSH 0x838
10001158  e833630000           CALL 0x10007490
1000115d  8d7b03               LEA EDI,[EBX + 0x3]
10001160  83c404               ADD ESP,0x4
10001163  83e7fc               AND EDI,0xfffffffc
10001166  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001169  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001170  85c0                 TEST EAX,EAX
10001172  b800000000           MOV EAX,0x0
10001177  741c                 JZ 0x10001195
10001179  6a08                 PUSH 0x8
1000117b  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000117e  50                   PUSH EAX
1000117f  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10001182  51                   PUSH ECX
10001183  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10001186  52                   PUSH EDX
10001187  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000118a  53                   PUSH EBX
1000118b  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
1000118e  57                   PUSH EDI
1000118f  50                   PUSH EAX
10001190  e87b010000           CALL 0x10001310
10001195  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000119c  89864c100000         MOV dword ptr [ESI + 0x104c],EAX
100011a2  85c0                 TEST EAX,EAX
100011a4  7518                 JNZ 0x100011be
100011a6  b802000480           MOV EAX,0x80040002
100011ab  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
100011ae  5f                   POP EDI
100011af  64890d00000000       MOV dword ptr FS:[0x0],ECX
100011b6  5e                   POP ESI
100011b7  5b                   POP EBX
100011b8  8be5                 MOV ESP,EBP
100011ba  5d                   POP EBP
100011bb  c21400               RET 0x14
100011be  50                   PUSH EAX
100011bf  8bce                 MOV ECX,ESI
100011c1  8b06                 MOV EAX,dword ptr [ESI]
100011c3  50                   PUSH EAX
100011c4  e8e7200000           CALL 0x100032b0
100011c9  ebe0                 JMP 0x100011ab

; ==== FUNCTION FUN_100011cb entry=100011cb sig=undefined __cdecl FUN_100011cb(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
100011cb  b818a80010           MOV EAX,0x1000a818
100011d0  e98b5f0000           JMP 0x10007160

; ==== FUNCTION FUN_100011d5 entry=100011d5 sig=undefined __stdcall FUN_100011d5(void)
100011d5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100011d8  50                   PUSH EAX
100011d9  e8a2620000           CALL 0x10007480
100011de  83c404               ADD ESP,0x4
100011e1  c3                   RET

; ==== FUNCTION FUN_100011e2 entry=100011e2 sig=undefined FUN_100011e2(void)
100011e2  cc                   INT3

; ==== FUNCTION FUN_100011e3 entry=100011e3 sig=undefined FUN_100011e3(void)
100011e3  cc                   INT3

; ==== FUNCTION FUN_100011e4 entry=100011e4 sig=undefined FUN_100011e4(void)
100011e4  cc                   INT3

; ==== FUNCTION FUN_100011e5 entry=100011e5 sig=undefined FUN_100011e5(void)
100011e5  cc                   INT3

; ==== FUNCTION FUN_100011e6 entry=100011e6 sig=undefined FUN_100011e6(void)
100011e6  cc                   INT3

; ==== FUNCTION FUN_100011e7 entry=100011e7 sig=undefined FUN_100011e7(void)
100011e7  cc                   INT3

; ==== FUNCTION FUN_100011e8 entry=100011e8 sig=undefined FUN_100011e8(void)
100011e8  cc                   INT3

; ==== FUNCTION FUN_100011e9 entry=100011e9 sig=undefined FUN_100011e9(void)
100011e9  cc                   INT3

; ==== FUNCTION FUN_100011ea entry=100011ea sig=undefined FUN_100011ea(void)
100011ea  cc                   INT3

; ==== FUNCTION FUN_100011eb entry=100011eb sig=undefined FUN_100011eb(void)
100011eb  cc                   INT3

; ==== FUNCTION FUN_100011ec entry=100011ec sig=undefined FUN_100011ec(void)
100011ec  cc                   INT3

; ==== FUNCTION FUN_100011ed entry=100011ed sig=undefined FUN_100011ed(void)
100011ed  cc                   INT3

; ==== FUNCTION FUN_100011ee entry=100011ee sig=undefined FUN_100011ee(void)
100011ee  cc                   INT3

; ==== FUNCTION FUN_100011ef entry=100011ef sig=undefined FUN_100011ef(void)
100011ef  cc                   INT3

; ==== FUNCTION FUN_100011f0 entry=100011f0 sig=undefined4 __thiscall FUN_100011f0(void * this, undefined4 param_1, int param_2, undefined4 param_3, undefined4 * param_4, int param_5)
100011f0  64a100000000         MOV EAX,FS:[0x0]
100011f6  55                   PUSH EBP
100011f7  8bec                 MOV EBP,ESP
100011f9  6aff                 PUSH -0x1
100011fb  6891120010           PUSH 0x10001291
10001200  50                   PUSH EAX
10001201  64892500000000       MOV dword ptr FS:[0x0],ESP
10001208  83ec04               SUB ESP,0x4
1000120b  53                   PUSH EBX
1000120c  56                   PUSH ESI
1000120d  57                   PUSH EDI
1000120e  8bf1                 MOV ESI,ECX
10001210  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001213  6838080000           PUSH 0x838
10001218  e873620000           CALL 0x10007490
1000121d  8d5f01               LEA EBX,[EDI + 0x1]
10001220  83c404               ADD ESP,0x4
10001223  c1eb01               SHR EBX,0x1
10001226  8945f0               MOV dword ptr [EBP + -0x10],EAX
10001229  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001230  83c303               ADD EBX,0x3
10001233  83e3fc               AND EBX,0xfffffffc
10001236  85c0                 TEST EAX,EAX
10001238  b800000000           MOV EAX,0x0
1000123d  741c                 JZ 0x1000125b
1000123f  6a04                 PUSH 0x4
10001241  8b4518               MOV EAX,dword ptr [EBP + 0x18]
10001244  50                   PUSH EAX
10001245  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10001248  51                   PUSH ECX
10001249  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000124c  52                   PUSH EDX
1000124d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001250  57                   PUSH EDI
10001251  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10001254  53                   PUSH EBX
10001255  50                   PUSH EAX
10001256  e8b5000000           CALL 0x10001310
1000125b  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10001262  89864c100000         MOV dword ptr [ESI + 0x104c],EAX
10001268  85c0                 TEST EAX,EAX
1000126a  7518                 JNZ 0x10001284
1000126c  b802000480           MOV EAX,0x80040002
10001271  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10001274  5f                   POP EDI
10001275  64890d00000000       MOV dword ptr FS:[0x0],ECX
1000127c  5e                   POP ESI
1000127d  5b                   POP EBX
1000127e  8be5                 MOV ESP,EBP
10001280  5d                   POP EBP
10001281  c21400               RET 0x14
10001284  50                   PUSH EAX
10001285  8bce                 MOV ECX,ESI
10001287  8b06                 MOV EAX,dword ptr [ESI]
10001289  50                   PUSH EAX
1000128a  e8e1210000           CALL 0x10003470
1000128f  ebe0                 JMP 0x10001271

; ==== FUNCTION FUN_10001291 entry=10001291 sig=undefined __cdecl FUN_10001291(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10001291  b840a80010           MOV EAX,0x1000a840
10001296  e9c55e0000           JMP 0x10007160

; ==== FUNCTION FUN_1000129b entry=1000129b sig=undefined __stdcall FUN_1000129b(void)
1000129b  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000129e  50                   PUSH EAX
1000129f  e8dc610000           CALL 0x10007480
100012a4  83c404               ADD ESP,0x4
100012a7  c3                   RET

; ==== FUNCTION FUN_100012a8 entry=100012a8 sig=undefined FUN_100012a8(void)
100012a8  cc                   INT3

; ==== FUNCTION FUN_100012a9 entry=100012a9 sig=undefined FUN_100012a9(void)
100012a9  cc                   INT3

; ==== FUNCTION FUN_100012aa entry=100012aa sig=undefined FUN_100012aa(void)
100012aa  cc                   INT3

; ==== FUNCTION FUN_100012ab entry=100012ab sig=undefined FUN_100012ab(void)
100012ab  cc                   INT3

; ==== FUNCTION FUN_100012ac entry=100012ac sig=undefined FUN_100012ac(void)
100012ac  cc                   INT3

; ==== FUNCTION FUN_100012ad entry=100012ad sig=undefined FUN_100012ad(void)
100012ad  cc                   INT3

; ==== FUNCTION FUN_100012ae entry=100012ae sig=undefined FUN_100012ae(void)
100012ae  cc                   INT3

; ==== FUNCTION FUN_100012af entry=100012af sig=undefined FUN_100012af(void)
100012af  cc                   INT3

; ==== FUNCTION FUN_100012b0 entry=100012b0 sig=undefined __fastcall FUN_100012b0(void * param_1)
100012b0  8d413c               LEA EAX,[ECX + 0x3c]
100012b3  8d5130               LEA EDX,[ECX + 0x30]
100012b6  c7412c00000000       MOV dword ptr [ECX + 0x2c],0x0
100012bd  50                   PUSH EAX
100012be  52                   PUSH EDX
100012bf  e83c060000           CALL 0x10001900
100012c4  c3                   RET
; undefined 11 bytes at 100012c5

; ==== FUNCTION FUN_100012d0 entry=100012d0 sig=undefined __thiscall FUN_100012d0(void * this, undefined4 * param_1, uint param_2)
100012d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100012d4  56                   PUSH ESI
100012d5  57                   PUSH EDI
100012d6  8bf1                 MOV ESI,ECX
100012d8  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100012dc  50                   PUSH EAX
100012dd  8d7e30               LEA EDI,[ESI + 0x30]
100012e0  51                   PUSH ECX
100012e1  8bcf                 MOV ECX,EDI
100012e3  e828050000           CALL 0x10001810
100012e8  8d4e3c               LEA ECX,[ESI + 0x3c]
100012eb  51                   PUSH ECX
100012ec  57                   PUSH EDI
100012ed  8bce                 MOV ECX,ESI
100012ef  e80c060000           CALL 0x10001900
100012f4  5f                   POP EDI
100012f5  5e                   POP ESI
100012f6  c20800               RET 0x8
; undefined 7 bytes at 100012f9

; ==== FUNCTION FUN_10001300 entry=10001300 sig=undefined4 __thiscall FUN_10001300(void * this, undefined4 * param_1)
10001300  8b4918               MOV ECX,dword ptr [ECX + 0x18]
10001303  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001307  8908                 MOV dword ptr [EAX],ECX
10001309  33c0                 XOR EAX,EAX
1000130b  c20400               RET 0x4
; undefined 2 bytes at 1000130e

; ==== FUNCTION FUN_10001310 entry=10001310 sig=undefined4 * __thiscall FUN_10001310(void * this, undefined4 param_1, SIZE_T param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int param_6, undefined4 param_7)
10001310  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001314  53                   PUSH EBX
10001315  8901                 MOV dword ptr [ECX],EAX
10001317  56                   PUSH ESI
10001318  57                   PUSH EDI
10001319  8bd9                 MOV EBX,ECX
1000131b  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000131f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001323  8d7b1c               LEA EDI,[EBX + 0x1c]
10001326  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000132a  894b10               MOV dword ptr [EBX + 0x10],ECX
1000132d  895314               MOV dword ptr [EBX + 0x14],EDX
10001330  b905020000           MOV ECX,0x205
10001335  f3a5                 MOVSD.REP ES:EDI,ESI
10001337  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000133b  898330080000         MOV dword ptr [EBX + 0x830],EAX
10001341  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10001345  898334080000         MOV dword ptr [EBX + 0x834],EAX
1000134b  85c0                 TEST EAX,EAX
1000134d  7509                 JNZ 0x10001358
1000134f  c7431800000000       MOV dword ptr [EBX + 0x18],0x0
10001356  eb07                 JMP 0x1000135f
10001358  8b4314               MOV EAX,dword ptr [EBX + 0x14]
1000135b  48                   DEC EAX
1000135c  894318               MOV dword ptr [EBX + 0x18],EAX
1000135f  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10001363  56                   PUSH ESI
10001364  e827610000           CALL 0x10007490
10001369  83c404               ADD ESP,0x4
1000136c  894304               MOV dword ptr [EBX + 0x4],EAX
1000136f  8bc3                 MOV EAX,EBX
10001371  897308               MOV dword ptr [EBX + 0x8],ESI
10001374  c7430c00000000       MOV dword ptr [EBX + 0xc],0x0
1000137b  5f                   POP EDI
1000137c  5e                   POP ESI
1000137d  5b                   POP EBX
1000137e  c21c00               RET 0x1c
; undefined 15 bytes at 10001381

; ==== FUNCTION FUN_10001390 entry=10001390 sig=undefined __fastcall FUN_10001390(int param_1)
10001390  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001393  85c0                 TEST EAX,EAX
10001395  7409                 JZ 0x100013a0
10001397  50                   PUSH EAX
10001398  e8e3600000           CALL 0x10007480
1000139d  83c404               ADD ESP,0x4
100013a0  c3                   RET
; undefined 15 bytes at 100013a1

; ==== FUNCTION FUN_100013b0 entry=100013b0 sig=undefined4 __thiscall FUN_100013b0(void * this, undefined1 param_1)
100013b0  53                   PUSH EBX
100013b1  8b5104               MOV EDX,dword ptr [ECX + 0x4]
100013b4  85d2                 TEST EDX,EDX
100013b6  7418                 JZ 0x100013d0
100013b8  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100013bb  394108               CMP dword ptr [ECX + 0x8],EAX
100013be  7610                 JBE 0x100013d0
100013c0  8a5c2408             MOV BL,byte ptr [ESP + 0x8]
100013c4  881c10               MOV byte ptr [EAX + EDX*0x1],BL
100013c7  33c0                 XOR EAX,EAX
100013c9  5b                   POP EBX
100013ca  ff410c               INC dword ptr [ECX + 0xc]
100013cd  c20400               RET 0x4
100013d0  b801000480           MOV EAX,0x80040001
100013d5  5b                   POP EBX
100013d6  c20400               RET 0x4
; undefined 7 bytes at 100013d9

; ==== FUNCTION FUN_100013e0 entry=100013e0 sig=undefined4 __thiscall FUN_100013e0(void * this, undefined1 * param_1)
100013e0  8b5104               MOV EDX,dword ptr [ECX + 0x4]
100013e3  85d2                 TEST EDX,EDX
100013e5  7416                 JZ 0x100013fd
100013e7  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100013ea  394108               CMP dword ptr [ECX + 0x8],EAX
100013ed  760e                 JBE 0x100013fd
100013ef  8a0c10               MOV CL,byte ptr [EAX + EDX*0x1]
100013f2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100013f6  8808                 MOV byte ptr [EAX],CL
100013f8  33c0                 XOR EAX,EAX
100013fa  c20400               RET 0x4
100013fd  b801000480           MOV EAX,0x80040001
10001402  c20400               RET 0x4
; undefined 11 bytes at 10001405

; ==== FUNCTION FUN_10001410 entry=10001410 sig=undefined4 __thiscall FUN_10001410(void * this, int param_1)
10001410  83790400             CMP dword ptr [ECX + 0x4],0x0
10001414  7508                 JNZ 0x1000141e
10001416  b801000480           MOV EAX,0x80040001
1000141b  c20400               RET 0x4
1000141e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001422  03410c               ADD EAX,dword ptr [ECX + 0xc]
10001425  394108               CMP dword ptr [ECX + 0x8],EAX
10001428  7608                 JBE 0x10001432
1000142a  89410c               MOV dword ptr [ECX + 0xc],EAX
1000142d  33c0                 XOR EAX,EAX
1000142f  c20400               RET 0x4
10001432  b801000480           MOV EAX,0x80040001
10001437  c20400               RET 0x4
; undefined 6 bytes at 1000143a

; ==== FUNCTION FUN_10001440 entry=10001440 sig=undefined4 __fastcall FUN_10001440(undefined4 * param_1)
10001440  53                   PUSH EBX
10001441  56                   PUSH ESI
10001442  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001445  57                   PUSH EDI
10001446  55                   PUSH EBP
10001447  8bf1                 MOV ESI,ECX
10001449  85d2                 TEST EDX,EDX
1000144b  750a                 JNZ 0x10001457
1000144d  b801000480           MOV EAX,0x80040001
10001452  5d                   POP EBP
10001453  5f                   POP EDI
10001454  5e                   POP ESI
10001455  5b                   POP EBX
10001456  c3                   RET
10001457  837e0c00             CMP dword ptr [ESI + 0xc],0x0
1000145b  7507                 JNZ 0x10001464
1000145d  33c0                 XOR EAX,EAX
1000145f  5d                   POP EBP
10001460  5f                   POP EDI
10001461  5e                   POP ESI
10001462  5b                   POP EBX
10001463  c3                   RET
10001464  8b7e18               MOV EDI,dword ptr [ESI + 0x18]
10001467  85ff                 TEST EDI,EDI
10001469  0f8cb1000000         JL 0x10001520
1000146f  397e14               CMP dword ptr [ESI + 0x14],EDI
10001472  0f86a8000000         JBE 0x10001520
10001478  8d5e1c               LEA EBX,[ESI + 0x1c]
1000147b  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10001482  833b02               CMP dword ptr [EBX],0x2
10001485  7527                 JNZ 0x100014ae
10001487  8b06                 MOV EAX,dword ptr [ESI]
10001489  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000148c  51                   PUSH ECX
1000148d  52                   PUSH EDX
1000148e  57                   PUSH EDI
1000148f  8b18                 MOV EBX,dword ptr [EAX]
10001491  50                   PUSH EAX
10001492  ff531c               CALL dword ptr [EBX + 0x1c]
10001495  83be3408000000       CMP dword ptr [ESI + 0x834],0x0
1000149c  7508                 JNZ 0x100014a6
1000149e  5d                   POP EBP
1000149f  ff4618               INC dword ptr [ESI + 0x18]
100014a2  5f                   POP EDI
100014a3  5e                   POP ESI
100014a4  5b                   POP EBX
100014a5  c3                   RET
100014a6  5d                   POP EBP
100014a7  ff4e18               DEC dword ptr [ESI + 0x18]
100014aa  5f                   POP EDI
100014ab  5e                   POP ESI
100014ac  5b                   POP EBX
100014ad  c3                   RET
100014ae  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100014b1  8d2c40               LEA EBP,[EAX + EAX*0x2]
100014b4  55                   PUSH EBP
100014b5  e8d65f0000           CALL 0x10007490
100014ba  83c404               ADD ESP,0x4
100014bd  8bf8                 MOV EDI,EAX
100014bf  85ff                 TEST EDI,EDI
100014c1  750a                 JNZ 0x100014cd
100014c3  b802000480           MOV EAX,0x80040002
100014c8  5d                   POP EBP
100014c9  5f                   POP EDI
100014ca  5e                   POP ESI
100014cb  5b                   POP EBX
100014cc  c3                   RET
100014cd  53                   PUSH EBX
100014ce  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100014d1  50                   PUSH EAX
100014d2  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100014d5  83be3008000008       CMP dword ptr [ESI + 0x830],0x8
100014dc  51                   PUSH ECX
100014dd  57                   PUSH EDI
100014de  7507                 JNZ 0x100014e7
100014e0  e85b3e0000           CALL 0x10005340
100014e5  eb05                 JMP 0x100014ec
100014e7  e8a43e0000           CALL 0x10005390
100014ec  83c410               ADD ESP,0x10
100014ef  8b0e                 MOV ECX,dword ptr [ESI]
100014f1  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100014f4  55                   PUSH EBP
100014f5  57                   PUSH EDI
100014f6  8b19                 MOV EBX,dword ptr [ECX]
100014f8  50                   PUSH EAX
100014f9  51                   PUSH ECX
100014fa  ff531c               CALL dword ptr [EBX + 0x1c]
100014fd  83be3408000000       CMP dword ptr [ESI + 0x834],0x0
10001504  8bd8                 MOV EBX,EAX
10001506  7505                 JNZ 0x1000150d
10001508  ff4618               INC dword ptr [ESI + 0x18]
1000150b  eb03                 JMP 0x10001510
1000150d  ff4e18               DEC dword ptr [ESI + 0x18]
10001510  57                   PUSH EDI
10001511  e86a5f0000           CALL 0x10007480
10001516  83c404               ADD ESP,0x4
10001519  8bc3                 MOV EAX,EBX
1000151b  5d                   POP EBP
1000151c  5f                   POP EDI
1000151d  5e                   POP ESI
1000151e  5b                   POP EBX
1000151f  c3                   RET
10001520  33c0                 XOR EAX,EAX
10001522  5d                   POP EBP
10001523  5f                   POP EDI
10001524  5e                   POP ESI
10001525  5b                   POP EBX
10001526  c3                   RET
; undefined 9 bytes at 10001527

; ==== FUNCTION FUN_10001530 entry=10001530 sig=undefined4 * __thiscall FUN_10001530(void * this, undefined4 param_1)
10001530  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001534  8901                 MOV dword ptr [ECX],EAX
10001536  33c0                 XOR EAX,EAX
10001538  898104100000         MOV dword ptr [ECX + 0x1004],EAX
1000153e  898108100000         MOV dword ptr [ECX + 0x1008],EAX
10001544  89810c100000         MOV dword ptr [ECX + 0x100c],EAX
1000154a  8bc1                 MOV EAX,ECX
1000154c  c20400               RET 0x4
; undefined 1 bytes at 1000154f

; ==== FUNCTION thunk_FUN_10001560 entry=10001550 sig=int __fastcall thunk_FUN_10001560(undefined4 * param_1)
10001550  e90b000000           JMP 0x10001560
; undefined 11 bytes at 10001555

; ==== FUNCTION FUN_10001560 entry=10001560 sig=int __fastcall FUN_10001560(undefined4 * param_1)
10001560  83ec04               SUB ESP,0x4
10001563  8d442400             LEA EAX,[ESP]
10001567  56                   PUSH ESI
10001568  8b9104100000         MOV EDX,dword ptr [ECX + 0x1004]
1000156e  8bf1                 MOV ESI,ECX
10001570  50                   PUSH EAX
10001571  52                   PUSH EDX
10001572  8b0e                 MOV ECX,dword ptr [ESI]
10001574  8d4604               LEA EAX,[ESI + 0x4]
10001577  50                   PUSH EAX
10001578  51                   PUSH ECX
10001579  8b01                 MOV EAX,dword ptr [ECX]
1000157b  ff501c               CALL dword ptr [EAX + 0x1c]
1000157e  85c0                 TEST EAX,EAX
10001580  7511                 JNZ 0x10001593
10001582  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001586  398e04100000         CMP dword ptr [ESI + 0x1004],ECX
1000158c  7405                 JZ 0x10001593
1000158e  b801000480           MOV EAX,0x80040001
10001593  c7860810000000000000 MOV dword ptr [ESI + 0x1008],0x0
1000159d  8b8e04100000         MOV ECX,dword ptr [ESI + 0x1004]
100015a3  c7860410000000000000 MOV dword ptr [ESI + 0x1004],0x0
100015ad  018e0c100000         ADD dword ptr [ESI + 0x100c],ECX
100015b3  5e                   POP ESI
100015b4  83c404               ADD ESP,0x4
100015b7  c3                   RET
; undefined 8 bytes at 100015b8

; ==== FUNCTION FUN_100015c0 entry=100015c0 sig=undefined4 __thiscall FUN_100015c0(void * this, undefined1 param_1)
100015c0  8b8108100000         MOV EAX,dword ptr [ECX + 0x1008]
100015c6  3d00100000           CMP EAX,0x1000
100015cb  7508                 JNZ 0x100015d5
100015cd  b801000480           MOV EAX,0x80040001
100015d2  c20400               RET 0x4
100015d5  8a542404             MOV DL,byte ptr [ESP + 0x4]
100015d9  88540804             MOV byte ptr [EAX + ECX*0x1 + 0x4],DL
100015dd  8b8108100000         MOV EAX,dword ptr [ECX + 0x1008]
100015e3  40                   INC EAX
100015e4  898108100000         MOV dword ptr [ECX + 0x1008],EAX
100015ea  398104100000         CMP dword ptr [ECX + 0x1004],EAX
100015f0  7306                 JNC 0x100015f8
100015f2  898104100000         MOV dword ptr [ECX + 0x1004],EAX
100015f8  33c0                 XOR EAX,EAX
100015fa  c20400               RET 0x4
; undefined 3 bytes at 100015fd

; ==== FUNCTION FUN_10001600 entry=10001600 sig=undefined4 __thiscall FUN_10001600(void * this, undefined1 * param_1)
10001600  8b8108100000         MOV EAX,dword ptr [ECX + 0x1008]
10001606  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000160a  8a4c0804             MOV CL,byte ptr [EAX + ECX*0x1 + 0x4]
1000160e  33c0                 XOR EAX,EAX
10001610  880a                 MOV byte ptr [EDX],CL
10001612  c20400               RET 0x4
; undefined 11 bytes at 10001615

; ==== FUNCTION FUN_10001620 entry=10001620 sig=undefined4 __thiscall FUN_10001620(void * this, uint param_1)
10001620  8b910c100000         MOV EDX,dword ptr [ECX + 0x100c]
10001626  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000162a  3bc2                 CMP EAX,EDX
1000162c  7308                 JNC 0x10001636
1000162e  b801000480           MOV EAX,0x80040001
10001633  c20400               RET 0x4
10001636  2bc2                 SUB EAX,EDX
10001638  398104100000         CMP dword ptr [ECX + 0x1004],EAX
1000163e  7708                 JA 0x10001648
10001640  b801000480           MOV EAX,0x80040001
10001645  c20400               RET 0x4
10001648  fe440804             INC byte ptr [EAX + ECX*0x1 + 0x4]
1000164c  33c0                 XOR EAX,EAX
1000164e  c20400               RET 0x4
; undefined 15 bytes at 10001651

; ==== FUNCTION FUN_10001660 entry=10001660 sig=undefined4 __thiscall FUN_10001660(void * this, uint param_1)
10001660  8b910c100000         MOV EDX,dword ptr [ECX + 0x100c]
10001666  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000166a  3bc2                 CMP EAX,EDX
1000166c  7308                 JNC 0x10001676
1000166e  b801000480           MOV EAX,0x80040001
10001673  c20400               RET 0x4
10001676  2bc2                 SUB EAX,EDX
10001678  398104100000         CMP dword ptr [ECX + 0x1004],EAX
1000167e  7708                 JA 0x10001688
10001680  b801000480           MOV EAX,0x80040001
10001685  c20400               RET 0x4
10001688  fe4c0804             DEC byte ptr [EAX + ECX*0x1 + 0x4]
1000168c  33c0                 XOR EAX,EAX
1000168e  c20400               RET 0x4
; undefined 15 bytes at 10001691

; ==== FUNCTION FUN_100016a0 entry=100016a0 sig=undefined4 __thiscall FUN_100016a0(void * this, uint param_1, char param_2)
100016a0  8b910c100000         MOV EDX,dword ptr [ECX + 0x100c]
100016a6  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100016aa  3bd0                 CMP EDX,EAX
100016ac  7608                 JBE 0x100016b6
100016ae  b801000480           MOV EAX,0x80040001
100016b3  c20800               RET 0x8
100016b6  2bc2                 SUB EAX,EDX
100016b8  398104100000         CMP dword ptr [ECX + 0x1004],EAX
100016be  7708                 JA 0x100016c8
100016c0  b801000480           MOV EAX,0x80040001
100016c5  c20800               RET 0x8
100016c8  8a542408             MOV DL,byte ptr [ESP + 0x8]
100016cc  00540804             ADD byte ptr [EAX + ECX*0x1 + 0x4],DL
100016d0  33c0                 XOR EAX,EAX
100016d2  c20800               RET 0x8
; undefined 11 bytes at 100016d5

; ==== FUNCTION FUN_100016e0 entry=100016e0 sig=undefined4 __thiscall FUN_100016e0(void * this, uint param_1, char param_2)
100016e0  8b810c100000         MOV EAX,dword ptr [ECX + 0x100c]
100016e6  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100016ea  3bc2                 CMP EAX,EDX
100016ec  7608                 JBE 0x100016f6
100016ee  b801000480           MOV EAX,0x80040001
100016f3  c20800               RET 0x8
100016f6  2bd0                 SUB EDX,EAX
100016f8  399104100000         CMP dword ptr [ECX + 0x1004],EDX
100016fe  7708                 JA 0x10001708
10001700  b801000480           MOV EAX,0x80040001
10001705  c20800               RET 0x8
10001708  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000170c  28440a04             SUB byte ptr [EDX + ECX*0x1 + 0x4],AL
10001710  33c0                 XOR EAX,EAX
10001712  c20800               RET 0x8
; undefined 11 bytes at 10001715

; ==== FUNCTION FUN_10001720 entry=10001720 sig=undefined4 __thiscall FUN_10001720(void * this, uint param_1, undefined1 * param_2)
10001720  8b910c100000         MOV EDX,dword ptr [ECX + 0x100c]
10001726  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000172a  3bd0                 CMP EDX,EAX
1000172c  7608                 JBE 0x10001736
1000172e  b801000480           MOV EAX,0x80040001
10001733  c20800               RET 0x8
10001736  2bc2                 SUB EAX,EDX
10001738  398104100000         CMP dword ptr [ECX + 0x1004],EAX
1000173e  7708                 JA 0x10001748
10001740  b801000480           MOV EAX,0x80040001
10001745  c20800               RET 0x8
10001748  8a4c0804             MOV CL,byte ptr [EAX + ECX*0x1 + 0x4]
1000174c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001750  8808                 MOV byte ptr [EAX],CL
10001752  33c0                 XOR EAX,EAX
10001754  c20800               RET 0x8
; undefined 9 bytes at 10001757

; ==== FUNCTION FUN_10001760 entry=10001760 sig=undefined4 __thiscall FUN_10001760(void * this, int * param_1)
10001760  8b9108100000         MOV EDX,dword ptr [ECX + 0x1008]
10001766  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000176a  03910c100000         ADD EDX,dword ptr [ECX + 0x100c]
10001770  8910                 MOV dword ptr [EAX],EDX
10001772  33c0                 XOR EAX,EAX
10001774  c20400               RET 0x4
; undefined 9 bytes at 10001777

; ==== FUNCTION FUN_10001780 entry=10001780 sig=undefined4 __thiscall FUN_10001780(void * this, uint param_1)
10001780  8b910c100000         MOV EDX,dword ptr [ECX + 0x100c]
10001786  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000178a  3bd0                 CMP EDX,EAX
1000178c  7608                 JBE 0x10001796
1000178e  b801000480           MOV EAX,0x80040001
10001793  c20400               RET 0x4
10001796  2bc2                 SUB EAX,EDX
10001798  398104100000         CMP dword ptr [ECX + 0x1004],EAX
1000179e  7708                 JA 0x100017a8
100017a0  b801000480           MOV EAX,0x80040001
100017a5  c20400               RET 0x4
100017a8  898108100000         MOV dword ptr [ECX + 0x1008],EAX
100017ae  33c0                 XOR EAX,EAX
100017b0  c20400               RET 0x4
; undefined 13 bytes at 100017b3

; ==== FUNCTION FUN_100017c0 entry=100017c0 sig=undefined __thiscall FUN_100017c0(void * this, int param_1)
100017c0  83ec04               SUB ESP,0x4
100017c3  8d442400             LEA EAX,[ESP]
100017c7  56                   PUSH ESI
100017c8  8bf1                 MOV ESI,ECX
100017ca  50                   PUSH EAX
100017cb  e890ffffff           CALL 0x10001760
100017d0  85c0                 TEST EAX,EAX
100017d2  7510                 JNZ 0x100017e4
100017d4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100017d8  034c240c             ADD ECX,dword ptr [ESP + 0xc]
100017dc  51                   PUSH ECX
100017dd  8bce                 MOV ECX,ESI
100017df  e89cffffff           CALL 0x10001780
100017e4  5e                   POP ESI
100017e5  83c404               ADD ESP,0x4
100017e8  c20400               RET 0x4
; undefined 5 bytes at 100017eb

; ==== FUNCTION FUN_100017f0 entry=100017f0 sig=undefined4 * __fastcall FUN_100017f0(undefined4 * param_1)
100017f0  33c0                 XOR EAX,EAX
100017f2  8901                 MOV dword ptr [ECX],EAX
100017f4  894104               MOV dword ptr [ECX + 0x4],EAX
100017f7  894108               MOV dword ptr [ECX + 0x8],EAX
100017fa  8bc1                 MOV EAX,ECX
100017fc  c3                   RET
; undefined 3 bytes at 100017fd

; ==== FUNCTION FUN_10001800 entry=10001800 sig=undefined __fastcall FUN_10001800(undefined4 * param_1)
10001800  8b01                 MOV EAX,dword ptr [ECX]
10001802  85c0                 TEST EAX,EAX
10001804  7409                 JZ 0x1000180f
10001806  50                   PUSH EAX
10001807  e8745c0000           CALL 0x10007480
1000180c  83c404               ADD ESP,0x4
1000180f  c3                   RET

; ==== FUNCTION FUN_10001810 entry=10001810 sig=undefined __thiscall FUN_10001810(void * this, undefined4 * param_1, uint param_2)
10001810  83ec08               SUB ESP,0x8
10001813  53                   PUSH EBX
10001814  56                   PUSH ESI
10001815  833900               CMP dword ptr [ECX],0x0
10001818  57                   PUSH EDI
10001819  55                   PUSH EBP
1000181a  8bd9                 MOV EBX,ECX
1000181c  bd00000000           MOV EBP,0x0
10001821  7406                 JZ 0x10001829
10001823  8b6b04               MOV EBP,dword ptr [EBX + 0x4]
10001826  2b6b08               SUB EBP,dword ptr [EBX + 0x8]
10001829  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000182d  03c5                 ADD EAX,EBP
1000182f  89442414             MOV dword ptr [ESP + 0x14],EAX
10001833  50                   PUSH EAX
10001834  e8575c0000           CALL 0x10007490
10001839  89442414             MOV dword ptr [ESP + 0x14],EAX
1000183d  83c404               ADD ESP,0x4
10001840  85ed                 TEST EBP,EBP
10001842  7412                 JZ 0x10001856
10001844  8bf8                 MOV EDI,EAX
10001846  8b33                 MOV ESI,dword ptr [EBX]
10001848  8bcd                 MOV ECX,EBP
1000184a  c1e902               SHR ECX,0x2
1000184d  f3a5                 MOVSD.REP ES:EDI,ESI
1000184f  8bcd                 MOV ECX,EBP
10001851  83e103               AND ECX,0x3
10001854  f3a4                 MOVSB.REP ES:EDI,ESI
10001856  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000185a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000185e  03fd                 ADD EDI,EBP
10001860  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001864  8bc8                 MOV ECX,EAX
10001866  c1e902               SHR ECX,0x2
10001869  f3a5                 MOVSD.REP ES:EDI,ESI
1000186b  8bc8                 MOV ECX,EAX
1000186d  83e103               AND ECX,0x3
10001870  f3a4                 MOVSB.REP ES:EDI,ESI
10001872  8b0b                 MOV ECX,dword ptr [EBX]
10001874  51                   PUSH ECX
10001875  e8065c0000           CALL 0x10007480
1000187a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000187e  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001882  83c404               ADD ESP,0x4
10001885  890b                 MOV dword ptr [EBX],ECX
10001887  c7430800000000       MOV dword ptr [EBX + 0x8],0x0
1000188e  5d                   POP EBP
1000188f  895304               MOV dword ptr [EBX + 0x4],EDX
10001892  5f                   POP EDI
10001893  5e                   POP ESI
10001894  5b                   POP EBX
10001895  83c408               ADD ESP,0x8
10001898  c20800               RET 0x8
; undefined 5 bytes at 1000189b

; ==== FUNCTION FUN_100018a0 entry=100018a0 sig=undefined4 __thiscall FUN_100018a0(void * this, undefined1 * param_1)
100018a0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100018a3  394104               CMP dword ptr [ECX + 0x4],EAX
100018a6  7708                 JA 0x100018b0
100018a8  b8ffffffff           MOV EAX,0xffffffff
100018ad  c20800               RET 0x8
100018b0  8b11                 MOV EDX,dword ptr [ECX]
100018b2  8a1402               MOV DL,byte ptr [EDX + EAX*0x1]
100018b5  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100018b9  8810                 MOV byte ptr [EAX],DL
100018bb  33c0                 XOR EAX,EAX
100018bd  ff4108               INC dword ptr [ECX + 0x8]
100018c0  c20800               RET 0x8
; undefined 13 bytes at 100018c3

; ==== FUNCTION FUN_100018d0 entry=100018d0 sig=undefined4 __thiscall FUN_100018d0(void * this, uint param_1)
100018d0  56                   PUSH ESI
100018d1  8b5108               MOV EDX,dword ptr [ECX + 0x8]
100018d4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100018d7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100018db  2bf2                 SUB ESI,EDX
100018dd  3bf0                 CMP ESI,EAX
100018df  7309                 JNC 0x100018ea
100018e1  b8ffffffff           MOV EAX,0xffffffff
100018e6  5e                   POP ESI
100018e7  c20800               RET 0x8
100018ea  03c2                 ADD EAX,EDX
100018ec  5e                   POP ESI
100018ed  894108               MOV dword ptr [ECX + 0x8],EAX
100018f0  33c0                 XOR EAX,EAX
100018f2  c20800               RET 0x8
; undefined 11 bytes at 100018f5

; ==== FUNCTION FUN_10001900 entry=10001900 sig=int __thiscall FUN_10001900(void * this, void * param_1, undefined4 * param_2)
10001900  83ec34               SUB ESP,0x34
10001903  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
10001906  48                   DEC EAX
10001907  56                   PUSH ESI
10001908  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000190c  83f80f               CMP EAX,0xf
1000190f  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10001917  7707                 JA 0x10001920
switchD_10001919::switchD:
10001919  ff248550320010       JMP dword ptr [EAX*0x4 + 0x10003250]
switchD_10001919::default:
10001920  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001924  83780428             CMP dword ptr [EAX + 0x4],0x28
10001928  0f85e7000000         JNZ 0x10001a15
1000192e  8b4014               MOV EAX,dword ptr [EAX + 0x14]
10001931  85c0                 TEST EAX,EAX
10001933  740e                 JZ 0x10001943
10001935  83f801               CMP EAX,0x1
10001938  7409                 JZ 0x10001943
1000193a  83f802               CMP EAX,0x2
1000193d  0f85d2000000         JNZ 0x10001a15
10001943  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001947  8b5008               MOV EDX,dword ptr [EAX + 0x8]
1000194a  81faffff0000         CMP EDX,0xffff
10001950  0f8fbf000000         JG 0x10001a15
10001956  83fa01               CMP EDX,0x1
10001959  0f8cb6000000         JL 0x10001a15
1000195f  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10001962  81feffff0000         CMP ESI,0xffff
10001968  0f8fa7000000         JG 0x10001a15
1000196e  83fe01               CMP ESI,0x1
10001971  0f8c9e000000         JL 0x10001a15
10001977  668b4812             MOV CX,word ptr [EAX + 0x12]
1000197b  6683f908             CMP CX,0x8
1000197f  740a                 JZ 0x1000198b
10001981  6683f904             CMP CX,0x4
10001985  0f858a000000         JNZ 0x10001a15
1000198b  6683f908             CMP CX,0x8
1000198f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001993  6689b050100000       MOV word ptr [EAX + 0x1050],SI
1000199a  6689886c100000       MOV word ptr [EAX + 0x106c],CX
100019a1  66899068100000       MOV word ptr [EAX + 0x1068],DX
100019a8  750b                 JNZ 0x100019b5
100019aa  8db066100000         LEA ESI,[EAX + 0x1066]
100019b0  668916               MOV word ptr [ESI],DX
100019b3  eb17                 JMP 0x100019cc
100019b5  0fb7c2               MOVZX EAX,DX
100019b8  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100019bc  40                   INC EAX
100019bd  99                   CDQ
100019be  81c666100000         ADD ESI,0x1066
100019c4  2bc2                 SUB EAX,EDX
100019c6  c1f801               SAR EAX,0x1
100019c9  668906               MOV word ptr [ESI],AX
100019cc  668b06               MOV AX,word ptr [ESI]
100019cf  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100019d3  66f7d8               NEG AX
100019d6  66250300             AND AX,0x3
100019da  8bf2                 MOV ESI,EDX
100019dc  6689826a100000       MOV word ptr [EDX + 0x106a],AX
100019e3  33d2                 XOR EDX,EDX
100019e5  6683f904             CMP CX,0x4
100019e9  88967c100000         MOV byte ptr [ESI + 0x107c],DL
100019ef  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100019f3  66899670100000       MOV word ptr [ESI + 0x1070],DX
100019fa  899674100000         MOV dword ptr [ESI + 0x1074],EDX
10001a00  66899654100000       MOV word ptr [ESI + 0x1054],DX
10001a07  66899652100000       MOV word ptr [ESI + 0x1052],DX
10001a0e  752b                 JNZ 0x10001a3b
10001a10  e9670b0000           JMP 0x1000257c
10001a15  b801000480           MOV EAX,0x80040001
10001a1a  5e                   POP ESI
10001a1b  83c434               ADD ESP,0x34
10001a1e  c20800               RET 0x8
10001a21  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a25  33c9                 XOR ECX,ECX
10001a27  668b08               MOV CX,word ptr [EAX]
10001a2a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001a2e  66c780701000000000   MOV word ptr [EAX + 0x1070],0x0
10001a37  014c2420             ADD dword ptr [ESP + 0x20],ECX
switchD_10001a54::default:
10001a3b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001a3f  0570100000           ADD EAX,0x1070
10001a44  8bc8                 MOV ECX,EAX
10001a46  8944240c             MOV dword ptr [ESP + 0xc],EAX
10001a4a  33c0                 XOR EAX,EAX
10001a4c  668b01               MOV AX,word ptr [ECX]
10001a4f  83f803               CMP EAX,0x3
10001a52  77e7                 JA 0x10001a3b
switchD_10001a54::switchD:
10001a54  ff248590320010       JMP dword ptr [EAX*0x4 + 0x10003290]
switchD_10001a54::caseD_0:
10001a5b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001a5f  8bc1                 MOV EAX,ECX
10001a61  c7412c01000000       MOV dword ptr [ECX + 0x2c],0x1
10001a68  668b8066100000       MOV AX,word ptr [EAX + 0x1066]
10001a6f  6689816e100000       MOV word ptr [ECX + 0x106e],AX
switchD_10001919::caseD_1:
10001a76  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001a7a  8d4c241c             LEA ECX,[ESP + 0x1c]
10001a7e  0556100000           ADD EAX,0x1056
10001a83  51                   PUSH ECX
10001a84  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001a88  50                   PUSH EAX
10001a89  89442418             MOV dword ptr [ESP + 0x18],EAX
10001a8d  e80efeffff           CALL 0x100018a0
10001a92  85c0                 TEST EAX,EAX
10001a94  7409                 JZ 0x10001a9f
10001a96  33c0                 XOR EAX,EAX
10001a98  5e                   POP ESI
10001a99  83c434               ADD ESP,0x34
10001a9c  c20800               RET 0x8
10001a9f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001aa3  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
10001aaa  7420                 JZ 0x10001acc
10001aac  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001ab0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001ab4  8a09                 MOV CL,byte ptr [ECX]
10001ab6  3808                 CMP byte ptr [EAX],CL
10001ab8  7512                 JNZ 0x10001acc
10001aba  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001abe  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
10001ac7  e96fffffff           JMP 0x10001a3b
10001acc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001ad0  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10001ad9  e95dffffff           JMP 0x10001a3b
switchD_10001a54::caseD_1:
10001ade  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001ae2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001ae6  668b8052100000       MOV AX,word ptr [EAX + 0x1052]
10001aed  6689815a100000       MOV word ptr [ECX + 0x105a],AX
10001af4  668b8154100000       MOV AX,word ptr [ECX + 0x1054]
10001afb  6689815c100000       MOV word ptr [ECX + 0x105c],AX
10001b02  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b06  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001b0a  66ff8052100000       INC word ptr [EAX + 0x1052]
10001b11  0552100000           ADD EAX,0x1052
10001b16  89442410             MOV dword ptr [ESP + 0x10],EAX
10001b1a  81c16e100000         ADD ECX,0x106e
10001b20  ff442420             INC dword ptr [ESP + 0x20]
10001b24  668b01               MOV AX,word ptr [ECX]
10001b27  6648                 DEC AX
10001b29  668901               MOV word ptr [ECX],AX
10001b2c  0f8583000000         JNZ 0x10001bb5
10001b32  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b36  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001b3a  66c7010000           MOV word ptr [ECX],0x0
10001b3f  66ff8054100000       INC word ptr [EAX + 0x1054]
10001b46  0550100000           ADD EAX,0x1050
10001b4b  668b08               MOV CX,word ptr [EAX]
10001b4e  6649                 DEC CX
10001b50  668908               MOV word ptr [EAX],CX
10001b53  0f8401160000         JZ 0x1000315a
10001b59  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b5d  c7402c02000000       MOV dword ptr [EAX + 0x2c],0x2
switchD_10001919::caseD_2:
10001b64  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b68  8d4c241c             LEA ECX,[ESP + 0x1c]
10001b6c  056a100000           ADD EAX,0x106a
10001b71  51                   PUSH ECX
10001b72  33c9                 XOR ECX,ECX
10001b74  89442414             MOV dword ptr [ESP + 0x14],EAX
10001b78  668b08               MOV CX,word ptr [EAX]
10001b7b  51                   PUSH ECX
10001b7c  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10001b80  e84bfdffff           CALL 0x100018d0
10001b85  85c0                 TEST EAX,EAX
10001b87  7409                 JZ 0x10001b92
10001b89  33c0                 XOR EAX,EAX
10001b8b  5e                   POP ESI
10001b8c  83c434               ADD ESP,0x34
10001b8f  c20800               RET 0x8
10001b92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b96  33c9                 XOR ECX,ECX
10001b98  668b08               MOV CX,word ptr [EAX]
10001b9b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b9f  668b8066100000       MOV AX,word ptr [EAX + 0x1066]
10001ba6  014c2420             ADD dword ptr [ESP + 0x20],ECX
10001baa  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001bae  6689816e100000       MOV word ptr [ECX + 0x106e],AX
10001bb5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001bb9  c7402c03000000       MOV dword ptr [EAX + 0x2c],0x3
switchD_10001919::caseD_3:
10001bc0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001bc4  8d4c241c             LEA ECX,[ESP + 0x1c]
10001bc8  0556100000           ADD EAX,0x1056
10001bcd  51                   PUSH ECX
10001bce  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001bd2  50                   PUSH EAX
10001bd3  89442418             MOV dword ptr [ESP + 0x18],EAX
10001bd7  e8c4fcffff           CALL 0x100018a0
10001bdc  85c0                 TEST EAX,EAX
10001bde  7409                 JZ 0x10001be9
10001be0  33c0                 XOR EAX,EAX
10001be2  5e                   POP ESI
10001be3  83c434               ADD ESP,0x34
10001be6  c20800               RET 0x8
10001be9  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001bed  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001bf1  8a09                 MOV CL,byte ptr [ECX]
10001bf3  3808                 CMP byte ptr [EAX],CL
10001bf5  0f8407ffffff         JZ 0x10001b02
10001bfb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001bff  0560100000           ADD EAX,0x1060
10001c04  89442418             MOV dword ptr [ESP + 0x18],EAX
10001c08  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001c0c  668b8854100000       MOV CX,word ptr [EAX + 0x1054]
10001c13  662b885c100000       SUB CX,word ptr [EAX + 0x105c]
10001c1a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c1e  668908               MOV word ptr [EAX],CX
10001c21  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001c25  055e100000           ADD EAX,0x105e
10001c2a  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001c2e  89442414             MOV dword ptr [ESP + 0x14],EAX
10001c32  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001c36  668b8852100000       MOV CX,word ptr [EAX + 0x1052]
10001c3d  0552100000           ADD EAX,0x1052
10001c42  662b8a5a100000       SUB CX,word ptr [EDX + 0x105a]
10001c49  89442410             MOV dword ptr [ESP + 0x10],EAX
10001c4d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001c51  668908               MOV word ptr [EAX],CX
10001c54  7975                 JNS 0x10001ccb
10001c56  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001c5a  6a00                 PUSH 0x0
10001c5c  e85ff9ffff           CALL 0x100015c0
10001c61  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001c65  6a00                 PUSH 0x0
10001c67  e854f9ffff           CALL 0x100015c0
10001c6c  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001c70  e8ebf8ffff           CALL 0x10001560
10001c75  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10001c79  85c0                 TEST EAX,EAX
10001c7b  0f8599fdffff         JNZ 0x10001a1a
10001c81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001c85  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001c89  0574100000           ADD EAX,0x1074
10001c8e  50                   PUSH EAX
10001c8f  e8ccfaffff           CALL 0x10001760
10001c94  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001c98  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001c9c  668b11               MOV DX,word ptr [ECX]
10001c9f  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001ca3  668b00               MOV AX,word ptr [EAX]
10001ca6  6648                 DEC AX
10001ca8  668911               MOV word ptr [ECX],DX
10001cab  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001caf  668901               MOV word ptr [ECX],AX
10001cb2  7517                 JNZ 0x10001ccb
10001cb4  6685d2               TEST DX,DX
10001cb7  7512                 JNZ 0x10001ccb
10001cb9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001cbd  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10001cc6  e970fdffff           JMP 0x10001a3b
10001ccb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001ccf  0562100000           ADD EAX,0x1062
10001cd4  89442410             MOV dword ptr [ESP + 0x10],EAX
10001cd8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001cdc  0563100000           ADD EAX,0x1063
10001ce1  8944240c             MOV dword ptr [ESP + 0xc],EAX
10001ce5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001ce9  668b08               MOV CX,word ptr [EAX]
10001cec  6681f9ff00           CMP CX,0xff
10001cf1  7c04                 JL 0x10001cf7
10001cf3  66b9ff00             MOV CX,0xff
10001cf7  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001cfb  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001cff  8808                 MOV byte ptr [EAX],CL
10001d01  668b0a               MOV CX,word ptr [EDX]
10001d04  6681f9ff00           CMP CX,0xff
10001d09  7c04                 JL 0x10001d0f
10001d0b  66b9ff00             MOV CX,0xff
10001d0f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001d13  6a00                 PUSH 0x0
10001d15  8808                 MOV byte ptr [EAX],CL
10001d17  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10001d1b  e8a0f8ffff           CALL 0x100015c0
10001d20  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001d24  6a02                 PUSH 0x2
10001d26  e895f8ffff           CALL 0x100015c0
10001d2b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001d2f  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001d33  8a00                 MOV AL,byte ptr [EAX]
10001d35  50                   PUSH EAX
10001d36  e885f8ffff           CALL 0x100015c0
10001d3b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001d3f  8a11                 MOV DL,byte ptr [ECX]
10001d41  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001d45  52                   PUSH EDX
10001d46  e875f8ffff           CALL 0x100015c0
10001d4b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10001d4f  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001d53  660fb606             MOVZX AX,byte ptr [ESI]
10001d57  668b0a               MOV CX,word ptr [EDX]
10001d5a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001d5e  662bc8               SUB CX,AX
10001d61  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001d65  66890a               MOV word ptr [EDX],CX
10001d68  668b10               MOV DX,word ptr [EAX]
10001d6b  660fb606             MOVZX AX,byte ptr [ESI]
10001d6f  662bd0               SUB DX,AX
10001d72  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001d76  668910               MOV word ptr [EAX],DX
10001d79  6685c9               TEST CX,CX
10001d7c  0f8563ffffff         JNZ 0x10001ce5
10001d82  6685d2               TEST DX,DX
10001d85  0f855affffff         JNZ 0x10001ce5
10001d8b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001d8f  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10001d98  e99efcffff           JMP 0x10001a3b
switchD_10001a54::caseD_2:
10001d9d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001da1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001da5  66ff8252100000       INC word ptr [EDX + 0x1052]
10001dac  0557100000           ADD EAX,0x1057
10001db1  89442410             MOV dword ptr [ESP + 0x10],EAX
10001db5  ff442420             INC dword ptr [ESP + 0x20]
10001db9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001dbd  8a8856100000         MOV CL,byte ptr [EAX + 0x1056]
10001dc3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001dc7  8808                 MOV byte ptr [EAX],CL
10001dc9  8d8a6e100000         LEA ECX,[EDX + 0x106e]
10001dcf  668b01               MOV AX,word ptr [ECX]
10001dd2  6648                 DEC AX
10001dd4  668901               MOV word ptr [ECX],AX
10001dd7  7529                 JNZ 0x10001e02
10001dd9  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001ddd  6a01                 PUSH 0x1
10001ddf  e8dcf7ffff           CALL 0x100015c0
10001de4  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001de8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001dec  8a00                 MOV AL,byte ptr [EAX]
10001dee  50                   PUSH EAX
10001def  e8ccf7ffff           CALL 0x100015c0
10001df4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001df8  66c7010300           MOV word ptr [ECX],0x3
10001dfd  e939fcffff           JMP 0x10001a3b
10001e02  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e06  c7402c04000000       MOV dword ptr [EAX + 0x2c],0x4
switchD_10001919::caseD_4:
10001e0d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e11  8d4c241c             LEA ECX,[ESP + 0x1c]
10001e15  0556100000           ADD EAX,0x1056
10001e1a  51                   PUSH ECX
10001e1b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001e1f  50                   PUSH EAX
10001e20  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10001e24  e877faffff           CALL 0x100018a0
10001e29  85c0                 TEST EAX,EAX
10001e2b  7409                 JZ 0x10001e36
10001e2d  33c0                 XOR EAX,EAX
10001e2f  5e                   POP ESI
10001e30  83c434               ADD ESP,0x34
10001e33  c20800               RET 0x8
10001e36  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e3a  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
10001e41  743f                 JZ 0x10001e82
10001e43  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001e47  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001e4b  8a09                 MOV CL,byte ptr [ECX]
10001e4d  3808                 CMP byte ptr [EAX],CL
10001e4f  7531                 JNZ 0x10001e82
10001e51  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001e55  6a01                 PUSH 0x1
10001e57  e864f7ffff           CALL 0x100015c0
10001e5c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e60  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001e64  8a8057100000         MOV AL,byte ptr [EAX + 0x1057]
10001e6a  50                   PUSH EAX
10001e6b  e850f7ffff           CALL 0x100015c0
10001e70  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001e74  66c781701000000100   MOV word ptr [ECX + 0x1070],0x1
10001e7d  e9b9fbffff           JMP 0x10001a3b
10001e82  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001e86  8a00                 MOV AL,byte ptr [EAX]
10001e88  8844240c             MOV byte ptr [ESP + 0xc],AL
10001e8c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001e90  0557100000           ADD EAX,0x1057
10001e95  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
10001e99  89442410             MOV dword ptr [ESP + 0x10],EAX
10001e9d  3808                 CMP byte ptr [EAX],CL
10001e9f  0f84e6030000         JZ 0x1000228b
10001ea5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001ea9  ff442420             INC dword ptr [ESP + 0x20]
10001ead  66ff8052100000       INC word ptr [EAX + 0x1052]
10001eb4  8d886e100000         LEA ECX,[EAX + 0x106e]
10001eba  668b01               MOV AX,word ptr [ECX]
10001ebd  6648                 DEC AX
10001ebf  668901               MOV word ptr [ECX],AX
10001ec2  7548                 JNZ 0x10001f0c
10001ec4  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001ec8  6a01                 PUSH 0x1
10001eca  e8f1f6ffff           CALL 0x100015c0
10001ecf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001ed3  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001ed7  8a00                 MOV AL,byte ptr [EAX]
10001ed9  50                   PUSH EAX
10001eda  e8e1f6ffff           CALL 0x100015c0
10001edf  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001ee3  6a01                 PUSH 0x1
10001ee5  e8d6f6ffff           CALL 0x100015c0
10001eea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001eee  8a11                 MOV DL,byte ptr [ECX]
10001ef0  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001ef4  52                   PUSH EDX
10001ef5  e8c6f6ffff           CALL 0x100015c0
10001efa  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001efe  66c781701000000300   MOV word ptr [ECX + 0x1070],0x3
10001f07  e92ffbffff           JMP 0x10001a3b
10001f0c  8a4c240c             MOV CL,byte ptr [ESP + 0xc]
10001f10  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f14  c7402c05000000       MOV dword ptr [EAX + 0x2c],0x5
10001f1b  888858100000         MOV byte ptr [EAX + 0x1058],CL
switchD_10001919::caseD_5:
10001f21  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f25  8d4c241c             LEA ECX,[ESP + 0x1c]
10001f29  0556100000           ADD EAX,0x1056
10001f2e  51                   PUSH ECX
10001f2f  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001f33  50                   PUSH EAX
10001f34  89442414             MOV dword ptr [ESP + 0x14],EAX
10001f38  e863f9ffff           CALL 0x100018a0
10001f3d  85c0                 TEST EAX,EAX
10001f3f  7409                 JZ 0x10001f4a
10001f41  33c0                 XOR EAX,EAX
10001f43  5e                   POP ESI
10001f44  83c434               ADD ESP,0x34
10001f47  c20800               RET 0x8
10001f4a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f4e  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
10001f55  745e                 JZ 0x10001fb5
10001f57  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001f5b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001f5f  8a09                 MOV CL,byte ptr [ECX]
10001f61  3808                 CMP byte ptr [EAX],CL
10001f63  7550                 JNZ 0x10001fb5
10001f65  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001f69  6a01                 PUSH 0x1
10001f6b  e850f6ffff           CALL 0x100015c0
10001f70  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001f74  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001f78  8a8057100000         MOV AL,byte ptr [EAX + 0x1057]
10001f7e  50                   PUSH EAX
10001f7f  e83cf6ffff           CALL 0x100015c0
10001f84  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001f88  6a01                 PUSH 0x1
10001f8a  e831f6ffff           CALL 0x100015c0
10001f8f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001f93  8a9158100000         MOV DL,byte ptr [ECX + 0x1058]
10001f99  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001f9d  52                   PUSH EDX
10001f9e  e81df6ffff           CALL 0x100015c0
10001fa3  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001fa7  66c781701000000100   MOV word ptr [ECX + 0x1070],0x1
10001fb0  e986faffff           JMP 0x10001a3b
10001fb5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001fb9  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001fbd  0558100000           ADD EAX,0x1058
10001fc2  89442410             MOV dword ptr [ESP + 0x10],EAX
10001fc6  8a08                 MOV CL,byte ptr [EAX]
10001fc8  380a                 CMP byte ptr [EDX],CL
10001fca  0f848e020000         JZ 0x1000225e
10001fd0  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001fd4  6a00                 PUSH 0x0
10001fd6  e8e5f5ffff           CALL 0x100015c0
10001fdb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001fdf  6a03                 PUSH 0x3
10001fe1  e8daf5ffff           CALL 0x100015c0
10001fe6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001fea  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10001fee  8a8057100000         MOV AL,byte ptr [EAX + 0x1057]
10001ff4  50                   PUSH EAX
10001ff5  e8c6f5ffff           CALL 0x100015c0
10001ffa  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001ffe  8a11                 MOV DL,byte ptr [ECX]
10002000  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002004  52                   PUSH EDX
10002005  e8b6f5ffff           CALL 0x100015c0
1000200a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000200e  8a11                 MOV DL,byte ptr [ECX]
10002010  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002014  52                   PUSH EDX
10002015  e8a6f5ffff           CALL 0x100015c0
1000201a  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000201e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002022  81c678100000         ADD ESI,0x1078
10002028  56                   PUSH ESI
10002029  e832f7ffff           CALL 0x10001760
1000202e  832e04               SUB dword ptr [ESI],0x4
10002031  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002035  ff442420             INC dword ptr [ESP + 0x20]
10002039  66ff8052100000       INC word ptr [EAX + 0x1052]
10002040  90                   NOP
10002041  8a8856100000         MOV CL,byte ptr [EAX + 0x1056]
10002047  888857100000         MOV byte ptr [EAX + 0x1057],CL
1000204d  056e100000           ADD EAX,0x106e
10002052  668b08               MOV CX,word ptr [EAX]
10002055  6649                 DEC CX
10002057  668908               MOV word ptr [EAX],CX
1000205a  7532                 JNZ 0x1000208e
1000205c  8d442428             LEA EAX,[ESP + 0x28]
10002060  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002064  50                   PUSH EAX
10002065  e8f6f6ffff           CALL 0x10001760
1000206a  f644242801           TEST byte ptr [ESP + 0x28],0x1
1000206f  740b                 JZ 0x1000207c
10002071  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002075  6a00                 PUSH 0x0
10002077  e844f5ffff           CALL 0x100015c0
1000207c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002080  66c780701000000300   MOV word ptr [EAX + 0x1070],0x3
10002089  e9adf9ffff           JMP 0x10001a3b
1000208e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002092  c7402c06000000       MOV dword ptr [EAX + 0x2c],0x6
switchD_10001919::caseD_6:
10002099  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000209d  8d4c241c             LEA ECX,[ESP + 0x1c]
100020a1  0556100000           ADD EAX,0x1056
100020a6  51                   PUSH ECX
100020a7  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100020ab  50                   PUSH EAX
100020ac  89442418             MOV dword ptr [ESP + 0x18],EAX
100020b0  e8ebf7ffff           CALL 0x100018a0
100020b5  85c0                 TEST EAX,EAX
100020b7  7409                 JZ 0x100020c2
100020b9  33c0                 XOR EAX,EAX
100020bb  5e                   POP ESI
100020bc  83c434               ADD ESP,0x34
100020bf  c20800               RET 0x8
100020c2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100020c6  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
100020cd  7440                 JZ 0x1000210f
100020cf  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100020d3  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100020d7  8a09                 MOV CL,byte ptr [ECX]
100020d9  3808                 CMP byte ptr [EAX],CL
100020db  7532                 JNZ 0x1000210f
100020dd  8d44242c             LEA EAX,[ESP + 0x2c]
100020e1  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100020e5  50                   PUSH EAX
100020e6  e875f6ffff           CALL 0x10001760
100020eb  f644242c01           TEST byte ptr [ESP + 0x2c],0x1
100020f0  740b                 JZ 0x100020fd
100020f2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100020f6  6a00                 PUSH 0x0
100020f8  e8c3f4ffff           CALL 0x100015c0
100020fd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002101  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
1000210a  e92cf9ffff           JMP 0x10001a3b
1000210f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002113  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002117  8a00                 MOV AL,byte ptr [EAX]
10002119  88442410             MOV byte ptr [ESP + 0x10],AL
1000211d  388257100000         CMP byte ptr [EDX + 0x1057],AL
10002123  746a                 JZ 0x1000218f
10002125  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002129  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000212d  50                   PUSH EAX
1000212e  e88df4ffff           CALL 0x100015c0
10002133  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002137  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000213b  8b8678100000         MOV EAX,dword ptr [ESI + 0x1078]
10002141  81c678100000         ADD ESI,0x1078
10002147  50                   PUSH EAX
10002148  e8d3f4ffff           CALL 0x10001620
1000214d  8d442407             LEA EAX,[ESP + 0x7]
10002151  8b0e                 MOV ECX,dword ptr [ESI]
10002153  50                   PUSH EAX
10002154  51                   PUSH ECX
10002155  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10002159  e8c2f5ffff           CALL 0x10001720
1000215e  807c240700           CMP byte ptr [ESP + 0x7],0x0
10002163  0f85c8feffff         JNZ 0x10002031
10002169  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000216d  8b8878100000         MOV ECX,dword ptr [EAX + 0x1078]
10002173  51                   PUSH ECX
10002174  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002178  e8e3f4ffff           CALL 0x10001660
1000217d  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002181  66c781701000000200   MOV word ptr [ECX + 0x1070],0x2
1000218a  e9acf8ffff           JMP 0x10001a3b
1000218f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002193  0578100000           ADD EAX,0x1078
10002198  89442410             MOV dword ptr [ESP + 0x10],EAX
1000219c  8b08                 MOV ECX,dword ptr [EAX]
1000219e  51                   PUSH ECX
1000219f  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100021a3  e8b8f4ffff           CALL 0x10001660
100021a8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100021ac  6aff                 PUSH -0x1
100021ae  e80df6ffff           CALL 0x100017c0
100021b3  8d4c2407             LEA ECX,[ESP + 0x7]
100021b7  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100021bb  51                   PUSH ECX
100021bc  8b02                 MOV EAX,dword ptr [EDX]
100021be  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100021c2  50                   PUSH EAX
100021c3  e858f5ffff           CALL 0x10001720
100021c8  807c240702           CMP byte ptr [ESP + 0x7],0x2
100021cd  7629                 JBE 0x100021f8
100021cf  8d442430             LEA EAX,[ESP + 0x30]
100021d3  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100021d7  50                   PUSH EAX
100021d8  e883f5ffff           CALL 0x10001760
100021dd  f644243001           TEST byte ptr [ESP + 0x30],0x1
100021e2  0f84a3000000         JZ 0x1000228b
100021e8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100021ec  6a00                 PUSH 0x0
100021ee  e8cdf3ffff           CALL 0x100015c0
100021f3  e993000000           JMP 0x1000228b
100021f8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100021fc  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002200  8b00                 MOV EAX,dword ptr [EAX]
10002202  48                   DEC EAX
10002203  50                   PUSH EAX
10002204  e877f5ffff           CALL 0x10001780
10002209  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000220d  6a02                 PUSH 0x2
1000220f  e8acf5ffff           CALL 0x100017c0
10002214  8d4c2424             LEA ECX,[ESP + 0x24]
10002218  51                   PUSH ECX
10002219  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000221d  e8def3ffff           CALL 0x10001600
10002222  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002226  6afe                 PUSH -0x2
10002228  e893f5ffff           CALL 0x100017c0
1000222d  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002231  6a01                 PUSH 0x1
10002233  e888f3ffff           CALL 0x100015c0
10002238  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000223c  51                   PUSH ECX
1000223d  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002241  e87af3ffff           CALL 0x100015c0
10002246  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000224a  6a01                 PUSH 0x1
1000224c  e86ff3ffff           CALL 0x100015c0
10002251  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002255  6a01                 PUSH 0x1
10002257  e864f5ffff           CALL 0x100017c0
1000225c  eb2d                 JMP 0x1000228b
1000225e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002262  6a01                 PUSH 0x1
10002264  e857f3ffff           CALL 0x100015c0
10002269  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000226d  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002271  8a8657100000         MOV AL,byte ptr [ESI + 0x1057]
10002277  81c657100000         ADD ESI,0x1057
1000227d  50                   PUSH EAX
1000227e  e83df3ffff           CALL 0x100015c0
10002283  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002287  8a00                 MOV AL,byte ptr [EAX]
10002289  8806                 MOV byte ptr [ESI],AL
1000228b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000228f  66c780721000000100   MOV word ptr [EAX + 0x1072],0x1
10002298  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000229c  ff442420             INC dword ptr [ESP + 0x20]
100022a0  668b886e100000       MOV CX,word ptr [EAX + 0x106e]
100022a7  056e100000           ADD EAX,0x106e
100022ac  66ff4004             INC word ptr [EAX + 0x4]
100022b0  66ff40e4             INC word ptr [EAX + -0x1c]
100022b4  6649                 DEC CX
100022b6  668908               MOV word ptr [EAX],CX
100022b9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100022bd  0f8475010000         JZ 0x10002438
100022c3  c7402c07000000       MOV dword ptr [EAX + 0x2c],0x7
switchD_10001919::caseD_7:
100022ca  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100022ce  8d4c241c             LEA ECX,[ESP + 0x1c]
100022d2  0556100000           ADD EAX,0x1056
100022d7  51                   PUSH ECX
100022d8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100022dc  50                   PUSH EAX
100022dd  89442418             MOV dword ptr [ESP + 0x18],EAX
100022e1  e8baf5ffff           CALL 0x100018a0
100022e6  85c0                 TEST EAX,EAX
100022e8  7409                 JZ 0x100022f3
100022ea  33c0                 XOR EAX,EAX
100022ec  5e                   POP ESI
100022ed  83c434               ADD ESP,0x34
100022f0  c20800               RET 0x8
100022f3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100022f7  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
100022fe  0f849a000000         JZ 0x1000239e
10002304  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002308  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000230c  8a09                 MOV CL,byte ptr [ECX]
1000230e  3808                 CMP byte ptr [EAX],CL
10002310  0f8588000000         JNZ 0x1000239e
10002316  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000231a  0572100000           ADD EAX,0x1072
1000231f  66833800             CMP word ptr [EAX],0x0
10002323  89442414             MOV dword ptr [ESP + 0x14],EAX
10002327  7463                 JZ 0x1000238c
10002329  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000232d  0564100000           ADD EAX,0x1064
10002332  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002336  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000233a  0557100000           ADD EAX,0x1057
1000233f  89442410             MOV dword ptr [ESP + 0x10],EAX
10002343  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002347  668b08               MOV CX,word ptr [EAX]
1000234a  6681f9ff00           CMP CX,0xff
1000234f  7204                 JC 0x10002355
10002351  66b9ff00             MOV CX,0xff
10002355  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002359  51                   PUSH ECX
1000235a  8808                 MOV byte ptr [EAX],CL
1000235c  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002360  e85bf2ffff           CALL 0x100015c0
10002365  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002369  8a11                 MOV DL,byte ptr [ECX]
1000236b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000236f  52                   PUSH EDX
10002370  e84bf2ffff           CALL 0x100015c0
10002375  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002379  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000237d  668b0a               MOV CX,word ptr [EDX]
10002380  660fb606             MOVZX AX,byte ptr [ESI]
10002384  662bc8               SUB CX,AX
10002387  66890a               MOV word ptr [EDX],CX
1000238a  75b7                 JNZ 0x10002343
1000238c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002390  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
10002399  e99df6ffff           JMP 0x10001a3b
1000239e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100023a2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100023a6  8a09                 MOV CL,byte ptr [ECX]
100023a8  388857100000         CMP byte ptr [EAX + 0x1057],CL
100023ae  0f84e4feffff         JZ 0x10002298
100023b4  0572100000           ADD EAX,0x1072
100023b9  66833800             CMP word ptr [EAX],0x0
100023bd  89442414             MOV dword ptr [ESP + 0x14],EAX
100023c1  7463                 JZ 0x10002426
100023c3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100023c7  0564100000           ADD EAX,0x1064
100023cc  8944240c             MOV dword ptr [ESP + 0xc],EAX
100023d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100023d4  0557100000           ADD EAX,0x1057
100023d9  89442410             MOV dword ptr [ESP + 0x10],EAX
100023dd  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100023e1  668b08               MOV CX,word ptr [EAX]
100023e4  6681f9ff00           CMP CX,0xff
100023e9  7204                 JC 0x100023ef
100023eb  66b9ff00             MOV CX,0xff
100023ef  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100023f3  51                   PUSH ECX
100023f4  8808                 MOV byte ptr [EAX],CL
100023f6  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100023fa  e8c1f1ffff           CALL 0x100015c0
100023ff  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002403  8a11                 MOV DL,byte ptr [ECX]
10002405  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002409  52                   PUSH EDX
1000240a  e8b1f1ffff           CALL 0x100015c0
1000240f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002413  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002417  668b0a               MOV CX,word ptr [EDX]
1000241a  660fb606             MOVZX AX,byte ptr [ESI]
1000241e  662bc8               SUB CX,AX
10002421  66890a               MOV word ptr [EDX],CX
10002424  75b7                 JNZ 0x100023dd
10002426  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000242a  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10002433  e903f6ffff           JMP 0x10001a3b
10002438  0572100000           ADD EAX,0x1072
1000243d  66833800             CMP word ptr [EAX],0x0
10002441  89442414             MOV dword ptr [ESP + 0x14],EAX
10002445  7463                 JZ 0x100024aa
10002447  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000244b  0564100000           ADD EAX,0x1064
10002450  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002454  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002458  0557100000           ADD EAX,0x1057
1000245d  89442410             MOV dword ptr [ESP + 0x10],EAX
10002461  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002465  668b08               MOV CX,word ptr [EAX]
10002468  6681f9ff00           CMP CX,0xff
1000246d  7204                 JC 0x10002473
1000246f  66b9ff00             MOV CX,0xff
10002473  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002477  51                   PUSH ECX
10002478  8808                 MOV byte ptr [EAX],CL
1000247a  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000247e  e83df1ffff           CALL 0x100015c0
10002483  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10002487  8a11                 MOV DL,byte ptr [ECX]
10002489  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000248d  52                   PUSH EDX
1000248e  e82df1ffff           CALL 0x100015c0
10002493  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002497  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000249b  668b0a               MOV CX,word ptr [EDX]
1000249e  660fb606             MOVZX AX,byte ptr [ESI]
100024a2  662bc8               SUB CX,AX
100024a5  66890a               MOV word ptr [EDX],CX
100024a8  75b7                 JNZ 0x10002461
100024aa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100024ae  66c780701000000300   MOV word ptr [EAX + 0x1070],0x3
100024b7  e97ff5ffff           JMP 0x10001a3b
switchD_10001a54::caseD_3:
100024bc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100024c0  668b8850100000       MOV CX,word ptr [EAX + 0x1050]
100024c7  0550100000           ADD EAX,0x1050
100024cc  6649                 DEC CX
100024ce  668908               MOV word ptr [EAX],CX
100024d1  0f84830c0000         JZ 0x1000315a
100024d7  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100024db  6a00                 PUSH 0x0
100024dd  e8def0ffff           CALL 0x100015c0
100024e2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100024e6  6a00                 PUSH 0x0
100024e8  e8d3f0ffff           CALL 0x100015c0
100024ed  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100024f1  e86af0ffff           CALL 0x10001560
100024f6  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100024fa  85c0                 TEST EAX,EAX
100024fc  0f8518f5ffff         JNZ 0x10001a1a
10002502  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002506  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000250a  0574100000           ADD EAX,0x1074
1000250f  50                   PUSH EAX
10002510  e84bf2ffff           CALL 0x10001760
10002515  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002519  66c781521000000000   MOV word ptr [ECX + 0x1052],0x0
10002522  c7412c08000000       MOV dword ptr [ECX + 0x2c],0x8
10002529  66ff8154100000       INC word ptr [ECX + 0x1054]
switchD_10001919::caseD_8:
10002530  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002534  8d4c241c             LEA ECX,[ESP + 0x1c]
10002538  056a100000           ADD EAX,0x106a
1000253d  51                   PUSH ECX
1000253e  33c9                 XOR ECX,ECX
10002540  89442414             MOV dword ptr [ESP + 0x14],EAX
10002544  668b08               MOV CX,word ptr [EAX]
10002547  51                   PUSH ECX
10002548  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000254c  e87ff3ffff           CALL 0x100018d0
10002551  85c0                 TEST EAX,EAX
10002553  0f84c8f4ffff         JZ 0x10001a21
10002559  33c0                 XOR EAX,EAX
1000255b  5e                   POP ESI
1000255c  83c434               ADD ESP,0x34
1000255f  c20800               RET 0x8
10002562  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002566  33c9                 XOR ECX,ECX
10002568  668b08               MOV CX,word ptr [EAX]
1000256b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000256f  66c780701000000000   MOV word ptr [EAX + 0x1070],0x0
10002578  014c2420             ADD dword ptr [ESP + 0x20],ECX
switchD_10002595::default:
1000257c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002580  0570100000           ADD EAX,0x1070
10002585  8bc8                 MOV ECX,EAX
10002587  89442418             MOV dword ptr [ESP + 0x18],EAX
1000258b  33c0                 XOR EAX,EAX
1000258d  668b01               MOV AX,word ptr [ECX]
10002590  83f803               CMP EAX,0x3
10002593  77e7                 JA 0x1000257c
switchD_10002595::switchD:
10002595  ff2485a0320010       JMP dword ptr [EAX*0x4 + 0x100032a0]
switchD_10002595::caseD_0:
1000259c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100025a0  8bc1                 MOV EAX,ECX
100025a2  c7412c09000000       MOV dword ptr [ECX + 0x2c],0x9
100025a9  668b8068100000       MOV AX,word ptr [EAX + 0x1068]
100025b0  6689816e100000       MOV word ptr [ECX + 0x106e],AX
switchD_10001919::caseD_9:
100025b7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100025bb  8d4c241c             LEA ECX,[ESP + 0x1c]
100025bf  0556100000           ADD EAX,0x1056
100025c4  51                   PUSH ECX
100025c5  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100025c9  50                   PUSH EAX
100025ca  89442414             MOV dword ptr [ESP + 0x14],EAX
100025ce  e8cdf2ffff           CALL 0x100018a0
100025d3  85c0                 TEST EAX,EAX
100025d5  7409                 JZ 0x100025e0
100025d7  33c0                 XOR EAX,EAX
100025d9  5e                   POP ESI
100025da  83c434               ADD ESP,0x34
100025dd  c20800               RET 0x8
100025e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100025e4  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
100025eb  7420                 JZ 0x1000260d
100025ed  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100025f1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100025f5  8a09                 MOV CL,byte ptr [ECX]
100025f7  3808                 CMP byte ptr [EAX],CL
100025f9  7512                 JNZ 0x1000260d
100025fb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100025ff  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
10002608  e96fffffff           JMP 0x1000257c
1000260d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002611  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
1000261a  e95dffffff           JMP 0x1000257c
switchD_10002595::caseD_1:
1000261f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002623  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002627  668b8052100000       MOV AX,word ptr [EAX + 0x1052]
1000262e  6689815a100000       MOV word ptr [ECX + 0x105a],AX
10002635  668b8154100000       MOV AX,word ptr [ECX + 0x1054]
1000263c  6689815c100000       MOV word ptr [ECX + 0x105c],AX
10002643  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002647  ff442420             INC dword ptr [ESP + 0x20]
1000264b  6683805210000002     ADD word ptr [EAX + 0x1052],0x2
10002653  0552100000           ADD EAX,0x1052
10002658  8944240c             MOV dword ptr [ESP + 0xc],EAX
1000265c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002660  668b886e100000       MOV CX,word ptr [EAX + 0x106e]
10002667  056e100000           ADD EAX,0x106e
1000266c  6683e902             SUB CX,0x2
10002670  668908               MOV word ptr [EAX],CX
10002673  6685c9               TEST CX,CX
10002676  0f8f88000000         JG 0x10002704
1000267c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002680  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002684  66c7010000           MOV word ptr [ECX],0x0
10002689  8d8850100000         LEA ECX,[EAX + 0x1050]
1000268f  66ff8054100000       INC word ptr [EAX + 0x1054]
10002696  668b01               MOV AX,word ptr [ECX]
10002699  6648                 DEC AX
1000269b  668901               MOV word ptr [ECX],AX
1000269e  0f84b60a0000         JZ 0x1000315a
100026a4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026a8  c7402c0a000000       MOV dword ptr [EAX + 0x2c],0xa
switchD_10001919::caseD_a:
100026af  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026b3  8d4c241c             LEA ECX,[ESP + 0x1c]
100026b7  056a100000           ADD EAX,0x106a
100026bc  51                   PUSH ECX
100026bd  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100026c1  89442410             MOV dword ptr [ESP + 0x10],EAX
100026c5  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100026c9  33c0                 XOR EAX,EAX
100026cb  668b02               MOV AX,word ptr [EDX]
100026ce  50                   PUSH EAX
100026cf  e8fcf1ffff           CALL 0x100018d0
100026d4  85c0                 TEST EAX,EAX
100026d6  7409                 JZ 0x100026e1
100026d8  33c0                 XOR EAX,EAX
100026da  5e                   POP ESI
100026db  83c434               ADD ESP,0x34
100026de  c20800               RET 0x8
100026e1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100026e5  33c9                 XOR ECX,ECX
100026e7  668b08               MOV CX,word ptr [EAX]
100026ea  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026ee  668b8068100000       MOV AX,word ptr [EAX + 0x1068]
100026f5  014c2420             ADD dword ptr [ESP + 0x20],ECX
100026f9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100026fd  6689816e100000       MOV word ptr [ECX + 0x106e],AX
10002704  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002708  c7402c0b000000       MOV dword ptr [EAX + 0x2c],0xb
switchD_10001919::caseD_b:
1000270f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002713  8d4c241c             LEA ECX,[ESP + 0x1c]
10002717  0556100000           ADD EAX,0x1056
1000271c  51                   PUSH ECX
1000271d  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002721  50                   PUSH EAX
10002722  89442414             MOV dword ptr [ESP + 0x14],EAX
10002726  e875f1ffff           CALL 0x100018a0
1000272b  85c0                 TEST EAX,EAX
1000272d  7409                 JZ 0x10002738
1000272f  33c0                 XOR EAX,EAX
10002731  5e                   POP ESI
10002732  83c434               ADD ESP,0x34
10002735  c20800               RET 0x8
10002738  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000273c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002740  8a09                 MOV CL,byte ptr [ECX]
10002742  3808                 CMP byte ptr [EAX],CL
10002744  0f84f9feffff         JZ 0x10002643
1000274a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000274e  0560100000           ADD EAX,0x1060
10002753  89442424             MOV dword ptr [ESP + 0x24],EAX
10002757  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000275b  668b8854100000       MOV CX,word ptr [EAX + 0x1054]
10002762  662b885c100000       SUB CX,word ptr [EAX + 0x105c]
10002769  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000276d  668908               MOV word ptr [EAX],CX
10002770  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002774  055e100000           ADD EAX,0x105e
10002779  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000277d  89442418             MOV dword ptr [ESP + 0x18],EAX
10002781  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002785  668b8852100000       MOV CX,word ptr [EAX + 0x1052]
1000278c  0552100000           ADD EAX,0x1052
10002791  662b8a5a100000       SUB CX,word ptr [EDX + 0x105a]
10002798  8944240c             MOV dword ptr [ESP + 0xc],EAX
1000279c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100027a0  668908               MOV word ptr [EAX],CX
100027a3  7975                 JNS 0x1000281a
100027a5  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100027a9  6a00                 PUSH 0x0
100027ab  e810eeffff           CALL 0x100015c0
100027b0  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100027b4  6a00                 PUSH 0x0
100027b6  e805eeffff           CALL 0x100015c0
100027bb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100027bf  e89cedffff           CALL 0x10001560
100027c4  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100027c8  85c0                 TEST EAX,EAX
100027ca  0f854af2ffff         JNZ 0x10001a1a
100027d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100027d4  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100027d8  0574100000           ADD EAX,0x1074
100027dd  50                   PUSH EAX
100027de  e87defffff           CALL 0x10001760
100027e3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100027e7  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100027eb  668b11               MOV DX,word ptr [ECX]
100027ee  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100027f2  668b00               MOV AX,word ptr [EAX]
100027f5  6648                 DEC AX
100027f7  668911               MOV word ptr [ECX],DX
100027fa  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100027fe  668901               MOV word ptr [ECX],AX
10002801  7517                 JNZ 0x1000281a
10002803  6685d2               TEST DX,DX
10002806  7512                 JNZ 0x1000281a
10002808  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000280c  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10002815  e962fdffff           JMP 0x1000257c
1000281a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000281e  0562100000           ADD EAX,0x1062
10002823  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002827  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000282b  0563100000           ADD EAX,0x1063
10002830  89442414             MOV dword ptr [ESP + 0x14],EAX
10002834  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002838  668b08               MOV CX,word ptr [EAX]
1000283b  6681f9ff00           CMP CX,0xff
10002840  7c04                 JL 0x10002846
10002842  66b9ff00             MOV CX,0xff
10002846  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000284a  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000284e  8808                 MOV byte ptr [EAX],CL
10002850  668b0a               MOV CX,word ptr [EDX]
10002853  6681f9ff00           CMP CX,0xff
10002858  7c04                 JL 0x1000285e
1000285a  66b9ff00             MOV CX,0xff
1000285e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002862  6a00                 PUSH 0x0
10002864  8808                 MOV byte ptr [EAX],CL
10002866  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000286a  e851edffff           CALL 0x100015c0
1000286f  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002873  6a02                 PUSH 0x2
10002875  e846edffff           CALL 0x100015c0
1000287a  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000287e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002882  8a00                 MOV AL,byte ptr [EAX]
10002884  50                   PUSH EAX
10002885  e836edffff           CALL 0x100015c0
1000288a  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000288e  8a11                 MOV DL,byte ptr [ECX]
10002890  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002894  52                   PUSH EDX
10002895  e826edffff           CALL 0x100015c0
1000289a  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000289e  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100028a2  660fb606             MOVZX AX,byte ptr [ESI]
100028a6  668b0a               MOV CX,word ptr [EDX]
100028a9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100028ad  662bc8               SUB CX,AX
100028b0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100028b4  66890a               MOV word ptr [EDX],CX
100028b7  668b10               MOV DX,word ptr [EAX]
100028ba  660fb606             MOVZX AX,byte ptr [ESI]
100028be  662bd0               SUB DX,AX
100028c1  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100028c5  668910               MOV word ptr [EAX],DX
100028c8  6685c9               TEST CX,CX
100028cb  0f8563ffffff         JNZ 0x10002834
100028d1  6685d2               TEST DX,DX
100028d4  0f855affffff         JNZ 0x10002834
100028da  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100028de  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
100028e7  e990fcffff           JMP 0x1000257c
switchD_10002595::caseD_2:
100028ec  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100028f0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100028f4  0557100000           ADD EAX,0x1057
100028f9  89442414             MOV dword ptr [ESP + 0x14],EAX
100028fd  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002901  6683825210000002     ADD word ptr [EDX + 0x1052],0x2
10002909  8a8856100000         MOV CL,byte ptr [EAX + 0x1056]
1000290f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002913  ff442420             INC dword ptr [ESP + 0x20]
10002917  8808                 MOV byte ptr [EAX],CL
10002919  8d8a6e100000         LEA ECX,[EDX + 0x106e]
1000291f  668b01               MOV AX,word ptr [ECX]
10002922  662d0200             SUB AX,0x2
10002926  668901               MOV word ptr [ECX],AX
10002929  6685c0               TEST AX,AX
1000292c  7f2d                 JG 0x1000295b
1000292e  0f9dc0               SETGE AL
10002931  fec0                 INC AL
10002933  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002937  50                   PUSH EAX
10002938  e883ecffff           CALL 0x100015c0
1000293d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002941  8a11                 MOV DL,byte ptr [ECX]
10002943  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002947  52                   PUSH EDX
10002948  e873ecffff           CALL 0x100015c0
1000294d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002951  66c7010300           MOV word ptr [ECX],0x3
10002956  e921fcffff           JMP 0x1000257c
1000295b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000295f  c7402c0c000000       MOV dword ptr [EAX + 0x2c],0xc
switchD_10001919::caseD_c:
10002966  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000296a  8d4c241c             LEA ECX,[ESP + 0x1c]
1000296e  0556100000           ADD EAX,0x1056
10002973  51                   PUSH ECX
10002974  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002978  50                   PUSH EAX
10002979  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000297d  e81eefffff           CALL 0x100018a0
10002982  85c0                 TEST EAX,EAX
10002984  7409                 JZ 0x1000298f
10002986  33c0                 XOR EAX,EAX
10002988  5e                   POP ESI
10002989  83c434               ADD ESP,0x34
1000298c  c20800               RET 0x8
1000298f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002993  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
1000299a  743f                 JZ 0x100029db
1000299c  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100029a0  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100029a4  8a09                 MOV CL,byte ptr [ECX]
100029a6  3808                 CMP byte ptr [EAX],CL
100029a8  7531                 JNZ 0x100029db
100029aa  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100029ae  6a02                 PUSH 0x2
100029b0  e80becffff           CALL 0x100015c0
100029b5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100029b9  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100029bd  8a8057100000         MOV AL,byte ptr [EAX + 0x1057]
100029c3  50                   PUSH EAX
100029c4  e8f7ebffff           CALL 0x100015c0
100029c9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100029cd  66c781701000000100   MOV word ptr [ECX + 0x1070],0x1
100029d6  e9a1fbffff           JMP 0x1000257c
100029db  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100029df  8a00                 MOV AL,byte ptr [EAX]
100029e1  88442414             MOV byte ptr [ESP + 0x14],AL
100029e5  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100029e9  0557100000           ADD EAX,0x1057
100029ee  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
100029f2  8944240c             MOV dword ptr [ESP + 0xc],EAX
100029f6  3808                 CMP byte ptr [EAX],CL
100029f8  0f84a2040000         JZ 0x10002ea0
100029fe  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002a02  6683805210000002     ADD word ptr [EAX + 0x1052],0x2
10002a0a  056e100000           ADD EAX,0x106e
10002a0f  ff442420             INC dword ptr [ESP + 0x20]
10002a13  89442418             MOV dword ptr [ESP + 0x18],EAX
10002a17  668b00               MOV AX,word ptr [EAX]
10002a1a  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002a1e  662d0200             SUB AX,0x2
10002a22  668901               MOV word ptr [ECX],AX
10002a25  6685c0               TEST AX,AX
10002a28  7f54                 JG 0x10002a7e
10002a2a  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002a2e  6a02                 PUSH 0x2
10002a30  e88bebffff           CALL 0x100015c0
10002a35  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002a39  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002a3d  8a00                 MOV AL,byte ptr [EAX]
10002a3f  50                   PUSH EAX
10002a40  e87bebffff           CALL 0x100015c0
10002a45  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002a49  66833900             CMP word ptr [ECX],0x0
10002a4d  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002a51  0f9dc0               SETGE AL
10002a54  fec0                 INC AL
10002a56  50                   PUSH EAX
10002a57  e864ebffff           CALL 0x100015c0
10002a5c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10002a60  8a11                 MOV DL,byte ptr [ECX]
10002a62  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002a66  52                   PUSH EDX
10002a67  e854ebffff           CALL 0x100015c0
10002a6c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002a70  66c781701000000300   MOV word ptr [ECX + 0x1070],0x3
10002a79  e9fefaffff           JMP 0x1000257c
10002a7e  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10002a82  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002a86  c7402c0d000000       MOV dword ptr [EAX + 0x2c],0xd
10002a8d  888858100000         MOV byte ptr [EAX + 0x1058],CL
switchD_10001919::caseD_d:
10002a93  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002a97  8d4c241c             LEA ECX,[ESP + 0x1c]
10002a9b  0556100000           ADD EAX,0x1056
10002aa0  51                   PUSH ECX
10002aa1  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002aa5  50                   PUSH EAX
10002aa6  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002aaa  e8f1edffff           CALL 0x100018a0
10002aaf  85c0                 TEST EAX,EAX
10002ab1  7409                 JZ 0x10002abc
10002ab3  33c0                 XOR EAX,EAX
10002ab5  5e                   POP ESI
10002ab6  83c434               ADD ESP,0x34
10002ab9  c20800               RET 0x8
10002abc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002ac0  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
10002ac7  745e                 JZ 0x10002b27
10002ac9  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002acd  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002ad1  8a09                 MOV CL,byte ptr [ECX]
10002ad3  3808                 CMP byte ptr [EAX],CL
10002ad5  7550                 JNZ 0x10002b27
10002ad7  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002adb  6a02                 PUSH 0x2
10002add  e8deeaffff           CALL 0x100015c0
10002ae2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002ae6  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002aea  8a8057100000         MOV AL,byte ptr [EAX + 0x1057]
10002af0  50                   PUSH EAX
10002af1  e8caeaffff           CALL 0x100015c0
10002af6  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002afa  6a02                 PUSH 0x2
10002afc  e8bfeaffff           CALL 0x100015c0
10002b01  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002b05  8a9158100000         MOV DL,byte ptr [ECX + 0x1058]
10002b0b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b0f  52                   PUSH EDX
10002b10  e8abeaffff           CALL 0x100015c0
10002b15  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002b19  66c781701000000100   MOV word ptr [ECX + 0x1070],0x1
10002b22  e955faffff           JMP 0x1000257c
10002b27  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002b2b  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002b2f  0558100000           ADD EAX,0x1058
10002b34  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002b38  8a08                 MOV CL,byte ptr [EAX]
10002b3a  380a                 CMP byte ptr [EDX],CL
10002b3c  0f8431030000         JZ 0x10002e73
10002b42  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b46  6a00                 PUSH 0x0
10002b48  e873eaffff           CALL 0x100015c0
10002b4d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002b51  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b55  0fbf866e100000       MOVSX EAX,word ptr [ESI + 0x106e]
10002b5c  81c66e100000         ADD ESI,0x106e
10002b62  83e802               SUB EAX,0x2
10002b65  0f99c0               SETNS AL
10002b68  0405                 ADD AL,0x5
10002b6a  50                   PUSH EAX
10002b6b  e850eaffff           CALL 0x100015c0
10002b70  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002b74  8a8157100000         MOV AL,byte ptr [ECX + 0x1057]
10002b7a  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b7e  50                   PUSH EAX
10002b7f  e83ceaffff           CALL 0x100015c0
10002b84  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002b88  8a01                 MOV AL,byte ptr [ECX]
10002b8a  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b8e  50                   PUSH EAX
10002b8f  e82ceaffff           CALL 0x100015c0
10002b94  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002b98  8a01                 MOV AL,byte ptr [ECX]
10002b9a  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002b9e  50                   PUSH EAX
10002b9f  e81ceaffff           CALL 0x100015c0
10002ba4  0fbf06               MOVSX EAX,word ptr [ESI]
10002ba7  83e802               SUB EAX,0x2
10002baa  85c0                 TEST EAX,EAX
10002bac  7f36                 JG 0x10002be4
10002bae  8d442428             LEA EAX,[ESP + 0x28]
10002bb2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002bb6  ff442420             INC dword ptr [ESP + 0x20]
10002bba  50                   PUSH EAX
10002bbb  e8a0ebffff           CALL 0x10001760
10002bc0  f644242801           TEST byte ptr [ESP + 0x28],0x1
10002bc5  740b                 JZ 0x10002bd2
10002bc7  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002bcb  6a00                 PUSH 0x0
10002bcd  e8eee9ffff           CALL 0x100015c0
10002bd2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bd6  66c780701000000300   MOV word ptr [EAX + 0x1070],0x3
10002bdf  e998f9ffff           JMP 0x1000257c
10002be4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002be8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002bec  81c678100000         ADD ESI,0x1078
10002bf2  56                   PUSH ESI
10002bf3  e868ebffff           CALL 0x10001760
10002bf8  832e04               SUB dword ptr [ESI],0x4
10002bfb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002bff  ff442420             INC dword ptr [ESP + 0x20]
10002c03  8a8856100000         MOV CL,byte ptr [EAX + 0x1056]
10002c09  888857100000         MOV byte ptr [EAX + 0x1057],CL
10002c0f  8d886e100000         LEA ECX,[EAX + 0x106e]
10002c15  668b01               MOV AX,word ptr [ECX]
10002c18  662d0200             SUB AX,0x2
10002c1c  668901               MOV word ptr [ECX],AX
10002c1f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002c23  6683815210000002     ADD word ptr [ECX + 0x1052],0x2
10002c2b  6685c0               TEST AX,AX
10002c2e  7f4f                 JG 0x10002c7f
10002c30  0fbfc0               MOVSX EAX,AX
10002c33  99                   CDQ
10002c34  33c2                 XOR EAX,EDX
10002c36  2bc2                 SUB EAX,EDX
10002c38  50                   PUSH EAX
10002c39  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002c3d  8b8878100000         MOV ECX,dword ptr [EAX + 0x1078]
10002c43  51                   PUSH ECX
10002c44  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10002c48  e853eaffff           CALL 0x100016a0
10002c4d  8d4c242c             LEA ECX,[ESP + 0x2c]
10002c51  51                   PUSH ECX
10002c52  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002c56  e805ebffff           CALL 0x10001760
10002c5b  f644242c01           TEST byte ptr [ESP + 0x2c],0x1
10002c60  740b                 JZ 0x10002c6d
10002c62  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002c66  6a00                 PUSH 0x0
10002c68  e853e9ffff           CALL 0x100015c0
10002c6d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002c71  66c780701000000300   MOV word ptr [EAX + 0x1070],0x3
10002c7a  e9fdf8ffff           JMP 0x1000257c
10002c7f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002c83  c7402c0e000000       MOV dword ptr [EAX + 0x2c],0xe
switchD_10001919::caseD_e:
10002c8a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002c8e  8d4c241c             LEA ECX,[ESP + 0x1c]
10002c92  0556100000           ADD EAX,0x1056
10002c97  51                   PUSH ECX
10002c98  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002c9c  50                   PUSH EAX
10002c9d  89442414             MOV dword ptr [ESP + 0x14],EAX
10002ca1  e8faebffff           CALL 0x100018a0
10002ca6  85c0                 TEST EAX,EAX
10002ca8  7409                 JZ 0x10002cb3
10002caa  33c0                 XOR EAX,EAX
10002cac  5e                   POP ESI
10002cad  83c434               ADD ESP,0x34
10002cb0  c20800               RET 0x8
10002cb3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002cb7  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
10002cbe  7440                 JZ 0x10002d00
10002cc0  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10002cc4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002cc8  8a09                 MOV CL,byte ptr [ECX]
10002cca  3808                 CMP byte ptr [EAX],CL
10002ccc  7532                 JNZ 0x10002d00
10002cce  8d442430             LEA EAX,[ESP + 0x30]
10002cd2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002cd6  50                   PUSH EAX
10002cd7  e884eaffff           CALL 0x10001760
10002cdc  f644243001           TEST byte ptr [ESP + 0x30],0x1
10002ce1  740b                 JZ 0x10002cee
10002ce3  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002ce7  6a00                 PUSH 0x0
10002ce9  e8d2e8ffff           CALL 0x100015c0
10002cee  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002cf2  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
10002cfb  e97cf8ffff           JMP 0x1000257c
10002d00  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002d04  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002d08  8a00                 MOV AL,byte ptr [EAX]
10002d0a  8844240c             MOV byte ptr [ESP + 0xc],AL
10002d0e  388257100000         CMP byte ptr [EDX + 0x1057],AL
10002d14  0f8488000000         JZ 0x10002da2
10002d1a  8bc2                 MOV EAX,EDX
10002d1c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002d20  6683b86e10000001     CMP word ptr [EAX + 0x106e],0x1
10002d28  0f9fc0               SETG AL
10002d2b  fec0                 INC AL
10002d2d  51                   PUSH ECX
10002d2e  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002d32  88442418             MOV byte ptr [ESP + 0x18],AL
10002d36  e885e8ffff           CALL 0x100015c0
10002d3b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002d3f  8d4c2407             LEA ECX,[ESP + 0x7]
10002d43  0578100000           ADD EAX,0x1078
10002d48  51                   PUSH ECX
10002d49  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002d4d  89442410             MOV dword ptr [ESP + 0x10],EAX
10002d51  8b10                 MOV EDX,dword ptr [EAX]
10002d53  52                   PUSH EDX
10002d54  e8c7e9ffff           CALL 0x10001720
10002d59  33c0                 XOR EAX,EAX
10002d5b  33c9                 XOR ECX,ECX
10002d5d  8a442414             MOV AL,byte ptr [ESP + 0x14]
10002d61  8a4c2407             MOV CL,byte ptr [ESP + 0x7]
10002d65  03c1                 ADD EAX,ECX
10002d67  84c0                 TEST AL,AL
10002d69  7512                 JNZ 0x10002d7d
10002d6b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002d6f  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
10002d78  e9fff7ffff           JMP 0x1000257c
10002d7d  807c241401           CMP byte ptr [ESP + 0x14],0x1
10002d82  0f8473feffff         JZ 0x10002bfb
10002d88  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002d8c  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002d90  50                   PUSH EAX
10002d91  8b11                 MOV EDX,dword ptr [ECX]
10002d93  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002d97  52                   PUSH EDX
10002d98  e803e9ffff           CALL 0x100016a0
10002d9d  e959feffff           JMP 0x10002bfb
10002da2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002da6  6a02                 PUSH 0x2
10002da8  0578100000           ADD EAX,0x1078
10002dad  89442410             MOV dword ptr [ESP + 0x10],EAX
10002db1  8b08                 MOV ECX,dword ptr [EAX]
10002db3  51                   PUSH ECX
10002db4  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10002db8  e823e9ffff           CALL 0x100016e0
10002dbd  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002dc1  6aff                 PUSH -0x1
10002dc3  e8f8e9ffff           CALL 0x100017c0
10002dc8  8d4c2407             LEA ECX,[ESP + 0x7]
10002dcc  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002dd0  51                   PUSH ECX
10002dd1  8b02                 MOV EAX,dword ptr [EDX]
10002dd3  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002dd7  50                   PUSH EAX
10002dd8  e843e9ffff           CALL 0x10001720
10002ddd  807c240704           CMP byte ptr [ESP + 0x7],0x4
10002de2  7629                 JBE 0x10002e0d
10002de4  8d442410             LEA EAX,[ESP + 0x10]
10002de8  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002dec  50                   PUSH EAX
10002ded  e86ee9ffff           CALL 0x10001760
10002df2  f644241001           TEST byte ptr [ESP + 0x10],0x1
10002df7  0f84a3000000         JZ 0x10002ea0
10002dfd  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e01  6a00                 PUSH 0x0
10002e03  e8b8e7ffff           CALL 0x100015c0
10002e08  e993000000           JMP 0x10002ea0
10002e0d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e11  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e15  8b00                 MOV EAX,dword ptr [EAX]
10002e17  48                   DEC EAX
10002e18  50                   PUSH EAX
10002e19  e862e9ffff           CALL 0x10001780
10002e1e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e22  6a02                 PUSH 0x2
10002e24  e897e9ffff           CALL 0x100017c0
10002e29  8d4c2406             LEA ECX,[ESP + 0x6]
10002e2d  51                   PUSH ECX
10002e2e  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002e32  e8c9e7ffff           CALL 0x10001600
10002e37  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e3b  6afe                 PUSH -0x2
10002e3d  e87ee9ffff           CALL 0x100017c0
10002e42  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e46  6a02                 PUSH 0x2
10002e48  e873e7ffff           CALL 0x100015c0
10002e4d  8b4c2406             MOV ECX,dword ptr [ESP + 0x6]
10002e51  51                   PUSH ECX
10002e52  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002e56  e865e7ffff           CALL 0x100015c0
10002e5b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e5f  6a02                 PUSH 0x2
10002e61  e85ae7ffff           CALL 0x100015c0
10002e66  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e6a  6a01                 PUSH 0x1
10002e6c  e84fe9ffff           CALL 0x100017c0
10002e71  eb2d                 JMP 0x10002ea0
10002e73  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e77  6a02                 PUSH 0x2
10002e79  e842e7ffff           CALL 0x100015c0
10002e7e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002e82  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002e86  8a8657100000         MOV AL,byte ptr [ESI + 0x1057]
10002e8c  81c657100000         ADD ESI,0x1057
10002e92  50                   PUSH EAX
10002e93  e828e7ffff           CALL 0x100015c0
10002e98  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e9c  8a00                 MOV AL,byte ptr [EAX]
10002e9e  8806                 MOV byte ptr [ESI],AL
10002ea0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002ea4  0fbf806e100000       MOVSX EAX,word ptr [EAX + 0x106e]
10002eab  83e802               SUB EAX,0x2
10002eae  85c0                 TEST EAX,EAX
10002eb0  7f3b                 JG 0x10002eed
10002eb2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002eb6  ff442420             INC dword ptr [ESP + 0x20]
10002eba  85c0                 TEST EAX,EAX
10002ebc  0f9dc0               SETGE AL
10002ebf  0403                 ADD AL,0x3
10002ec1  50                   PUSH EAX
10002ec2  e8f9e6ffff           CALL 0x100015c0
10002ec7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002ecb  8a9157100000         MOV DL,byte ptr [ECX + 0x1057]
10002ed1  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002ed5  52                   PUSH EDX
10002ed6  e8e5e6ffff           CALL 0x100015c0
10002edb  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10002edf  66c781701000000300   MOV word ptr [ECX + 0x1070],0x3
10002ee8  e98ff6ffff           JMP 0x1000257c
10002eed  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002ef1  66c780721000000200   MOV word ptr [EAX + 0x1072],0x2
10002efa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002efe  0572100000           ADD EAX,0x1072
10002f03  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002f07  89442418             MOV dword ptr [ESP + 0x18],EAX
10002f0b  6683825210000002     ADD word ptr [EDX + 0x1052],0x2
10002f13  668b00               MOV AX,word ptr [EAX]
10002f16  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002f1a  66050200             ADD AX,0x2
10002f1e  ff442420             INC dword ptr [ESP + 0x20]
10002f22  668944240c           MOV word ptr [ESP + 0xc],AX
10002f27  668901               MOV word ptr [ECX],AX
10002f2a  8d8a6e100000         LEA ECX,[EDX + 0x106e]
10002f30  668b01               MOV AX,word ptr [ECX]
10002f33  662d0200             SUB AX,0x2
10002f37  668901               MOV word ptr [ECX],AX
10002f3a  6685c0               TEST AX,AX
10002f3d  0f8f8b000000         JG 0x10002fce
10002f43  0fbfc0               MOVSX EAX,AX
10002f46  99                   CDQ
10002f47  33c2                 XOR EAX,EDX
10002f49  2bc2                 SUB EAX,EDX
10002f4b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002f4f  660344240c           ADD AX,word ptr [ESP + 0xc]
10002f54  668902               MOV word ptr [EDX],AX
10002f57  7463                 JZ 0x10002fbc
10002f59  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002f5d  0564100000           ADD EAX,0x1064
10002f62  89442414             MOV dword ptr [ESP + 0x14],EAX
10002f66  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002f6a  0557100000           ADD EAX,0x1057
10002f6f  8944240c             MOV dword ptr [ESP + 0xc],EAX
10002f73  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002f77  668b08               MOV CX,word ptr [EAX]
10002f7a  6681f9ff00           CMP CX,0xff
10002f7f  7204                 JC 0x10002f85
10002f81  66b9ff00             MOV CX,0xff
10002f85  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002f89  51                   PUSH ECX
10002f8a  8808                 MOV byte ptr [EAX],CL
10002f8c  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10002f90  e82be6ffff           CALL 0x100015c0
10002f95  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10002f99  8a11                 MOV DL,byte ptr [ECX]
10002f9b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002f9f  52                   PUSH EDX
10002fa0  e81be6ffff           CALL 0x100015c0
10002fa5  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002fa9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002fad  668b0a               MOV CX,word ptr [EDX]
10002fb0  660fb606             MOVZX AX,byte ptr [ESI]
10002fb4  662bc8               SUB CX,AX
10002fb7  66890a               MOV word ptr [EDX],CX
10002fba  75b7                 JNZ 0x10002f73
10002fbc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002fc0  66c780701000000300   MOV word ptr [EAX + 0x1070],0x3
10002fc9  e9aef5ffff           JMP 0x1000257c
10002fce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002fd2  c7402c0f000000       MOV dword ptr [EAX + 0x2c],0xf
switchD_10001919::caseD_f:
10002fd9  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002fdd  8d4c241c             LEA ECX,[ESP + 0x1c]
10002fe1  0556100000           ADD EAX,0x1056
10002fe6  51                   PUSH ECX
10002fe7  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10002feb  50                   PUSH EAX
10002fec  89442414             MOV dword ptr [ESP + 0x14],EAX
10002ff0  e8abe8ffff           CALL 0x100018a0
10002ff5  85c0                 TEST EAX,EAX
10002ff7  7409                 JZ 0x10003002
10002ff9  33c0                 XOR EAX,EAX
10002ffb  5e                   POP ESI
10002ffc  83c434               ADD ESP,0x34
10002fff  c20800               RET 0x8
10003002  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003006  80b87c10000000       CMP byte ptr [EAX + 0x107c],0x0
1000300d  0f849a000000         JZ 0x100030ad
10003013  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003017  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000301b  8a09                 MOV CL,byte ptr [ECX]
1000301d  3808                 CMP byte ptr [EAX],CL
1000301f  0f8588000000         JNZ 0x100030ad
10003025  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003029  0572100000           ADD EAX,0x1072
1000302e  66833800             CMP word ptr [EAX],0x0
10003032  89442418             MOV dword ptr [ESP + 0x18],EAX
10003036  7463                 JZ 0x1000309b
10003038  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000303c  0564100000           ADD EAX,0x1064
10003041  89442414             MOV dword ptr [ESP + 0x14],EAX
10003045  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003049  0557100000           ADD EAX,0x1057
1000304e  8944240c             MOV dword ptr [ESP + 0xc],EAX
10003052  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003056  668b08               MOV CX,word ptr [EAX]
10003059  6681f9ff00           CMP CX,0xff
1000305e  7204                 JC 0x10003064
10003060  66b9ff00             MOV CX,0xff
10003064  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003068  51                   PUSH ECX
10003069  8808                 MOV byte ptr [EAX],CL
1000306b  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000306f  e84ce5ffff           CALL 0x100015c0
10003074  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003078  8a11                 MOV DL,byte ptr [ECX]
1000307a  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000307e  52                   PUSH EDX
1000307f  e83ce5ffff           CALL 0x100015c0
10003084  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003088  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000308c  668b0a               MOV CX,word ptr [EDX]
1000308f  660fb606             MOVZX AX,byte ptr [ESI]
10003093  662bc8               SUB CX,AX
10003096  66890a               MOV word ptr [EDX],CX
10003099  75b7                 JNZ 0x10003052
1000309b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000309f  66c780701000000100   MOV word ptr [EAX + 0x1070],0x1
100030a8  e9cff4ffff           JMP 0x1000257c
100030ad  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100030b1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100030b5  8a00                 MOV AL,byte ptr [EAX]
100030b7  388157100000         CMP byte ptr [ECX + 0x1057],AL
100030bd  0f8437feffff         JZ 0x10002efa
100030c3  8d8172100000         LEA EAX,[ECX + 0x1072]
100030c9  66833800             CMP word ptr [EAX],0x0
100030cd  89442418             MOV dword ptr [ESP + 0x18],EAX
100030d1  745d                 JZ 0x10003130
100030d3  8d8164100000         LEA EAX,[ECX + 0x1064]
100030d9  89442414             MOV dword ptr [ESP + 0x14],EAX
100030dd  8d8157100000         LEA EAX,[ECX + 0x1057]
100030e3  8944240c             MOV dword ptr [ESP + 0xc],EAX
100030e7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100030eb  668b08               MOV CX,word ptr [EAX]
100030ee  6681f9ff00           CMP CX,0xff
100030f3  7204                 JC 0x100030f9
100030f5  66b9ff00             MOV CX,0xff
100030f9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100030fd  51                   PUSH ECX
100030fe  8808                 MOV byte ptr [EAX],CL
10003100  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10003104  e8b7e4ffff           CALL 0x100015c0
10003109  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000310d  8a11                 MOV DL,byte ptr [ECX]
1000310f  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10003113  52                   PUSH EDX
10003114  e8a7e4ffff           CALL 0x100015c0
10003119  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000311d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003121  668b0a               MOV CX,word ptr [EDX]
10003124  660fb606             MOVZX AX,byte ptr [ESI]
10003128  662bc8               SUB CX,AX
1000312b  66890a               MOV word ptr [EDX],CX
1000312e  75b7                 JNZ 0x100030e7
10003130  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003134  66c780701000000200   MOV word ptr [EAX + 0x1070],0x2
1000313d  e93af4ffff           JMP 0x1000257c
switchD_10002595::caseD_3:
10003142  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003146  668b8150100000       MOV AX,word ptr [ECX + 0x1050]
1000314d  81c150100000         ADD ECX,0x1050
10003153  6648                 DEC AX
10003155  668901               MOV word ptr [ECX],AX
10003158  756b                 JNZ 0x100031c5
1000315a  8d442434             LEA EAX,[ESP + 0x34]
1000315e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10003162  50                   PUSH EAX
10003163  e8f8e5ffff           CALL 0x10001760
10003168  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000316c  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10003170  398874100000         CMP dword ptr [EAX + 0x1074],ECX
10003176  750b                 JNZ 0x10003183
10003178  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000317c  6afe                 PUSH -0x2
1000317e  e83de6ffff           CALL 0x100017c0
10003183  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10003187  6a00                 PUSH 0x0
10003189  e832e4ffff           CALL 0x100015c0
1000318e  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10003192  6a01                 PUSH 0x1
10003194  e827e4ffff           CALL 0x100015c0
10003199  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
1000319d  e8bee3ffff           CALL 0x10001560
100031a2  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100031a6  85c0                 TEST EAX,EAX
100031a8  0f856ce8ffff         JNZ 0x10001a1a
100031ae  8d442434             LEA EAX,[ESP + 0x34]
100031b2  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100031b6  50                   PUSH EAX
100031b7  e8a4e5ffff           CALL 0x10001760
100031bc  33c0                 XOR EAX,EAX
100031be  5e                   POP ESI
100031bf  83c434               ADD ESP,0x34
100031c2  c20800               RET 0x8
100031c5  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100031c9  6a00                 PUSH 0x0
100031cb  e8f0e3ffff           CALL 0x100015c0
100031d0  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100031d4  6a00                 PUSH 0x0
100031d6  e8e5e3ffff           CALL 0x100015c0
100031db  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100031df  e87ce3ffff           CALL 0x10001560
100031e4  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100031e8  85c0                 TEST EAX,EAX
100031ea  0f852ae8ffff         JNZ 0x10001a1a
100031f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100031f4  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100031f8  0574100000           ADD EAX,0x1074
100031fd  50                   PUSH EAX
100031fe  e85de5ffff           CALL 0x10001760
10003203  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003207  66c781521000000000   MOV word ptr [ECX + 0x1052],0x0
10003210  c7412c10000000       MOV dword ptr [ECX + 0x2c],0x10
10003217  66ff8154100000       INC word ptr [ECX + 0x1054]
switchD_10001919::caseD_10:
1000321e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003222  8d4c241c             LEA ECX,[ESP + 0x1c]
10003226  056a100000           ADD EAX,0x106a
1000322b  51                   PUSH ECX
1000322c  33c9                 XOR ECX,ECX
1000322e  89442410             MOV dword ptr [ESP + 0x10],EAX
10003232  668b08               MOV CX,word ptr [EAX]
10003235  51                   PUSH ECX
10003236  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000323a  e891e6ffff           CALL 0x100018d0
1000323f  85c0                 TEST EAX,EAX
10003241  0f841bf3ffff         JZ 0x10002562
10003247  33c0                 XOR EAX,EAX
10003249  5e                   POP ESI
1000324a  83c434               ADD ESP,0x34
1000324d  c20800               RET 0x8
switchD_10001919::switchdataD_10003250:
10003250  addr 10001a76
10003254  addr 10001b64
10003258  addr 10001bc0
1000325c  addr 10001e0d
10003260  addr 10001f21
10003264  addr 10002099
10003268  addr 100022ca
1000326c  addr 10002530
10003270  addr 100025b7
10003274  addr 100026af
10003278  addr 1000270f
1000327c  addr 10002966
10003280  addr 10002a93
10003284  addr 10002c8a
10003288  addr 10002fd9
1000328c  addr 1000321e
switchD_10001a54::switchdataD_10003290:
10003290  addr 10001a5b
10003294  addr 10001ade
10003298  addr 10001d9d
1000329c  addr 100024bc
switchD_10002595::switchdataD_100032a0:
100032a0  addr 1000259c
100032a4  addr 1000261f
100032a8  addr 100028ec
100032ac  addr 10003142

; ==== FUNCTION FUN_100032b0 entry=100032b0 sig=undefined __thiscall FUN_100032b0(void * this, int * param_1, undefined4 * param_2)
100032b0  83ec0c               SUB ESP,0xc
100032b3  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100032b6  66050300             ADD AX,0x3
100032ba  53                   PUSH EBX
100032bb  6625fcff             AND AX,0xfffc
100032bf  56                   PUSH ESI
100032c0  668944240c           MOV word ptr [ESP + 0xc],AX
100032c5  57                   PUSH EDI
100032c6  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100032ca  55                   PUSH EBP
100032cb  6633ed               XOR BP,BP
100032ce  8b07                 MOV EAX,dword ptr [EDI]
100032d0  8b7014               MOV ESI,dword ptr [EAX + 0x14]
100032d3  8d442418             LEA EAX,[ESP + 0x18]
100032d7  8d4c2416             LEA ECX,[ESP + 0x16]
100032db  50                   PUSH EAX
100032dc  6a02                 PUSH 0x2
100032de  51                   PUSH ECX
100032df  57                   PUSH EDI
100032e0  ffd6                 CALL ESI
100032e2  85c0                 TEST EAX,EAX
100032e4  0f8579010000         JNZ 0x10003463
100032ea  837c241802           CMP dword ptr [ESP + 0x18],0x2
100032ef  7405                 JZ 0x100032f6
100032f1  b801000480           MOV EAX,0x80040001
100032f6  85c0                 TEST EAX,EAX
100032f8  0f8565010000         JNZ 0x10003463
100032fe  8a5c2416             MOV BL,byte ptr [ESP + 0x16]
10003302  8a442417             MOV AL,byte ptr [ESP + 0x17]
10003306  88442413             MOV byte ptr [ESP + 0x13],AL
1000330a  84db                 TEST BL,BL
1000330c  0f851a010000         JNZ 0x1000342c
10003312  660fb6c0             MOVZX AX,AL
10003316  0fb7c8               MOVZX ECX,AX
10003319  85c9                 TEST ECX,ECX
1000331b  0f849f000000         JZ 0x100033c0
10003321  83f901               CMP ECX,0x1
10003324  0f8430010000         JZ 0x1000345a
1000332a  83f902               CMP ECX,0x2
1000332d  0f84a6000000         JZ 0x100033d9
10003333  6603e8               ADD BP,AX
10003336  8a5c2417             MOV BL,byte ptr [ESP + 0x17]
1000333a  fecb                 DEC BL
1000333c  807c241700           CMP byte ptr [ESP + 0x17],0x0
10003341  7641                 JBE 0x10003384
10003343  8d442418             LEA EAX,[ESP + 0x18]
10003347  8d4c2416             LEA ECX,[ESP + 0x16]
1000334b  50                   PUSH EAX
1000334c  6a01                 PUSH 0x1
1000334e  51                   PUSH ECX
1000334f  57                   PUSH EDI
10003350  ffd6                 CALL ESI
10003352  85c0                 TEST EAX,EAX
10003354  0f8509010000         JNZ 0x10003463
1000335a  837c241801           CMP dword ptr [ESP + 0x18],0x1
1000335f  7405                 JZ 0x10003366
10003361  b801000480           MOV EAX,0x80040001
10003366  85c0                 TEST EAX,EAX
10003368  0f85f5000000         JNZ 0x10003463
1000336e  8b442416             MOV EAX,dword ptr [ESP + 0x16]
10003372  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10003376  50                   PUSH EAX
10003377  e834e0ffff           CALL 0x100013b0
1000337c  8ac3                 MOV AL,BL
1000337e  fecb                 DEC BL
10003380  84c0                 TEST AL,AL
10003382  75bf                 JNZ 0x10003343
10003384  f644241301           TEST byte ptr [ESP + 0x13],0x1
10003389  0f8444ffffff         JZ 0x100032d3
1000338f  8d442418             LEA EAX,[ESP + 0x18]
10003393  8d4c2416             LEA ECX,[ESP + 0x16]
10003397  50                   PUSH EAX
10003398  6a01                 PUSH 0x1
1000339a  51                   PUSH ECX
1000339b  57                   PUSH EDI
1000339c  ffd6                 CALL ESI
1000339e  85c0                 TEST EAX,EAX
100033a0  7514                 JNZ 0x100033b6
100033a2  837c241801           CMP dword ptr [ESP + 0x18],0x1
100033a7  7405                 JZ 0x100033ae
100033a9  b801000480           MOV EAX,0x80040001
100033ae  85c0                 TEST EAX,EAX
100033b0  0f841dffffff         JZ 0x100032d3
100033b6  5d                   POP EBP
100033b7  5f                   POP EDI
100033b8  5e                   POP ESI
100033b9  5b                   POP EBX
100033ba  83c40c               ADD ESP,0xc
100033bd  c20800               RET 0x8
100033c0  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100033c4  e877e0ffff           CALL 0x10001440
100033c9  85c0                 TEST EAX,EAX
100033cb  0f8592000000         JNZ 0x10003463
100033d1  6633ed               XOR BP,BP
100033d4  e9fafeffff           JMP 0x100032d3
100033d9  8d442418             LEA EAX,[ESP + 0x18]
100033dd  8d4c2416             LEA ECX,[ESP + 0x16]
100033e1  50                   PUSH EAX
100033e2  6a02                 PUSH 0x2
100033e4  51                   PUSH ECX
100033e5  57                   PUSH EDI
100033e6  ffd6                 CALL ESI
100033e8  85c0                 TEST EAX,EAX
100033ea  7577                 JNZ 0x10003463
100033ec  837c241802           CMP dword ptr [ESP + 0x18],0x2
100033f1  7405                 JZ 0x100033f8
100033f3  b801000480           MOV EAX,0x80040001
100033f8  85c0                 TEST EAX,EAX
100033fa  7567                 JNZ 0x10003463
100033fc  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003400  33c0                 XOR EAX,EAX
10003402  81e1ffff0000         AND ECX,0xffff
10003408  8a442417             MOV AL,byte ptr [ESP + 0x17]
1000340c  660fb65c2416         MOVZX BX,byte ptr [ESP + 0x16]
10003412  0fafc8               IMUL ECX,EAX
10003415  0fb7d3               MOVZX EDX,BX
10003418  6603eb               ADD BP,BX
1000341b  03ca                 ADD ECX,EDX
1000341d  51                   PUSH ECX
1000341e  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10003422  e8e9dfffff           CALL 0x10001410
10003427  e9a7feffff           JMP 0x100032d3
1000342c  660fb6c3             MOVZX AX,BL
10003430  6603e8               ADD BP,AX
10003433  8acb                 MOV CL,BL
10003435  fecb                 DEC BL
10003437  84c9                 TEST CL,CL
10003439  0f8494feffff         JZ 0x100032d3
1000343f  8b442413             MOV EAX,dword ptr [ESP + 0x13]
10003443  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10003447  50                   PUSH EAX
10003448  e863dfffff           CALL 0x100013b0
1000344d  8ac3                 MOV AL,BL
1000344f  fecb                 DEC BL
10003451  84c0                 TEST AL,AL
10003453  75ea                 JNZ 0x1000343f
10003455  e979feffff           JMP 0x100032d3
1000345a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000345e  e8dddfffff           CALL 0x10001440
10003463  5d                   POP EBP
10003464  5f                   POP EDI
10003465  5e                   POP ESI
10003466  5b                   POP EBX
10003467  83c40c               ADD ESP,0xc
1000346a  c20800               RET 0x8
; undefined 3 bytes at 1000346d

; ==== FUNCTION FUN_10003470 entry=10003470 sig=undefined __thiscall FUN_10003470(void * this, int * param_1, undefined4 * param_2)
10003470  83ec1c               SUB ESP,0x1c
10003473  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003476  66050700             ADD AX,0x7
1000347a  53                   PUSH EBX
1000347b  6625f8ff             AND AX,0xfff8
1000347f  56                   PUSH ESI
10003480  668944240c           MOV word ptr [ESP + 0xc],AX
10003485  57                   PUSH EDI
10003486  6633ff               XOR DI,DI
10003489  55                   PUSH EBP
1000348a  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000348e  8b6c2434             MOV EBP,dword ptr [ESP + 0x34]
10003492  8b08                 MOV ECX,dword ptr [EAX]
10003494  894c2424             MOV dword ptr [ESP + 0x24],ECX
10003498  8b4114               MOV EAX,dword ptr [ECX + 0x14]
1000349b  8944241c             MOV dword ptr [ESP + 0x1c],EAX
1000349f  89442428             MOV dword ptr [ESP + 0x28],EAX
100034a3  8d442418             LEA EAX,[ESP + 0x18]
100034a7  8d4c2416             LEA ECX,[ESP + 0x16]
100034ab  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100034af  50                   PUSH EAX
100034b0  6a02                 PUSH 0x2
100034b2  51                   PUSH ECX
100034b3  52                   PUSH EDX
100034b4  ff542438             CALL dword ptr [ESP + 0x38]
100034b8  85c0                 TEST EAX,EAX
100034ba  0f85e9020000         JNZ 0x100037a9
100034c0  837c241802           CMP dword ptr [ESP + 0x18],0x2
100034c5  7405                 JZ 0x100034cc
100034c7  b801000480           MOV EAX,0x80040001
100034cc  85c0                 TEST EAX,EAX
100034ce  0f85d5020000         JNZ 0x100037a9
100034d4  8a442416             MOV AL,byte ptr [ESP + 0x16]
100034d8  8a5c2417             MOV BL,byte ptr [ESP + 0x17]
100034dc  84c0                 TEST AL,AL
100034de  0f8528020000         JNZ 0x1000370c
100034e4  33db                 XOR EBX,EBX
100034e6  8a5c2417             MOV BL,byte ptr [ESP + 0x17]
100034ea  85db                 TEST EBX,EBX
100034ec  0f847e010000         JZ 0x10003670
100034f2  83fb01               CMP EBX,0x1
100034f5  0f84a7020000         JZ 0x100037a2
100034fb  83fb02               CMP EBX,0x2
100034fe  0f8483010000         JZ 0x10003687
10003504  33f6                 XOR ESI,ESI
10003506  885c2420             MOV byte ptr [ESP + 0x20],BL
1000350a  84db                 TEST BL,BL
1000350c  0f84de000000         JZ 0x100035f0
10003512  8d442418             LEA EAX,[ESP + 0x18]
10003516  8d4c2416             LEA ECX,[ESP + 0x16]
1000351a  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000351e  50                   PUSH EAX
1000351f  f7c601000000         TEST ESI,0x1
10003525  6a01                 PUSH 0x1
10003527  51                   PUSH ECX
10003528  52                   PUSH EDX
10003529  7454                 JZ 0x1000357f
1000352b  ff54242c             CALL dword ptr [ESP + 0x2c]
1000352f  85c0                 TEST EAX,EAX
10003531  0f8572020000         JNZ 0x100037a9
10003537  837c241801           CMP dword ptr [ESP + 0x18],0x1
1000353c  7405                 JZ 0x10003543
1000353e  b801000480           MOV EAX,0x80040001
10003543  85c0                 TEST EAX,EAX
10003545  0f855e020000         JNZ 0x100037a9
1000354b  66f7c70100           TEST DI,0x1
10003550  7424                 JZ 0x10003576
10003552  8d442413             LEA EAX,[ESP + 0x13]
10003556  8bcd                 MOV ECX,EBP
10003558  50                   PUSH EAX
10003559  e882deffff           CALL 0x100013e0
1000355e  8a442413             MOV AL,byte ptr [ESP + 0x13]
10003562  8bcd                 MOV ECX,EBP
10003564  32442416             XOR AL,byte ptr [ESP + 0x16]
10003568  240f                 AND AL,0xf
1000356a  32442413             XOR AL,byte ptr [ESP + 0x13]
1000356e  50                   PUSH EAX
1000356f  e83cdeffff           CALL 0x100013b0
10003574  eb6f                 JMP 0x100035e5
10003576  8a442416             MOV AL,byte ptr [ESP + 0x16]
1000357a  c0e004               SHL AL,0x4
1000357d  eb55                 JMP 0x100035d4
1000357f  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10003583  ff5018               CALL dword ptr [EAX + 0x18]
10003586  85c0                 TEST EAX,EAX
10003588  0f851b020000         JNZ 0x100037a9
1000358e  837c241801           CMP dword ptr [ESP + 0x18],0x1
10003593  7405                 JZ 0x1000359a
10003595  b801000480           MOV EAX,0x80040001
1000359a  85c0                 TEST EAX,EAX
1000359c  0f8507020000         JNZ 0x100037a9
100035a2  66f7c70100           TEST DI,0x1
100035a7  7427                 JZ 0x100035d0
100035a9  8d442413             LEA EAX,[ESP + 0x13]
100035ad  8bcd                 MOV ECX,EBP
100035af  50                   PUSH EAX
100035b0  e82bdeffff           CALL 0x100013e0
100035b5  8a442416             MOV AL,byte ptr [ESP + 0x16]
100035b9  8bcd                 MOV ECX,EBP
100035bb  c0e804               SHR AL,0x4
100035be  32442413             XOR AL,byte ptr [ESP + 0x13]
100035c2  240f                 AND AL,0xf
100035c4  32442413             XOR AL,byte ptr [ESP + 0x13]
100035c8  50                   PUSH EAX
100035c9  e8e2ddffff           CALL 0x100013b0
100035ce  eb15                 JMP 0x100035e5
100035d0  8b442416             MOV EAX,dword ptr [ESP + 0x16]
100035d4  50                   PUSH EAX
100035d5  8bcd                 MOV ECX,EBP
100035d7  e8d4ddffff           CALL 0x100013b0
100035dc  6aff                 PUSH -0x1
100035de  8bcd                 MOV ECX,EBP
100035e0  e82bdeffff           CALL 0x10001410
100035e5  6647                 INC DI
100035e7  46                   INC ESI
100035e8  3bf3                 CMP ESI,EBX
100035ea  0f8c22ffffff         JL 0x10003512
100035f0  f644242002           TEST byte ptr [ESP + 0x20],0x2
100035f5  7437                 JZ 0x1000362e
100035f7  8d442418             LEA EAX,[ESP + 0x18]
100035fb  8d4c2416             LEA ECX,[ESP + 0x16]
100035ff  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10003603  50                   PUSH EAX
10003604  6a01                 PUSH 0x1
10003606  51                   PUSH ECX
10003607  52                   PUSH EDX
10003608  ff54242c             CALL dword ptr [ESP + 0x2c]
1000360c  85c0                 TEST EAX,EAX
1000360e  7514                 JNZ 0x10003624
10003610  837c241801           CMP dword ptr [ESP + 0x18],0x1
10003615  7405                 JZ 0x1000361c
10003617  b801000480           MOV EAX,0x80040001
1000361c  85c0                 TEST EAX,EAX
1000361e  0f847ffeffff         JZ 0x100034a3
10003624  5d                   POP EBP
10003625  5f                   POP EDI
10003626  5e                   POP ESI
10003627  5b                   POP EBX
10003628  83c41c               ADD ESP,0x1c
1000362b  c20800               RET 0x8
1000362e  f644242001           TEST byte ptr [ESP + 0x20],0x1
10003633  0f846afeffff         JZ 0x100034a3
10003639  8d442418             LEA EAX,[ESP + 0x18]
1000363d  8d4c2416             LEA ECX,[ESP + 0x16]
10003641  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10003645  50                   PUSH EAX
10003646  6a02                 PUSH 0x2
10003648  51                   PUSH ECX
10003649  52                   PUSH EDX
1000364a  ff54242c             CALL dword ptr [ESP + 0x2c]
1000364e  85c0                 TEST EAX,EAX
10003650  7514                 JNZ 0x10003666
10003652  837c241802           CMP dword ptr [ESP + 0x18],0x2
10003657  7405                 JZ 0x1000365e
10003659  b801000480           MOV EAX,0x80040001
1000365e  85c0                 TEST EAX,EAX
10003660  0f843dfeffff         JZ 0x100034a3
10003666  5d                   POP EBP
10003667  5f                   POP EDI
10003668  5e                   POP ESI
10003669  5b                   POP EBX
1000366a  83c41c               ADD ESP,0x1c
1000366d  c20800               RET 0x8
10003670  8bcd                 MOV ECX,EBP
10003672  e8c9ddffff           CALL 0x10001440
10003677  85c0                 TEST EAX,EAX
10003679  0f852a010000         JNZ 0x100037a9
1000367f  6633ff               XOR DI,DI
10003682  e91cfeffff           JMP 0x100034a3
10003687  8d442418             LEA EAX,[ESP + 0x18]
1000368b  8d4c2416             LEA ECX,[ESP + 0x16]
1000368f  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10003693  50                   PUSH EAX
10003694  6a02                 PUSH 0x2
10003696  51                   PUSH ECX
10003697  52                   PUSH EDX
10003698  ff54242c             CALL dword ptr [ESP + 0x2c]
1000369c  85c0                 TEST EAX,EAX
1000369e  0f8505010000         JNZ 0x100037a9
100036a4  837c241802           CMP dword ptr [ESP + 0x18],0x2
100036a9  7405                 JZ 0x100036b0
100036ab  b801000480           MOV EAX,0x80040001
100036b0  85c0                 TEST EAX,EAX
100036b2  0f85f1000000         JNZ 0x100037a9
100036b8  660fb64c2416         MOVZX CX,byte ptr [ESP + 0x16]
100036be  660fb6442417         MOVZX AX,byte ptr [ESP + 0x17]
100036c4  6685c9               TEST CX,CX
100036c7  7509                 JNZ 0x100036d2
100036c9  6685c0               TEST AX,AX
100036cc  0f84d1fdffff         JZ 0x100034a3
100036d2  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100036d6  81e2ffff0000         AND EDX,0xffff
100036dc  0fb7c0               MOVZX EAX,AX
100036df  0fafd0               IMUL EDX,EAX
100036e2  0fb7c1               MOVZX EAX,CX
100036e5  03c2                 ADD EAX,EDX
100036e7  66f7c70100           TEST DI,0x1
100036ec  7401                 JZ 0x100036ef
100036ee  48                   DEC EAX
100036ef  83e0fe               AND EAX,0xfffffffe
100036f2  2be8                 SUB EBP,EAX
100036f4  8d1c40               LEA EBX,[EAX + EAX*0x2]
100036f7  6603f9               ADD DI,CX
100036fa  8bd0                 MOV EDX,EAX
100036fc  8d049a               LEA EAX,[EDX + EBX*0x4]
100036ff  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003702  8d1cf6               LEA EBX,[ESI + ESI*0x8]
10003705  03eb                 ADD EBP,EBX
10003707  e997fdffff           JMP 0x100034a3
1000370c  33f6                 XOR ESI,ESI
1000370e  84c0                 TEST AL,AL
10003710  0f848dfdffff         JZ 0x100034a3
10003716  33c9                 XOR ECX,ECX
10003718  8ac8                 MOV CL,AL
1000371a  894c2420             MOV dword ptr [ESP + 0x20],ECX
1000371e  f7c601000000         TEST ESI,0x1
10003724  7431                 JZ 0x10003757
10003726  66f7c70100           TEST DI,0x1
1000372b  7422                 JZ 0x1000374f
1000372d  8d442413             LEA EAX,[ESP + 0x13]
10003731  8bcd                 MOV ECX,EBP
10003733  50                   PUSH EAX
10003734  e8a7dcffff           CALL 0x100013e0
10003739  8a442413             MOV AL,byte ptr [ESP + 0x13]
1000373d  8bcd                 MOV ECX,EBP
1000373f  32c3                 XOR AL,BL
10003741  240f                 AND AL,0xf
10003743  32442413             XOR AL,byte ptr [ESP + 0x13]
10003747  50                   PUSH EAX
10003748  e863dcffff           CALL 0x100013b0
1000374d  eb45                 JMP 0x10003794
1000374f  8ac3                 MOV AL,BL
10003751  c0e004               SHL AL,0x4
10003754  50                   PUSH EAX
10003755  eb2d                 JMP 0x10003784
10003757  66f7c70100           TEST DI,0x1
1000375c  7425                 JZ 0x10003783
1000375e  8d442413             LEA EAX,[ESP + 0x13]
10003762  8bcd                 MOV ECX,EBP
10003764  50                   PUSH EAX
10003765  e876dcffff           CALL 0x100013e0
1000376a  8ac3                 MOV AL,BL
1000376c  8bcd                 MOV ECX,EBP
1000376e  c0e804               SHR AL,0x4
10003771  32442413             XOR AL,byte ptr [ESP + 0x13]
10003775  240f                 AND AL,0xf
10003777  32442413             XOR AL,byte ptr [ESP + 0x13]
1000377b  50                   PUSH EAX
1000377c  e82fdcffff           CALL 0x100013b0
10003781  eb11                 JMP 0x10003794
10003783  53                   PUSH EBX
10003784  8bcd                 MOV ECX,EBP
10003786  e825dcffff           CALL 0x100013b0
1000378b  6aff                 PUSH -0x1
1000378d  8bcd                 MOV ECX,EBP
1000378f  e87cdcffff           CALL 0x10001410
10003794  6647                 INC DI
10003796  46                   INC ESI
10003797  3b742420             CMP ESI,dword ptr [ESP + 0x20]
1000379b  7c81                 JL 0x1000371e
1000379d  e901fdffff           JMP 0x100034a3
100037a2  8bcd                 MOV ECX,EBP
100037a4  e897dcffff           CALL 0x10001440
100037a9  5d                   POP EBP
100037aa  5f                   POP EDI
100037ab  5e                   POP ESI
100037ac  5b                   POP EBX
100037ad  83c41c               ADD ESP,0x1c
100037b0  c20800               RET 0x8
; undefined 13 bytes at 100037b3

; ==== FUNCTION FUN_100037c0 entry=100037c0 sig=undefined __stdcall FUN_100037c0(int param_1, undefined4 param_2, undefined4 param_3)
100037c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100037c4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100037c8  52                   PUSH EDX
100037c9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100037cc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100037d0  50                   PUSH EAX
100037d1  51                   PUSH ECX
100037d2  8b01                 MOV EAX,dword ptr [ECX]
100037d4  ff10                 CALL dword ptr [EAX]
100037d6  c20c00               RET 0xc
; undefined 7 bytes at 100037d9

; ==== FUNCTION FUN_100037e0 entry=100037e0 sig=undefined __stdcall FUN_100037e0(int param_1)
100037e0  56                   PUSH ESI
100037e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100037e5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100037e8  50                   PUSH EAX
100037e9  8b00                 MOV EAX,dword ptr [EAX]
100037eb  ff5004               CALL dword ptr [EAX + 0x4]
100037ee  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100037f1  40                   INC EAX
100037f2  894608               MOV dword ptr [ESI + 0x8],EAX
100037f5  5e                   POP ESI
100037f6  c20400               RET 0x4
; undefined 7 bytes at 100037f9

; ==== FUNCTION FUN_10003800 entry=10003800 sig=int __stdcall FUN_10003800(undefined4 * param_1)
10003800  53                   PUSH EBX
10003801  56                   PUSH ESI
10003802  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003806  57                   PUSH EDI
10003807  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000380a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000380d  4e                   DEC ESI
1000380e  897308               MOV dword ptr [EBX + 0x8],ESI
10003811  7524                 JNZ 0x10003837
10003813  85db                 TEST EBX,EBX
10003815  7407                 JZ 0x1000381e
10003817  8bcb                 MOV ECX,EBX
10003819  e8c20b0000           CALL 0x100043e0
1000381e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003821  50                   PUSH EAX
10003822  53                   PUSH EBX
10003823  e808070000           CALL 0x10003f30
10003828  83c408               ADD ESP,0x8
1000382b  ff0d34b00010         DEC dword ptr [0x1000b034]
10003831  8b07                 MOV EAX,dword ptr [EDI]
10003833  57                   PUSH EDI
10003834  ff5008               CALL dword ptr [EAX + 0x8]
10003837  57                   PUSH EDI
10003838  8b07                 MOV EAX,dword ptr [EDI]
1000383a  ff5008               CALL dword ptr [EAX + 0x8]
1000383d  8bc6                 MOV EAX,ESI
1000383f  5f                   POP EDI
10003840  5e                   POP ESI
10003841  5b                   POP EBX
10003842  c20400               RET 0x4
; undefined 11 bytes at 10003845

; ==== FUNCTION FUN_10003850 entry=10003850 sig=undefined4 __stdcall FUN_10003850(int * param_1, undefined4 * param_2)
10003850  83ec04               SUB ESP,0x4
10003853  c744240000000000     MOV dword ptr [ESP],0x0
1000385b  53                   PUSH EBX
1000385c  56                   PUSH ESI
1000385d  57                   PUSH EDI
1000385e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003862  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003865  50                   PUSH EAX
10003866  6a0c                 PUSH 0xc
10003868  e873060000           CALL 0x10003ee0
1000386d  83c408               ADD ESP,0x8
10003870  8bf0                 MOV ESI,EAX
10003872  85f6                 TEST ESI,ESI
10003874  742d                 JZ 0x100038a3
10003876  57                   PUSH EDI
10003877  897e04               MOV dword ptr [ESI + 0x4],EDI
1000387a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10003881  8b07                 MOV EAX,dword ptr [EDI]
10003883  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003886  ffd3                 CALL EBX
10003888  57                   PUSH EDI
10003889  ffd3                 CALL EBX
1000388b  ff0534b00010         INC dword ptr [0x1000b034]
10003891  85f6                 TEST ESI,ESI
10003893  740e                 JZ 0x100038a3
10003895  8d44240c             LEA EAX,[ESP + 0xc]
10003899  8bce                 MOV ECX,ESI
1000389b  50                   PUSH EAX
1000389c  e82f0b0000           CALL 0x100043d0
100038a1  eb02                 JMP 0x100038a5
100038a3  33c0                 XOR EAX,EAX
100038a5  85c0                 TEST EAX,EAX
100038a7  7411                 JZ 0x100038ba
100038a9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100038ae  7412                 JZ 0x100038c2
100038b0  50                   PUSH EAX
100038b1  8b00                 MOV EAX,dword ptr [EAX]
100038b3  ff5008               CALL dword ptr [EAX + 0x8]
100038b6  33c0                 XOR EAX,EAX
100038b8  eb08                 JMP 0x100038c2
100038ba  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100038c2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100038c6  8901                 MOV dword ptr [ECX],EAX
100038c8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100038cc  5f                   POP EDI
100038cd  5e                   POP ESI
100038ce  5b                   POP EBX
100038cf  83c404               ADD ESP,0x4
100038d2  c20800               RET 0x8
; undefined 11 bytes at 100038d5

; ==== FUNCTION FUN_100038e0 entry=100038e0 sig=undefined __stdcall FUN_100038e0(int param_1, undefined4 param_2, undefined4 param_3)
100038e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100038e4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100038e8  52                   PUSH EDX
100038e9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100038ec  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100038f0  50                   PUSH EAX
100038f1  51                   PUSH ECX
100038f2  8b01                 MOV EAX,dword ptr [ECX]
100038f4  ff10                 CALL dword ptr [EAX]
100038f6  c20c00               RET 0xc
; undefined 7 bytes at 100038f9

; ==== FUNCTION FUN_10003900 entry=10003900 sig=undefined __stdcall FUN_10003900(int param_1)
10003900  56                   PUSH ESI
10003901  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003905  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003908  50                   PUSH EAX
10003909  8b00                 MOV EAX,dword ptr [EAX]
1000390b  ff5004               CALL dword ptr [EAX + 0x4]
1000390e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003911  40                   INC EAX
10003912  894608               MOV dword ptr [ESI + 0x8],EAX
10003915  5e                   POP ESI
10003916  c20400               RET 0x4
; undefined 7 bytes at 10003919

; ==== FUNCTION FUN_10003920 entry=10003920 sig=int __stdcall FUN_10003920(undefined4 * param_1)
10003920  53                   PUSH EBX
10003921  56                   PUSH ESI
10003922  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003926  57                   PUSH EDI
10003927  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000392a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000392d  4e                   DEC ESI
1000392e  897308               MOV dword ptr [EBX + 0x8],ESI
10003931  7524                 JNZ 0x10003957
10003933  85db                 TEST EBX,EBX
10003935  7407                 JZ 0x1000393e
10003937  8bcb                 MOV ECX,EBX
10003939  e8c20a0000           CALL 0x10004400
1000393e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003941  50                   PUSH EAX
10003942  53                   PUSH EBX
10003943  e8e8050000           CALL 0x10003f30
10003948  83c408               ADD ESP,0x8
1000394b  ff0d34b00010         DEC dword ptr [0x1000b034]
10003951  8b07                 MOV EAX,dword ptr [EDI]
10003953  57                   PUSH EDI
10003954  ff5008               CALL dword ptr [EAX + 0x8]
10003957  57                   PUSH EDI
10003958  8b07                 MOV EAX,dword ptr [EDI]
1000395a  ff5008               CALL dword ptr [EAX + 0x8]
1000395d  8bc6                 MOV EAX,ESI
1000395f  5f                   POP EDI
10003960  5e                   POP ESI
10003961  5b                   POP EBX
10003962  c20400               RET 0x4
; undefined 11 bytes at 10003965

; ==== FUNCTION FUN_10003970 entry=10003970 sig=undefined4 __stdcall FUN_10003970(int * param_1, undefined4 * param_2)
10003970  83ec04               SUB ESP,0x4
10003973  c744240000000000     MOV dword ptr [ESP],0x0
1000397b  53                   PUSH EBX
1000397c  56                   PUSH ESI
1000397d  57                   PUSH EDI
1000397e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003982  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003985  50                   PUSH EAX
10003986  6a0c                 PUSH 0xc
10003988  e853050000           CALL 0x10003ee0
1000398d  83c408               ADD ESP,0x8
10003990  8bf0                 MOV ESI,EAX
10003992  85f6                 TEST ESI,ESI
10003994  742d                 JZ 0x100039c3
10003996  57                   PUSH EDI
10003997  897e04               MOV dword ptr [ESI + 0x4],EDI
1000399a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
100039a1  8b07                 MOV EAX,dword ptr [EDI]
100039a3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100039a6  ffd3                 CALL EBX
100039a8  57                   PUSH EDI
100039a9  ffd3                 CALL EBX
100039ab  ff0534b00010         INC dword ptr [0x1000b034]
100039b1  85f6                 TEST ESI,ESI
100039b3  740e                 JZ 0x100039c3
100039b5  8d44240c             LEA EAX,[ESP + 0xc]
100039b9  8bce                 MOV ECX,ESI
100039bb  50                   PUSH EAX
100039bc  e82f0a0000           CALL 0x100043f0
100039c1  eb02                 JMP 0x100039c5
100039c3  33c0                 XOR EAX,EAX
100039c5  85c0                 TEST EAX,EAX
100039c7  7411                 JZ 0x100039da
100039c9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100039ce  7412                 JZ 0x100039e2
100039d0  50                   PUSH EAX
100039d1  8b00                 MOV EAX,dword ptr [EAX]
100039d3  ff5008               CALL dword ptr [EAX + 0x8]
100039d6  33c0                 XOR EAX,EAX
100039d8  eb08                 JMP 0x100039e2
100039da  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100039e2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100039e6  8901                 MOV dword ptr [ECX],EAX
100039e8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100039ec  5f                   POP EDI
100039ed  5e                   POP ESI
100039ee  5b                   POP EBX
100039ef  83c404               ADD ESP,0x4
100039f2  c20800               RET 0x8
; undefined 11 bytes at 100039f5

; ==== FUNCTION FUN_10003a00 entry=10003a00 sig=undefined __stdcall FUN_10003a00(int param_1, undefined4 param_2, undefined4 param_3)
10003a00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003a04  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003a08  52                   PUSH EDX
10003a09  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003a0c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003a10  50                   PUSH EAX
10003a11  51                   PUSH ECX
10003a12  8b01                 MOV EAX,dword ptr [ECX]
10003a14  ff10                 CALL dword ptr [EAX]
10003a16  c20c00               RET 0xc
; undefined 7 bytes at 10003a19

; ==== FUNCTION FUN_10003a20 entry=10003a20 sig=undefined __stdcall FUN_10003a20(int param_1)
10003a20  56                   PUSH ESI
10003a21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003a25  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003a28  50                   PUSH EAX
10003a29  8b00                 MOV EAX,dword ptr [EAX]
10003a2b  ff5004               CALL dword ptr [EAX + 0x4]
10003a2e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003a31  40                   INC EAX
10003a32  894608               MOV dword ptr [ESI + 0x8],EAX
10003a35  5e                   POP ESI
10003a36  c20400               RET 0x4
; undefined 7 bytes at 10003a39

; ==== FUNCTION FUN_10003a40 entry=10003a40 sig=int __stdcall FUN_10003a40(undefined4 * param_1)
10003a40  53                   PUSH EBX
10003a41  56                   PUSH ESI
10003a42  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003a46  57                   PUSH EDI
10003a47  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003a4a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003a4d  4e                   DEC ESI
10003a4e  897308               MOV dword ptr [EBX + 0x8],ESI
10003a51  7524                 JNZ 0x10003a77
10003a53  85db                 TEST EBX,EBX
10003a55  7407                 JZ 0x10003a5e
10003a57  8bcb                 MOV ECX,EBX
10003a59  e8c2090000           CALL 0x10004420
10003a5e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003a61  50                   PUSH EAX
10003a62  53                   PUSH EBX
10003a63  e8c8040000           CALL 0x10003f30
10003a68  83c408               ADD ESP,0x8
10003a6b  ff0d34b00010         DEC dword ptr [0x1000b034]
10003a71  8b07                 MOV EAX,dword ptr [EDI]
10003a73  57                   PUSH EDI
10003a74  ff5008               CALL dword ptr [EAX + 0x8]
10003a77  57                   PUSH EDI
10003a78  8b07                 MOV EAX,dword ptr [EDI]
10003a7a  ff5008               CALL dword ptr [EAX + 0x8]
10003a7d  8bc6                 MOV EAX,ESI
10003a7f  5f                   POP EDI
10003a80  5e                   POP ESI
10003a81  5b                   POP EBX
10003a82  c20400               RET 0x4
; undefined 11 bytes at 10003a85

; ==== FUNCTION FUN_10003a90 entry=10003a90 sig=undefined4 __stdcall FUN_10003a90(int * param_1, undefined4 * param_2)
10003a90  83ec04               SUB ESP,0x4
10003a93  c744240000000000     MOV dword ptr [ESP],0x0
10003a9b  53                   PUSH EBX
10003a9c  56                   PUSH ESI
10003a9d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003aa1  57                   PUSH EDI
10003aa2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003aa5  50                   PUSH EAX
10003aa6  6a0c                 PUSH 0xc
10003aa8  e833040000           CALL 0x10003ee0
10003aad  83c408               ADD ESP,0x8
10003ab0  8bf8                 MOV EDI,EAX
10003ab2  85ff                 TEST EDI,EDI
10003ab4  742d                 JZ 0x10003ae3
10003ab6  56                   PUSH ESI
10003ab7  897704               MOV dword ptr [EDI + 0x4],ESI
10003aba  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003ac1  8b06                 MOV EAX,dword ptr [ESI]
10003ac3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003ac6  ffd3                 CALL EBX
10003ac8  56                   PUSH ESI
10003ac9  ffd3                 CALL EBX
10003acb  ff0534b00010         INC dword ptr [0x1000b034]
10003ad1  85ff                 TEST EDI,EDI
10003ad3  740e                 JZ 0x10003ae3
10003ad5  8d44240c             LEA EAX,[ESP + 0xc]
10003ad9  8bcf                 MOV ECX,EDI
10003adb  50                   PUSH EAX
10003adc  e82f090000           CALL 0x10004410
10003ae1  eb02                 JMP 0x10003ae5
10003ae3  33c0                 XOR EAX,EAX
10003ae5  85c0                 TEST EAX,EAX
10003ae7  7411                 JZ 0x10003afa
10003ae9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003aee  7412                 JZ 0x10003b02
10003af0  50                   PUSH EAX
10003af1  8b00                 MOV EAX,dword ptr [EAX]
10003af3  ff5008               CALL dword ptr [EAX + 0x8]
10003af6  33c0                 XOR EAX,EAX
10003af8  eb08                 JMP 0x10003b02
10003afa  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003b02  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003b06  8901                 MOV dword ptr [ECX],EAX
10003b08  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003b0c  5f                   POP EDI
10003b0d  5e                   POP ESI
10003b0e  5b                   POP EBX
10003b0f  83c404               ADD ESP,0x4
10003b12  c20800               RET 0x8
; undefined 11 bytes at 10003b15

; ==== FUNCTION FUN_10003b20 entry=10003b20 sig=undefined __stdcall FUN_10003b20(int param_1, undefined4 param_2, undefined4 param_3)
10003b20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003b24  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003b28  52                   PUSH EDX
10003b29  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003b2c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003b30  50                   PUSH EAX
10003b31  51                   PUSH ECX
10003b32  8b01                 MOV EAX,dword ptr [ECX]
10003b34  ff10                 CALL dword ptr [EAX]
10003b36  c20c00               RET 0xc
; undefined 7 bytes at 10003b39

; ==== FUNCTION FUN_10003b40 entry=10003b40 sig=undefined __stdcall FUN_10003b40(int param_1)
10003b40  56                   PUSH ESI
10003b41  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003b45  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003b48  50                   PUSH EAX
10003b49  8b00                 MOV EAX,dword ptr [EAX]
10003b4b  ff5004               CALL dword ptr [EAX + 0x4]
10003b4e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003b51  40                   INC EAX
10003b52  894608               MOV dword ptr [ESI + 0x8],EAX
10003b55  5e                   POP ESI
10003b56  c20400               RET 0x4
; undefined 7 bytes at 10003b59

; ==== FUNCTION FUN_10003b60 entry=10003b60 sig=int __stdcall FUN_10003b60(undefined4 * param_1)
10003b60  53                   PUSH EBX
10003b61  56                   PUSH ESI
10003b62  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003b66  57                   PUSH EDI
10003b67  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003b6a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003b6d  4e                   DEC ESI
10003b6e  897308               MOV dword ptr [EBX + 0x8],ESI
10003b71  7524                 JNZ 0x10003b97
10003b73  85db                 TEST EBX,EBX
10003b75  7407                 JZ 0x10003b7e
10003b77  8bcb                 MOV ECX,EBX
10003b79  e8c2080000           CALL 0x10004440
10003b7e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003b81  50                   PUSH EAX
10003b82  53                   PUSH EBX
10003b83  e8a8030000           CALL 0x10003f30
10003b88  83c408               ADD ESP,0x8
10003b8b  ff0d34b00010         DEC dword ptr [0x1000b034]
10003b91  8b07                 MOV EAX,dword ptr [EDI]
10003b93  57                   PUSH EDI
10003b94  ff5008               CALL dword ptr [EAX + 0x8]
10003b97  57                   PUSH EDI
10003b98  8b07                 MOV EAX,dword ptr [EDI]
10003b9a  ff5008               CALL dword ptr [EAX + 0x8]
10003b9d  8bc6                 MOV EAX,ESI
10003b9f  5f                   POP EDI
10003ba0  5e                   POP ESI
10003ba1  5b                   POP EBX
10003ba2  c20400               RET 0x4
; undefined 11 bytes at 10003ba5

; ==== FUNCTION FUN_10003bb0 entry=10003bb0 sig=undefined4 __stdcall FUN_10003bb0(int * param_1, undefined4 * param_2)
10003bb0  83ec04               SUB ESP,0x4
10003bb3  c744240000000000     MOV dword ptr [ESP],0x0
10003bbb  53                   PUSH EBX
10003bbc  56                   PUSH ESI
10003bbd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003bc1  57                   PUSH EDI
10003bc2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003bc5  50                   PUSH EAX
10003bc6  6a0c                 PUSH 0xc
10003bc8  e813030000           CALL 0x10003ee0
10003bcd  83c408               ADD ESP,0x8
10003bd0  8bf8                 MOV EDI,EAX
10003bd2  85ff                 TEST EDI,EDI
10003bd4  742d                 JZ 0x10003c03
10003bd6  56                   PUSH ESI
10003bd7  897704               MOV dword ptr [EDI + 0x4],ESI
10003bda  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003be1  8b06                 MOV EAX,dword ptr [ESI]
10003be3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003be6  ffd3                 CALL EBX
10003be8  56                   PUSH ESI
10003be9  ffd3                 CALL EBX
10003beb  ff0534b00010         INC dword ptr [0x1000b034]
10003bf1  85ff                 TEST EDI,EDI
10003bf3  740e                 JZ 0x10003c03
10003bf5  8d44240c             LEA EAX,[ESP + 0xc]
10003bf9  8bcf                 MOV ECX,EDI
10003bfb  50                   PUSH EAX
10003bfc  e82f080000           CALL 0x10004430
10003c01  eb02                 JMP 0x10003c05
10003c03  33c0                 XOR EAX,EAX
10003c05  85c0                 TEST EAX,EAX
10003c07  7411                 JZ 0x10003c1a
10003c09  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003c0e  7412                 JZ 0x10003c22
10003c10  50                   PUSH EAX
10003c11  8b00                 MOV EAX,dword ptr [EAX]
10003c13  ff5008               CALL dword ptr [EAX + 0x8]
10003c16  33c0                 XOR EAX,EAX
10003c18  eb08                 JMP 0x10003c22
10003c1a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003c22  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003c26  8901                 MOV dword ptr [ECX],EAX
10003c28  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003c2c  5f                   POP EDI
10003c2d  5e                   POP ESI
10003c2e  5b                   POP EBX
10003c2f  83c404               ADD ESP,0x4
10003c32  c20800               RET 0x8
; undefined 11 bytes at 10003c35

; ==== FUNCTION FUN_10003c40 entry=10003c40 sig=undefined __stdcall FUN_10003c40(int param_1, undefined4 param_2, undefined4 param_3)
10003c40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003c44  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003c48  52                   PUSH EDX
10003c49  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003c4c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003c50  50                   PUSH EAX
10003c51  51                   PUSH ECX
10003c52  8b01                 MOV EAX,dword ptr [ECX]
10003c54  ff10                 CALL dword ptr [EAX]
10003c56  c20c00               RET 0xc
; undefined 7 bytes at 10003c59

; ==== FUNCTION FUN_10003c60 entry=10003c60 sig=undefined __stdcall FUN_10003c60(int param_1)
10003c60  56                   PUSH ESI
10003c61  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003c65  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003c68  50                   PUSH EAX
10003c69  8b00                 MOV EAX,dword ptr [EAX]
10003c6b  ff5004               CALL dword ptr [EAX + 0x4]
10003c6e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003c71  40                   INC EAX
10003c72  894608               MOV dword ptr [ESI + 0x8],EAX
10003c75  5e                   POP ESI
10003c76  c20400               RET 0x4
; undefined 7 bytes at 10003c79

; ==== FUNCTION FUN_10003c80 entry=10003c80 sig=int __stdcall FUN_10003c80(undefined4 * param_1)
10003c80  53                   PUSH EBX
10003c81  56                   PUSH ESI
10003c82  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003c86  57                   PUSH EDI
10003c87  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003c8a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003c8d  4e                   DEC ESI
10003c8e  897308               MOV dword ptr [EBX + 0x8],ESI
10003c91  7524                 JNZ 0x10003cb7
10003c93  85db                 TEST EBX,EBX
10003c95  7407                 JZ 0x10003c9e
10003c97  8bcb                 MOV ECX,EBX
10003c99  e8c2070000           CALL 0x10004460
10003c9e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003ca1  50                   PUSH EAX
10003ca2  53                   PUSH EBX
10003ca3  e888020000           CALL 0x10003f30
10003ca8  83c408               ADD ESP,0x8
10003cab  ff0d34b00010         DEC dword ptr [0x1000b034]
10003cb1  8b07                 MOV EAX,dword ptr [EDI]
10003cb3  57                   PUSH EDI
10003cb4  ff5008               CALL dword ptr [EAX + 0x8]
10003cb7  57                   PUSH EDI
10003cb8  8b07                 MOV EAX,dword ptr [EDI]
10003cba  ff5008               CALL dword ptr [EAX + 0x8]
10003cbd  8bc6                 MOV EAX,ESI
10003cbf  5f                   POP EDI
10003cc0  5e                   POP ESI
10003cc1  5b                   POP EBX
10003cc2  c20400               RET 0x4
; undefined 11 bytes at 10003cc5

; ==== FUNCTION FUN_10003cd0 entry=10003cd0 sig=undefined4 __stdcall FUN_10003cd0(int * param_1, undefined4 * param_2)
10003cd0  83ec04               SUB ESP,0x4
10003cd3  c744240000000000     MOV dword ptr [ESP],0x0
10003cdb  53                   PUSH EBX
10003cdc  56                   PUSH ESI
10003cdd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003ce1  57                   PUSH EDI
10003ce2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003ce5  50                   PUSH EAX
10003ce6  6a0c                 PUSH 0xc
10003ce8  e8f3010000           CALL 0x10003ee0
10003ced  83c408               ADD ESP,0x8
10003cf0  8bf8                 MOV EDI,EAX
10003cf2  85ff                 TEST EDI,EDI
10003cf4  742d                 JZ 0x10003d23
10003cf6  56                   PUSH ESI
10003cf7  897704               MOV dword ptr [EDI + 0x4],ESI
10003cfa  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10003d01  8b06                 MOV EAX,dword ptr [ESI]
10003d03  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003d06  ffd3                 CALL EBX
10003d08  56                   PUSH ESI
10003d09  ffd3                 CALL EBX
10003d0b  ff0534b00010         INC dword ptr [0x1000b034]
10003d11  85ff                 TEST EDI,EDI
10003d13  740e                 JZ 0x10003d23
10003d15  8d44240c             LEA EAX,[ESP + 0xc]
10003d19  8bcf                 MOV ECX,EDI
10003d1b  50                   PUSH EAX
10003d1c  e82f070000           CALL 0x10004450
10003d21  eb02                 JMP 0x10003d25
10003d23  33c0                 XOR EAX,EAX
10003d25  85c0                 TEST EAX,EAX
10003d27  7411                 JZ 0x10003d3a
10003d29  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003d2e  7412                 JZ 0x10003d42
10003d30  50                   PUSH EAX
10003d31  8b00                 MOV EAX,dword ptr [EAX]
10003d33  ff5008               CALL dword ptr [EAX + 0x8]
10003d36  33c0                 XOR EAX,EAX
10003d38  eb08                 JMP 0x10003d42
10003d3a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003d42  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003d46  8901                 MOV dword ptr [ECX],EAX
10003d48  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003d4c  5f                   POP EDI
10003d4d  5e                   POP ESI
10003d4e  5b                   POP EBX
10003d4f  83c404               ADD ESP,0x4
10003d52  c20800               RET 0x8
; undefined 11 bytes at 10003d55

; ==== FUNCTION FUN_10003d60 entry=10003d60 sig=undefined __stdcall FUN_10003d60(int param_1, undefined4 param_2, undefined4 param_3)
10003d60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003d64  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003d68  52                   PUSH EDX
10003d69  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10003d6c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003d70  50                   PUSH EAX
10003d71  51                   PUSH ECX
10003d72  8b01                 MOV EAX,dword ptr [ECX]
10003d74  ff10                 CALL dword ptr [EAX]
10003d76  c20c00               RET 0xc
; undefined 7 bytes at 10003d79

; ==== FUNCTION FUN_10003d80 entry=10003d80 sig=undefined __stdcall FUN_10003d80(int param_1)
10003d80  56                   PUSH ESI
10003d81  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003d85  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003d88  50                   PUSH EAX
10003d89  8b00                 MOV EAX,dword ptr [EAX]
10003d8b  ff5004               CALL dword ptr [EAX + 0x4]
10003d8e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003d91  40                   INC EAX
10003d92  894608               MOV dword ptr [ESI + 0x8],EAX
10003d95  5e                   POP ESI
10003d96  c20400               RET 0x4
; undefined 7 bytes at 10003d99

; ==== FUNCTION FUN_10003da0 entry=10003da0 sig=int __stdcall FUN_10003da0(undefined4 * param_1)
10003da0  53                   PUSH EBX
10003da1  56                   PUSH ESI
10003da2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003da6  57                   PUSH EDI
10003da7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10003daa  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10003dad  4e                   DEC ESI
10003dae  897308               MOV dword ptr [EBX + 0x8],ESI
10003db1  7524                 JNZ 0x10003dd7
10003db3  85db                 TEST EBX,EBX
10003db5  7407                 JZ 0x10003dbe
10003db7  8bcb                 MOV ECX,EBX
10003db9  e8c2060000           CALL 0x10004480
10003dbe  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003dc1  50                   PUSH EAX
10003dc2  53                   PUSH EBX
10003dc3  e868010000           CALL 0x10003f30
10003dc8  83c408               ADD ESP,0x8
10003dcb  ff0d34b00010         DEC dword ptr [0x1000b034]
10003dd1  8b07                 MOV EAX,dword ptr [EDI]
10003dd3  57                   PUSH EDI
10003dd4  ff5008               CALL dword ptr [EAX + 0x8]
10003dd7  57                   PUSH EDI
10003dd8  8b07                 MOV EAX,dword ptr [EDI]
10003dda  ff5008               CALL dword ptr [EAX + 0x8]
10003ddd  8bc6                 MOV EAX,ESI
10003ddf  5f                   POP EDI
10003de0  5e                   POP ESI
10003de1  5b                   POP EBX
10003de2  c20400               RET 0x4
; undefined 11 bytes at 10003de5

; ==== FUNCTION FUN_10003df0 entry=10003df0 sig=undefined4 __stdcall FUN_10003df0(int * param_1, undefined4 * param_2)
10003df0  83ec04               SUB ESP,0x4
10003df3  c744240000000000     MOV dword ptr [ESP],0x0
10003dfb  53                   PUSH EBX
10003dfc  56                   PUSH ESI
10003dfd  57                   PUSH EDI
10003dfe  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003e02  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10003e05  50                   PUSH EAX
10003e06  6a0c                 PUSH 0xc
10003e08  e8d3000000           CALL 0x10003ee0
10003e0d  83c408               ADD ESP,0x8
10003e10  8bf0                 MOV ESI,EAX
10003e12  85f6                 TEST ESI,ESI
10003e14  742d                 JZ 0x10003e43
10003e16  57                   PUSH EDI
10003e17  897e04               MOV dword ptr [ESI + 0x4],EDI
10003e1a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10003e21  8b07                 MOV EAX,dword ptr [EDI]
10003e23  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10003e26  ffd3                 CALL EBX
10003e28  57                   PUSH EDI
10003e29  ffd3                 CALL EBX
10003e2b  ff0534b00010         INC dword ptr [0x1000b034]
10003e31  85f6                 TEST ESI,ESI
10003e33  740e                 JZ 0x10003e43
10003e35  8d44240c             LEA EAX,[ESP + 0xc]
10003e39  8bce                 MOV ECX,ESI
10003e3b  50                   PUSH EAX
10003e3c  e82f060000           CALL 0x10004470
10003e41  eb02                 JMP 0x10003e45
10003e43  33c0                 XOR EAX,EAX
10003e45  85c0                 TEST EAX,EAX
10003e47  7411                 JZ 0x10003e5a
10003e49  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10003e4e  7412                 JZ 0x10003e62
10003e50  50                   PUSH EAX
10003e51  8b00                 MOV EAX,dword ptr [EAX]
10003e53  ff5008               CALL dword ptr [EAX + 0x8]
10003e56  33c0                 XOR EAX,EAX
10003e58  eb08                 JMP 0x10003e62
10003e5a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10003e62  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003e66  8901                 MOV dword ptr [ECX],EAX
10003e68  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003e6c  5f                   POP EDI
10003e6d  5e                   POP ESI
10003e6e  5b                   POP EBX
10003e6f  83c404               ADD ESP,0x4
10003e72  c20800               RET 0x8
; undefined 11 bytes at 10003e75

; ==== FUNCTION FUN_10003e80 entry=10003e80 sig=undefined4 __stdcall FUN_10003e80(undefined4 param_1)
10003e80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003e84  a330b00010           MOV [0x1000b030],EAX
10003e89  b801000000           MOV EAX,0x1
10003e8e  c20c00               RET 0xc
; undefined 15 bytes at 10003e91

; ==== FUNCTION FUN_10003ea0 entry=10003ea0 sig=undefined4 __stdcall FUN_10003ea0(int * param_1, int * param_2)
10003ea0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003ea4  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10003ea8  8b01                 MOV EAX,dword ptr [ECX]
10003eaa  3902                 CMP dword ptr [EDX],EAX
10003eac  7520                 JNZ 0x10003ece
10003eae  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10003eb1  394204               CMP dword ptr [EDX + 0x4],EAX
10003eb4  7518                 JNZ 0x10003ece
10003eb6  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10003eb9  394208               CMP dword ptr [EDX + 0x8],EAX
10003ebc  7510                 JNZ 0x10003ece
10003ebe  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10003ec1  39420c               CMP dword ptr [EDX + 0xc],EAX
10003ec4  7508                 JNZ 0x10003ece
10003ec6  b801000000           MOV EAX,0x1
10003ecb  c20800               RET 0x8
10003ece  33c0                 XOR EAX,EAX
10003ed0  c20800               RET 0x8
; undefined 13 bytes at 10003ed3

; ==== FUNCTION FUN_10003ee0 entry=10003ee0 sig=int __cdecl FUN_10003ee0(undefined4 param_1, int * param_2)
10003ee0  53                   PUSH EBX
10003ee1  56                   PUSH ESI
10003ee2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003ee6  57                   PUSH EDI
10003ee7  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10003eeb  55                   PUSH EBP
10003eec  8b03                 MOV EAX,dword ptr [EBX]
10003eee  8b680c               MOV EBP,dword ptr [EAX + 0xc]
10003ef1  56                   PUSH ESI
10003ef2  53                   PUSH EBX
10003ef3  ffd5                 CALL EBP
10003ef5  85c0                 TEST EAX,EAX
10003ef7  7523                 JNZ 0x10003f1c
10003ef9  6a00                 PUSH 0x0
10003efb  e8a0350000           CALL 0x100074a0
10003f00  83c404               ADD ESP,0x4
10003f03  8bf8                 MOV EDI,EAX
10003f05  57                   PUSH EDI
10003f06  e895350000           CALL 0x100074a0
10003f0b  83c404               ADD ESP,0x4
10003f0e  85ff                 TEST EDI,EDI
10003f10  7408                 JZ 0x10003f1a
10003f12  56                   PUSH ESI
10003f13  ffd7                 CALL EDI
10003f15  83c404               ADD ESP,0x4
10003f18  ebd7                 JMP 0x10003ef1
10003f1a  33c0                 XOR EAX,EAX
10003f1c  5d                   POP EBP
10003f1d  5f                   POP EDI
10003f1e  5e                   POP ESI
10003f1f  5b                   POP EBX
10003f20  c3                   RET
; undefined 15 bytes at 10003f21

; ==== FUNCTION FUN_10003f30 entry=10003f30 sig=undefined __cdecl FUN_10003f30(undefined4 param_1, int * param_2)
10003f30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003f34  50                   PUSH EAX
10003f35  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f39  50                   PUSH EAX
10003f3a  8b00                 MOV EAX,dword ptr [EAX]
10003f3c  ff5010               CALL dword ptr [EAX + 0x10]
10003f3f  c3                   RET

; ==== FUNCTION DllGetClassObject entry=10003f40 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10003f40  b805000480           MOV EAX,0x80040005
10003f45  c20c00               RET 0xc
; undefined 8 bytes at 10003f48

; ==== FUNCTION DllCanUnloadNow entry=10003f50 sig=HRESULT __stdcall DllCanUnloadNow(void)
10003f50  833d34b0001001       CMP dword ptr [0x1000b034],0x1
10003f57  b800000000           MOV EAX,0x0
10003f5c  83d0ff               ADC EAX,-0x1
10003f5f  2503000480           AND EAX,0x80040003
10003f64  c3                   RET
; undefined 11 bytes at 10003f65

; ==== FUNCTION FUN_10003f70 entry=10003f70 sig=undefined4 __stdcall FUN_10003f70(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10003f70  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10003f74  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f78  8b0a                 MOV ECX,dword ptr [EDX]
10003f7a  8901                 MOV dword ptr [ECX],EAX
10003f7c  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10003f7f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003f83  8901                 MOV dword ptr [ECX],EAX
10003f85  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10003f88  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003f8c  8901                 MOV dword ptr [ECX],EAX
10003f8e  b801000000           MOV EAX,0x1
10003f93  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10003f97  c21800               RET 0x18
; undefined 6 bytes at 10003f9a

; ==== FUNCTION DllGetClassForm entry=10003fa0 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10003fa0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003fa4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003fa8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003fac  83ec10               SUB ESP,0x10
10003faf  89442400             MOV dword ptr [ESP],EAX
10003fb3  894c2404             MOV dword ptr [ESP + 0x4],ECX
10003fb7  8d442400             LEA EAX,[ESP]
10003fbb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003fbf  89542408             MOV dword ptr [ESP + 0x8],EDX
10003fc3  50                   PUSH EAX
10003fc4  c644241000           MOV byte ptr [ESP + 0x10],0x0
10003fc9  6a00                 PUSH 0x0
10003fcb  68703f0010           PUSH 0x10003f70
10003fd0  51                   PUSH ECX
10003fd1  e81a000000           CALL 0x10003ff0
10003fd6  83c410               ADD ESP,0x10
10003fd9  807c240c01           CMP byte ptr [ESP + 0xc],0x1
10003fde  1bc0                 SBB EAX,EAX
10003fe0  83c410               ADD ESP,0x10
10003fe3  2505000480           AND EAX,0x80040005
10003fe8  c21000               RET 0x10
; undefined 5 bytes at 10003feb

; ==== FUNCTION FUN_10003ff0 entry=10003ff0 sig=int __cdecl FUN_10003ff0(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10003ff0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003ff4  53                   PUSH EBX
10003ff5  56                   PUSH ESI
10003ff6  57                   PUSH EDI
10003ff7  33ff                 XOR EDI,EDI
10003ff9  3bc7                 CMP EAX,EDI
10003ffb  741f                 JZ 0x1000401c
10003ffd  6800a30010           PUSH 0x1000a300
10004002  50                   PUSH EAX
10004003  e898feffff           CALL 0x10003ea0
10004008  85c0                 TEST EAX,EAX
1000400a  7510                 JNZ 0x1000401c
1000400c  b800a30010           MOV EAX,0x1000a300
10004011  3d10a00010           CMP EAX,0x1000a010
10004016  0f85e8000000         JNZ 0x10004104
1000401c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004020  85c0                 TEST EAX,EAX
10004022  741e                 JZ 0x10004042
10004024  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10004028  53                   PUSH EBX
10004029  6880430010           PUSH 0x10004380
1000402e  6850430010           PUSH 0x10004350
10004033  6a50                 PUSH 0x50
10004035  6a01                 PUSH 0x1
10004037  6800a30010           PUSH 0x1000a300
1000403c  ffd0                 CALL EAX
1000403e  8bf8                 MOV EDI,EAX
10004040  eb06                 JMP 0x10004048
10004042  33ff                 XOR EDI,EDI
10004044  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10004048  85ff                 TEST EDI,EDI
1000404a  0f85b4000000         JNZ 0x10004104
10004050  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004054  85f6                 TEST ESI,ESI
10004056  0f84a8000000         JZ 0x10004104
1000405c  53                   PUSH EBX
1000405d  6850380010           PUSH 0x10003850
10004062  6a01                 PUSH 0x1
10004064  6890a10010           PUSH 0x1000a190
10004069  6a01                 PUSH 0x1
1000406b  6800a30010           PUSH 0x1000a300
10004070  ffd6                 CALL ESI
10004072  8bf8                 MOV EDI,EAX
10004074  85ff                 TEST EDI,EDI
10004076  0f8588000000         JNZ 0x10004104
1000407c  53                   PUSH EBX
1000407d  6870390010           PUSH 0x10003970
10004082  6a01                 PUSH 0x1
10004084  68b0a10010           PUSH 0x1000a1b0
10004089  6a01                 PUSH 0x1
1000408b  6800a30010           PUSH 0x1000a300
10004090  ffd6                 CALL ESI
10004092  8bf8                 MOV EDI,EAX
10004094  85ff                 TEST EDI,EDI
10004096  756c                 JNZ 0x10004104
10004098  53                   PUSH EBX
10004099  68903a0010           PUSH 0x10003a90
1000409e  6a01                 PUSH 0x1
100040a0  68d0a10010           PUSH 0x1000a1d0
100040a5  6a01                 PUSH 0x1
100040a7  6800a30010           PUSH 0x1000a300
100040ac  ffd6                 CALL ESI
100040ae  8bf8                 MOV EDI,EAX
100040b0  85ff                 TEST EDI,EDI
100040b2  7550                 JNZ 0x10004104
100040b4  53                   PUSH EBX
100040b5  68b03b0010           PUSH 0x10003bb0
100040ba  6a01                 PUSH 0x1
100040bc  68a0a10010           PUSH 0x1000a1a0
100040c1  6a01                 PUSH 0x1
100040c3  6800a30010           PUSH 0x1000a300
100040c8  ffd6                 CALL ESI
100040ca  8bf8                 MOV EDI,EAX
100040cc  85ff                 TEST EDI,EDI
100040ce  7534                 JNZ 0x10004104
100040d0  53                   PUSH EBX
100040d1  68d03c0010           PUSH 0x10003cd0
100040d6  6a01                 PUSH 0x1
100040d8  68a0a00010           PUSH 0x1000a0a0
100040dd  6a01                 PUSH 0x1
100040df  6800a30010           PUSH 0x1000a300
100040e4  ffd6                 CALL ESI
100040e6  8bf8                 MOV EDI,EAX
100040e8  85ff                 TEST EDI,EDI
100040ea  7518                 JNZ 0x10004104
100040ec  53                   PUSH EBX
100040ed  68f03d0010           PUSH 0x10003df0
100040f2  6a01                 PUSH 0x1
100040f4  68d0a20010           PUSH 0x1000a2d0
100040f9  6a01                 PUSH 0x1
100040fb  6800a30010           PUSH 0x1000a300
10004100  ffd6                 CALL ESI
10004102  8bf8                 MOV EDI,EAX
10004104  8bc7                 MOV EAX,EDI
10004106  5f                   POP EDI
10004107  5e                   POP ESI
10004108  5b                   POP EBX
10004109  c3                   RET
; undefined 6 bytes at 1000410a

; ==== FUNCTION FUN_10004110 entry=10004110 sig=undefined4 __stdcall FUN_10004110(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10004110  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004114  56                   PUSH ESI
10004115  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10004119  8b06                 MOV EAX,dword ptr [ESI]
1000411b  50                   PUSH EAX
1000411c  51                   PUSH ECX
1000411d  e87efdffff           CALL 0x10003ea0
10004122  85c0                 TEST EAX,EAX
10004124  7410                 JZ 0x10004136
10004126  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000412a  894604               MOV dword ptr [ESI + 0x4],EAX
1000412d  b801000000           MOV EAX,0x1
10004132  5e                   POP ESI
10004133  c21800               RET 0x18
10004136  33c0                 XOR EAX,EAX
10004138  5e                   POP ESI
10004139  c21800               RET 0x18
; undefined 4 bytes at 1000413c

; ==== FUNCTION DllGetInterface entry=10004140 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10004140  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004144  83ec08               SUB ESP,0x8
10004147  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000414b  89442400             MOV dword ptr [ESP],EAX
1000414f  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10004157  8d442400             LEA EAX,[ESP]
1000415b  50                   PUSH EAX
1000415c  6810410010           PUSH 0x10004110
10004161  6a00                 PUSH 0x0
10004163  51                   PUSH ECX
10004164  e887feffff           CALL 0x10003ff0
10004169  83c410               ADD ESP,0x10
1000416c  837c240400           CMP dword ptr [ESP + 0x4],0x0
10004171  7414                 JZ 0x10004187
10004173  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004177  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000417b  50                   PUSH EAX
1000417c  51                   PUSH ECX
1000417d  ff54240c             CALL dword ptr [ESP + 0xc]
10004181  83c408               ADD ESP,0x8
10004184  c21000               RET 0x10
10004187  b804000480           MOV EAX,0x80040004
1000418c  83c408               ADD ESP,0x8
1000418f  c21000               RET 0x10
; undefined 14 bytes at 10004192

; ==== FUNCTION FUN_100041a0 entry=100041a0 sig=undefined4 __stdcall FUN_100041a0(undefined4 * param_1, undefined4 param_2)
100041a0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100041a4  56                   PUSH ESI
100041a5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100041a8  ff01                 INC dword ptr [ECX]
100041aa  85f6                 TEST ESI,ESI
100041ac  7454                 JZ 0x10004202
100041ae  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100041b2  8b02                 MOV EAX,dword ptr [EDX]
100041b4  8906                 MOV dword ptr [ESI],EAX
100041b6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100041b9  894604               MOV dword ptr [ESI + 0x4],EAX
100041bc  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100041bf  894608               MOV dword ptr [ESI + 0x8],EAX
100041c2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100041c6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100041c9  89560c               MOV dword ptr [ESI + 0xc],EDX
100041cc  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100041cf  ba30a00010           MOV EDX,0x1000a030
100041d4  894610               MOV dword ptr [ESI + 0x10],EAX
100041d7  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100041da  8b02                 MOV EAX,dword ptr [EDX]
100041dc  894614               MOV dword ptr [ESI + 0x14],EAX
100041df  83c614               ADD ESI,0x14
100041e2  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100041e5  894604               MOV dword ptr [ESI + 0x4],EAX
100041e8  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100041eb  894608               MOV dword ptr [ESI + 0x8],EAX
100041ee  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100041f1  89560c               MOV dword ptr [ESI + 0xc],EDX
100041f4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100041f7  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
100041fe  83410428             ADD dword ptr [ECX + 0x4],0x28
10004202  33c0                 XOR EAX,EAX
10004204  5e                   POP ESI
10004205  c21800               RET 0x18
; undefined 8 bytes at 10004208

; ==== FUNCTION FUN_10004210 entry=10004210 sig=undefined4 __stdcall FUN_10004210(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10004210  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10004214  56                   PUSH ESI
10004215  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10004218  ff01                 INC dword ptr [ECX]
1000421a  85f6                 TEST ESI,ESI
1000421c  7453                 JZ 0x10004271
1000421e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004222  8b02                 MOV EAX,dword ptr [EDX]
10004224  8906                 MOV dword ptr [ESI],EAX
10004226  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10004229  894604               MOV dword ptr [ESI + 0x4],EAX
1000422c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000422f  894608               MOV dword ptr [ESI + 0x8],EAX
10004232  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004236  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10004239  89560c               MOV dword ptr [ESI + 0xc],EDX
1000423c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000423f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004243  894610               MOV dword ptr [ESI + 0x10],EAX
10004246  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10004249  8b02                 MOV EAX,dword ptr [EDX]
1000424b  894614               MOV dword ptr [ESI + 0x14],EAX
1000424e  83c614               ADD ESI,0x14
10004251  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10004254  894604               MOV dword ptr [ESI + 0x4],EAX
10004257  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000425a  894608               MOV dword ptr [ESI + 0x8],EAX
1000425d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004261  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10004264  89560c               MOV dword ptr [ESI + 0xc],EDX
10004267  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000426a  894624               MOV dword ptr [ESI + 0x24],EAX
1000426d  83410428             ADD dword ptr [ECX + 0x4],0x28
10004271  33c0                 XOR EAX,EAX
10004273  5e                   POP ESI
10004274  c21800               RET 0x18
; undefined 9 bytes at 10004277

; ==== FUNCTION DllGetClassInfo entry=10004280 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10004280  83ec08               SUB ESP,0x8
10004283  8d442400             LEA EAX,[ESP]
10004287  56                   PUSH ESI
10004288  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10004290  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10004298  50                   PUSH EAX
10004299  6810420010           PUSH 0x10004210
1000429e  68a0410010           PUSH 0x100041a0
100042a3  6a00                 PUSH 0x0
100042a5  e846fdffff           CALL 0x10003ff0
100042aa  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100042ae  83c410               ADD ESP,0x10
100042b1  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
100042b5  c1e003               SHL EAX,0x3
100042b8  50                   PUSH EAX
100042b9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100042bd  50                   PUSH EAX
100042be  8b30                 MOV ESI,dword ptr [EAX]
100042c0  ff560c               CALL dword ptr [ESI + 0xc]
100042c3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100042c7  85c0                 TEST EAX,EAX
100042c9  8901                 MOV dword ptr [ECX],EAX
100042cb  750c                 JNZ 0x100042d9
100042cd  b802000480           MOV EAX,0x80040002
100042d2  5e                   POP ESI
100042d3  83c408               ADD ESP,0x8
100042d6  c20800               RET 0x8
100042d9  89442408             MOV dword ptr [ESP + 0x8],EAX
100042dd  8d442404             LEA EAX,[ESP + 0x4]
100042e1  50                   PUSH EAX
100042e2  6810420010           PUSH 0x10004210
100042e7  68a0410010           PUSH 0x100041a0
100042ec  6a00                 PUSH 0x0
100042ee  e8fdfcffff           CALL 0x10003ff0
100042f3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100042f7  a100a00010           MOV EAX,[0x1000a000]
100042fc  83c410               ADD ESP,0x10
100042ff  b900a00010           MOV ECX,0x1000a000
10004304  8902                 MOV dword ptr [EDX],EAX
10004306  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10004309  897204               MOV dword ptr [EDX + 0x4],ESI
1000430c  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000430f  894208               MOV dword ptr [EDX + 0x8],EAX
10004312  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10004315  894a0c               MOV dword ptr [EDX + 0xc],ECX
10004318  b900a00010           MOV ECX,0x1000a000
1000431d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004321  8b01                 MOV EAX,dword ptr [ECX]
10004323  894214               MOV dword ptr [EDX + 0x14],EAX
10004326  83c214               ADD EDX,0x14
10004329  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000432c  897204               MOV dword ptr [EDX + 0x4],ESI
1000432f  5e                   POP ESI
10004330  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10004333  894208               MOV dword ptr [EDX + 0x8],EAX
10004336  33c0                 XOR EAX,EAX
10004338  8b490c               MOV ECX,dword ptr [ECX + 0xc]
1000433b  894a0c               MOV dword ptr [EDX + 0xc],ECX
1000433e  83c408               ADD ESP,0x8
10004341  c20800               RET 0x8
; undefined 12 bytes at 10004344

; ==== FUNCTION FUN_10004350 entry=10004350 sig=undefined4 __stdcall FUN_10004350(int param_1)
10004350  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004354  33c9                 XOR ECX,ECX
10004356  89481c               MOV dword ptr [EAX + 0x1c],ECX
10004359  894818               MOV dword ptr [EAX + 0x18],ECX
1000435c  894820               MOV dword ptr [EAX + 0x20],ECX
1000435f  884824               MOV byte ptr [EAX + 0x24],CL
10004362  c7403803000000       MOV dword ptr [EAX + 0x38],0x3
10004369  894844               MOV dword ptr [EAX + 0x44],ECX
1000436c  33c0                 XOR EAX,EAX
1000436e  c20400               RET 0x4
; undefined 15 bytes at 10004371

; ==== FUNCTION FUN_10004380 entry=10004380 sig=undefined __stdcall FUN_10004380(int param_1)
10004380  56                   PUSH ESI
10004381  57                   PUSH EDI
10004382  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10004386  8b7744               MOV ESI,dword ptr [EDI + 0x44]
10004389  85f6                 TEST ESI,ESI
1000438b  7417                 JZ 0x100043a4
1000438d  8bce                 MOV ECX,ESI
1000438f  e80ccdffff           CALL 0x100010a0
10004394  56                   PUSH ESI
10004395  e8e6300000           CALL 0x10007480
1000439a  c7474400000000       MOV dword ptr [EDI + 0x44],0x0
100043a1  83c404               ADD ESP,0x4
100043a4  8b4720               MOV EAX,dword ptr [EDI + 0x20]
100043a7  85c0                 TEST EAX,EAX
100043a9  740c                 JZ 0x100043b7
100043ab  807f2400             CMP byte ptr [EDI + 0x24],0x0
100043af  7406                 JZ 0x100043b7
100043b1  50                   PUSH EAX
100043b2  8b00                 MOV EAX,dword ptr [EAX]
100043b4  ff5008               CALL dword ptr [EAX + 0x8]
100043b7  c7472000000000       MOV dword ptr [EDI + 0x20],0x0
100043be  c6472400             MOV byte ptr [EDI + 0x24],0x0
100043c2  5f                   POP EDI
100043c3  5e                   POP ESI
100043c4  c20400               RET 0x4
; undefined 9 bytes at 100043c7

; ==== FUNCTION FUN_100043d0 entry=100043d0 sig=undefined4 * __fastcall FUN_100043d0(undefined4 * param_1)
100043d0  8bc1                 MOV EAX,ECX
100043d2  c70110a30010         MOV dword ptr [ECX],0x1000a310
100043d8  c20400               RET 0x4
; undefined 5 bytes at 100043db

; ==== FUNCTION FUN_100043e0 entry=100043e0 sig=undefined __fastcall FUN_100043e0(undefined4 * param_1)
100043e0  c70110a30010         MOV dword ptr [ECX],0x1000a310
100043e6  c3                   RET
; undefined 9 bytes at 100043e7

; ==== FUNCTION FUN_100043f0 entry=100043f0 sig=undefined4 * __fastcall FUN_100043f0(undefined4 * param_1)
100043f0  8bc1                 MOV EAX,ECX
100043f2  c70120a30010         MOV dword ptr [ECX],0x1000a320
100043f8  c20400               RET 0x4
; undefined 5 bytes at 100043fb

; ==== FUNCTION FUN_10004400 entry=10004400 sig=undefined __fastcall FUN_10004400(undefined4 * param_1)
10004400  c70120a30010         MOV dword ptr [ECX],0x1000a320
10004406  c3                   RET
; undefined 9 bytes at 10004407

; ==== FUNCTION FUN_10004410 entry=10004410 sig=undefined4 * __fastcall FUN_10004410(undefined4 * param_1)
10004410  8bc1                 MOV EAX,ECX
10004412  c70158a30010         MOV dword ptr [ECX],0x1000a358
10004418  c20400               RET 0x4
; undefined 5 bytes at 1000441b

; ==== FUNCTION FUN_10004420 entry=10004420 sig=undefined __fastcall FUN_10004420(undefined4 * param_1)
10004420  c70158a30010         MOV dword ptr [ECX],0x1000a358
10004426  c3                   RET
; undefined 9 bytes at 10004427

; ==== FUNCTION FUN_10004430 entry=10004430 sig=undefined4 * __fastcall FUN_10004430(undefined4 * param_1)
10004430  8bc1                 MOV EAX,ECX
10004432  c70180a30010         MOV dword ptr [ECX],0x1000a380
10004438  c20400               RET 0x4
; undefined 5 bytes at 1000443b

; ==== FUNCTION FUN_10004440 entry=10004440 sig=undefined __fastcall FUN_10004440(undefined4 * param_1)
10004440  c70180a30010         MOV dword ptr [ECX],0x1000a380
10004446  c3                   RET
; undefined 9 bytes at 10004447

; ==== FUNCTION FUN_10004450 entry=10004450 sig=undefined4 * __fastcall FUN_10004450(undefined4 * param_1)
10004450  8bc1                 MOV EAX,ECX
10004452  c701c0a30010         MOV dword ptr [ECX],0x1000a3c0
10004458  c20400               RET 0x4
; undefined 5 bytes at 1000445b

; ==== FUNCTION FUN_10004460 entry=10004460 sig=undefined __fastcall FUN_10004460(undefined4 * param_1)
10004460  c701c0a30010         MOV dword ptr [ECX],0x1000a3c0
10004466  c3                   RET
; undefined 9 bytes at 10004467

; ==== FUNCTION FUN_10004470 entry=10004470 sig=undefined4 * __fastcall FUN_10004470(undefined4 * param_1)
10004470  8bc1                 MOV EAX,ECX
10004472  c701d0a30010         MOV dword ptr [ECX],0x1000a3d0
10004478  c20400               RET 0x4
; undefined 5 bytes at 1000447b

; ==== FUNCTION FUN_10004480 entry=10004480 sig=undefined __fastcall FUN_10004480(undefined4 * param_1)
10004480  c701d0a30010         MOV dword ptr [ECX],0x1000a3d0
10004486  c3                   RET
; undefined 9 bytes at 10004487

; ==== FUNCTION FUN_10004490 entry=10004490 sig=undefined4 __stdcall FUN_10004490(int param_1, undefined4 param_2)
10004490  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004494  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004498  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000449b  33c0                 XOR EAX,EAX
1000449d  895118               MOV dword ptr [ECX + 0x18],EDX
100044a0  c20800               RET 0x8
; undefined 13 bytes at 100044a3

; ==== FUNCTION FUN_100044b0 entry=100044b0 sig=undefined4 __stdcall FUN_100044b0(undefined4 param_1, undefined4 * param_2)
100044b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100044b4  c70001000000         MOV dword ptr [EAX],0x1
100044ba  33c0                 XOR EAX,EAX
100044bc  c20800               RET 0x8
; undefined 1 bytes at 100044bf

; ==== FUNCTION FUN_100044c0 entry=100044c0 sig=undefined4 __stdcall FUN_100044c0(undefined4 param_1, int param_2, undefined4 * param_3)
100044c0  837c240800           CMP dword ptr [ESP + 0x8],0x0
100044c5  7408                 JZ 0x100044cf
100044c7  b801000480           MOV EAX,0x80040001
100044cc  c20c00               RET 0xc
100044cf  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100044d3  a1d0a10010           MOV EAX,[0x1000a1d0]
100044d8  b9d0a10010           MOV ECX,0x1000a1d0
100044dd  8902                 MOV dword ptr [EDX],EAX
100044df  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100044e2  894204               MOV dword ptr [EDX + 0x4],EAX
100044e5  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100044e8  894208               MOV dword ptr [EDX + 0x8],EAX
100044eb  33c0                 XOR EAX,EAX
100044ed  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100044f0  894a0c               MOV dword ptr [EDX + 0xc],ECX
100044f3  c20c00               RET 0xc
; undefined 10 bytes at 100044f6

; ==== FUNCTION FUN_10004500 entry=10004500 sig=int __stdcall FUN_10004500(undefined4 param_1, int * param_2)
10004500  83ec08               SUB ESP,0x8
10004503  56                   PUSH ESI
10004504  57                   PUSH EDI
10004505  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004509  68d4b00010           PUSH 0x1000b0d4
1000450e  8d4c240c             LEA ECX,[ESP + 0xc]
10004512  6a04                 PUSH 0x4
10004514  8b06                 MOV EAX,dword ptr [ESI]
10004516  51                   PUSH ECX
10004517  6a03                 PUSH 0x3
10004519  56                   PUSH ESI
1000451a  8b7814               MOV EDI,dword ptr [EAX + 0x14]
1000451d  ffd7                 CALL EDI
1000451f  85c0                 TEST EAX,EAX
10004521  0f8593000000         JNZ 0x100045ba
10004527  8d44240c             LEA EAX,[ESP + 0xc]
1000452b  68bcb00010           PUSH 0x1000b0bc
10004530  6a04                 PUSH 0x4
10004532  50                   PUSH EAX
10004533  6a03                 PUSH 0x3
10004535  56                   PUSH ESI
10004536  ffd7                 CALL EDI
10004538  85c0                 TEST EAX,EAX
1000453a  757e                 JNZ 0x100045ba
1000453c  837c240808           CMP dword ptr [ESP + 0x8],0x8
10004541  7530                 JNZ 0x10004573
10004543  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004547  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000454c  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000454f  7511                 JNZ 0x10004562
10004551  33c0                 XOR EAX,EAX
10004553  5f                   POP EDI
10004554  c7413800000000       MOV dword ptr [ECX + 0x38],0x0
1000455b  5e                   POP ESI
1000455c  83c408               ADD ESP,0x8
1000455f  c20800               RET 0x8
10004562  33c0                 XOR EAX,EAX
10004564  5f                   POP EDI
10004565  c7413801000000       MOV dword ptr [ECX + 0x38],0x1
1000456c  5e                   POP ESI
1000456d  83c408               ADD ESP,0x8
10004570  c20800               RET 0x8
10004573  837c240810           CMP dword ptr [ESP + 0x8],0x10
10004578  7518                 JNZ 0x10004592
1000457a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000457e  5f                   POP EDI
1000457f  5e                   POP ESI
10004580  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004583  33c0                 XOR EAX,EAX
10004585  c7413802000000       MOV dword ptr [ECX + 0x38],0x2
1000458c  83c408               ADD ESP,0x8
1000458f  c20800               RET 0x8
10004592  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004596  837c240820           CMP dword ptr [ESP + 0x8],0x20
1000459b  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000459e  7511                 JNZ 0x100045b1
100045a0  33c0                 XOR EAX,EAX
100045a2  5f                   POP EDI
100045a3  c7413804000000       MOV dword ptr [ECX + 0x38],0x4
100045aa  5e                   POP ESI
100045ab  83c408               ADD ESP,0x8
100045ae  c20800               RET 0x8
100045b1  c7413803000000       MOV dword ptr [ECX + 0x38],0x3
100045b8  33c0                 XOR EAX,EAX
100045ba  5f                   POP EDI
100045bb  5e                   POP ESI
100045bc  83c408               ADD ESP,0x8
100045bf  c20800               RET 0x8
; undefined 14 bytes at 100045c2

; ==== FUNCTION FUN_100045d0 entry=100045d0 sig=uint __stdcall FUN_100045d0(int param_1, undefined4 * param_2)
100045d0  83ec0c               SUB ESP,0xc
100045d3  c744240000000000     MOV dword ptr [ESP],0x0
100045db  53                   PUSH EBX
100045dc  56                   PUSH ESI
100045dd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100045e1  57                   PUSH EDI
100045e2  85f6                 TEST ESI,ESI
100045e4  750e                 JNZ 0x100045f4
100045e6  b801000480           MOV EAX,0x80040001
100045eb  5f                   POP EDI
100045ec  5e                   POP ESI
100045ed  5b                   POP EBX
100045ee  83c40c               ADD ESP,0xc
100045f1  c20800               RET 0x8
100045f4  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100045f8  8d4c240c             LEA ECX,[ESP + 0xc]
100045fc  51                   PUSH ECX
100045fd  68a0a20010           PUSH 0x1000a2a0
10004602  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10004605  68e0a10010           PUSH 0x1000a1e0
1000460a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000460d  50                   PUSH EAX
1000460e  8b38                 MOV EDI,dword ptr [EAX]
10004610  ff570c               CALL dword ptr [EDI + 0xc]
10004613  85c0                 TEST EAX,EAX
10004615  0f85bc000000         JNZ 0x100046d7
1000461b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000461f  56                   PUSH ESI
10004620  50                   PUSH EAX
10004621  8b38                 MOV EDI,dword ptr [EAX]
10004623  ff570c               CALL dword ptr [EDI + 0xc]
10004626  8bf8                 MOV EDI,EAX
10004628  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000462c  50                   PUSH EAX
1000462d  85ff                 TEST EDI,EDI
1000462f  7410                 JZ 0x10004641
10004631  8b18                 MOV EBX,dword ptr [EAX]
10004633  ff5308               CALL dword ptr [EBX + 0x8]
10004636  8bc7                 MOV EAX,EDI
10004638  5f                   POP EDI
10004639  5e                   POP ESI
1000463a  5b                   POP EBX
1000463b  83c40c               ADD ESP,0xc
1000463e  c20800               RET 0x8
10004641  8b38                 MOV EDI,dword ptr [EAX]
10004643  ff5708               CALL dword ptr [EDI + 0x8]
10004646  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004649  8b4138               MOV EAX,dword ptr [ECX + 0x38]
1000464c  83f804               CMP EAX,0x4
1000464f  7707                 JA 0x10004658
switchD_10004651::switchD:
10004651  ff2485e0460010       JMP dword ptr [EAX*0x4 + 0x100046e0]
switchD_10004651::caseD_3:
10004658  c744241018000000     MOV dword ptr [ESP + 0x10],0x18
10004660  eb2e                 JMP 0x10004690
switchD_10004651::caseD_0:
10004662  c744241008000000     MOV dword ptr [ESP + 0x10],0x8
1000466a  eb24                 JMP 0x10004690
switchD_10004651::caseD_1:
1000466c  c744241008000000     MOV dword ptr [ESP + 0x10],0x8
10004674  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
1000467c  eb1a                 JMP 0x10004698
switchD_10004651::caseD_2:
1000467e  c744241010000000     MOV dword ptr [ESP + 0x10],0x10
10004686  eb08                 JMP 0x10004690
switchD_10004651::caseD_4:
10004688  c744241020000000     MOV dword ptr [ESP + 0x10],0x20
10004690  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004698  8b06                 MOV EAX,dword ptr [ESI]
1000469a  68d4b00010           PUSH 0x1000b0d4
1000469f  8d4c2414             LEA ECX,[ESP + 0x14]
100046a3  6a04                 PUSH 0x4
100046a5  51                   PUSH ECX
100046a6  8b18                 MOV EBX,dword ptr [EAX]
100046a8  6a03                 PUSH 0x3
100046aa  50                   PUSH EAX
100046ab  ff5318               CALL dword ptr [EBX + 0x18]
100046ae  85c0                 TEST EAX,EAX
100046b0  7525                 JNZ 0x100046d7
100046b2  8b06                 MOV EAX,dword ptr [ESI]
100046b4  68bcb00010           PUSH 0x1000b0bc
100046b9  8d4c2418             LEA ECX,[ESP + 0x18]
100046bd  6a04                 PUSH 0x4
100046bf  51                   PUSH ECX
100046c0  8b18                 MOV EBX,dword ptr [EAX]
100046c2  6a03                 PUSH 0x3
100046c4  50                   PUSH EAX
100046c5  ff5318               CALL dword ptr [EBX + 0x18]
100046c8  b900000000           MOV ECX,0x0
100046cd  83f801               CMP EAX,0x1
100046d0  83d1ff               ADC ECX,-0x1
100046d3  23c8                 AND ECX,EAX
100046d5  8bc1                 MOV EAX,ECX
100046d7  5f                   POP EDI
100046d8  5e                   POP ESI
100046d9  5b                   POP EBX
100046da  83c40c               ADD ESP,0xc
100046dd  c20800               RET 0x8
switchD_10004651::switchdataD_100046e0:
100046e0  addr 10004662
100046e4  addr 1000466c
100046e8  addr 1000467e
100046ec  addr 10004658
100046f0  addr 10004688
; undefined 12 bytes at 100046f4

; ==== FUNCTION FUN_10004700 entry=10004700 sig=uint __stdcall FUN_10004700(int param_1, undefined4 * param_2)
10004700  83ec0c               SUB ESP,0xc
10004703  c744240000000000     MOV dword ptr [ESP],0x0
1000470b  56                   PUSH ESI
1000470c  57                   PUSH EDI
1000470d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10004711  85f6                 TEST ESI,ESI
10004713  750d                 JNZ 0x10004722
10004715  b801000480           MOV EAX,0x80040001
1000471a  5f                   POP EDI
1000471b  5e                   POP ESI
1000471c  83c40c               ADD ESP,0xc
1000471f  c20800               RET 0x8
10004722  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004726  8d542408             LEA EDX,[ESP + 0x8]
1000472a  52                   PUSH EDX
1000472b  68a0a20010           PUSH 0x1000a2a0
10004730  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10004733  68e0a10010           PUSH 0x1000a1e0
10004738  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000473b  50                   PUSH EAX
1000473c  8b38                 MOV EDI,dword ptr [EAX]
1000473e  ff570c               CALL dword ptr [EDI + 0xc]
10004741  85c0                 TEST EAX,EAX
10004743  7579                 JNZ 0x100047be
10004745  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004749  56                   PUSH ESI
1000474a  50                   PUSH EAX
1000474b  8b38                 MOV EDI,dword ptr [EAX]
1000474d  ff570c               CALL dword ptr [EDI + 0xc]
10004750  8bf8                 MOV EDI,EAX
10004752  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004756  50                   PUSH EAX
10004757  85ff                 TEST EDI,EDI
10004759  740f                 JZ 0x1000476a
1000475b  8b30                 MOV ESI,dword ptr [EAX]
1000475d  ff5608               CALL dword ptr [ESI + 0x8]
10004760  8bc7                 MOV EAX,EDI
10004762  5f                   POP EDI
10004763  5e                   POP ESI
10004764  83c40c               ADD ESP,0xc
10004767  c20800               RET 0x8
1000476a  8b38                 MOV EDI,dword ptr [EAX]
1000476c  ff5708               CALL dword ptr [EDI + 0x8]
1000476f  8b06                 MOV EAX,dword ptr [ESI]
10004771  68d4b00010           PUSH 0x1000b0d4
10004776  8d4c2410             LEA ECX,[ESP + 0x10]
1000477a  6a04                 PUSH 0x4
1000477c  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10004784  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000478c  51                   PUSH ECX
1000478d  8b38                 MOV EDI,dword ptr [EAX]
1000478f  6a03                 PUSH 0x3
10004791  50                   PUSH EAX
10004792  ff5718               CALL dword ptr [EDI + 0x18]
10004795  85c0                 TEST EAX,EAX
10004797  7525                 JNZ 0x100047be
10004799  8b06                 MOV EAX,dword ptr [ESI]
1000479b  68bcb00010           PUSH 0x1000b0bc
100047a0  8d4c2414             LEA ECX,[ESP + 0x14]
100047a4  6a04                 PUSH 0x4
100047a6  51                   PUSH ECX
100047a7  8b30                 MOV ESI,dword ptr [EAX]
100047a9  6a03                 PUSH 0x3
100047ab  50                   PUSH EAX
100047ac  ff5618               CALL dword ptr [ESI + 0x18]
100047af  b900000000           MOV ECX,0x0
100047b4  83f801               CMP EAX,0x1
100047b7  83d1ff               ADC ECX,-0x1
100047ba  23c8                 AND ECX,EAX
100047bc  8bc1                 MOV EAX,ECX
100047be  5f                   POP EDI
100047bf  5e                   POP ESI
100047c0  83c40c               ADD ESP,0xc
100047c3  c20800               RET 0x8
; undefined 10 bytes at 100047c6

; ==== FUNCTION FUN_100047d0 entry=100047d0 sig=undefined __cdecl FUN_100047d0(HWND param_1, HWND param_2)
100047d0  83ec2c               SUB ESP,0x2c
100047d3  8d44241c             LEA EAX,[ESP + 0x1c]
100047d7  53                   PUSH EBX
100047d8  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100047dc  56                   PUSH ESI
100047dd  57                   PUSH EDI
100047de  8b1dacc10010         MOV EBX,dword ptr [0x1000c1ac]
100047e4  55                   PUSH EBP
100047e5  50                   PUSH EAX
100047e6  51                   PUSH ECX
100047e7  ffd3                 CALL EBX
100047e9  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
100047ed  8b742438             MOV ESI,dword ptr [ESP + 0x38]
100047f1  2b7c242c             SUB EDI,dword ptr [ESP + 0x2c]
100047f5  2b742430             SUB ESI,dword ptr [ESP + 0x30]
100047f9  8d44241c             LEA EAX,[ESP + 0x1c]
100047fd  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004801  50                   PUSH EAX
10004802  51                   PUSH ECX
10004803  ffd3                 CALL EBX
10004805  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10004809  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000480d  2b5c241c             SUB EBX,dword ptr [ESP + 0x1c]
10004811  2b442420             SUB EAX,dword ptr [ESP + 0x20]
10004815  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10004819  8b2db0c10010         MOV EBP,dword ptr [0x1000c1b0]
1000481f  89442418             MOV dword ptr [ESP + 0x18],EAX
10004823  51                   PUSH ECX
10004824  ffd5                 CALL EBP
10004826  8be8                 MOV EBP,EAX
10004828  6a08                 PUSH 0x8
1000482a  55                   PUSH EBP
1000482b  ff1508c10010         CALL dword ptr [0x1000c108]
10004831  89442410             MOV dword ptr [ESP + 0x10],EAX
10004835  6a0a                 PUSH 0xa
10004837  55                   PUSH EBP
10004838  ff1508c10010         CALL dword ptr [0x1000c108]
1000483e  55                   PUSH EBP
1000483f  2bdf                 SUB EBX,EDI
10004841  8b2db4c10010         MOV EBP,dword ptr [0x1000c1b4]
10004847  89442418             MOV dword ptr [ESP + 0x18],EAX
1000484b  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000484f  50                   PUSH EAX
10004850  ffd5                 CALL EBP
10004852  8bc3                 MOV EAX,EBX
10004854  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10004858  99                   CDQ
10004859  2bc2                 SUB EAX,EDX
1000485b  c1f801               SAR EAX,0x1
1000485e  03c8                 ADD ECX,EAX
10004860  7904                 JNS 0x10004866
10004862  33c9                 XOR ECX,ECX
10004864  eb0f                 JMP 0x10004875
10004866  8d040f               LEA EAX,[EDI + ECX*0x1]
10004869  3b442410             CMP EAX,dword ptr [ESP + 0x10]
1000486d  7e06                 JLE 0x10004875
1000486f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004873  2bcf                 SUB ECX,EDI
10004875  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004879  2bc6                 SUB EAX,ESI
1000487b  99                   CDQ
1000487c  2bc2                 SUB EAX,EDX
1000487e  c1f801               SAR EAX,0x1
10004881  03442420             ADD EAX,dword ptr [ESP + 0x20]
10004885  7904                 JNS 0x1000488b
10004887  33c0                 XOR EAX,EAX
10004889  eb0f                 JMP 0x1000489a
1000488b  8d1406               LEA EDX,[ESI + EAX*0x1]
1000488e  3b542414             CMP EDX,dword ptr [ESP + 0x14]
10004892  7e06                 JLE 0x1000489a
10004894  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004898  2bc6                 SUB EAX,ESI
1000489a  6a05                 PUSH 0x5
1000489c  6a00                 PUSH 0x0
1000489e  6a00                 PUSH 0x0
100048a0  50                   PUSH EAX
100048a1  8b442450             MOV EAX,dword ptr [ESP + 0x50]
100048a5  51                   PUSH ECX
100048a6  6a00                 PUSH 0x0
100048a8  50                   PUSH EAX
100048a9  ff15b8c10010         CALL dword ptr [0x1000c1b8]
100048af  5d                   POP EBP
100048b0  5f                   POP EDI
100048b1  5e                   POP ESI
100048b2  5b                   POP EBX
100048b3  83c42c               ADD ESP,0x2c
100048b6  c3                   RET
; undefined 9 bytes at 100048b7

; ==== FUNCTION FUN_100048c0 entry=100048c0 sig=undefined4 __stdcall FUN_100048c0(HWND param_1, int param_2, ushort param_3)
100048c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100048c4  56                   PUSH ESI
100048c5  57                   PUSH EDI
100048c6  85c0                 TEST EAX,EAX
100048c8  7419                 JZ 0x100048e3
100048ca  3d10010000           CMP EAX,0x110
100048cf  7438                 JZ 0x10004909
100048d1  3d11010000           CMP EAX,0x111
100048d6  0f84a2000000         JZ 0x1000497e
100048dc  33c0                 XOR EAX,EAX
100048de  5f                   POP EDI
100048df  5e                   POP ESI
100048e0  c21000               RET 0x10
100048e3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100048e7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100048eb  25ffff0000           AND EAX,0xffff
100048f0  50                   PUSH EAX
100048f1  68ec030000           PUSH 0x3ec
100048f6  68e8030000           PUSH 0x3e8
100048fb  56                   PUSH ESI
100048fc  ff159cc10010         CALL dword ptr [0x1000c19c]
10004902  33c0                 XOR EAX,EAX
10004904  5f                   POP EDI
10004905  5e                   POP ESI
10004906  c21000               RET 0x10
10004909  a178b60010           MOV EAX,[0x1000b678]
1000490e  85c0                 TEST EAX,EAX
10004910  7507                 JNZ 0x10004919
10004912  b8e8030000           MOV EAX,0x3e8
10004917  eb32                 JMP 0x1000494b
10004919  83f801               CMP EAX,0x1
1000491c  7507                 JNZ 0x10004925
1000491e  b8e9030000           MOV EAX,0x3e9
10004923  eb26                 JMP 0x1000494b
10004925  83f802               CMP EAX,0x2
10004928  7507                 JNZ 0x10004931
1000492a  b8ea030000           MOV EAX,0x3ea
1000492f  eb1a                 JMP 0x1000494b
10004931  83f803               CMP EAX,0x3
10004934  7507                 JNZ 0x1000493d
10004936  b8eb030000           MOV EAX,0x3eb
1000493b  eb0e                 JMP 0x1000494b
1000493d  83e804               SUB EAX,0x4
10004940  83f801               CMP EAX,0x1
10004943  b8ec030000           MOV EAX,0x3ec
10004948  83d0ff               ADC EAX,-0x1
1000494b  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000494f  50                   PUSH EAX
10004950  68ec030000           PUSH 0x3ec
10004955  68e8030000           PUSH 0x3e8
1000495a  56                   PUSH ESI
1000495b  ff159cc10010         CALL dword ptr [0x1000c19c]
10004961  6a04                 PUSH 0x4
10004963  56                   PUSH ESI
10004964  ff15a0c10010         CALL dword ptr [0x1000c1a0]
1000496a  50                   PUSH EAX
1000496b  56                   PUSH ESI
1000496c  e85ffeffff           CALL 0x100047d0
10004971  83c408               ADD ESP,0x8
10004974  b801000000           MOV EAX,0x1
10004979  5f                   POP EDI
1000497a  5e                   POP ESI
1000497b  c21000               RET 0x10
1000497e  668b442414           MOV AX,word ptr [ESP + 0x14]
10004983  663d0100             CMP AX,0x1
10004987  7414                 JZ 0x1000499d
10004989  663d0200             CMP AX,0x2
1000498d  0f8549ffffff         JNZ 0x100048dc
10004993  663d0100             CMP AX,0x1
10004997  0f8591000000         JNZ 0x10004a2e
1000499d  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100049a1  68e8030000           PUSH 0x3e8
100049a6  56                   PUSH ESI
100049a7  8b3da4c10010         MOV EDI,dword ptr [0x1000c1a4]
100049ad  ffd7                 CALL EDI
100049af  85c0                 TEST EAX,EAX
100049b1  740c                 JZ 0x100049bf
100049b3  c70578b6001000000000 MOV dword ptr [0x1000b678],0x0
100049bd  eb5c                 JMP 0x10004a1b
100049bf  68e9030000           PUSH 0x3e9
100049c4  56                   PUSH ESI
100049c5  ffd7                 CALL EDI
100049c7  85c0                 TEST EAX,EAX
100049c9  740c                 JZ 0x100049d7
100049cb  c70578b6001001000000 MOV dword ptr [0x1000b678],0x1
100049d5  eb44                 JMP 0x10004a1b
100049d7  68ea030000           PUSH 0x3ea
100049dc  56                   PUSH ESI
100049dd  ffd7                 CALL EDI
100049df  85c0                 TEST EAX,EAX
100049e1  740c                 JZ 0x100049ef
100049e3  c70578b6001002000000 MOV dword ptr [0x1000b678],0x2
100049ed  eb2c                 JMP 0x10004a1b
100049ef  68eb030000           PUSH 0x3eb
100049f4  56                   PUSH ESI
100049f5  ffd7                 CALL EDI
100049f7  85c0                 TEST EAX,EAX
100049f9  7516                 JNZ 0x10004a11
100049fb  68ec030000           PUSH 0x3ec
10004a00  56                   PUSH ESI
10004a01  ffd7                 CALL EDI
10004a03  c70578b6001004000000 MOV dword ptr [0x1000b678],0x4
10004a0d  85c0                 TEST EAX,EAX
10004a0f  750a                 JNZ 0x10004a1b
10004a11  c70578b6001003000000 MOV dword ptr [0x1000b678],0x3
10004a1b  6a00                 PUSH 0x0
10004a1d  56                   PUSH ESI
10004a1e  ff15a8c10010         CALL dword ptr [0x1000c1a8]
10004a24  b801000000           MOV EAX,0x1
10004a29  5f                   POP EDI
10004a2a  5e                   POP ESI
10004a2b  c21000               RET 0x10
10004a2e  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004a32  6a01                 PUSH 0x1
10004a34  56                   PUSH ESI
10004a35  ff15a8c10010         CALL dword ptr [0x1000c1a8]
10004a3b  b801000000           MOV EAX,0x1
10004a40  5f                   POP EDI
10004a41  5e                   POP ESI
10004a42  c21000               RET 0x10
; undefined 11 bytes at 10004a45

; ==== FUNCTION FUN_10004a50 entry=10004a50 sig=uint __stdcall FUN_10004a50(int param_1, undefined4 param_2, int * param_3)
10004a50  83ec10               SUB ESP,0x10
10004a53  c744240000000000     MOV dword ptr [ESP],0x0
10004a5b  53                   PUSH EBX
10004a5c  56                   PUSH ESI
10004a5d  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004a61  57                   PUSH EDI
10004a62  85f6                 TEST ESI,ESI
10004a64  750e                 JNZ 0x10004a74
10004a66  b801000480           MOV EAX,0x80040001
10004a6b  5f                   POP EDI
10004a6c  5e                   POP ESI
10004a6d  5b                   POP EBX
10004a6e  83c410               ADD ESP,0x10
10004a71  c20c00               RET 0xc
10004a74  8b5c2420             MOV EBX,dword ptr [ESP + 0x20]
10004a78  8d4c240c             LEA ECX,[ESP + 0xc]
10004a7c  51                   PUSH ECX
10004a7d  68a0a20010           PUSH 0x1000a2a0
10004a82  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10004a85  68e0a10010           PUSH 0x1000a1e0
10004a8a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004a8d  50                   PUSH EAX
10004a8e  8b38                 MOV EDI,dword ptr [EAX]
10004a90  ff570c               CALL dword ptr [EDI + 0xc]
10004a93  85c0                 TEST EAX,EAX
10004a95  0f8534010000         JNZ 0x10004bcf
10004a9b  833e00               CMP dword ptr [ESI],0x0
10004a9e  7526                 JNZ 0x10004ac6
10004aa0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004aa4  56                   PUSH ESI
10004aa5  50                   PUSH EAX
10004aa6  8b38                 MOV EDI,dword ptr [EAX]
10004aa8  ff570c               CALL dword ptr [EDI + 0xc]
10004aab  8bf8                 MOV EDI,EAX
10004aad  85ff                 TEST EDI,EDI
10004aaf  7415                 JZ 0x10004ac6
10004ab1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004ab5  50                   PUSH EAX
10004ab6  8b18                 MOV EBX,dword ptr [EAX]
10004ab8  ff5308               CALL dword ptr [EBX + 0x8]
10004abb  8bc7                 MOV EAX,EDI
10004abd  5f                   POP EDI
10004abe  5e                   POP ESI
10004abf  5b                   POP EBX
10004ac0  83c410               ADD ESP,0x10
10004ac3  c20c00               RET 0xc
10004ac6  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10004ac9  8d542418             LEA EDX,[ESP + 0x18]
10004acd  52                   PUSH EDX
10004ace  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10004ad1  a130b00010           MOV EAX,[0x1000b030]
10004ad6  8b39                 MOV EDI,dword ptr [ECX]
10004ad8  50                   PUSH EAX
10004ad9  51                   PUSH ECX
10004ada  ff5714               CALL dword ptr [EDI + 0x14]
10004add  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004ae0  6a00                 PUSH 0x0
10004ae2  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
10004ae6  68c0480010           PUSH 0x100048c0
10004aeb  8b5138               MOV EDX,dword ptr [ECX + 0x38]
10004aee  57                   PUSH EDI
10004aef  6a65                 PUSH 0x65
10004af1  891578b60010         MOV dword ptr [0x1000b678],EDX
10004af7  50                   PUSH EAX
10004af8  ff1598c10010         CALL dword ptr [0x1000c198]
10004afe  8bf8                 MOV EDI,EAX
10004b00  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004b03  a178b60010           MOV EAX,[0x1000b678]
10004b08  894138               MOV dword ptr [ECX + 0x38],EAX
10004b0b  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004b0f  8b5304               MOV EDX,dword ptr [EBX + 0x4]
10004b12  50                   PUSH EAX
10004b13  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10004b16  8b1530b00010         MOV EDX,dword ptr [0x1000b030]
10004b1c  8b19                 MOV EBX,dword ptr [ECX]
10004b1e  52                   PUSH EDX
10004b1f  51                   PUSH ECX
10004b20  ff5318               CALL dword ptr [EBX + 0x18]
10004b23  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004b27  51                   PUSH ECX
10004b28  8b19                 MOV EBX,dword ptr [ECX]
10004b2a  ff5308               CALL dword ptr [EBX + 0x8]
10004b2d  85ff                 TEST EDI,EDI
10004b2f  740e                 JZ 0x10004b3f
10004b31  b808520480           MOV EAX,0x80045208
10004b36  5f                   POP EDI
10004b37  5e                   POP ESI
10004b38  5b                   POP EBX
10004b39  83c410               ADD ESP,0x10
10004b3c  c20c00               RET 0xc
10004b3f  a178b60010           MOV EAX,[0x1000b678]
10004b44  83f804               CMP EAX,0x4
10004b47  7707                 JA 0x10004b50
switchD_10004b49::switchD:
10004b49  ff2485d84b0010       JMP dword ptr [EAX*0x4 + 0x10004bd8]
switchD_10004b49::caseD_3:
10004b50  c744241018000000     MOV dword ptr [ESP + 0x10],0x18
10004b58  eb2e                 JMP 0x10004b88
switchD_10004b49::caseD_0:
10004b5a  c744241008000000     MOV dword ptr [ESP + 0x10],0x8
10004b62  eb24                 JMP 0x10004b88
switchD_10004b49::caseD_1:
10004b64  c744241008000000     MOV dword ptr [ESP + 0x10],0x8
10004b6c  c744241401000000     MOV dword ptr [ESP + 0x14],0x1
10004b74  eb1a                 JMP 0x10004b90
switchD_10004b49::caseD_2:
10004b76  c744241010000000     MOV dword ptr [ESP + 0x10],0x10
10004b7e  eb08                 JMP 0x10004b88
switchD_10004b49::caseD_4:
10004b80  c744241020000000     MOV dword ptr [ESP + 0x10],0x20
10004b88  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
10004b90  8b06                 MOV EAX,dword ptr [ESI]
10004b92  68d4b00010           PUSH 0x1000b0d4
10004b97  8d4c2414             LEA ECX,[ESP + 0x14]
10004b9b  6a04                 PUSH 0x4
10004b9d  51                   PUSH ECX
10004b9e  8b18                 MOV EBX,dword ptr [EAX]
10004ba0  6a03                 PUSH 0x3
10004ba2  50                   PUSH EAX
10004ba3  ff5318               CALL dword ptr [EBX + 0x18]
10004ba6  85c0                 TEST EAX,EAX
10004ba8  7525                 JNZ 0x10004bcf
10004baa  8b06                 MOV EAX,dword ptr [ESI]
10004bac  68bcb00010           PUSH 0x1000b0bc
10004bb1  8d4c2418             LEA ECX,[ESP + 0x18]
10004bb5  6a04                 PUSH 0x4
10004bb7  51                   PUSH ECX
10004bb8  8b18                 MOV EBX,dword ptr [EAX]
10004bba  6a03                 PUSH 0x3
10004bbc  50                   PUSH EAX
10004bbd  ff5318               CALL dword ptr [EBX + 0x18]
10004bc0  b900000000           MOV ECX,0x0
10004bc5  83f801               CMP EAX,0x1
10004bc8  83d1ff               ADC ECX,-0x1
10004bcb  23c8                 AND ECX,EAX
10004bcd  8bc1                 MOV EAX,ECX
10004bcf  5f                   POP EDI
10004bd0  5e                   POP ESI
10004bd1  5b                   POP EBX
10004bd2  83c410               ADD ESP,0x10
10004bd5  c20c00               RET 0xc
switchD_10004b49::switchdataD_10004bd8:
10004bd8  addr 10004b5a
10004bdc  addr 10004b64
10004be0  addr 10004b76
10004be4  addr 10004b50
10004be8  addr 10004b80
; undefined 4 bytes at 10004bec

; ==== FUNCTION FUN_10004bf0 entry=10004bf0 sig=undefined4 __stdcall FUN_10004bf0(undefined4 param_1, undefined4 * param_2)
10004bf0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004bf4  85c0                 TEST EAX,EAX
10004bf6  7406                 JZ 0x10004bfe
10004bf8  c70000000000         MOV dword ptr [EAX],0x0
10004bfe  33c0                 XOR EAX,EAX
10004c00  c20800               RET 0x8
; undefined 13 bytes at 10004c03

; ==== FUNCTION FUN_10004c10 entry=10004c10 sig=int __stdcall FUN_10004c10(int * param_1, int * param_2)
10004c10  81ec0c010000         SUB ESP,0x10c
10004c16  53                   PUSH EBX
10004c17  56                   PUSH ESI
10004c18  8b9c241c010000       MOV EBX,dword ptr [ESP + 0x11c]
10004c1f  57                   PUSH EDI
10004c20  833b02               CMP dword ptr [EBX],0x2
10004c23  740a                 JZ 0x10004c2f
10004c25  b801000480           MOV EAX,0x80040001
10004c2a  e958010000           JMP 0x10004d87
10004c2f  8d44240c             LEA EAX,[ESP + 0xc]
10004c33  8bb4241c010000       MOV ESI,dword ptr [ESP + 0x11c]
10004c3a  50                   PUSH EAX
10004c3b  68d0a10010           PUSH 0x1000a1d0
10004c40  56                   PUSH ESI
10004c41  8b3e                 MOV EDI,dword ptr [ESI]
10004c43  ff17                 CALL dword ptr [EDI]
10004c45  85c0                 TEST EAX,EAX
10004c47  0f853a010000         JNZ 0x10004d87
10004c4d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004c50  8d4c2410             LEA ECX,[ESP + 0x10]
10004c54  51                   PUSH ECX
10004c55  6880a20010           PUSH 0x1000a280
10004c5a  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004c5d  68e0a10010           PUSH 0x1000a1e0
10004c62  50                   PUSH EAX
10004c63  8b38                 MOV EDI,dword ptr [EAX]
10004c65  ff570c               CALL dword ptr [EDI + 0xc]
10004c68  8bf8                 MOV EDI,EAX
10004c6a  85ff                 TEST EDI,EDI
10004c6c  740f                 JZ 0x10004c7d
10004c6e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004c72  50                   PUSH EAX
10004c73  8b18                 MOV EBX,dword ptr [EAX]
10004c75  ff5308               CALL dword ptr [EBX + 0x8]
10004c78  e908010000           JMP 0x10004d85
10004c7d  8d442414             LEA EAX,[ESP + 0x14]
10004c81  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
10004c84  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10004c88  50                   PUSH EAX
10004c89  68ff000000           PUSH 0xff
10004c8e  51                   PUSH ECX
10004c8f  52                   PUSH EDX
10004c90  8b02                 MOV EAX,dword ptr [EDX]
10004c92  ff5038               CALL dword ptr [EAX + 0x38]
10004c95  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10004c98  8d4c2414             LEA ECX,[ESP + 0x14]
10004c9c  51                   PUSH ECX
10004c9d  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10004ca0  50                   PUSH EAX
10004ca1  e8fa000000           CALL 0x10004da0
10004ca6  83c408               ADD ESP,0x8
10004ca9  894720               MOV dword ptr [EDI + 0x20],EAX
10004cac  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10004caf  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004cb3  50                   PUSH EAX
10004cb4  8b18                 MOV EBX,dword ptr [EAX]
10004cb6  837f2000             CMP dword ptr [EDI + 0x20],0x0
10004cba  7517                 JNZ 0x10004cd3
10004cbc  ff5308               CALL dword ptr [EBX + 0x8]
10004cbf  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10004cc3  51                   PUSH ECX
10004cc4  8b01                 MOV EAX,dword ptr [ECX]
10004cc6  ff5008               CALL dword ptr [EAX + 0x8]
10004cc9  b806000480           MOV EAX,0x80040006
10004cce  e9b4000000           JMP 0x10004d87
10004cd3  ff5308               CALL dword ptr [EBX + 0x8]
10004cd6  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004cd9  6a02                 PUSH 0x2
10004cdb  c6412401             MOV byte ptr [ECX + 0x24],0x1
10004cdf  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004ce2  6a02                 PUSH 0x2
10004ce4  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10004ce7  50                   PUSH EAX
10004ce8  8b18                 MOV EBX,dword ptr [EAX]
10004cea  ff530c               CALL dword ptr [EBX + 0xc]
10004ced  8bf8                 MOV EDI,EAX
10004cef  33db                 XOR EBX,EBX
10004cf1  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004cf4  85ff                 TEST EDI,EDI
10004cf6  7421                 JZ 0x10004d19
10004cf8  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10004cfb  50                   PUSH EAX
10004cfc  8b00                 MOV EAX,dword ptr [EAX]
10004cfe  ff5008               CALL dword ptr [EAX + 0x8]
10004d01  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004d04  895920               MOV dword ptr [ECX + 0x20],EBX
10004d07  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004d0a  885924               MOV byte ptr [ECX + 0x24],BL
10004d0d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004d11  50                   PUSH EAX
10004d12  8b18                 MOV EBX,dword ptr [EAX]
10004d14  ff5308               CALL dword ptr [EBX + 0x8]
10004d17  eb6c                 JMP 0x10004d85
10004d19  8b4018               MOV EAX,dword ptr [EAX + 0x18]
10004d1c  68d0a10010           PUSH 0x1000a1d0
10004d21  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004d25  8b18                 MOV EBX,dword ptr [EAX]
10004d27  51                   PUSH ECX
10004d28  50                   PUSH EAX
10004d29  ff5338               CALL dword ptr [EBX + 0x38]
10004d2c  8bf8                 MOV EDI,EAX
10004d2e  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004d32  50                   PUSH EAX
10004d33  8b18                 MOV EBX,dword ptr [EAX]
10004d35  ff5308               CALL dword ptr [EBX + 0x8]
10004d38  33db                 XOR EBX,EBX
10004d3a  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004d3d  85ff                 TEST EDI,EDI
10004d3f  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10004d42  50                   PUSH EAX
10004d43  741f                 JZ 0x10004d64
10004d45  8b00                 MOV EAX,dword ptr [EAX]
10004d47  ff5010               CALL dword ptr [EAX + 0x10]
10004d4a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004d4d  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10004d50  50                   PUSH EAX
10004d51  8b00                 MOV EAX,dword ptr [EAX]
10004d53  ff5008               CALL dword ptr [EAX + 0x8]
10004d56  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004d59  895920               MOV dword ptr [ECX + 0x20],EBX
10004d5c  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004d5f  885924               MOV byte ptr [ECX + 0x24],BL
10004d62  eb21                 JMP 0x10004d85
10004d64  8b18                 MOV EBX,dword ptr [EAX]
10004d66  ff5310               CALL dword ptr [EBX + 0x10]
10004d69  8bf8                 MOV EDI,EAX
10004d6b  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10004d6e  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10004d71  50                   PUSH EAX
10004d72  8b18                 MOV EBX,dword ptr [EAX]
10004d74  ff5308               CALL dword ptr [EBX + 0x8]
10004d77  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10004d7a  33c9                 XOR ECX,ECX
10004d7c  894a20               MOV dword ptr [EDX + 0x20],ECX
10004d7f  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10004d82  884a24               MOV byte ptr [EDX + 0x24],CL
10004d85  8bc7                 MOV EAX,EDI
10004d87  5f                   POP EDI
10004d88  5e                   POP ESI
10004d89  5b                   POP EBX
10004d8a  81c40c010000         ADD ESP,0x10c
10004d90  c20800               RET 0x8
; undefined 13 bytes at 10004d93

; ==== FUNCTION FUN_10004da0 entry=10004da0 sig=int * __cdecl FUN_10004da0(int * param_1)
10004da0  83ec08               SUB ESP,0x8
10004da3  8d442400             LEA EAX,[ESP]
10004da7  50                   PUSH EAX
10004da8  68e0a20010           PUSH 0x1000a2e0
10004dad  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004db1  68f0a20010           PUSH 0x1000a2f0
10004db6  50                   PUSH EAX
10004db7  8b00                 MOV EAX,dword ptr [EAX]
10004db9  ff500c               CALL dword ptr [EAX + 0xc]
10004dbc  85c0                 TEST EAX,EAX
10004dbe  7406                 JZ 0x10004dc6
10004dc0  33c0                 XOR EAX,EAX
10004dc2  83c408               ADD ESP,0x8
10004dc5  c3                   RET
10004dc6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004dca  6a00                 PUSH 0x0
10004dcc  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004dd0  50                   PUSH EAX
10004dd1  51                   PUSH ECX
10004dd2  8b01                 MOV EAX,dword ptr [ECX]
10004dd4  ff5018               CALL dword ptr [EAX + 0x18]
10004dd7  85c0                 TEST EAX,EAX
10004dd9  7410                 JZ 0x10004deb
10004ddb  8b442400             MOV EAX,dword ptr [ESP]
10004ddf  50                   PUSH EAX
10004de0  8b00                 MOV EAX,dword ptr [EAX]
10004de2  ff5008               CALL dword ptr [EAX + 0x8]
10004de5  33c0                 XOR EAX,EAX
10004de7  83c408               ADD ESP,0x8
10004dea  c3                   RET
10004deb  8d442404             LEA EAX,[ESP + 0x4]
10004def  8b4c2400             MOV ECX,dword ptr [ESP]
10004df3  50                   PUSH EAX
10004df4  6800100000           PUSH 0x1000
10004df9  51                   PUSH ECX
10004dfa  8b01                 MOV EAX,dword ptr [ECX]
10004dfc  ff5060               CALL dword ptr [EAX + 0x60]
10004dff  85c0                 TEST EAX,EAX
10004e01  7559                 JNZ 0x10004e5c
10004e03  837c240400           CMP dword ptr [ESP + 0x4],0x0
10004e08  7452                 JZ 0x10004e5c
10004e0a  8b442400             MOV EAX,dword ptr [ESP]
10004e0e  50                   PUSH EAX
10004e0f  8b00                 MOV EAX,dword ptr [EAX]
10004e11  ff5024               CALL dword ptr [EAX + 0x24]
10004e14  85c0                 TEST EAX,EAX
10004e16  7432                 JZ 0x10004e4a
10004e18  8b442400             MOV EAX,dword ptr [ESP]
10004e1c  50                   PUSH EAX
10004e1d  8b00                 MOV EAX,dword ptr [EAX]
10004e1f  ff502c               CALL dword ptr [EAX + 0x2c]
10004e22  8b4c2400             MOV ECX,dword ptr [ESP]
10004e26  51                   PUSH ECX
10004e27  8b01                 MOV EAX,dword ptr [ECX]
10004e29  ff5024               CALL dword ptr [EAX + 0x24]
10004e2c  85c0                 TEST EAX,EAX
10004e2e  741a                 JZ 0x10004e4a
10004e30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004e34  50                   PUSH EAX
10004e35  8b00                 MOV EAX,dword ptr [EAX]
10004e37  ff5008               CALL dword ptr [EAX + 0x8]
10004e3a  8b4c2400             MOV ECX,dword ptr [ESP]
10004e3e  51                   PUSH ECX
10004e3f  8b01                 MOV EAX,dword ptr [ECX]
10004e41  ff5008               CALL dword ptr [EAX + 0x8]
10004e44  33c0                 XOR EAX,EAX
10004e46  83c408               ADD ESP,0x8
10004e49  c3                   RET
10004e4a  8b442400             MOV EAX,dword ptr [ESP]
10004e4e  50                   PUSH EAX
10004e4f  8b00                 MOV EAX,dword ptr [EAX]
10004e51  ff5008               CALL dword ptr [EAX + 0x8]
10004e54  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004e58  83c408               ADD ESP,0x8
10004e5b  c3                   RET
10004e5c  8b442400             MOV EAX,dword ptr [ESP]
10004e60  50                   PUSH EAX
10004e61  8b00                 MOV EAX,dword ptr [EAX]
10004e63  ff5008               CALL dword ptr [EAX + 0x8]
10004e66  33c0                 XOR EAX,EAX
10004e68  83c408               ADD ESP,0x8
10004e6b  c3                   RET
; undefined 4 bytes at 10004e6c

; ==== FUNCTION FUN_10004e70 entry=10004e70 sig=int __stdcall FUN_10004e70(undefined4 * param_1)
10004e70  83ec04               SUB ESP,0x4
10004e73  8d442400             LEA EAX,[ESP]
10004e77  56                   PUSH ESI
10004e78  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004e7c  50                   PUSH EAX
10004e7d  8b06                 MOV EAX,dword ptr [ESI]
10004e7f  68d0a10010           PUSH 0x1000a1d0
10004e84  56                   PUSH ESI
10004e85  ff10                 CALL dword ptr [EAX]
10004e87  85c0                 TEST EAX,EAX
10004e89  7533                 JNZ 0x10004ebe
10004e8b  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004e8e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004e92  68d0a10010           PUSH 0x1000a1d0
10004e97  894120               MOV dword ptr [ECX + 0x20],EAX
10004e9a  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004e9d  c6412400             MOV byte ptr [ECX + 0x24],0x0
10004ea1  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10004ea4  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004ea8  52                   PUSH EDX
10004ea9  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10004eac  50                   PUSH EAX
10004ead  8b30                 MOV ESI,dword ptr [EAX]
10004eaf  ff5638               CALL dword ptr [ESI + 0x38]
10004eb2  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004eb6  51                   PUSH ECX
10004eb7  8b01                 MOV EAX,dword ptr [ECX]
10004eb9  ff5008               CALL dword ptr [EAX + 0x8]
10004ebc  33c0                 XOR EAX,EAX
10004ebe  5e                   POP ESI
10004ebf  83c404               ADD ESP,0x4
10004ec2  c20800               RET 0x8
; undefined 11 bytes at 10004ec5

; ==== FUNCTION FUN_10004ed0 entry=10004ed0 sig=undefined4 __stdcall FUN_10004ed0(void)
10004ed0  33c0                 XOR EAX,EAX
10004ed2  c20800               RET 0x8
; undefined 11 bytes at 10004ed5

; ==== FUNCTION FUN_10004ee0 entry=10004ee0 sig=undefined4 __stdcall FUN_10004ee0(void)
10004ee0  33c0                 XOR EAX,EAX
10004ee2  c20800               RET 0x8
; undefined 11 bytes at 10004ee5

; ==== FUNCTION FUN_10004ef0 entry=10004ef0 sig=undefined4 __stdcall FUN_10004ef0(int param_1, int param_2, int * param_3)
10004ef0  53                   PUSH EBX
10004ef1  56                   PUSH ESI
10004ef2  57                   PUSH EDI
10004ef3  33db                 XOR EBX,EBX
10004ef5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10004ef9  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004efd  3bfb                 CMP EDI,EBX
10004eff  7e2e                 JLE 0x10004f2f
10004f01  8bd6                 MOV EDX,ESI
10004f03  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004f07  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10004f0a  8b4038               MOV EAX,dword ptr [EAX + 0x38]
10004f0d  85c0                 TEST EAX,EAX
10004f0f  7405                 JZ 0x10004f16
10004f11  83f801               CMP EAX,0x1
10004f14  7505                 JNZ 0x10004f1b
10004f16  833a02               CMP dword ptr [EDX],0x2
10004f19  7418                 JZ 0x10004f33
10004f1b  83f804               CMP EAX,0x4
10004f1e  7505                 JNZ 0x10004f25
10004f20  833a01               CMP dword ptr [EDX],0x1
10004f23  740e                 JZ 0x10004f33
10004f25  83c204               ADD EDX,0x4
10004f28  43                   INC EBX
10004f29  3bdf                 CMP EBX,EDI
10004f2b  7ce0                 JL 0x10004f0d
10004f2d  eb04                 JMP 0x10004f33
10004f2f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004f33  3bdf                 CMP EBX,EDI
10004f35  7407                 JZ 0x10004f3e
10004f37  8b049e               MOV EAX,dword ptr [ESI + EBX*0x4]
10004f3a  8906                 MOV dword ptr [ESI],EAX
10004f3c  eb2a                 JMP 0x10004f68
10004f3e  33d2                 XOR EDX,EDX
10004f40  85ff                 TEST EDI,EDI
10004f42  7e0f                 JLE 0x10004f53
10004f44  8bc6                 MOV EAX,ESI
10004f46  833800               CMP dword ptr [EAX],0x0
10004f49  7408                 JZ 0x10004f53
10004f4b  83c004               ADD EAX,0x4
10004f4e  42                   INC EDX
10004f4f  3bd7                 CMP EDX,EDI
10004f51  7cf3                 JL 0x10004f46
10004f53  3bd7                 CMP EDX,EDI
10004f55  750b                 JNZ 0x10004f62
10004f57  b801000480           MOV EAX,0x80040001
10004f5c  5f                   POP EDI
10004f5d  5e                   POP ESI
10004f5e  5b                   POP EBX
10004f5f  c22000               RET 0x20
10004f62  c70600000000         MOV dword ptr [ESI],0x0
10004f68  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10004f6b  83783801             CMP dword ptr [EAX + 0x38],0x1
10004f6f  7544                 JNZ 0x10004fb5
10004f71  33f6                 XOR ESI,ESI
10004f73  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10004f77  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004f7b  3bd6                 CMP EDX,ESI
10004f7d  7e0f                 JLE 0x10004f8e
10004f7f  8bc7                 MOV EAX,EDI
10004f81  833801               CMP dword ptr [EAX],0x1
10004f84  7408                 JZ 0x10004f8e
10004f86  83c004               ADD EAX,0x4
10004f89  46                   INC ESI
10004f8a  3bf2                 CMP ESI,EDX
10004f8c  7cf3                 JL 0x10004f81
10004f8e  3bf2                 CMP ESI,EDX
10004f90  750b                 JNZ 0x10004f9d
10004f92  b801000480           MOV EAX,0x80040001
10004f97  5f                   POP EDI
10004f98  5e                   POP ESI
10004f99  5b                   POP EBX
10004f9a  c22000               RET 0x20
10004f9d  c70701000000         MOV dword ptr [EDI],0x1
10004fa3  5f                   POP EDI
10004fa4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10004fa7  5e                   POP ESI
10004fa8  5b                   POP EBX
10004fa9  c7404001000000       MOV dword ptr [EAX + 0x40],0x1
10004fb0  33c0                 XOR EAX,EAX
10004fb2  c22000               RET 0x20
10004fb5  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10004fb9  8b0f                 MOV ECX,dword ptr [EDI]
10004fbb  5f                   POP EDI
10004fbc  5e                   POP ESI
10004fbd  894840               MOV dword ptr [EAX + 0x40],ECX
10004fc0  33c0                 XOR EAX,EAX
10004fc2  5b                   POP EBX
10004fc3  c22000               RET 0x20
; undefined 10 bytes at 10004fc6

; ==== FUNCTION FUN_10004fd0 entry=10004fd0 sig=int __stdcall FUN_10004fd0(int param_1, int * param_2)
10004fd0  64a100000000         MOV EAX,FS:[0x0]
10004fd6  55                   PUSH EBP
10004fd7  8bec                 MOV EBP,ESP
10004fd9  6aff                 PUSH -0x1
10004fdb  681d530010           PUSH 0x1000531d
10004fe0  50                   PUSH EAX
10004fe1  64892500000000       MOV dword ptr FS:[0x0],ESP
10004fe8  81ec3c040000         SUB ESP,0x43c
10004fee  53                   PUSH EBX
10004fef  56                   PUSH ESI
10004ff0  57                   PUSH EDI
10004ff1  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10004ff4  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10004ff7  85c0                 TEST EAX,EAX
10004ff9  7414                 JZ 0x1000500f
10004ffb  83f801               CMP EAX,0x1
10004ffe  740f                 JZ 0x1000500f
10005000  83f802               CMP EAX,0x2
10005003  740a                 JZ 0x1000500f
10005005  b801000480           MOV EAX,0x80040001
1000500a  e9fb020000           JMP 0x1000530a
1000500f  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10005012  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005015  89413c               MOV dword ptr [ECX + 0x3c],EAX
10005018  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000501b  83784001             CMP dword ptr [EAX + 0x40],0x1
1000501f  7508                 JNZ 0x10005029
10005021  8b0f                 MOV ECX,dword ptr [EDI]
10005023  49                   DEC ECX
10005024  894828               MOV dword ptr [EAX + 0x28],ECX
10005027  eb07                 JMP 0x10005030
10005029  c7402800000000       MOV dword ptr [EAX + 0x28],0x0
10005030  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005033  8b4138               MOV EAX,dword ptr [ECX + 0x38]
10005036  83f804               CMP EAX,0x4
10005039  7508                 JNZ 0x10005043
1000503b  8b5704               MOV EDX,dword ptr [EDI + 0x4]
1000503e  c1e202               SHL EDX,0x2
10005041  eb1e                 JMP 0x10005061
10005043  83f803               CMP EAX,0x3
10005046  7509                 JNZ 0x10005051
10005048  8b5704               MOV EDX,dword ptr [EDI + 0x4]
1000504b  8d545203             LEA EDX,[EDX + EDX*0x2 + 0x3]
1000504f  eb0d                 JMP 0x1000505e
10005051  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10005054  83f802               CMP EAX,0x2
10005057  7502                 JNZ 0x1000505b
10005059  03d2                 ADD EDX,EDX
1000505b  83c203               ADD EDX,0x3
1000505e  83e2fc               AND EDX,0xfffffffc
10005061  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005064  89412c               MOV dword ptr [ECX + 0x2c],EAX
10005067  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000506a  8b1f                 MOV EBX,dword ptr [EDI]
1000506c  895930               MOV dword ptr [ECX + 0x30],EBX
1000506f  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005072  895134               MOV dword ptr [ECX + 0x34],EDX
10005075  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005078  8b1f                 MOV EBX,dword ptr [EDI]
1000507a  8b4138               MOV EAX,dword ptr [ECX + 0x38]
1000507d  0fafda               IMUL EBX,EDX
10005080  85c0                 TEST EAX,EAX
10005082  7408                 JZ 0x1000508c
10005084  83f801               CMP EAX,0x1
10005087  8d4336               LEA EAX,[EBX + 0x36]
1000508a  7506                 JNZ 0x10005092
1000508c  8d8336040000         LEA EAX,[EBX + 0x436]
10005092  33d2                 XOR EDX,EDX
10005094  8945ba               MOV dword ptr [EBP + -0x46],EAX
10005097  66c745b8424d         MOV word ptr [EBP + -0x48],0x4d42
1000509d  668955be             MOV word ptr [EBP + -0x42],DX
100050a1  668955c0             MOV word ptr [EBP + -0x40],DX
100050a5  8b4138               MOV EAX,dword ptr [ECX + 0x38]
100050a8  85c0                 TEST EAX,EAX
100050aa  740e                 JZ 0x100050ba
100050ac  83f801               CMP EAX,0x1
100050af  7409                 JZ 0x100050ba
100050b1  c745c236000000       MOV dword ptr [EBP + -0x3e],0x36
100050b8  eb07                 JMP 0x100050c1
100050ba  c745c236040000       MOV dword ptr [EBP + -0x3e],0x436
100050c1  83793801             CMP dword ptr [ECX + 0x38],0x1
100050c5  751c                 JNZ 0x100050e3
100050c7  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100050ca  83c14c               ADD ECX,0x4c
100050cd  51                   PUSH ECX
100050ce  50                   PUSH EAX
100050cf  8b00                 MOV EAX,dword ptr [EAX]
100050d1  ff5020               CALL dword ptr [EAX + 0x20]
100050d4  85c0                 TEST EAX,EAX
100050d6  0f852e020000         JNZ 0x1000530a
100050dc  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100050df  83404c02             ADD dword ptr [EAX + 0x4c],0x2
100050e3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100050e6  8d55f0               LEA EDX,[EBP + -0x10]
100050e9  52                   PUSH EDX
100050ea  6a0e                 PUSH 0xe
100050ec  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100050ef  8d45b8               LEA EAX,[EBP + -0x48]
100050f2  50                   PUSH EAX
100050f3  51                   PUSH ECX
100050f4  8b01                 MOV EAX,dword ptr [ECX]
100050f6  ff501c               CALL dword ptr [EAX + 0x1c]
100050f9  85c0                 TEST EAX,EAX
100050fb  0f8509020000         JNZ 0x1000530a
10005101  837df00e             CMP dword ptr [EBP + -0x10],0xe
10005105  7405                 JZ 0x1000510c
10005107  b801000480           MOV EAX,0x80040001
1000510c  85c0                 TEST EAX,EAX
1000510e  0f85f6010000         JNZ 0x1000530a
10005114  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005117  8b0f                 MOV ECX,dword ptr [EDI]
10005119  8945cc               MOV dword ptr [EBP + -0x34],EAX
1000511c  894dd0               MOV dword ptr [EBP + -0x30],ECX
1000511f  c745c828000000       MOV dword ptr [EBP + -0x38],0x28
10005126  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10005129  66c745d40100         MOV word ptr [EBP + -0x2c],0x1
1000512f  8b4138               MOV EAX,dword ptr [ECX + 0x38]
10005132  85c0                 TEST EAX,EAX
10005134  7508                 JNZ 0x1000513e
10005136  66c745d60800         MOV word ptr [EBP + -0x2a],0x8
1000513c  eb34                 JMP 0x10005172
1000513e  83f801               CMP EAX,0x1
10005141  750f                 JNZ 0x10005152
10005143  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
1000514a  66c745d60800         MOV word ptr [EBP + -0x2a],0x8
10005150  eb27                 JMP 0x10005179
10005152  83f802               CMP EAX,0x2
10005155  7508                 JNZ 0x1000515f
10005157  66c745d61000         MOV word ptr [EBP + -0x2a],0x10
1000515d  eb13                 JMP 0x10005172
1000515f  83f804               CMP EAX,0x4
10005162  7508                 JNZ 0x1000516c
10005164  66c745d62000         MOV word ptr [EBP + -0x2a],0x20
1000516a  eb06                 JMP 0x10005172
1000516c  66c745d61800         MOV word ptr [EBP + -0x2a],0x18
10005172  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10005179  b8202e0000           MOV EAX,0x2e20
1000517e  33d2                 XOR EDX,EDX
10005180  895ddc               MOV dword ptr [EBP + -0x24],EBX
10005183  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005186  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005189  8b4138               MOV EAX,dword ptr [ECX + 0x38]
1000518c  85c0                 TEST EAX,EAX
1000518e  740d                 JZ 0x1000519d
10005190  83f801               CMP EAX,0x1
10005193  7408                 JZ 0x1000519d
10005195  8955e8               MOV dword ptr [EBP + -0x18],EDX
10005198  8955ec               MOV dword ptr [EBP + -0x14],EDX
1000519b  eb08                 JMP 0x100051a5
1000519d  33c0                 XOR EAX,EAX
1000519f  8945e8               MOV dword ptr [EBP + -0x18],EAX
100051a2  8945ec               MOV dword ptr [EBP + -0x14],EAX
100051a5  83793801             CMP dword ptr [ECX + 0x38],0x1
100051a9  751c                 JNZ 0x100051c7
100051ab  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100051ae  83c148               ADD ECX,0x48
100051b1  8b18                 MOV EBX,dword ptr [EAX]
100051b3  51                   PUSH ECX
100051b4  50                   PUSH EAX
100051b5  ff5320               CALL dword ptr [EBX + 0x20]
100051b8  85c0                 TEST EAX,EAX
100051ba  0f854a010000         JNZ 0x1000530a
100051c0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100051c3  83404814             ADD dword ptr [EAX + 0x48],0x14
100051c7  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100051ca  8d55f0               LEA EDX,[EBP + -0x10]
100051cd  52                   PUSH EDX
100051ce  6a28                 PUSH 0x28
100051d0  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100051d3  8d45c8               LEA EAX,[EBP + -0x38]
100051d6  8b19                 MOV EBX,dword ptr [ECX]
100051d8  50                   PUSH EAX
100051d9  51                   PUSH ECX
100051da  ff531c               CALL dword ptr [EBX + 0x1c]
100051dd  85c0                 TEST EAX,EAX
100051df  0f8525010000         JNZ 0x1000530a
100051e5  837df028             CMP dword ptr [EBP + -0x10],0x28
100051e9  7405                 JZ 0x100051f0
100051eb  b801000480           MOV EAX,0x80040001
100051f0  85c0                 TEST EAX,EAX
100051f2  0f8512010000         JNZ 0x1000530a
100051f8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100051fb  8b4038               MOV EAX,dword ptr [EAX + 0x38]
100051fe  85c0                 TEST EAX,EAX
10005200  7409                 JZ 0x1000520b
10005202  83f801               CMP EAX,0x1
10005205  0f859d000000         JNZ 0x100052a8
1000520b  33db                 XOR EBX,EBX
1000520d  33ff                 XOR EDI,EDI
1000520f  8d85bafbffff         LEA EAX,[EBP + 0xfffffbba]
10005215  8bcf                 MOV ECX,EDI
10005217  83c004               ADD EAX,0x4
1000521a  c1e905               SHR ECX,0x5
1000521d  80e107               AND CL,0x7
10005220  8d14cd00000000       LEA EDX,[ECX*0x8 + 0x0]
10005227  0ad1                 OR DL,CL
10005229  c0e202               SHL DL,0x2
1000522c  c0e901               SHR CL,0x1
1000522f  0ad1                 OR DL,CL
10005231  8bcf                 MOV ECX,EDI
10005233  c1e902               SHR ECX,0x2
10005236  8850fc               MOV byte ptr [EAX + -0x4],DL
10005239  80e107               AND CL,0x7
1000523c  8d14cd00000000       LEA EDX,[ECX*0x8 + 0x0]
10005243  0ad1                 OR DL,CL
10005245  c0e202               SHL DL,0x2
10005248  c0e901               SHR CL,0x1
1000524b  0ad1                 OR DL,CL
1000524d  8bcf                 MOV ECX,EDI
1000524f  80e103               AND CL,0x3
10005252  47                   INC EDI
10005253  8850fb               MOV byte ptr [EAX + -0x5],DL
10005256  8d148d00000000       LEA EDX,[ECX*0x4 + 0x0]
1000525d  0ad1                 OR DL,CL
1000525f  c0e202               SHL DL,0x2
10005262  0ad1                 OR DL,CL
10005264  c0e202               SHL DL,0x2
10005267  0aca                 OR CL,DL
10005269  8848fa               MOV byte ptr [EAX + -0x6],CL
1000526c  8d4dba               LEA ECX,[EBP + -0x46]
1000526f  8858fd               MOV byte ptr [EAX + -0x3],BL
10005272  3bc1                 CMP EAX,ECX
10005274  729f                 JC 0x10005215
10005276  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10005279  8d55f0               LEA EDX,[EBP + -0x10]
1000527c  52                   PUSH EDX
1000527d  6800040000           PUSH 0x400
10005282  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005285  8d85b8fbffff         LEA EAX,[EBP + 0xfffffbb8]
1000528b  8b19                 MOV EBX,dword ptr [ECX]
1000528d  50                   PUSH EAX
1000528e  51                   PUSH ECX
1000528f  ff531c               CALL dword ptr [EBX + 0x1c]
10005292  85c0                 TEST EAX,EAX
10005294  7574                 JNZ 0x1000530a
10005296  817df000040000       CMP dword ptr [EBP + -0x10],0x400
1000529d  7405                 JZ 0x100052a4
1000529f  b801000480           MOV EAX,0x80040001
100052a4  85c0                 TEST EAX,EAX
100052a6  7562                 JNZ 0x1000530a
100052a8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100052ab  83783801             CMP dword ptr [EAX + 0x38],0x1
100052af  7557                 JNZ 0x10005308
100052b1  6880100000           PUSH 0x1080
100052b6  e8d5210000           CALL 0x10007490
100052bb  8945b4               MOV dword ptr [EBP + -0x4c],EAX
100052be  83c404               ADD ESP,0x4
100052c1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100052c8  8bf8                 MOV EDI,EAX
100052ca  b800000000           MOV EAX,0x0
100052cf  85ff                 TEST EDI,EDI
100052d1  7412                 JZ 0x100052e5
100052d3  8d45c8               LEA EAX,[EBP + -0x38]
100052d6  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100052d9  50                   PUSH EAX
100052da  8b5120               MOV EDX,dword ptr [ECX + 0x20]
100052dd  52                   PUSH EDX
100052de  8bcf                 MOV ECX,EDI
100052e0  e81bbdffff           CALL 0x10001000
100052e5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100052e8  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100052ef  894144               MOV dword ptr [ECX + 0x44],EAX
100052f2  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100052f5  8b4844               MOV ECX,dword ptr [EAX + 0x44]
100052f8  85c9                 TEST ECX,ECX
100052fa  7507                 JNZ 0x10005303
100052fc  b802000480           MOV EAX,0x80040002
10005301  eb07                 JMP 0x1000530a
10005303  e8a8bfffff           CALL 0x100012b0
10005308  33c0                 XOR EAX,EAX
1000530a  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
1000530d  5f                   POP EDI
1000530e  64890d00000000       MOV dword ptr FS:[0x0],ECX
10005315  5e                   POP ESI
10005316  5b                   POP EBX
10005317  8be5                 MOV ESP,EBP
10005319  5d                   POP EBP
1000531a  c20800               RET 0x8

; ==== FUNCTION FUN_1000531d entry=1000531d sig=undefined __cdecl FUN_1000531d(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
1000531d  b868a80010           MOV EAX,0x1000a868
10005322  e9391e0000           JMP 0x10007160

; ==== FUNCTION FUN_10005327 entry=10005327 sig=undefined __stdcall FUN_10005327(void)
10005327  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
1000532a  50                   PUSH EAX
1000532b  e850210000           CALL 0x10007480
10005330  83c404               ADD ESP,0x4
10005333  c3                   RET

; ==== FUNCTION FUN_10005334 entry=10005334 sig=undefined FUN_10005334(void)
10005334  cc                   INT3

; ==== FUNCTION FUN_10005335 entry=10005335 sig=undefined FUN_10005335(void)
10005335  cc                   INT3

; ==== FUNCTION FUN_10005336 entry=10005336 sig=undefined FUN_10005336(void)
10005336  cc                   INT3

; ==== FUNCTION FUN_10005337 entry=10005337 sig=undefined FUN_10005337(void)
10005337  cc                   INT3

; ==== FUNCTION FUN_10005338 entry=10005338 sig=undefined FUN_10005338(void)
10005338  cc                   INT3

; ==== FUNCTION FUN_10005339 entry=10005339 sig=undefined FUN_10005339(void)
10005339  cc                   INT3

; ==== FUNCTION FUN_1000533a entry=1000533a sig=undefined FUN_1000533a(void)
1000533a  cc                   INT3

; ==== FUNCTION FUN_1000533b entry=1000533b sig=undefined FUN_1000533b(void)
1000533b  cc                   INT3

; ==== FUNCTION FUN_1000533c entry=1000533c sig=undefined FUN_1000533c(void)
1000533c  cc                   INT3

; ==== FUNCTION FUN_1000533d entry=1000533d sig=undefined FUN_1000533d(void)
1000533d  cc                   INT3

; ==== FUNCTION FUN_1000533e entry=1000533e sig=undefined FUN_1000533e(void)
1000533e  cc                   INT3

; ==== FUNCTION FUN_1000533f entry=1000533f sig=undefined FUN_1000533f(void)
1000533f  cc                   INT3

; ==== FUNCTION FUN_10005340 entry=10005340 sig=undefined __cdecl FUN_10005340(undefined1 * param_1, byte * param_2, int param_3, int param_4)
10005340  53                   PUSH EBX
10005341  56                   PUSH ESI
10005342  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005346  57                   PUSH EDI
10005347  8bc6                 MOV EAX,ESI
10005349  4e                   DEC ESI
1000534a  85c0                 TEST EAX,EAX
1000534c  743d                 JZ 0x1000538b
1000534e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005352  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005356  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000535a  33db                 XOR EBX,EBX
1000535c  83c103               ADD ECX,0x3
1000535f  8a1a                 MOV BL,byte ptr [EDX]
10005361  42                   INC EDX
10005362  668b5cd816           MOV BX,word ptr [EAX + EBX*0x8 + 0x16]
10005367  8bfe                 MOV EDI,ESI
10005369  4e                   DEC ESI
1000536a  8879fd               MOV byte ptr [ECX + -0x3],BH
1000536d  33db                 XOR EBX,EBX
1000536f  8a5aff               MOV BL,byte ptr [EDX + -0x1]
10005372  668b5cd818           MOV BX,word ptr [EAX + EBX*0x8 + 0x18]
10005377  8879fe               MOV byte ptr [ECX + -0x2],BH
1000537a  33db                 XOR EBX,EBX
1000537c  8a5aff               MOV BL,byte ptr [EDX + -0x1]
1000537f  85ff                 TEST EDI,EDI
10005381  668b5cd81a           MOV BX,word ptr [EAX + EBX*0x8 + 0x1a]
10005386  8879ff               MOV byte ptr [ECX + -0x1],BH
10005389  75cf                 JNZ 0x1000535a
1000538b  5f                   POP EDI
1000538c  5e                   POP ESI
1000538d  5b                   POP EBX
1000538e  c3                   RET
; undefined 1 bytes at 1000538f

; ==== FUNCTION FUN_10005390 entry=10005390 sig=undefined __cdecl FUN_10005390(undefined1 * param_1, byte * param_2, int param_3, int param_4)
10005390  53                   PUSH EBX
10005391  56                   PUSH ESI
10005392  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005396  57                   PUSH EDI
10005397  55                   PUSH EBP
10005398  85f6                 TEST ESI,ESI
1000539a  745f                 JZ 0x100053fb
1000539c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100053a0  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100053a4  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
100053a8  8a0f                 MOV CL,byte ptr [EDI]
100053aa  47                   INC EDI
100053ab  8ad1                 MOV DL,CL
100053ad  33db                 XOR EBX,EBX
100053af  c0ea04               SHR DL,0x4
100053b2  80e10f               AND CL,0xf
100053b5  8ada                 MOV BL,DL
100053b7  83c003               ADD EAX,0x3
100053ba  668b54dd16           MOV DX,word ptr [EBP + EBX*0x8 + 0x16]
100053bf  4e                   DEC ESI
100053c0  8d5cdd00             LEA EBX,[EBP + EBX*0x8]
100053c4  8870fd               MOV byte ptr [EAX + -0x3],DH
100053c7  668b5318             MOV DX,word ptr [EBX + 0x18]
100053cb  8870fe               MOV byte ptr [EAX + -0x2],DH
100053ce  668b5b1a             MOV BX,word ptr [EBX + 0x1a]
100053d2  8878ff               MOV byte ptr [EAX + -0x1],BH
100053d5  7424                 JZ 0x100053fb
100053d7  33d2                 XOR EDX,EDX
100053d9  83c003               ADD EAX,0x3
100053dc  8ad1                 MOV DL,CL
100053de  4e                   DEC ESI
100053df  668b4cd516           MOV CX,word ptr [EBP + EDX*0x8 + 0x16]
100053e4  8d54d500             LEA EDX,[EBP + EDX*0x8]
100053e8  8868fd               MOV byte ptr [EAX + -0x3],CH
100053eb  668b5a18             MOV BX,word ptr [EDX + 0x18]
100053ef  8878fe               MOV byte ptr [EAX + -0x2],BH
100053f2  668b521a             MOV DX,word ptr [EDX + 0x1a]
100053f6  8870ff               MOV byte ptr [EAX + -0x1],DH
100053f9  75ad                 JNZ 0x100053a8
100053fb  5d                   POP EBP
100053fc  5f                   POP EDI
100053fd  5e                   POP ESI
100053fe  5b                   POP EBX
100053ff  c3                   RET

; ==== FUNCTION FUN_10005400 entry=10005400 sig=undefined __cdecl FUN_10005400(undefined1 * param_1, byte * param_2, int param_3, int param_4)
10005400  83ec04               SUB ESP,0x4
10005403  53                   PUSH EBX
10005404  56                   PUSH ESI
10005405  57                   PUSH EDI
10005406  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000540a  85ff                 TEST EDI,EDI
1000540c  7454                 JZ 0x10005462
1000540e  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10005412  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005416  8a0e                 MOV CL,byte ptr [ESI]
10005418  46                   INC ESI
10005419  884c240f             MOV byte ptr [ESP + 0xf],CL
1000541d  b180                 MOV CL,0x80
1000541f  8ad1                 MOV DL,CL
10005421  2254240f             AND DL,byte ptr [ESP + 0xf]
10005425  80fa01               CMP DL,0x1
10005428  1ad2                 SBB DL,DL
1000542a  33db                 XOR EBX,EBX
1000542c  c0e901               SHR CL,0x1
1000542f  fec2                 INC DL
10005431  8ada                 MOV BL,DL
10005433  83c003               ADD EAX,0x3
10005436  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000543a  84c9                 TEST CL,CL
1000543c  8d1cda               LEA EBX,[EDX + EBX*0x8]
1000543f  668b5316             MOV DX,word ptr [EBX + 0x16]
10005443  8870fd               MOV byte ptr [EAX + -0x3],DH
10005446  668b5318             MOV DX,word ptr [EBX + 0x18]
1000544a  8870fe               MOV byte ptr [EAX + -0x2],DH
1000544d  668b5b1a             MOV BX,word ptr [EBX + 0x1a]
10005451  8878ff               MOV byte ptr [EAX + -0x1],BH
10005454  7509                 JNZ 0x1000545f
10005456  8a0e                 MOV CL,byte ptr [ESI]
10005458  46                   INC ESI
10005459  884c240f             MOV byte ptr [ESP + 0xf],CL
1000545d  b180                 MOV CL,0x80
1000545f  4f                   DEC EDI
10005460  75bd                 JNZ 0x1000541f
10005462  5f                   POP EDI
10005463  5e                   POP ESI
10005464  5b                   POP EBX
10005465  83c404               ADD ESP,0x4
10005468  c3                   RET
; undefined 7 bytes at 10005469

; ==== FUNCTION FUN_10005470 entry=10005470 sig=uint __stdcall FUN_10005470(int param_1, int param_2, byte * param_3)
10005470  83ec04               SUB ESP,0x4
10005473  53                   PUSH EBX
10005474  56                   PUSH ESI
10005475  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10005479  57                   PUSH EDI
1000547a  55                   PUSH EBP
1000547b  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000547e  8d5028               LEA EDX,[EAX + 0x28]
10005481  8b0a                 MOV ECX,dword ptr [EDX]
10005483  394c241c             CMP dword ptr [ESP + 0x1c],ECX
10005487  0f857f010000         JNZ 0x1000560c
1000548d  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10005491  397030               CMP dword ptr [EAX + 0x30],ESI
10005494  0f8e72010000         JLE 0x1000560c
1000549a  83784001             CMP dword ptr [EAX + 0x40],0x1
1000549e  7503                 JNZ 0x100054a3
100054a0  49                   DEC ECX
100054a1  eb01                 JMP 0x100054a4
100054a3  41                   INC ECX
100054a4  890a                 MOV dword ptr [EDX],ECX
100054a6  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100054a9  8b4834               MOV ECX,dword ptr [EAX + 0x34]
100054ac  51                   PUSH ECX
100054ad  e8de1f0000           CALL 0x10007490
100054b2  83c404               ADD ESP,0x4
100054b5  8be8                 MOV EBP,EAX
100054b7  85ed                 TEST EBP,EBP
100054b9  750f                 JNZ 0x100054ca
100054bb  b802000480           MOV EAX,0x80040002
100054c0  5d                   POP EBP
100054c1  5f                   POP EDI
100054c2  5e                   POP ESI
100054c3  5b                   POP EBX
100054c4  83c404               ADD ESP,0x4
100054c7  c21000               RET 0x10
100054ca  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
100054cd  8b413c               MOV EAX,dword ptr [ECX + 0x3c]
100054d0  85c0                 TEST EAX,EAX
100054d2  7567                 JNZ 0x1000553b
100054d4  8b4138               MOV EAX,dword ptr [ECX + 0x38]
100054d7  83f803               CMP EAX,0x3
100054da  7514                 JNZ 0x100054f0
100054dc  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
100054df  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100054e3  50                   PUSH EAX
100054e4  51                   PUSH ECX
100054e5  55                   PUSH EBP
100054e6  e835010000           CALL 0x10005620
100054eb  83c40c               ADD ESP,0xc
100054ee  eb78                 JMP 0x10005568
100054f0  83f804               CMP EAX,0x4
100054f3  7514                 JNZ 0x10005509
100054f5  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
100054f8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100054fc  50                   PUSH EAX
100054fd  51                   PUSH ECX
100054fe  55                   PUSH EBP
100054ff  e8fc030000           CALL 0x10005900
10005504  83c40c               ADD ESP,0xc
10005507  eb5f                 JMP 0x10005568
10005509  83f802               CMP EAX,0x2
1000550c  7514                 JNZ 0x10005522
1000550e  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
10005511  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10005515  50                   PUSH EAX
10005516  51                   PUSH ECX
10005517  55                   PUSH EBP
10005518  e823040000           CALL 0x10005940
1000551d  83c40c               ADD ESP,0xc
10005520  eb46                 JMP 0x10005568
10005522  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10005526  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
10005529  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000552d  56                   PUSH ESI
1000552e  50                   PUSH EAX
1000552f  51                   PUSH ECX
10005530  55                   PUSH EBP
10005531  e86a010000           CALL 0x100056a0
10005536  83c410               ADD ESP,0x10
10005539  eb2d                 JMP 0x10005568
1000553b  83f801               CMP EAX,0x1
1000553e  8b412c               MOV EAX,dword ptr [ECX + 0x2c]
10005541  7511                 JNZ 0x10005554
10005543  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10005547  50                   PUSH EAX
10005548  51                   PUSH ECX
10005549  55                   PUSH EBP
1000554a  e811010000           CALL 0x10005660
1000554f  83c40c               ADD ESP,0xc
10005552  eb14                 JMP 0x10005568
10005554  8bfd                 MOV EDI,EBP
10005556  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000555a  8bc8                 MOV ECX,EAX
1000555c  c1e902               SHR ECX,0x2
1000555f  f3a5                 MOVSD.REP ES:EDI,ESI
10005561  8bc8                 MOV ECX,EAX
10005563  83e103               AND ECX,0x3
10005566  f3a4                 MOVSB.REP ES:EDI,ESI
10005568  8b5304               MOV EDX,dword ptr [EBX + 0x4]
1000556b  8b4238               MOV EAX,dword ptr [EDX + 0x38]
1000556e  83f801               CMP EAX,0x1
10005571  751b                 JNZ 0x1000558e
10005573  8b4234               MOV EAX,dword ptr [EDX + 0x34]
10005576  8b4a44               MOV ECX,dword ptr [EDX + 0x44]
10005579  50                   PUSH EAX
1000557a  55                   PUSH EBP
1000557b  e850bdffff           CALL 0x100012d0
10005580  8bf0                 MOV ESI,EAX
10005582  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10005585  8b4834               MOV ECX,dword ptr [EAX + 0x34]
10005588  894c2410             MOV dword ptr [ESP + 0x10],ECX
1000558c  eb49                 JMP 0x100055d7
1000558e  85c0                 TEST EAX,EAX
10005590  740a                 JZ 0x1000559c
10005592  83f801               CMP EAX,0x1
10005595  b836000000           MOV EAX,0x36
1000559a  7505                 JNZ 0x100055a1
1000559c  b836040000           MOV EAX,0x436
100055a1  8b4a30               MOV ECX,dword ptr [EDX + 0x30]
100055a4  2b4c241c             SUB ECX,dword ptr [ESP + 0x1c]
100055a8  49                   DEC ECX
100055a9  0faf4a34             IMUL ECX,dword ptr [EDX + 0x34]
100055ad  8b5220               MOV EDX,dword ptr [EDX + 0x20]
100055b0  03c1                 ADD EAX,ECX
100055b2  8b32                 MOV ESI,dword ptr [EDX]
100055b4  50                   PUSH EAX
100055b5  52                   PUSH EDX
100055b6  ff5624               CALL dword ptr [ESI + 0x24]
100055b9  8bf0                 MOV ESI,EAX
100055bb  85f6                 TEST ESI,ESI
100055bd  7518                 JNZ 0x100055d7
100055bf  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100055c2  8d4c2410             LEA ECX,[ESP + 0x10]
100055c6  51                   PUSH ECX
100055c7  8b5020               MOV EDX,dword ptr [EAX + 0x20]
100055ca  8b4034               MOV EAX,dword ptr [EAX + 0x34]
100055cd  8b32                 MOV ESI,dword ptr [EDX]
100055cf  50                   PUSH EAX
100055d0  55                   PUSH EBP
100055d1  52                   PUSH EDX
100055d2  ff561c               CALL dword ptr [ESI + 0x1c]
100055d5  8bf0                 MOV ESI,EAX
100055d7  55                   PUSH EBP
100055d8  e8a31e0000           CALL 0x10007480
100055dd  83c404               ADD ESP,0x4
100055e0  85f6                 TEST ESI,ESI
100055e2  7511                 JNZ 0x100055f5
100055e4  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100055e7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100055eb  394834               CMP dword ptr [EAX + 0x34],ECX
100055ee  7405                 JZ 0x100055f5
100055f0  be01000480           MOV ESI,0x80040001
100055f5  b800000000           MOV EAX,0x0
100055fa  5d                   POP EBP
100055fb  5f                   POP EDI
100055fc  83fe01               CMP ESI,0x1
100055ff  83d0ff               ADC EAX,-0x1
10005602  23c6                 AND EAX,ESI
10005604  5e                   POP ESI
10005605  5b                   POP EBX
10005606  83c404               ADD ESP,0x4
10005609  c21000               RET 0x10
1000560c  b801000480           MOV EAX,0x80040001
10005611  5d                   POP EBP
10005612  5f                   POP EDI
10005613  5e                   POP ESI
10005614  5b                   POP EBX
10005615  83c404               ADD ESP,0x4
10005618  c21000               RET 0x10
; undefined 5 bytes at 1000561b

; ==== FUNCTION FUN_10005620 entry=10005620 sig=undefined __cdecl FUN_10005620(undefined1 * param_1, undefined1 * param_2, int param_3)
10005620  56                   PUSH ESI
10005621  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005625  8bc6                 MOV EAX,ESI
10005627  4e                   DEC ESI
10005628  85c0                 TEST EAX,EAX
1000562a  7426                 JZ 0x10005652
1000562c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005630  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005634  8a11                 MOV DL,byte ptr [ECX]
10005636  83c003               ADD EAX,0x3
10005639  83c103               ADD ECX,0x3
1000563c  8850ff               MOV byte ptr [EAX + -0x1],DL
1000563f  8a51fe               MOV DL,byte ptr [ECX + -0x2]
10005642  8850fe               MOV byte ptr [EAX + -0x2],DL
10005645  8a51ff               MOV DL,byte ptr [ECX + -0x1]
10005648  8850fd               MOV byte ptr [EAX + -0x3],DL
1000564b  8bd6                 MOV EDX,ESI
1000564d  4e                   DEC ESI
1000564e  85d2                 TEST EDX,EDX
10005650  75e2                 JNZ 0x10005634
10005652  5e                   POP ESI
10005653  c3                   RET
; undefined 12 bytes at 10005654

; ==== FUNCTION FUN_10005660 entry=10005660 sig=undefined __cdecl FUN_10005660(undefined1 * param_1, undefined1 * param_2, int param_3)
10005660  56                   PUSH ESI
10005661  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10005665  8bc6                 MOV EAX,ESI
10005667  4e                   DEC ESI
10005668  85c0                 TEST EAX,EAX
1000566a  742c                 JZ 0x10005698
1000566c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005670  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005674  8a11                 MOV DL,byte ptr [ECX]
10005676  83c004               ADD EAX,0x4
10005679  83c104               ADD ECX,0x4
1000567c  8850fe               MOV byte ptr [EAX + -0x2],DL
1000567f  8a51fd               MOV DL,byte ptr [ECX + -0x3]
10005682  8850fd               MOV byte ptr [EAX + -0x3],DL
10005685  8a51fe               MOV DL,byte ptr [ECX + -0x2]
10005688  8850fc               MOV byte ptr [EAX + -0x4],DL
1000568b  8a51ff               MOV DL,byte ptr [ECX + -0x1]
1000568e  8850ff               MOV byte ptr [EAX + -0x1],DL
10005691  8bd6                 MOV EDX,ESI
10005693  4e                   DEC ESI
10005694  85d2                 TEST EDX,EDX
10005696  75dc                 JNZ 0x10005674
10005698  5e                   POP ESI
10005699  c3                   RET
; undefined 6 bytes at 1000569a

; ==== FUNCTION FUN_100056a0 entry=100056a0 sig=undefined __cdecl FUN_100056a0(byte * param_1, byte * param_2, int param_3, int param_4)
100056a0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100056a4  83ec14               SUB ESP,0x14
100056a7  66c74424020000       MOV word ptr [ESP + 0x2],0x0
100056ae  53                   PUSH EBX
100056af  56                   PUSH ESI
100056b0  57                   PUSH EDI
100056b1  55                   PUSH EBP
100056b2  50                   PUSH EAX
100056b3  e8d8010000           CALL 0x10005890
100056b8  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100056bc  ff4c2434             DEC dword ptr [ESP + 0x34]
100056c0  83c404               ADD ESP,0x4
100056c3  85c0                 TEST EAX,EAX
100056c5  0f8475010000         JZ 0x10005840
100056cb  668b742418           MOV SI,word ptr [ESP + 0x18]
100056d0  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
100056d4  66837c241200         CMP word ptr [ESP + 0x12],0x0
100056da  7551                 JNZ 0x1000572d
100056dc  e86f010000           CALL 0x10005850
100056e1  b93f000000           MOV ECX,0x3f
100056e6  2bd2                 SUB EDX,EDX
100056e8  f7f1                 DIV ECX
100056ea  6683ea1f             SUB DX,0x1f
100056ee  6689542414           MOV word ptr [ESP + 0x14],DX
100056f3  e858010000           CALL 0x10005850
100056f8  b93f000000           MOV ECX,0x3f
100056fd  2bd2                 SUB EDX,EDX
100056ff  f7f1                 DIV ECX
10005701  6683ea1f             SUB DX,0x1f
10005705  6689542416           MOV word ptr [ESP + 0x16],DX
1000570a  e841010000           CALL 0x10005850
1000570f  b97f000000           MOV ECX,0x7f
10005714  2bd2                 SUB EDX,EDX
10005716  f7f1                 DIV ECX
10005718  8d72c1               LEA ESI,[EDX + -0x3f]
1000571b  e830010000           CALL 0x10005850
10005720  66250f00             AND AX,0xf
10005724  66051000             ADD AX,0x10
10005728  6689442412           MOV word ptr [ESP + 0x12],AX
1000572d  660fb607             MOVZX AX,byte ptr [EDI]
10005731  6689442418           MOV word ptr [ESP + 0x18],AX
10005736  66ff4c2412           DEC word ptr [ESP + 0x12]
1000573b  6603442414           ADD AX,word ptr [ESP + 0x14]
10005740  7905                 JNS 0x10005747
10005742  6633c0               XOR AX,AX
10005745  eb0a                 JMP 0x10005751
10005747  663dff00             CMP AX,0xff
1000574b  7e04                 JLE 0x10005751
1000574d  66b8ff00             MOV AX,0xff
10005751  6625e000             AND AX,0xe0
10005755  660fb64f01           MOVZX CX,byte ptr [EDI + 0x1]
1000575a  66c1e805             SHR AX,0x5
1000575e  66894c241c           MOV word ptr [ESP + 0x1c],CX
10005763  66034c2416           ADD CX,word ptr [ESP + 0x16]
10005768  7905                 JNS 0x1000576f
1000576a  6633c9               XOR CX,CX
1000576d  eb0b                 JMP 0x1000577a
1000576f  6681f9ff00           CMP CX,0xff
10005774  7e04                 JLE 0x1000577a
10005776  66b9ff00             MOV CX,0xff
1000577a  6681e1e000           AND CX,0xe0
1000577f  660fb65702           MOVZX DX,byte ptr [EDI + 0x2]
10005784  66c1e905             SHR CX,0x5
10005788  6689542420           MOV word ptr [ESP + 0x20],DX
1000578d  6603d6               ADD DX,SI
10005790  7905                 JNS 0x10005797
10005792  6633d2               XOR DX,DX
10005795  eb0b                 JMP 0x100057a2
10005797  6681faff00           CMP DX,0xff
1000579c  7e04                 JLE 0x100057a2
1000579e  66baff00             MOV DX,0xff
100057a2  6681e2c000           AND DX,0xc0
100057a7  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
100057ae  66c1ea06             SHR DX,0x6
100057b2  83c703               ADD EDI,0x3
100057b5  660bd8               OR BX,AX
100057b8  66c1e302             SHL BX,0x2
100057bc  668be8               MOV BP,AX
100057bf  c0e003               SHL AL,0x3
100057c2  66c1fd01             SAR BP,0x1
100057c6  0ac1                 OR AL,CL
100057c8  c0e002               SHL AL,0x2
100057cb  660bdd               OR BX,BP
100057ce  0ac2                 OR AL,DL
100057d0  668b6c2418           MOV BP,word ptr [ESP + 0x18]
100057d5  66295c2414           SUB word ptr [ESP + 0x14],BX
100057da  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
100057e1  660bd9               OR BX,CX
100057e4  66c1e302             SHL BX,0x2
100057e8  66016c2414           ADD word ptr [ESP + 0x14],BP
100057ed  668be9               MOV BP,CX
100057f0  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100057f4  66c1fd01             SAR BP,0x1
100057f8  ff442428             INC dword ptr [ESP + 0x28]
100057fc  660bdd               OR BX,BP
100057ff  8801                 MOV byte ptr [ECX],AL
10005801  668b6c241c           MOV BP,word ptr [ESP + 0x1c]
10005806  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000580a  66295c2416           SUB word ptr [ESP + 0x16],BX
1000580f  ff4c2430             DEC dword ptr [ESP + 0x30]
10005813  66016c2416           ADD word ptr [ESP + 0x16],BP
10005818  8d1c9500000000       LEA EBX,[EDX*0x4 + 0x0]
1000581f  660bda               OR BX,DX
10005822  66c1e302             SHL BX,0x2
10005826  660bda               OR BX,DX
10005829  66c1e302             SHL BX,0x2
1000582d  660bda               OR BX,DX
10005830  662bf3               SUB SI,BX
10005833  6603742420           ADD SI,word ptr [ESP + 0x20]
10005838  85c0                 TEST EAX,EAX
1000583a  0f8594feffff         JNZ 0x100056d4
10005840  5d                   POP EBP
10005841  5f                   POP EDI
10005842  5e                   POP ESI
10005843  5b                   POP EBX
10005844  83c414               ADD ESP,0x14
10005847  c3                   RET
; undefined 8 bytes at 10005848

; ==== FUNCTION FUN_10005850 entry=10005850 sig=undefined __stdcall FUN_10005850(void)
10005850  8b0db8b00010         MOV ECX,dword ptr [0x1000b0b8]
10005856  8b048df8b50010       MOV EAX,dword ptr [ECX*0x4 + 0x1000b5f8]
1000585d  8d51f1               LEA EDX,[ECX + -0xf]
10005860  83e21f               AND EDX,0x1f
10005863  41                   INC ECX
10005864  83c206               ADD EDX,0x6
10005867  83e11f               AND ECX,0x1f
1000586a  890db8b00010         MOV dword ptr [0x1000b0b8],ECX
10005870  310495e0b50010       XOR dword ptr [EDX*0x4 + 0x1000b5e0],EAX
10005877  83e21f               AND EDX,0x1f
1000587a  310495f8b50010       XOR dword ptr [EDX*0x4 + 0x1000b5f8],EAX
10005881  c3                   RET
; undefined 14 bytes at 10005882

; ==== FUNCTION FUN_10005890 entry=10005890 sig=undefined __cdecl FUN_10005890(int param_1)
10005890  81ec80000000         SUB ESP,0x80
10005896  b920000000           MOV ECX,0x20
1000589b  56                   PUSH ESI
1000589c  57                   PUSH EDI
1000589d  be38b00010           MOV ESI,0x1000b038
100058a2  bff8b50010           MOV EDI,0x1000b5f8
100058a7  f3a5                 MOVSD.REP ES:EDI,ESI
100058a9  8bb4248c000000       MOV ESI,dword ptr [ESP + 0x8c]
100058b0  85f6                 TEST ESI,ESI
100058b2  7408                 JZ 0x100058bc
100058b4  e897ffffff           CALL 0x10005850
100058b9  4e                   DEC ESI
100058ba  75f8                 JNZ 0x100058b4
100058bc  8d742408             LEA ESI,[ESP + 0x8]
100058c0  83c604               ADD ESI,0x4
100058c3  e888ffffff           CALL 0x10005850
100058c8  8946fc               MOV dword ptr [ESI + -0x4],EAX
100058cb  8d842488000000       LEA EAX,[ESP + 0x88]
100058d2  3bf0                 CMP ESI,EAX
100058d4  72ea                 JC 0x100058c0
100058d6  8d742408             LEA ESI,[ESP + 0x8]
100058da  bff8b50010           MOV EDI,0x1000b5f8
100058df  b920000000           MOV ECX,0x20
100058e4  f3a5                 MOVSD.REP ES:EDI,ESI
100058e6  c705b8b0001000000000 MOV dword ptr [0x1000b0b8],0x0
100058f0  5f                   POP EDI
100058f1  5e                   POP ESI
100058f2  81c480000000         ADD ESP,0x80
100058f8  c3                   RET
; undefined 7 bytes at 100058f9

; ==== FUNCTION FUN_10005900 entry=10005900 sig=undefined __cdecl FUN_10005900(undefined1 * param_1, undefined1 * param_2, int param_3)
10005900  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005904  53                   PUSH EBX
10005905  56                   PUSH ESI
10005906  8bc1                 MOV EAX,ECX
10005908  57                   PUSH EDI
10005909  49                   DEC ECX
1000590a  85c0                 TEST EAX,EAX
1000590c  742e                 JZ 0x1000593c
1000590e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005912  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005916  baff000000           MOV EDX,0xff
1000591b  8a1e                 MOV BL,byte ptr [ESI]
1000591d  83c004               ADD EAX,0x4
10005920  83c603               ADD ESI,0x3
10005923  8bf9                 MOV EDI,ECX
10005925  49                   DEC ECX
10005926  8858fe               MOV byte ptr [EAX + -0x2],BL
10005929  8a5efe               MOV BL,byte ptr [ESI + -0x2]
1000592c  85ff                 TEST EDI,EDI
1000592e  8858fd               MOV byte ptr [EAX + -0x3],BL
10005931  8a5eff               MOV BL,byte ptr [ESI + -0x1]
10005934  8858fc               MOV byte ptr [EAX + -0x4],BL
10005937  8850ff               MOV byte ptr [EAX + -0x1],DL
1000593a  75df                 JNZ 0x1000591b
1000593c  5f                   POP EDI
1000593d  5e                   POP ESI
1000593e  5b                   POP EBX
1000593f  c3                   RET

; ==== FUNCTION FUN_10005940 entry=10005940 sig=undefined __cdecl FUN_10005940(ushort * param_1, byte * param_2, int param_3)
10005940  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10005944  53                   PUSH EBX
10005945  56                   PUSH ESI
10005946  8bc2                 MOV EAX,EDX
10005948  57                   PUSH EDI
10005949  4a                   DEC EDX
1000594a  85c0                 TEST EAX,EAX
1000594c  7447                 JZ 0x10005995
1000594e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005952  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10005956  6633c9               XOR CX,CX
10005959  83c603               ADD ESI,0x3
1000595c  6633db               XOR BX,BX
1000595f  83c002               ADD EAX,0x2
10005962  8a4efd               MOV CL,byte ptr [ESI + -0x3]
10005965  8a5efe               MOV BL,byte ptr [ESI + -0x2]
10005968  6681e1f800           AND CX,0xf8
1000596d  66c1e105             SHL CX,0x5
10005971  6681e3f800           AND BX,0xf8
10005976  660bcb               OR CX,BX
10005979  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000597c  c0eb03               SHR BL,0x3
1000597f  66c1e102             SHL CX,0x2
10005983  660fb6fb             MOVZX DI,BL
10005987  660bcf               OR CX,DI
1000598a  668948fe             MOV word ptr [EAX + -0x2],CX
1000598e  8bca                 MOV ECX,EDX
10005990  4a                   DEC EDX
10005991  85c9                 TEST ECX,ECX
10005993  75c1                 JNZ 0x10005956
10005995  5f                   POP EDI
10005996  5e                   POP ESI
10005997  5b                   POP EBX
10005998  c3                   RET
; undefined 7 bytes at 10005999

; ==== FUNCTION FUN_100059a0 entry=100059a0 sig=int __stdcall FUN_100059a0(int param_1)
100059a0  83ec0c               SUB ESP,0xc
100059a3  56                   PUSH ESI
100059a4  57                   PUSH EDI
100059a5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100059a9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100059ac  83783801             CMP dword ptr [EAX + 0x38],0x1
100059b0  757e                 JNZ 0x10005a30
100059b2  8d4c2408             LEA ECX,[ESP + 0x8]
100059b6  51                   PUSH ECX
100059b7  8b4844               MOV ECX,dword ptr [EAX + 0x44]
100059ba  e841b9ffff           CALL 0x10001300
100059bf  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100059c2  8b7844               MOV EDI,dword ptr [EAX + 0x44]
100059c5  85ff                 TEST EDI,EDI
100059c7  7410                 JZ 0x100059d9
100059c9  8bcf                 MOV ECX,EDI
100059cb  e8d0b6ffff           CALL 0x100010a0
100059d0  57                   PUSH EDI
100059d1  e8aa1a0000           CALL 0x10007480
100059d6  83c404               ADD ESP,0x4
100059d9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100059dc  c7404400000000       MOV dword ptr [EAX + 0x44],0x0
100059e3  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100059e6  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100059e9  8b504c               MOV EDX,dword ptr [EAX + 0x4c]
100059ec  8b01                 MOV EAX,dword ptr [ECX]
100059ee  52                   PUSH EDX
100059ef  51                   PUSH ECX
100059f0  ff5024               CALL dword ptr [EAX + 0x24]
100059f3  85c0                 TEST EAX,EAX
100059f5  753b                 JNZ 0x10005a32
100059f7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100059fb  8b5604               MOV EDX,dword ptr [ESI + 0x4]
100059fe  0536040000           ADD EAX,0x436
10005a03  8944240c             MOV dword ptr [ESP + 0xc],EAX
10005a07  8d442410             LEA EAX,[ESP + 0x10]
10005a0b  8b4a20               MOV ECX,dword ptr [EDX + 0x20]
10005a0e  50                   PUSH EAX
10005a0f  8d542410             LEA EDX,[ESP + 0x10]
10005a13  6a04                 PUSH 0x4
10005a15  52                   PUSH EDX
10005a16  8b31                 MOV ESI,dword ptr [ECX]
10005a18  51                   PUSH ECX
10005a19  ff561c               CALL dword ptr [ESI + 0x1c]
10005a1c  85c0                 TEST EAX,EAX
10005a1e  7512                 JNZ 0x10005a32
10005a20  837c241004           CMP dword ptr [ESP + 0x10],0x4
10005a25  7405                 JZ 0x10005a2c
10005a27  b801000480           MOV EAX,0x80040001
10005a2c  85c0                 TEST EAX,EAX
10005a2e  7502                 JNZ 0x10005a32
10005a30  33c0                 XOR EAX,EAX
10005a32  5f                   POP EDI
10005a33  5e                   POP ESI
10005a34  83c40c               ADD ESP,0xc
10005a37  c20400               RET 0x4
; undefined 6 bytes at 10005a3a

; ==== FUNCTION FUN_10005a40 entry=10005a40 sig=undefined4 __stdcall FUN_10005a40(int param_1, undefined4 param_2)
10005a40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005a44  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005a48  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10005a4b  33c0                 XOR EAX,EAX
10005a4d  89511c               MOV dword ptr [ECX + 0x1c],EDX
10005a50  c20800               RET 0x8
; undefined 13 bytes at 10005a53

; ==== FUNCTION FUN_10005a60 entry=10005a60 sig=int __stdcall FUN_10005a60(int param_1)
10005a60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005a64  83ec10               SUB ESP,0x10
10005a67  56                   PUSH ESI
10005a68  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10005a6b  8d54240c             LEA EDX,[ESP + 0xc]
10005a6f  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10005a72  52                   PUSH EDX
10005a73  6880a20010           PUSH 0x1000a280
10005a78  68e0a10010           PUSH 0x1000a1e0
10005a7d  8b30                 MOV ESI,dword ptr [EAX]
10005a7f  50                   PUSH EAX
10005a80  ff560c               CALL dword ptr [ESI + 0xc]
10005a83  85c0                 TEST EAX,EAX
10005a85  0f85e5000000         JNZ 0x10005b70
10005a8b  8d442408             LEA EAX,[ESP + 0x8]
10005a8f  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10005a93  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10005a97  50                   PUSH EAX
10005a98  8b02                 MOV EAX,dword ptr [EDX]
10005a9a  51                   PUSH ECX
10005a9b  52                   PUSH EDX
10005a9c  ff5028               CALL dword ptr [EAX + 0x28]
10005a9f  8bf0                 MOV ESI,EAX
10005aa1  85f6                 TEST ESI,ESI
10005aa3  7413                 JZ 0x10005ab8
10005aa5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005aa9  50                   PUSH EAX
10005aaa  8b00                 MOV EAX,dword ptr [EAX]
10005aac  ff5008               CALL dword ptr [EAX + 0x8]
10005aaf  8bc6                 MOV EAX,ESI
10005ab1  5e                   POP ESI
10005ab2  83c410               ADD ESP,0x10
10005ab5  c20c00               RET 0xc
10005ab8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005abc  6a02                 PUSH 0x2
10005abe  8b30                 MOV ESI,dword ptr [EAX]
10005ac0  6a00                 PUSH 0x0
10005ac2  50                   PUSH EAX
10005ac3  ff560c               CALL dword ptr [ESI + 0xc]
10005ac6  8bf0                 MOV ESI,EAX
10005ac8  85f6                 TEST ESI,ESI
10005aca  741d                 JZ 0x10005ae9
10005acc  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005ad0  50                   PUSH EAX
10005ad1  8b00                 MOV EAX,dword ptr [EAX]
10005ad3  ff5008               CALL dword ptr [EAX + 0x8]
10005ad6  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005ada  51                   PUSH ECX
10005adb  8b01                 MOV EAX,dword ptr [ECX]
10005add  ff5008               CALL dword ptr [EAX + 0x8]
10005ae0  8bc6                 MOV EAX,ESI
10005ae2  5e                   POP ESI
10005ae3  83c410               ADD ESP,0x10
10005ae6  c20c00               RET 0xc
10005ae9  8d442410             LEA EAX,[ESP + 0x10]
10005aed  8d4c2406             LEA ECX,[ESP + 0x6]
10005af1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10005af5  50                   PUSH EAX
10005af6  6a02                 PUSH 0x2
10005af8  51                   PUSH ECX
10005af9  52                   PUSH EDX
10005afa  8b02                 MOV EAX,dword ptr [EDX]
10005afc  ff5014               CALL dword ptr [EAX + 0x14]
10005aff  837c241002           CMP dword ptr [ESP + 0x10],0x2
10005b04  8bf0                 MOV ESI,EAX
10005b06  7405                 JZ 0x10005b0d
10005b08  be01000480           MOV ESI,0x80040001
10005b0d  85f6                 TEST ESI,ESI
10005b0f  7427                 JZ 0x10005b38
10005b11  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005b15  50                   PUSH EAX
10005b16  8b00                 MOV EAX,dword ptr [EAX]
10005b18  ff5010               CALL dword ptr [EAX + 0x10]
10005b1b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005b1f  51                   PUSH ECX
10005b20  8b01                 MOV EAX,dword ptr [ECX]
10005b22  ff5008               CALL dword ptr [EAX + 0x8]
10005b25  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005b29  51                   PUSH ECX
10005b2a  8b01                 MOV EAX,dword ptr [ECX]
10005b2c  ff5008               CALL dword ptr [EAX + 0x8]
10005b2f  8bc6                 MOV EAX,ESI
10005b31  5e                   POP ESI
10005b32  83c410               ADD ESP,0x10
10005b35  c20c00               RET 0xc
10005b38  807c240642           CMP byte ptr [ESP + 0x6],0x42
10005b3d  750c                 JNZ 0x10005b4b
10005b3f  807c24074d           CMP byte ptr [ESP + 0x7],0x4d
10005b44  be00000000           MOV ESI,0x0
10005b49  7405                 JZ 0x10005b50
10005b4b  be01000000           MOV ESI,0x1
10005b50  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005b54  50                   PUSH EAX
10005b55  8b00                 MOV EAX,dword ptr [EAX]
10005b57  ff5010               CALL dword ptr [EAX + 0x10]
10005b5a  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005b5e  51                   PUSH ECX
10005b5f  8b01                 MOV EAX,dword ptr [ECX]
10005b61  ff5008               CALL dword ptr [EAX + 0x8]
10005b64  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10005b68  51                   PUSH ECX
10005b69  8b01                 MOV EAX,dword ptr [ECX]
10005b6b  ff5008               CALL dword ptr [EAX + 0x8]
10005b6e  8bc6                 MOV EAX,ESI
10005b70  5e                   POP ESI
10005b71  83c410               ADD ESP,0x10
10005b74  c20c00               RET 0xc
; undefined 9 bytes at 10005b77

; ==== FUNCTION FUN_10005b80 entry=10005b80 sig=undefined4 __stdcall FUN_10005b80(void)
10005b80  33c0                 XOR EAX,EAX
10005b82  c20800               RET 0x8
; undefined 11 bytes at 10005b85

; ==== FUNCTION FUN_10005b90 entry=10005b90 sig=undefined4 __stdcall FUN_10005b90(undefined4 param_1, undefined4 * param_2)
10005b90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005b94  85c0                 TEST EAX,EAX
10005b96  7406                 JZ 0x10005b9e
10005b98  c70000000000         MOV dword ptr [EAX],0x0
10005b9e  33c0                 XOR EAX,EAX
10005ba0  c20800               RET 0x8
; undefined 13 bytes at 10005ba3

; ==== FUNCTION FUN_10005bb0 entry=10005bb0 sig=undefined4 __stdcall FUN_10005bb0(undefined4 param_1, undefined4 * param_2)
10005bb0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005bb4  85c0                 TEST EAX,EAX
10005bb6  7406                 JZ 0x10005bbe
10005bb8  c70000000000         MOV dword ptr [EAX],0x0
10005bbe  33c0                 XOR EAX,EAX
10005bc0  c20800               RET 0x8
; undefined 13 bytes at 10005bc3

; ==== FUNCTION FUN_10005bd0 entry=10005bd0 sig=undefined4 __stdcall FUN_10005bd0(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
10005bd0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005bd4  85c0                 TEST EAX,EAX
10005bd6  7406                 JZ 0x10005bde
10005bd8  c70000000000         MOV dword ptr [EAX],0x0
10005bde  33c0                 XOR EAX,EAX
10005be0  c20c00               RET 0xc
; undefined 13 bytes at 10005be3

; ==== FUNCTION FUN_10005bf0 entry=10005bf0 sig=undefined4 __stdcall FUN_10005bf0(undefined4 param_1, undefined4 * param_2)
10005bf0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005bf4  85c0                 TEST EAX,EAX
10005bf6  7406                 JZ 0x10005bfe
10005bf8  c70000000000         MOV dword ptr [EAX],0x0
10005bfe  33c0                 XOR EAX,EAX
10005c00  c20800               RET 0x8
; undefined 13 bytes at 10005c03

; ==== FUNCTION FUN_10005c10 entry=10005c10 sig=undefined4 __stdcall FUN_10005c10(void)
10005c10  33c0                 XOR EAX,EAX
10005c12  c21000               RET 0x10
; undefined 11 bytes at 10005c15

; ==== FUNCTION FUN_10005c20 entry=10005c20 sig=undefined4 __stdcall FUN_10005c20(void)
10005c20  33c0                 XOR EAX,EAX
10005c22  c20800               RET 0x8
; undefined 11 bytes at 10005c25

; ==== FUNCTION FUN_10005c30 entry=10005c30 sig=undefined4 __stdcall FUN_10005c30(undefined4 param_1, undefined4 * param_2)
10005c30  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10005c34  85c0                 TEST EAX,EAX
10005c36  7406                 JZ 0x10005c3e
10005c38  c70001000000         MOV dword ptr [EAX],0x1
10005c3e  33c0                 XOR EAX,EAX
10005c40  c20800               RET 0x8
; undefined 13 bytes at 10005c43

; ==== FUNCTION FUN_10005c50 entry=10005c50 sig=undefined4 __stdcall FUN_10005c50(undefined4 param_1, int param_2, undefined4 * param_3)
10005c50  837c240800           CMP dword ptr [ESP + 0x8],0x0
10005c55  752b                 JNZ 0x10005c82
10005c57  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10005c5b  85d2                 TEST EDX,EDX
10005c5d  7423                 JZ 0x10005c82
10005c5f  a1d0a10010           MOV EAX,[0x1000a1d0]
10005c64  b9d0a10010           MOV ECX,0x1000a1d0
10005c69  8902                 MOV dword ptr [EDX],EAX
10005c6b  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10005c6e  894204               MOV dword ptr [EDX + 0x4],EAX
10005c71  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10005c74  894208               MOV dword ptr [EDX + 0x8],EAX
10005c77  33c0                 XOR EAX,EAX
10005c79  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10005c7c  894a0c               MOV dword ptr [EDX + 0xc],ECX
10005c7f  c20c00               RET 0xc
10005c82  b801000480           MOV EAX,0x80040001
10005c87  c20c00               RET 0xc
; undefined 6 bytes at 10005c8a

; ==== FUNCTION FUN_10005c90 entry=10005c90 sig=int __stdcall FUN_10005c90(int param_1, int * param_2, int * param_3)
10005c90  64a100000000         MOV EAX,FS:[0x0]
10005c96  55                   PUSH EBP
10005c97  8bec                 MOV EBP,ESP
10005c99  6aff                 PUSH -0x1
10005c9b  6835670010           PUSH 0x10006735
10005ca0  50                   PUSH EAX
10005ca1  64892500000000       MOV dword ptr FS:[0x0],ESP
10005ca8  b801000000           MOV EAX,0x1
10005cad  81ecd80c0000         SUB ESP,0xcd8
10005cb3  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005cb6  8845cf               MOV byte ptr [EBP + -0x31],AL
10005cb9  8945ac               MOV dword ptr [EBP + -0x54],EAX
10005cbc  53                   PUSH EBX
10005cbd  56                   PUSH ESI
10005cbe  57                   PUSH EDI
10005cbf  68d0a10010           PUSH 0x1000a1d0
10005cc4  51                   PUSH ECX
10005cc5  e8d6e1ffff           CALL 0x10003ea0
10005cca  85c0                 TEST EAX,EAX
10005ccc  0f84b70e0000         JZ 0x10006b89
10005cd2  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10005cd6  0f84ad0e0000         JZ 0x10006b89
10005cdc  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10005cdf  8d4dec               LEA ECX,[EBP + -0x14]
10005ce2  51                   PUSH ECX
10005ce3  6840a20010           PUSH 0x1000a240
10005ce8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005ceb  68e0a10010           PUSH 0x1000a1e0
10005cf0  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005cf3  50                   PUSH EAX
10005cf4  8b18                 MOV EBX,dword ptr [EAX]
10005cf6  ff530c               CALL dword ptr [EBX + 0xc]
10005cf9  85c0                 TEST EAX,EAX
10005cfb  0f858d0e0000         JNZ 0x10006b8e
10005d01  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005d04  8d4de8               LEA ECX,[EBP + -0x18]
10005d07  51                   PUSH ECX
10005d08  6880a20010           PUSH 0x1000a280
10005d0d  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10005d10  68e0a10010           PUSH 0x1000a1e0
10005d15  50                   PUSH EAX
10005d16  8b18                 MOV EBX,dword ptr [EAX]
10005d18  ff530c               CALL dword ptr [EBX + 0xc]
10005d1b  8bf0                 MOV ESI,EAX
10005d1d  85f6                 TEST ESI,ESI
10005d1f  7410                 JZ 0x10005d31
10005d21  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005d24  50                   PUSH EAX
10005d25  8b18                 MOV EBX,dword ptr [EAX]
10005d27  ff5308               CALL dword ptr [EBX + 0x8]
10005d2a  8bc6                 MOV EAX,ESI
10005d2c  e95d0e0000           JMP 0x10006b8e
10005d31  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005d34  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005d37  85c9                 TEST ECX,ECX
10005d39  740c                 JZ 0x10005d47
10005d3b  80782400             CMP byte ptr [EAX + 0x24],0x0
10005d3f  7406                 JZ 0x10005d47
10005d41  51                   PUSH ECX
10005d42  8b01                 MOV EAX,dword ptr [ECX]
10005d44  ff5008               CALL dword ptr [EAX + 0x8]
10005d47  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005d4a  8d4df0               LEA ECX,[EBP + -0x10]
10005d4d  51                   PUSH ECX
10005d4e  68f0b00010           PUSH 0x1000b0f0
10005d53  c7402000000000       MOV dword ptr [EAX + 0x20],0x0
10005d5a  8b55ec               MOV EDX,dword ptr [EBP + -0x14]
10005d5d  52                   PUSH EDX
10005d5e  8b02                 MOV EAX,dword ptr [EDX]
10005d60  ff500c               CALL dword ptr [EAX + 0xc]
10005d63  8bf0                 MOV ESI,EAX
10005d65  85f6                 TEST ESI,ESI
10005d67  7419                 JZ 0x10005d82
10005d69  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005d6c  50                   PUSH EAX
10005d6d  8b18                 MOV EBX,dword ptr [EAX]
10005d6f  ff5308               CALL dword ptr [EBX + 0x8]
10005d72  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005d75  51                   PUSH ECX
10005d76  8b01                 MOV EAX,dword ptr [ECX]
10005d78  ff5008               CALL dword ptr [EAX + 0x8]
10005d7b  8bc6                 MOV EAX,ESI
10005d7d  e90c0e0000           JMP 0x10006b8e
10005d82  c78558ffffff00000000 MOV dword ptr [EBP + 0xffffff58],0x0
10005d8c  668b45f0             MOV AX,word ptr [EBP + -0x10]
10005d90  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005d93  66898554ffffff       MOV word ptr [EBP + 0xffffff54],AX
10005d9a  8d5120               LEA EDX,[ECX + 0x20]
10005d9d  52                   PUSH EDX
10005d9e  8d8554ffffff         LEA EAX,[EBP + 0xffffff54]
10005da4  50                   PUSH EAX
10005da5  8b55e8               MOV EDX,dword ptr [EBP + -0x18]
10005da8  c7855cffffff01000000 MOV dword ptr [EBP + 0xffffff5c],0x1
10005db2  c78560ffffffffffffff MOV dword ptr [EBP + 0xffffff60],0xffffffff
10005dbc  c78564ffffff02000000 MOV dword ptr [EBP + 0xffffff64],0x2
10005dc6  8b491c               MOV ECX,dword ptr [ECX + 0x1c]
10005dc9  8b02                 MOV EAX,dword ptr [EDX]
10005dcb  51                   PUSH ECX
10005dcc  52                   PUSH EDX
10005dcd  ff5024               CALL dword ptr [EAX + 0x24]
10005dd0  8bf0                 MOV ESI,EAX
10005dd2  85f6                 TEST ESI,ESI
10005dd4  7419                 JZ 0x10005def
10005dd6  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005dd9  50                   PUSH EAX
10005dda  8b18                 MOV EBX,dword ptr [EAX]
10005ddc  ff5308               CALL dword ptr [EBX + 0x8]
10005ddf  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005de2  51                   PUSH ECX
10005de3  8b01                 MOV EAX,dword ptr [ECX]
10005de5  ff5008               CALL dword ptr [EAX + 0x8]
10005de8  8bc6                 MOV EAX,ESI
10005dea  e99f0d0000           JMP 0x10006b8e
10005def  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005df2  6a02                 PUSH 0x2
10005df4  33db                 XOR EBX,EBX
10005df6  c6402401             MOV byte ptr [EAX + 0x24],0x1
10005dfa  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005dfd  53                   PUSH EBX
10005dfe  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10005e01  50                   PUSH EAX
10005e02  8b30                 MOV ESI,dword ptr [EAX]
10005e04  ff560c               CALL dword ptr [ESI + 0xc]
10005e07  8bf0                 MOV ESI,EAX
10005e09  85f6                 TEST ESI,ESI
10005e0b  7431                 JZ 0x10005e3e
10005e0d  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005e10  50                   PUSH EAX
10005e11  8b00                 MOV EAX,dword ptr [EAX]
10005e13  ff5008               CALL dword ptr [EAX + 0x8]
10005e16  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005e19  51                   PUSH ECX
10005e1a  8b01                 MOV EAX,dword ptr [ECX]
10005e1c  ff5008               CALL dword ptr [EAX + 0x8]
10005e1f  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e22  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10005e25  50                   PUSH EAX
10005e26  8b00                 MOV EAX,dword ptr [EAX]
10005e28  ff5008               CALL dword ptr [EAX + 0x8]
10005e2b  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e2e  8bc6                 MOV EAX,ESI
10005e30  895920               MOV dword ptr [ECX + 0x20],EBX
10005e33  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e36  885924               MOV byte ptr [ECX + 0x24],BL
10005e39  e9500d0000           JMP 0x10006b8e
10005e3e  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005e41  8d55d4               LEA EDX,[EBP + -0x2c]
10005e44  52                   PUSH EDX
10005e45  6a0e                 PUSH 0xe
10005e47  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005e4a  8d8544ffffff         LEA EAX,[EBP + 0xffffff44]
10005e50  8b19                 MOV EBX,dword ptr [ECX]
10005e52  50                   PUSH EAX
10005e53  51                   PUSH ECX
10005e54  ff5314               CALL dword ptr [EBX + 0x14]
10005e57  8bf0                 MOV ESI,EAX
10005e59  85f6                 TEST ESI,ESI
10005e5b  750b                 JNZ 0x10005e68
10005e5d  837dd40e             CMP dword ptr [EBP + -0x2c],0xe
10005e61  7405                 JZ 0x10005e68
10005e63  be01000480           MOV ESI,0x80040001
10005e68  33db                 XOR EBX,EBX
10005e6a  85f6                 TEST ESI,ESI
10005e6c  743d                 JZ 0x10005eab
10005e6e  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005e71  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10005e74  50                   PUSH EAX
10005e75  8b00                 MOV EAX,dword ptr [EAX]
10005e77  ff5010               CALL dword ptr [EAX + 0x10]
10005e7a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e7d  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10005e80  50                   PUSH EAX
10005e81  8b00                 MOV EAX,dword ptr [EAX]
10005e83  ff5008               CALL dword ptr [EAX + 0x8]
10005e86  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e89  895920               MOV dword ptr [ECX + 0x20],EBX
10005e8c  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005e8f  885924               MOV byte ptr [ECX + 0x24],BL
10005e92  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005e95  50                   PUSH EAX
10005e96  8b18                 MOV EBX,dword ptr [EAX]
10005e98  ff5308               CALL dword ptr [EBX + 0x8]
10005e9b  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005e9e  51                   PUSH ECX
10005e9f  8b01                 MOV EAX,dword ptr [ECX]
10005ea1  ff5008               CALL dword ptr [EAX + 0x8]
10005ea4  8bc6                 MOV EAX,ESI
10005ea6  e9e30c0000           JMP 0x10006b8e
10005eab  6681bd44ffffff424d   CMP word ptr [EBP + 0xffffff44],0x4d42
10005eb4  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005eb7  743a                 JZ 0x10005ef3
10005eb9  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10005ebc  50                   PUSH EAX
10005ebd  8b18                 MOV EBX,dword ptr [EAX]
10005ebf  ff5310               CALL dword ptr [EBX + 0x10]
10005ec2  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005ec5  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10005ec8  50                   PUSH EAX
10005ec9  8b18                 MOV EBX,dword ptr [EAX]
10005ecb  ff5308               CALL dword ptr [EBX + 0x8]
10005ece  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10005ed1  33c9                 XOR ECX,ECX
10005ed3  894a20               MOV dword ptr [EDX + 0x20],ECX
10005ed6  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10005ed9  884a24               MOV byte ptr [EDX + 0x24],CL
10005edc  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005edf  50                   PUSH EAX
10005ee0  8b18                 MOV EBX,dword ptr [EAX]
10005ee2  ff5308               CALL dword ptr [EBX + 0x8]
10005ee5  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005ee8  51                   PUSH ECX
10005ee9  8b01                 MOV EAX,dword ptr [ECX]
10005eeb  ff5008               CALL dword ptr [EAX + 0x8]
10005eee  e9960c0000           JMP 0x10006b89
10005ef3  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005ef6  8d55d4               LEA EDX,[EBP + -0x2c]
10005ef9  52                   PUSH EDX
10005efa  8d45a4               LEA EAX,[EBP + -0x5c]
10005efd  6a04                 PUSH 0x4
10005eff  8b19                 MOV EBX,dword ptr [ECX]
10005f01  50                   PUSH EAX
10005f02  51                   PUSH ECX
10005f03  ff5314               CALL dword ptr [EBX + 0x14]
10005f06  8bf0                 MOV ESI,EAX
10005f08  85f6                 TEST ESI,ESI
10005f0a  750b                 JNZ 0x10005f17
10005f0c  837dd404             CMP dword ptr [EBP + -0x2c],0x4
10005f10  7405                 JZ 0x10005f17
10005f12  be01000480           MOV ESI,0x80040001
10005f17  33db                 XOR EBX,EBX
10005f19  85f6                 TEST ESI,ESI
10005f1b  743d                 JZ 0x10005f5a
10005f1d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005f20  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10005f23  50                   PUSH EAX
10005f24  8b00                 MOV EAX,dword ptr [EAX]
10005f26  ff5010               CALL dword ptr [EAX + 0x10]
10005f29  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005f2c  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10005f2f  50                   PUSH EAX
10005f30  8b00                 MOV EAX,dword ptr [EAX]
10005f32  ff5008               CALL dword ptr [EAX + 0x8]
10005f35  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005f38  895920               MOV dword ptr [ECX + 0x20],EBX
10005f3b  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005f3e  885924               MOV byte ptr [ECX + 0x24],BL
10005f41  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005f44  50                   PUSH EAX
10005f45  8b18                 MOV EBX,dword ptr [EAX]
10005f47  ff5308               CALL dword ptr [EBX + 0x8]
10005f4a  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005f4d  51                   PUSH ECX
10005f4e  8b01                 MOV EAX,dword ptr [ECX]
10005f50  ff5008               CALL dword ptr [EAX + 0x8]
10005f53  8bc6                 MOV EAX,ESI
10005f55  e9340c0000           JMP 0x10006b8e
10005f5a  837da428             CMP dword ptr [EBP + -0x5c],0x28
10005f5e  0f85ff010000         JNZ 0x10006163
10005f64  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005f67  8d55d4               LEA EDX,[EBP + -0x2c]
10005f6a  52                   PUSH EDX
10005f6b  6a24                 PUSH 0x24
10005f6d  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10005f70  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
10005f76  8b19                 MOV EBX,dword ptr [ECX]
10005f78  50                   PUSH EAX
10005f79  51                   PUSH ECX
10005f7a  ff5314               CALL dword ptr [EBX + 0x14]
10005f7d  c78568ffffff28000000 MOV dword ptr [EBP + 0xffffff68],0x28
10005f87  8bf0                 MOV ESI,EAX
10005f89  85f6                 TEST ESI,ESI
10005f8b  750b                 JNZ 0x10005f98
10005f8d  837dd424             CMP dword ptr [EBP + -0x2c],0x24
10005f91  7405                 JZ 0x10005f98
10005f93  be01000480           MOV ESI,0x80040001
10005f98  33db                 XOR EBX,EBX
10005f9a  85f6                 TEST ESI,ESI
10005f9c  743d                 JZ 0x10005fdb
10005f9e  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10005fa1  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10005fa4  50                   PUSH EAX
10005fa5  8b00                 MOV EAX,dword ptr [EAX]
10005fa7  ff5010               CALL dword ptr [EAX + 0x10]
10005faa  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005fad  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10005fb0  50                   PUSH EAX
10005fb1  8b00                 MOV EAX,dword ptr [EAX]
10005fb3  ff5008               CALL dword ptr [EAX + 0x8]
10005fb6  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005fb9  895920               MOV dword ptr [ECX + 0x20],EBX
10005fbc  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10005fbf  885924               MOV byte ptr [ECX + 0x24],BL
10005fc2  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005fc5  50                   PUSH EAX
10005fc6  8b18                 MOV EBX,dword ptr [EAX]
10005fc8  ff5308               CALL dword ptr [EBX + 0x8]
10005fcb  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10005fce  51                   PUSH ECX
10005fcf  8b01                 MOV EAX,dword ptr [ECX]
10005fd1  ff5008               CALL dword ptr [EAX + 0x8]
10005fd4  8bc6                 MOV EAX,ESI
10005fd6  e9b30b0000           JMP 0x10006b8e
10005fdb  ba01000000           MOV EDX,0x1
10005fe0  8b7588               MOV ESI,dword ptr [EBP + -0x78]
10005fe3  8b5d8c               MOV EBX,dword ptr [EBP + -0x74]
10005fe6  8b856cffffff         MOV EAX,dword ptr [EBP + 0xffffff6c]
10005fec  83bd70ffffff00       CMP dword ptr [EBP + 0xffffff70],0x0
10005ff3  8945d8               MOV dword ptr [EBP + -0x28],EAX
10005ff6  8b8570ffffff         MOV EAX,dword ptr [EBP + 0xffffff70]
10005ffc  7e08                 JLE 0x10006006
10005ffe  8945c8               MOV dword ptr [EBP + -0x38],EAX
10006001  8955ac               MOV dword ptr [EBP + -0x54],EDX
10006004  eb0c                 JMP 0x10006012
10006006  f7d8                 NEG EAX
10006008  c745ac00000000       MOV dword ptr [EBP + -0x54],0x0
1000600f  8945c8               MOV dword ptr [EBP + -0x38],EAX
10006012  33c0                 XOR EAX,EAX
10006014  668b8576ffffff       MOV AX,word ptr [EBP + 0xffffff76]
1000601b  8945e4               MOV dword ptr [EBP + -0x1c],EAX
1000601e  83f808               CMP EAX,0x8
10006021  740a                 JZ 0x1000602d
10006023  83f804               CMP EAX,0x4
10006026  7405                 JZ 0x1000602d
10006028  83f801               CMP EAX,0x1
1000602b  751c                 JNZ 0x10006049
1000602d  85f6                 TEST ESI,ESI
1000602f  750a                 JNZ 0x1000603b
10006031  be01000000           MOV ESI,0x1
10006036  8a4de4               MOV CL,byte ptr [EBP + -0x1c]
10006039  d3e6                 SHL ESI,CL
1000603b  85db                 TEST EBX,EBX
1000603d  750a                 JNZ 0x10006049
1000603f  bb01000000           MOV EBX,0x1
10006044  8a4de4               MOV CL,byte ptr [EBP + -0x1c]
10006047  d3e3                 SHL EBX,CL
10006049  c645f300             MOV byte ptr [EBP + -0xd],0x0
1000604d  83bd78ffffff01       CMP dword ptr [EBP + 0xffffff78],0x1
10006054  0f8400010000         JZ 0x1000615a
1000605a  83bd78ffffff02       CMP dword ptr [EBP + 0xffffff78],0x2
10006061  0f84f3000000         JZ 0x1000615a
10006067  83bd78ffffff03       CMP dword ptr [EBP + 0xffffff78],0x3
1000606e  755c                 JNZ 0x100060cc
10006070  c645cf00             MOV byte ptr [EBP + -0x31],0x0
10006074  837de410             CMP dword ptr [EBP + -0x1c],0x10
10006078  7446                 JZ 0x100060c0
1000607a  837de420             CMP dword ptr [EBP + -0x1c],0x20
1000607e  7440                 JZ 0x100060c0
10006080  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006083  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006086  50                   PUSH EAX
10006087  8b18                 MOV EBX,dword ptr [EAX]
10006089  ff5310               CALL dword ptr [EBX + 0x10]
1000608c  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000608f  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006092  50                   PUSH EAX
10006093  8b18                 MOV EBX,dword ptr [EAX]
10006095  ff5308               CALL dword ptr [EBX + 0x8]
10006098  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000609b  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
100060a2  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100060a5  c6412400             MOV byte ptr [ECX + 0x24],0x0
100060a9  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100060ac  50                   PUSH EAX
100060ad  8b18                 MOV EBX,dword ptr [EAX]
100060af  ff5308               CALL dword ptr [EBX + 0x8]
100060b2  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
100060b5  51                   PUSH ECX
100060b6  8b01                 MOV EAX,dword ptr [ECX]
100060b8  ff5008               CALL dword ptr [EAX + 0x8]
100060bb  e9c90a0000           JMP 0x10006b89
100060c0  be03000000           MOV ESI,0x3
100060c5  8bde                 MOV EBX,ESI
100060c7  e95e010000           JMP 0x1000622a
100060cc  83bd78ffffff00       CMP dword ptr [EBP + 0xffffff78],0x0
100060d3  7548                 JNZ 0x1000611d
100060d5  c645cf01             MOV byte ptr [EBP + -0x31],0x1
100060d9  837de410             CMP dword ptr [EBP + -0x1c],0x10
100060dd  751a                 JNZ 0x100060f9
100060df  c745bc007c0000       MOV dword ptr [EBP + -0x44],0x7c00
100060e6  c745b8e0030000       MOV dword ptr [EBP + -0x48],0x3e0
100060ed  c745b41f000000       MOV dword ptr [EBP + -0x4c],0x1f
100060f4  e931010000           JMP 0x1000622a
100060f9  837de420             CMP dword ptr [EBP + -0x1c],0x20
100060fd  0f8527010000         JNZ 0x1000622a
10006103  c745bc0000ff00       MOV dword ptr [EBP + -0x44],0xff0000
1000610a  c745b800ff0000       MOV dword ptr [EBP + -0x48],0xff00
10006111  c745b4ff000000       MOV dword ptr [EBP + -0x4c],0xff
10006118  e90d010000           JMP 0x1000622a
1000611d  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006120  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006123  50                   PUSH EAX
10006124  8b18                 MOV EBX,dword ptr [EAX]
10006126  ff5310               CALL dword ptr [EBX + 0x10]
10006129  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000612c  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000612f  50                   PUSH EAX
10006130  8b18                 MOV EBX,dword ptr [EAX]
10006132  ff5308               CALL dword ptr [EBX + 0x8]
10006135  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006138  33c9                 XOR ECX,ECX
1000613a  894a20               MOV dword ptr [EDX + 0x20],ECX
1000613d  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006140  884a24               MOV byte ptr [EDX + 0x24],CL
10006143  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006146  50                   PUSH EAX
10006147  8b18                 MOV EBX,dword ptr [EAX]
10006149  ff5308               CALL dword ptr [EBX + 0x8]
1000614c  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
1000614f  51                   PUSH ECX
10006150  8b01                 MOV EAX,dword ptr [ECX]
10006152  ff5008               CALL dword ptr [EAX + 0x8]
10006155  e92f0a0000           JMP 0x10006b89
1000615a  c645f301             MOV byte ptr [EBP + -0xd],0x1
1000615e  e9c7000000           JMP 0x1000622a
10006163  837da40c             CMP dword ptr [EBP + -0x5c],0xc
10006167  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000616a  0f85e4090000         JNZ 0x10006b54
10006170  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10006173  8d55d4               LEA EDX,[EBP + -0x2c]
10006176  52                   PUSH EDX
10006177  8d4594               LEA EAX,[EBP + -0x6c]
1000617a  6a08                 PUSH 0x8
1000617c  8b19                 MOV EBX,dword ptr [ECX]
1000617e  50                   PUSH EAX
1000617f  51                   PUSH ECX
10006180  ff5314               CALL dword ptr [EBX + 0x14]
10006183  c745900c000000       MOV dword ptr [EBP + -0x70],0xc
1000618a  8bf0                 MOV ESI,EAX
1000618c  85f6                 TEST ESI,ESI
1000618e  750b                 JNZ 0x1000619b
10006190  837dd408             CMP dword ptr [EBP + -0x2c],0x8
10006194  7405                 JZ 0x1000619b
10006196  be01000480           MOV ESI,0x80040001
1000619b  33db                 XOR EBX,EBX
1000619d  85f6                 TEST ESI,ESI
1000619f  743d                 JZ 0x100061de
100061a1  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100061a4  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100061a7  50                   PUSH EAX
100061a8  8b00                 MOV EAX,dword ptr [EAX]
100061aa  ff5010               CALL dword ptr [EAX + 0x10]
100061ad  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100061b0  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100061b3  50                   PUSH EAX
100061b4  8b00                 MOV EAX,dword ptr [EAX]
100061b6  ff5008               CALL dword ptr [EAX + 0x8]
100061b9  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100061bc  895920               MOV dword ptr [ECX + 0x20],EBX
100061bf  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100061c2  885924               MOV byte ptr [ECX + 0x24],BL
100061c5  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100061c8  50                   PUSH EAX
100061c9  8b18                 MOV EBX,dword ptr [EAX]
100061cb  ff5308               CALL dword ptr [EBX + 0x8]
100061ce  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
100061d1  51                   PUSH ECX
100061d2  8b01                 MOV EAX,dword ptr [ECX]
100061d4  ff5008               CALL dword ptr [EAX + 0x8]
100061d7  8bc6                 MOV EAX,ESI
100061d9  e9b0090000           JMP 0x10006b8e
100061de  33d2                 XOR EDX,EDX
100061e0  33c0                 XOR EAX,EAX
100061e2  668b459a             MOV AX,word ptr [EBP + -0x66]
100061e6  83f801               CMP EAX,0x1
100061e9  740e                 JZ 0x100061f9
100061eb  83f804               CMP EAX,0x4
100061ee  7410                 JZ 0x10006200
100061f0  83f808               CMP EAX,0x8
100061f3  7412                 JZ 0x10006207
100061f5  33f6                 XOR ESI,ESI
100061f7  eb13                 JMP 0x1000620c
100061f9  be02000000           MOV ESI,0x2
100061fe  eb0c                 JMP 0x1000620c
10006200  be10000000           MOV ESI,0x10
10006205  eb05                 JMP 0x1000620c
10006207  be00010000           MOV ESI,0x100
1000620c  8bde                 MOV EBX,ESI
1000620e  8b4d94               MOV ECX,dword ptr [EBP + -0x6c]
10006211  81e1ffff0000         AND ECX,0xffff
10006217  8945e4               MOV dword ptr [EBP + -0x1c],EAX
1000621a  c645f300             MOV byte ptr [EBP + -0xd],0x0
1000621e  894dd8               MOV dword ptr [EBP + -0x28],ECX
10006221  33c9                 XOR ECX,ECX
10006223  668b4d96             MOV CX,word ptr [EBP + -0x6a]
10006227  894dc8               MOV dword ptr [EBP + -0x38],ECX
1000622a  80fa01               CMP DL,0x1
1000622d  0f8544010000         JNZ 0x10006377
10006233  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006236  8d14b500000000       LEA EDX,[ESI*0x4 + 0x0]
1000623d  8b4820               MOV ECX,dword ptr [EAX + 0x20]
10006240  8d45d4               LEA EAX,[EBP + -0x2c]
10006243  50                   PUSH EAX
10006244  52                   PUSH EDX
10006245  8d8544fbffff         LEA EAX,[EBP + 0xfffffb44]
1000624b  50                   PUSH EAX
1000624c  51                   PUSH ECX
1000624d  8b01                 MOV EAX,dword ptr [ECX]
1000624f  ff5014               CALL dword ptr [EAX + 0x14]
10006252  8945e0               MOV dword ptr [EBP + -0x20],EAX
10006255  85c0                 TEST EAX,EAX
10006257  7513                 JNZ 0x1000626c
10006259  8d04b500000000       LEA EAX,[ESI*0x4 + 0x0]
10006260  3945d4               CMP dword ptr [EBP + -0x2c],EAX
10006263  7407                 JZ 0x1000626c
10006265  c745e001000480       MOV dword ptr [EBP + -0x20],0x80040001
1000626c  837de000             CMP dword ptr [EBP + -0x20],0x0
10006270  7443                 JZ 0x100062b5
10006272  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006275  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006278  50                   PUSH EAX
10006279  8b18                 MOV EBX,dword ptr [EAX]
1000627b  ff5310               CALL dword ptr [EBX + 0x10]
1000627e  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006281  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006284  50                   PUSH EAX
10006285  8b18                 MOV EBX,dword ptr [EAX]
10006287  ff5308               CALL dword ptr [EBX + 0x8]
1000628a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000628d  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
10006294  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006297  c6412400             MOV byte ptr [ECX + 0x24],0x0
1000629b  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000629e  50                   PUSH EAX
1000629f  8b18                 MOV EBX,dword ptr [EAX]
100062a1  ff5308               CALL dword ptr [EBX + 0x8]
100062a4  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
100062a7  51                   PUSH ECX
100062a8  8b01                 MOV EAX,dword ptr [ECX]
100062aa  ff5008               CALL dword ptr [EAX + 0x8]
100062ad  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
100062b0  e9d9080000           JMP 0x10006b8e
100062b5  807dcf00             CMP byte ptr [EBP + -0x31],0x0
100062b9  7554                 JNZ 0x1000630f
100062bb  8b8544fbffff         MOV EAX,dword ptr [EBP + 0xfffffb44]
100062c1  8b8d48fbffff         MOV ECX,dword ptr [EBP + 0xfffffb48]
100062c7  8b954cfbffff         MOV EDX,dword ptr [EBP + 0xfffffb4c]
100062cd  8945bc               MOV dword ptr [EBP + -0x44],EAX
100062d0  894db8               MOV dword ptr [EBP + -0x48],ECX
100062d3  8955b4               MOV dword ptr [EBP + -0x4c],EDX
100062d6  837de408             CMP dword ptr [EBP + -0x1c],0x8
100062da  0f84dd010000         JZ 0x100064bd
100062e0  837de404             CMP dword ptr [EBP + -0x1c],0x4
100062e4  0f84d3010000         JZ 0x100064bd
100062ea  837de401             CMP dword ptr [EBP + -0x1c],0x1
100062ee  0f84c9010000         JZ 0x100064bd
100062f4  837de420             CMP dword ptr [EBP + -0x1c],0x20
100062f8  0f8568010000         JNZ 0x10006466
100062fe  c745c001000000       MOV dword ptr [EBP + -0x40],0x1
10006305  b902000000           MOV ECX,0x2
1000630a  e9b6010000           JMP 0x100064c5
1000630f  899d3cf3ffff         MOV dword ptr [EBP + 0xfffff33c],EBX
10006315  89b540f3ffff         MOV dword ptr [EBP + 0xfffff340],ESI
1000631b  85f6                 TEST ESI,ESI
1000631d  7eb7                 JLE 0x100062d6
1000631f  8d8d46fbffff         LEA ECX,[EBP + 0xfffffb46]
10006325  8d9544f3ffff         LEA EDX,[EBP + 0xfffff344]
1000632b  66c7020000           MOV word ptr [EDX],0x0
10006330  83c104               ADD ECX,0x4
10006333  660fb641fc           MOVZX AX,byte ptr [ECX + -0x4]
10006338  668bd8               MOV BX,AX
1000633b  83c208               ADD EDX,0x8
1000633e  66c1e308             SHL BX,0x8
10006342  660bd8               OR BX,AX
10006345  66895afa             MOV word ptr [EDX + -0x6],BX
10006349  660fb641fb           MOVZX AX,byte ptr [ECX + -0x5]
1000634e  668bd8               MOV BX,AX
10006351  66c1e308             SHL BX,0x8
10006355  660bd8               OR BX,AX
10006358  66895afc             MOV word ptr [EDX + -0x4],BX
1000635c  660fb641fa           MOVZX AX,byte ptr [ECX + -0x6]
10006361  668bd8               MOV BX,AX
10006364  66c1e308             SHL BX,0x8
10006368  660bd8               OR BX,AX
1000636b  4e                   DEC ESI
1000636c  66895afe             MOV word ptr [EDX + -0x2],BX
10006370  75b9                 JNZ 0x1000632b
10006372  e95fffffff           JMP 0x100062d6
10006377  899d3cf3ffff         MOV dword ptr [EBP + 0xfffff33c],EBX
1000637d  89b540f3ffff         MOV dword ptr [EBP + 0xfffff340],ESI
10006383  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
1000638a  85f6                 TEST ESI,ESI
1000638c  0f8e44ffffff         JLE 0x100062d6
10006392  8d9d44f3ffff         LEA EBX,[EBP + 0xfffff344]
10006398  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000639b  8d55d4               LEA EDX,[EBP + -0x2c]
1000639e  52                   PUSH EDX
1000639f  6a03                 PUSH 0x3
100063a1  8b4820               MOV ECX,dword ptr [EAX + 0x20]
100063a4  8d8541ffffff         LEA EAX,[EBP + 0xffffff41]
100063aa  50                   PUSH EAX
100063ab  51                   PUSH ECX
100063ac  8b01                 MOV EAX,dword ptr [ECX]
100063ae  ff5014               CALL dword ptr [EAX + 0x14]
100063b1  8945e0               MOV dword ptr [EBP + -0x20],EAX
100063b4  85c0                 TEST EAX,EAX
100063b6  750d                 JNZ 0x100063c5
100063b8  837dd403             CMP dword ptr [EBP + -0x2c],0x3
100063bc  7407                 JZ 0x100063c5
100063be  c745e001000480       MOV dword ptr [EBP + -0x20],0x80040001
100063c5  837de000             CMP dword ptr [EBP + -0x20],0x0
100063c9  755b                 JNZ 0x10006426
100063cb  66c7030000           MOV word ptr [EBX],0x0
100063d0  83c308               ADD EBX,0x8
100063d3  660fb68543ffffff     MOVZX AX,byte ptr [EBP + 0xffffff43]
100063db  668bc8               MOV CX,AX
100063de  ff45dc               INC dword ptr [EBP + -0x24]
100063e1  66c1e108             SHL CX,0x8
100063e5  660bc8               OR CX,AX
100063e8  66894bfa             MOV word ptr [EBX + -0x6],CX
100063ec  660fb68542ffffff     MOVZX AX,byte ptr [EBP + 0xffffff42]
100063f4  668bc8               MOV CX,AX
100063f7  66c1e108             SHL CX,0x8
100063fb  660bc8               OR CX,AX
100063fe  66894bfc             MOV word ptr [EBX + -0x4],CX
10006402  660fb68541ffffff     MOVZX AX,byte ptr [EBP + 0xffffff41]
1000640a  668bc8               MOV CX,AX
1000640d  66c1e108             SHL CX,0x8
10006411  660bc8               OR CX,AX
10006414  3b75dc               CMP ESI,dword ptr [EBP + -0x24]
10006417  66894bfe             MOV word ptr [EBX + -0x2],CX
1000641b  0f8f77ffffff         JG 0x10006398
10006421  e9b0feffff           JMP 0x100062d6
10006426  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006429  8b4020               MOV EAX,dword ptr [EAX + 0x20]
1000642c  50                   PUSH EAX
1000642d  8b18                 MOV EBX,dword ptr [EAX]
1000642f  ff5310               CALL dword ptr [EBX + 0x10]
10006432  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006435  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006438  50                   PUSH EAX
10006439  8b18                 MOV EBX,dword ptr [EAX]
1000643b  ff5308               CALL dword ptr [EBX + 0x8]
1000643e  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006441  33c9                 XOR ECX,ECX
10006443  894a20               MOV dword ptr [EDX + 0x20],ECX
10006446  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006449  884a24               MOV byte ptr [EDX + 0x24],CL
1000644c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000644f  50                   PUSH EAX
10006450  8b18                 MOV EBX,dword ptr [EAX]
10006452  ff5308               CALL dword ptr [EBX + 0x8]
10006455  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006458  51                   PUSH ECX
10006459  8b01                 MOV EAX,dword ptr [ECX]
1000645b  ff5008               CALL dword ptr [EAX + 0x8]
1000645e  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10006461  e928070000           JMP 0x10006b8e
10006466  837de410             CMP dword ptr [EBP + -0x1c],0x10
1000646a  7443                 JZ 0x100064af
1000646c  837de418             CMP dword ptr [EBP + -0x1c],0x18
10006470  743d                 JZ 0x100064af
10006472  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006475  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006478  50                   PUSH EAX
10006479  8b18                 MOV EBX,dword ptr [EAX]
1000647b  ff5310               CALL dword ptr [EBX + 0x10]
1000647e  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006481  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006484  50                   PUSH EAX
10006485  8b18                 MOV EBX,dword ptr [EAX]
10006487  ff5308               CALL dword ptr [EBX + 0x8]
1000648a  8b5704               MOV EDX,dword ptr [EDI + 0x4]
1000648d  33c9                 XOR ECX,ECX
1000648f  894a20               MOV dword ptr [EDX + 0x20],ECX
10006492  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006495  884a24               MOV byte ptr [EDX + 0x24],CL
10006498  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000649b  50                   PUSH EAX
1000649c  8b18                 MOV EBX,dword ptr [EAX]
1000649e  ff5308               CALL dword ptr [EBX + 0x8]
100064a1  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
100064a4  51                   PUSH ECX
100064a5  8b01                 MOV EAX,dword ptr [ECX]
100064a7  ff5008               CALL dword ptr [EAX + 0x8]
100064aa  e9da060000           JMP 0x10006b89
100064af  c745c000000000       MOV dword ptr [EBP + -0x40],0x0
100064b6  b901000000           MOV ECX,0x1
100064bb  eb0f                 JMP 0x100064cc
100064bd  b902000000           MOV ECX,0x2
100064c2  894dc0               MOV dword ptr [EBP + -0x40],ECX
100064c5  c745c400000000       MOV dword ptr [EBP + -0x3c],0x0
100064cc  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100064cf  8b55c8               MOV EDX,dword ptr [EBP + -0x38]
100064d2  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100064d5  8945a0               MOV dword ptr [EBP + -0x60],EAX
100064d8  89559c               MOV dword ptr [EBP + -0x64],EDX
100064db  8d55ac               LEA EDX,[EBP + -0x54]
100064de  8b03                 MOV EAX,dword ptr [EBX]
100064e0  52                   PUSH EDX
100064e1  6a01                 PUSH 0x1
100064e3  33db                 XOR EBX,EBX
100064e5  53                   PUSH EBX
100064e6  8d55c0               LEA EDX,[EBP + -0x40]
100064e9  898540ffffff         MOV dword ptr [EBP + 0xffffff40],EAX
100064ef  8d459c               LEA EAX,[EBP + -0x64]
100064f2  50                   PUSH EAX
100064f3  6a01                 PUSH 0x1
100064f5  52                   PUSH EDX
100064f6  8b8540ffffff         MOV EAX,dword ptr [EBP + 0xffffff40]
100064fc  51                   PUSH ECX
100064fd  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10006500  51                   PUSH ECX
10006501  ff5014               CALL dword ptr [EAX + 0x14]
10006504  85c0                 TEST EAX,EAX
10006506  743b                 JZ 0x10006543
10006508  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000650b  8b4020               MOV EAX,dword ptr [EAX + 0x20]
1000650e  50                   PUSH EAX
1000650f  8b30                 MOV ESI,dword ptr [EAX]
10006511  ff5610               CALL dword ptr [ESI + 0x10]
10006514  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006517  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000651a  50                   PUSH EAX
1000651b  8b30                 MOV ESI,dword ptr [EAX]
1000651d  ff5608               CALL dword ptr [ESI + 0x8]
10006520  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006523  895920               MOV dword ptr [ECX + 0x20],EBX
10006526  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006529  885924               MOV byte ptr [ECX + 0x24],BL
1000652c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000652f  50                   PUSH EAX
10006530  8b30                 MOV ESI,dword ptr [EAX]
10006532  ff5608               CALL dword ptr [ESI + 0x8]
10006535  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006538  51                   PUSH ECX
10006539  8b01                 MOV EAX,dword ptr [ECX]
1000653b  ff5008               CALL dword ptr [EAX + 0x8]
1000653e  e946060000           JMP 0x10006b89
10006543  8b459c               MOV EAX,dword ptr [EBP + -0x64]
10006546  8b4da0               MOV ECX,dword ptr [EBP + -0x60]
10006549  8b55c0               MOV EDX,dword ptr [EBP + -0x40]
1000654c  89851cf3ffff         MOV dword ptr [EBP + 0xfffff31c],EAX
10006552  b848000000           MOV EAX,0x48
10006557  898d20f3ffff         MOV dword ptr [EBP + 0xfffff320],ECX
1000655d  898528f3ffff         MOV dword ptr [EBP + 0xfffff328],EAX
10006563  898524f3ffff         MOV dword ptr [EBP + 0xfffff324],EAX
10006569  899530f3ffff         MOV dword ptr [EBP + 0xfffff330],EDX
1000656f  85d2                 TEST EDX,EDX
10006571  c7852cf3ffff00000000 MOV dword ptr [EBP + 0xfffff32c],0x0
1000657b  7514                 JNZ 0x10006591
1000657d  66c78534f3ffff0300   MOV word ptr [EBP + 0xfffff334],0x3
10006586  66c78536f3ffff0800   MOV word ptr [EBP + 0xfffff336],0x8
1000658f  eb2e                 JMP 0x100065bf
10006591  837dc001             CMP dword ptr [EBP + -0x40],0x1
10006595  7514                 JNZ 0x100065ab
10006597  66c78534f3ffff0400   MOV word ptr [EBP + 0xfffff334],0x4
100065a0  66c78536f3ffff0800   MOV word ptr [EBP + 0xfffff336],0x8
100065a9  eb14                 JMP 0x100065bf
100065ab  66c78534f3ffff0100   MOV word ptr [EBP + 0xfffff334],0x1
100065b4  668b45e4             MOV AX,word ptr [EBP + -0x1c]
100065b8  66898536f3ffff       MOV word ptr [EBP + 0xfffff336],AX
100065bf  8d851cf3ffff         LEA EAX,[EBP + 0xfffff31c]
100065c5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100065c8  50                   PUSH EAX
100065c9  8b9d40ffffff         MOV EBX,dword ptr [EBP + 0xffffff40]
100065cf  51                   PUSH ECX
100065d0  ff5318               CALL dword ptr [EBX + 0x18]
100065d3  8bf0                 MOV ESI,EAX
100065d5  33db                 XOR EBX,EBX
100065d7  85f6                 TEST ESI,ESI
100065d9  743d                 JZ 0x10006618
100065db  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100065de  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100065e1  50                   PUSH EAX
100065e2  8b00                 MOV EAX,dword ptr [EAX]
100065e4  ff5010               CALL dword ptr [EAX + 0x10]
100065e7  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100065ea  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100065ed  50                   PUSH EAX
100065ee  8b00                 MOV EAX,dword ptr [EAX]
100065f0  ff5008               CALL dword ptr [EAX + 0x8]
100065f3  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100065f6  895920               MOV dword ptr [ECX + 0x20],EBX
100065f9  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100065fc  885924               MOV byte ptr [ECX + 0x24],BL
100065ff  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006602  50                   PUSH EAX
10006603  8b18                 MOV EBX,dword ptr [EAX]
10006605  ff5308               CALL dword ptr [EBX + 0x8]
10006608  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
1000660b  51                   PUSH ECX
1000660c  8b01                 MOV EAX,dword ptr [ECX]
1000660e  ff5008               CALL dword ptr [EAX + 0x8]
10006611  8bc6                 MOV EAX,ESI
10006613  e976050000           JMP 0x10006b8e
10006618  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
1000661b  0faf45d8             IMUL EAX,dword ptr [EBP + -0x28]
1000661f  83c007               ADD EAX,0x7
10006622  99                   CDQ
10006623  83e207               AND EDX,0x7
10006626  03c2                 ADD EAX,EDX
10006628  c1f803               SAR EAX,0x3
1000662b  83c003               ADD EAX,0x3
1000662e  83e0fc               AND EAX,0xfffffffc
10006631  8945a8               MOV dword ptr [EBP + -0x58],EAX
10006634  0fbf8536f3ffff       MOVSX EAX,word ptr [EBP + 0xfffff336]
1000663b  0faf45d8             IMUL EAX,dword ptr [EBP + -0x28]
1000663f  83c007               ADD EAX,0x7
10006642  99                   CDQ
10006643  83e207               AND EDX,0x7
10006646  03c2                 ADD EAX,EDX
10006648  c1f803               SAR EAX,0x3
1000664b  0fbf8d34f3ffff       MOVSX ECX,word ptr [EBP + 0xfffff334]
10006652  0fafc1               IMUL EAX,ECX
10006655  83c003               ADD EAX,0x3
10006658  83e0fc               AND EAX,0xfffffffc
1000665b  807df300             CMP byte ptr [EBP + -0xd],0x0
1000665f  8945d0               MOV dword ptr [EBP + -0x30],EAX
10006662  0f84e4000000         JZ 0x1000674c
10006668  6880100000           PUSH 0x1080
1000666d  e81e0e0000           CALL 0x10007490
10006672  8945cc               MOV dword ptr [EBP + -0x34],EAX
10006675  83c404               ADD ESP,0x4
10006678  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000667f  8bf0                 MOV ESI,EAX
10006681  b800000000           MOV EAX,0x0
10006686  85f6                 TEST ESI,ESI
10006688  7415                 JZ 0x1000669f
1000668a  8d8568ffffff         LEA EAX,[EBP + 0xffffff68]
10006690  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006693  50                   PUSH EAX
10006694  8b5120               MOV EDX,dword ptr [ECX + 0x20]
10006697  52                   PUSH EDX
10006698  8bce                 MOV ECX,ESI
1000669a  e861a9ffff           CALL 0x10001000
1000669f  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100066a2  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
100066a9  894144               MOV dword ptr [ECX + 0x44],EAX
100066ac  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100066af  8b4844               MOV ECX,dword ptr [EAX + 0x44]
100066b2  85c9                 TEST ECX,ECX
100066b4  750a                 JNZ 0x100066c0
100066b6  b802000480           MOV EAX,0x80040002
100066bb  e9ce040000           JMP 0x10006b8e
100066c0  8b45ac               MOV EAX,dword ptr [EBP + -0x54]
100066c3  8d9530f3ffff         LEA EDX,[EBP + 0xfffff330]
100066c9  50                   PUSH EAX
100066ca  8b5dc8               MOV EBX,dword ptr [EBP + -0x38]
100066cd  52                   PUSH EDX
100066ce  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100066d1  53                   PUSH EBX
100066d2  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100066d5  83bd78ffffff01       CMP dword ptr [EBP + 0xffffff78],0x1
100066dc  50                   PUSH EAX
100066dd  52                   PUSH EDX
100066de  7507                 JNZ 0x100066e7
100066e0  e84baaffff           CALL 0x10001130
100066e5  eb05                 JMP 0x100066ec
100066e7  e804abffff           CALL 0x100011f0
100066ec  8bf0                 MOV ESI,EAX
100066ee  33db                 XOR EBX,EBX
100066f0  85f6                 TEST ESI,ESI
100066f2  0f8433030000         JZ 0x10006a2b
100066f8  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100066fb  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100066fe  50                   PUSH EAX
100066ff  8b00                 MOV EAX,dword ptr [EAX]
10006701  ff5010               CALL dword ptr [EAX + 0x10]
10006704  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006707  8b4120               MOV EAX,dword ptr [ECX + 0x20]
1000670a  50                   PUSH EAX
1000670b  8b00                 MOV EAX,dword ptr [EAX]
1000670d  ff5008               CALL dword ptr [EAX + 0x8]
10006710  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006713  895920               MOV dword ptr [ECX + 0x20],EBX
10006716  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006719  885924               MOV byte ptr [ECX + 0x24],BL
1000671c  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000671f  50                   PUSH EAX
10006720  8b18                 MOV EBX,dword ptr [EAX]
10006722  ff5308               CALL dword ptr [EBX + 0x8]
10006725  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006728  51                   PUSH ECX
10006729  8b01                 MOV EAX,dword ptr [ECX]
1000672b  ff5008               CALL dword ptr [EAX + 0x8]
1000672e  8bc6                 MOV EAX,ESI
10006730  e959040000           JMP 0x10006b8e

; ==== FUNCTION FUN_10006735 entry=10006735 sig=undefined __cdecl FUN_10006735(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10006735  b890a80010           MOV EAX,0x1000a890
1000673a  e9210a0000           JMP 0x10007160

; ==== FUNCTION FUN_1000673f entry=1000673f sig=undefined __stdcall FUN_1000673f(void)
1000673f  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10006742  50                   PUSH EAX
10006743  e8380d0000           CALL 0x10007480
10006748  83c404               ADD ESP,0x4
1000674b  c3                   RET
1000674c  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
1000674f  50                   PUSH EAX
10006750  e83b0d0000           CALL 0x10007490
10006755  83c404               ADD ESP,0x4
10006758  8bd8                 MOV EBX,EAX
1000675a  85db                 TEST EBX,EBX
1000675c  7545                 JNZ 0x100067a3
1000675e  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006761  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006764  50                   PUSH EAX
10006765  8b18                 MOV EBX,dword ptr [EAX]
10006767  ff5310               CALL dword ptr [EBX + 0x10]
1000676a  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000676d  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006770  50                   PUSH EAX
10006771  8b18                 MOV EBX,dword ptr [EAX]
10006773  ff5308               CALL dword ptr [EBX + 0x8]
10006776  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006779  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
10006780  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006783  c6412400             MOV byte ptr [ECX + 0x24],0x0
10006787  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
1000678a  50                   PUSH EAX
1000678b  8b18                 MOV EBX,dword ptr [EAX]
1000678d  ff5308               CALL dword ptr [EBX + 0x8]
10006790  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006793  51                   PUSH ECX
10006794  8b01                 MOV EAX,dword ptr [ECX]
10006796  ff5008               CALL dword ptr [EAX + 0x8]
10006799  b802000480           MOV EAX,0x80040002
1000679e  e9eb030000           JMP 0x10006b8e
100067a3  8b4da8               MOV ECX,dword ptr [EBP + -0x58]
100067a6  51                   PUSH ECX
100067a7  e8e40c0000           CALL 0x10007490
100067ac  83c404               ADD ESP,0x4
100067af  8bf0                 MOV ESI,EAX
100067b1  85f6                 TEST ESI,ESI
100067b3  754e                 JNZ 0x10006803
100067b5  53                   PUSH EBX
100067b6  e8c50c0000           CALL 0x10007480
100067bb  83c404               ADD ESP,0x4
100067be  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100067c1  8b4020               MOV EAX,dword ptr [EAX + 0x20]
100067c4  50                   PUSH EAX
100067c5  8b18                 MOV EBX,dword ptr [EAX]
100067c7  ff5310               CALL dword ptr [EBX + 0x10]
100067ca  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100067cd  8b4120               MOV EAX,dword ptr [ECX + 0x20]
100067d0  50                   PUSH EAX
100067d1  8b18                 MOV EBX,dword ptr [EAX]
100067d3  ff5308               CALL dword ptr [EBX + 0x8]
100067d6  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100067d9  c7412000000000       MOV dword ptr [ECX + 0x20],0x0
100067e0  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100067e3  c6412400             MOV byte ptr [ECX + 0x24],0x0
100067e7  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
100067ea  50                   PUSH EAX
100067eb  8b18                 MOV EBX,dword ptr [EAX]
100067ed  ff5308               CALL dword ptr [EBX + 0x8]
100067f0  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
100067f3  51                   PUSH ECX
100067f4  8b01                 MOV EAX,dword ptr [ECX]
100067f6  ff5008               CALL dword ptr [EAX + 0x8]
100067f9  b802000480           MOV EAX,0x80040002
100067fe  e98b030000           JMP 0x10006b8e
10006803  837dac00             CMP dword ptr [EBP + -0x54],0x0
10006807  7509                 JNZ 0x10006812
10006809  c745dc00000000       MOV dword ptr [EBP + -0x24],0x0
10006810  eb07                 JMP 0x10006819
10006812  8b45c8               MOV EAX,dword ptr [EBP + -0x38]
10006815  48                   DEC EAX
10006816  8945dc               MOV dword ptr [EBP + -0x24],EAX
10006819  837ddc00             CMP dword ptr [EBP + -0x24],0x0
1000681d  0f8cf6010000         JL 0x10006a19
10006823  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10006826  3945c8               CMP dword ptr [EBP + -0x38],EAX
10006829  0f8eea010000         JLE 0x10006a19
1000682f  807df301             CMP byte ptr [EBP + -0xd],0x1
10006833  b801000480           MOV EAX,0x80040001
10006838  7415                 JZ 0x1000684f
1000683a  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000683d  8d4dd4               LEA ECX,[EBP + -0x2c]
10006840  51                   PUSH ECX
10006841  8b55a8               MOV EDX,dword ptr [EBP + -0x58]
10006844  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006847  52                   PUSH EDX
10006848  56                   PUSH ESI
10006849  50                   PUSH EAX
1000684a  8b00                 MOV EAX,dword ptr [EAX]
1000684c  ff5014               CALL dword ptr [EAX + 0x14]
1000684f  85c0                 TEST EAX,EAX
10006851  0f852a020000         JNZ 0x10006a81
10006857  8b4da8               MOV ECX,dword ptr [EBP + -0x58]
1000685a  394dd4               CMP dword ptr [EBP + -0x2c],ECX
1000685d  7405                 JZ 0x10006864
1000685f  b801000480           MOV EAX,0x80040001
10006864  85c0                 TEST EAX,EAX
10006866  0f8515020000         JNZ 0x10006a81
1000686c  837de401             CMP dword ptr [EBP + -0x1c],0x1
10006870  7537                 JNZ 0x100068a9
10006872  837dc002             CMP dword ptr [EBP + -0x40],0x2
10006876  750a                 JNZ 0x10006882
10006878  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
1000687b  50                   PUSH EAX
1000687c  56                   PUSH ESI
1000687d  e961010000           JMP 0x100069e3
10006882  8d8530f3ffff         LEA EAX,[EBP + 0xfffff330]
10006888  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
1000688b  50                   PUSH EAX
1000688c  51                   PUSH ECX
1000688d  56                   PUSH ESI
1000688e  53                   PUSH EBX
1000688f  e86cebffff           CALL 0x10005400
10006894  83c410               ADD ESP,0x10
10006897  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
1000689a  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
1000689d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100068a0  51                   PUSH ECX
100068a1  53                   PUSH EBX
100068a2  52                   PUSH EDX
100068a3  50                   PUSH EAX
100068a4  e942010000           JMP 0x100069eb
100068a9  837de404             CMP dword ptr [EBP + -0x1c],0x4
100068ad  7537                 JNZ 0x100068e6
100068af  837dc002             CMP dword ptr [EBP + -0x40],0x2
100068b3  750a                 JNZ 0x100068bf
100068b5  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
100068b8  50                   PUSH EAX
100068b9  56                   PUSH ESI
100068ba  e924010000           JMP 0x100069e3
100068bf  8d8530f3ffff         LEA EAX,[EBP + 0xfffff330]
100068c5  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
100068c8  50                   PUSH EAX
100068c9  51                   PUSH ECX
100068ca  56                   PUSH ESI
100068cb  53                   PUSH EBX
100068cc  e8bfeaffff           CALL 0x10005390
100068d1  83c410               ADD ESP,0x10
100068d4  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
100068d7  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
100068da  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100068dd  51                   PUSH ECX
100068de  53                   PUSH EBX
100068df  52                   PUSH EDX
100068e0  50                   PUSH EAX
100068e1  e905010000           JMP 0x100069eb
100068e6  837de408             CMP dword ptr [EBP + -0x1c],0x8
100068ea  7537                 JNZ 0x10006923
100068ec  837dc002             CMP dword ptr [EBP + -0x40],0x2
100068f0  750a                 JNZ 0x100068fc
100068f2  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
100068f5  50                   PUSH EAX
100068f6  56                   PUSH ESI
100068f7  e9e7000000           JMP 0x100069e3
100068fc  8d8530f3ffff         LEA EAX,[EBP + 0xfffff330]
10006902  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10006905  50                   PUSH EAX
10006906  51                   PUSH ECX
10006907  56                   PUSH ESI
10006908  53                   PUSH EBX
10006909  e832eaffff           CALL 0x10005340
1000690e  83c410               ADD ESP,0x10
10006911  8b4dd0               MOV ECX,dword ptr [EBP + -0x30]
10006914  8b55dc               MOV EDX,dword ptr [EBP + -0x24]
10006917  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000691a  51                   PUSH ECX
1000691b  53                   PUSH EBX
1000691c  52                   PUSH EDX
1000691d  50                   PUSH EAX
1000691e  e9c8000000           JMP 0x100069eb
10006923  837de410             CMP dword ptr [EBP + -0x1c],0x10
10006927  7530                 JNZ 0x10006959
10006929  807dcf00             CMP byte ptr [EBP + -0x31],0x0
1000692d  740e                 JZ 0x1000693d
1000692f  6a1f                 PUSH 0x1f
10006931  68e0030000           PUSH 0x3e0
10006936  68007c0000           PUSH 0x7c00
1000693b  eb0c                 JMP 0x10006949
1000693d  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
10006940  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
10006943  50                   PUSH EAX
10006944  8b55bc               MOV EDX,dword ptr [EBP + -0x44]
10006947  51                   PUSH ECX
10006948  52                   PUSH EDX
10006949  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
1000694c  50                   PUSH EAX
1000694d  56                   PUSH ESI
1000694e  53                   PUSH EBX
1000694f  e8cc030000           CALL 0x10006d20
10006954  e982000000           JMP 0x100069db
10006959  837de418             CMP dword ptr [EBP + -0x1c],0x18
1000695d  7510                 JNZ 0x1000696f
1000695f  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10006962  50                   PUSH EAX
10006963  56                   PUSH ESI
10006964  53                   PUSH EBX
10006965  e8b6ecffff           CALL 0x10005620
1000696a  83c40c               ADD ESP,0xc
1000696d  eb6f                 JMP 0x100069de
1000696f  837dc001             CMP dword ptr [EBP + -0x40],0x1
10006973  7538                 JNZ 0x100069ad
10006975  807dcf00             CMP byte ptr [EBP + -0x31],0x0
10006979  68000000ff           PUSH 0xff000000
1000697e  7411                 JZ 0x10006991
10006980  68ff000000           PUSH 0xff
10006985  6800ff0000           PUSH 0xff00
1000698a  680000ff00           PUSH 0xff0000
1000698f  eb0c                 JMP 0x1000699d
10006991  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
10006994  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
10006997  50                   PUSH EAX
10006998  8b55bc               MOV EDX,dword ptr [EBP + -0x44]
1000699b  51                   PUSH ECX
1000699c  52                   PUSH EDX
1000699d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100069a0  50                   PUSH EAX
100069a1  56                   PUSH ESI
100069a2  53                   PUSH EBX
100069a3  e808020000           CALL 0x10006bb0
100069a8  83c41c               ADD ESP,0x1c
100069ab  eb31                 JMP 0x100069de
100069ad  807dcf00             CMP byte ptr [EBP + -0x31],0x0
100069b1  7411                 JZ 0x100069c4
100069b3  68ff000000           PUSH 0xff
100069b8  6800ff0000           PUSH 0xff00
100069bd  680000ff00           PUSH 0xff0000
100069c2  eb0c                 JMP 0x100069d0
100069c4  8b45b4               MOV EAX,dword ptr [EBP + -0x4c]
100069c7  8b4db8               MOV ECX,dword ptr [EBP + -0x48]
100069ca  50                   PUSH EAX
100069cb  8b55bc               MOV EDX,dword ptr [EBP + -0x44]
100069ce  51                   PUSH ECX
100069cf  52                   PUSH EDX
100069d0  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100069d3  50                   PUSH EAX
100069d4  56                   PUSH ESI
100069d5  53                   PUSH EBX
100069d6  e8b5020000           CALL 0x10006c90
100069db  83c418               ADD ESP,0x18
100069de  8b45d0               MOV EAX,dword ptr [EBP + -0x30]
100069e1  50                   PUSH EAX
100069e2  53                   PUSH EBX
100069e3  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
100069e6  8b550c               MOV EDX,dword ptr [EBP + 0xc]
100069e9  51                   PUSH ECX
100069ea  52                   PUSH EDX
100069eb  8b8540ffffff         MOV EAX,dword ptr [EBP + 0xffffff40]
100069f1  ff501c               CALL dword ptr [EAX + 0x1c]
100069f4  8945e0               MOV dword ptr [EBP + -0x20],EAX
100069f7  837de000             CMP dword ptr [EBP + -0x20],0x0
100069fb  0f85cf000000         JNZ 0x10006ad0
10006a01  837dac00             CMP dword ptr [EBP + -0x54],0x0
10006a05  7505                 JNZ 0x10006a0c
10006a07  ff45dc               INC dword ptr [EBP + -0x24]
10006a0a  eb03                 JMP 0x10006a0f
10006a0c  ff4ddc               DEC dword ptr [EBP + -0x24]
10006a0f  837ddc00             CMP dword ptr [EBP + -0x24],0x0
10006a13  0f8d0afeffff         JGE 0x10006823
10006a19  53                   PUSH EBX
10006a1a  e8610a0000           CALL 0x10007480
10006a1f  83c404               ADD ESP,0x4
10006a22  56                   PUSH ESI
10006a23  e8580a0000           CALL 0x10007480
10006a28  83c404               ADD ESP,0x4
10006a2b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006a2e  8b9d40ffffff         MOV EBX,dword ptr [EBP + 0xffffff40]
10006a34  50                   PUSH EAX
10006a35  ff5320               CALL dword ptr [EBX + 0x20]
10006a38  8bf0                 MOV ESI,EAX
10006a3a  33db                 XOR EBX,EBX
10006a3c  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006a3f  85f6                 TEST ESI,ESI
10006a41  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006a44  50                   PUSH EAX
10006a45  0f84d4000000         JZ 0x10006b1f
10006a4b  8b00                 MOV EAX,dword ptr [EAX]
10006a4d  ff5010               CALL dword ptr [EAX + 0x10]
10006a50  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006a53  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006a56  50                   PUSH EAX
10006a57  8b00                 MOV EAX,dword ptr [EAX]
10006a59  ff5008               CALL dword ptr [EAX + 0x8]
10006a5c  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006a5f  895920               MOV dword ptr [ECX + 0x20],EBX
10006a62  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006a65  885924               MOV byte ptr [ECX + 0x24],BL
10006a68  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006a6b  50                   PUSH EAX
10006a6c  8b18                 MOV EBX,dword ptr [EAX]
10006a6e  ff5308               CALL dword ptr [EBX + 0x8]
10006a71  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006a74  51                   PUSH ECX
10006a75  8b01                 MOV EAX,dword ptr [ECX]
10006a77  ff5008               CALL dword ptr [EAX + 0x8]
10006a7a  8bc6                 MOV EAX,ESI
10006a7c  e90d010000           JMP 0x10006b8e
10006a81  53                   PUSH EBX
10006a82  e8f9090000           CALL 0x10007480
10006a87  83c404               ADD ESP,0x4
10006a8a  56                   PUSH ESI
10006a8b  e8f0090000           CALL 0x10007480
10006a90  83c404               ADD ESP,0x4
10006a93  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006a96  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006a99  50                   PUSH EAX
10006a9a  8b18                 MOV EBX,dword ptr [EAX]
10006a9c  ff5310               CALL dword ptr [EBX + 0x10]
10006a9f  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006aa2  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006aa5  50                   PUSH EAX
10006aa6  8b18                 MOV EBX,dword ptr [EAX]
10006aa8  ff5308               CALL dword ptr [EBX + 0x8]
10006aab  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006aae  33c9                 XOR ECX,ECX
10006ab0  894a20               MOV dword ptr [EDX + 0x20],ECX
10006ab3  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006ab6  884a24               MOV byte ptr [EDX + 0x24],CL
10006ab9  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006abc  50                   PUSH EAX
10006abd  8b18                 MOV EBX,dword ptr [EAX]
10006abf  ff5308               CALL dword ptr [EBX + 0x8]
10006ac2  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006ac5  51                   PUSH ECX
10006ac6  8b01                 MOV EAX,dword ptr [ECX]
10006ac8  ff5008               CALL dword ptr [EAX + 0x8]
10006acb  e9b9000000           JMP 0x10006b89
10006ad0  53                   PUSH EBX
10006ad1  e8aa090000           CALL 0x10007480
10006ad6  83c404               ADD ESP,0x4
10006ad9  56                   PUSH ESI
10006ada  e8a1090000           CALL 0x10007480
10006adf  83c404               ADD ESP,0x4
10006ae2  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10006ae5  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006ae8  50                   PUSH EAX
10006ae9  8b18                 MOV EBX,dword ptr [EAX]
10006aeb  ff5310               CALL dword ptr [EBX + 0x10]
10006aee  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006af1  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006af4  50                   PUSH EAX
10006af5  8b18                 MOV EBX,dword ptr [EAX]
10006af7  ff5308               CALL dword ptr [EBX + 0x8]
10006afa  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006afd  33c9                 XOR ECX,ECX
10006aff  894a20               MOV dword ptr [EDX + 0x20],ECX
10006b02  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006b05  884a24               MOV byte ptr [EDX + 0x24],CL
10006b08  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006b0b  50                   PUSH EAX
10006b0c  8b18                 MOV EBX,dword ptr [EAX]
10006b0e  ff5308               CALL dword ptr [EBX + 0x8]
10006b11  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006b14  51                   PUSH ECX
10006b15  8b01                 MOV EAX,dword ptr [ECX]
10006b17  ff5008               CALL dword ptr [EAX + 0x8]
10006b1a  8b45e0               MOV EAX,dword ptr [EBP + -0x20]
10006b1d  eb6f                 JMP 0x10006b8e
10006b1f  8b18                 MOV EBX,dword ptr [EAX]
10006b21  ff5310               CALL dword ptr [EBX + 0x10]
10006b24  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006b27  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006b2a  50                   PUSH EAX
10006b2b  8b18                 MOV EBX,dword ptr [EAX]
10006b2d  ff5308               CALL dword ptr [EBX + 0x8]
10006b30  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006b33  33c9                 XOR ECX,ECX
10006b35  894a20               MOV dword ptr [EDX + 0x20],ECX
10006b38  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006b3b  884a24               MOV byte ptr [EDX + 0x24],CL
10006b3e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006b41  50                   PUSH EAX
10006b42  8b18                 MOV EBX,dword ptr [EAX]
10006b44  ff5308               CALL dword ptr [EBX + 0x8]
10006b47  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006b4a  51                   PUSH ECX
10006b4b  8b01                 MOV EAX,dword ptr [ECX]
10006b4d  ff5008               CALL dword ptr [EAX + 0x8]
10006b50  33c0                 XOR EAX,EAX
10006b52  eb3a                 JMP 0x10006b8e
10006b54  8b4020               MOV EAX,dword ptr [EAX + 0x20]
10006b57  50                   PUSH EAX
10006b58  8b18                 MOV EBX,dword ptr [EAX]
10006b5a  ff5310               CALL dword ptr [EBX + 0x10]
10006b5d  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006b60  8b4120               MOV EAX,dword ptr [ECX + 0x20]
10006b63  50                   PUSH EAX
10006b64  8b18                 MOV EBX,dword ptr [EAX]
10006b66  ff5308               CALL dword ptr [EBX + 0x8]
10006b69  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006b6c  33c9                 XOR ECX,ECX
10006b6e  894a20               MOV dword ptr [EDX + 0x20],ECX
10006b71  8b5704               MOV EDX,dword ptr [EDI + 0x4]
10006b74  884a24               MOV byte ptr [EDX + 0x24],CL
10006b77  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10006b7a  50                   PUSH EAX
10006b7b  8b18                 MOV EBX,dword ptr [EAX]
10006b7d  ff5308               CALL dword ptr [EBX + 0x8]
10006b80  8b4de8               MOV ECX,dword ptr [EBP + -0x18]
10006b83  51                   PUSH ECX
10006b84  8b01                 MOV EAX,dword ptr [ECX]
10006b86  ff5008               CALL dword ptr [EAX + 0x8]
10006b89  b801000480           MOV EAX,0x80040001
10006b8e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10006b91  5f                   POP EDI
10006b92  64890d00000000       MOV dword ptr FS:[0x0],ECX
10006b99  5e                   POP ESI
10006b9a  5b                   POP EBX
10006b9b  8be5                 MOV ESP,EBP
10006b9d  5d                   POP EBP
10006b9e  c20c00               RET 0xc
; undefined 15 bytes at 10006ba1

; ==== FUNCTION FUN_10006bb0 entry=10006bb0 sig=undefined __cdecl FUN_10006bb0(undefined1 * param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6, uint param_7)
10006bb0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006bb4  83ec0c               SUB ESP,0xc
10006bb7  53                   PUSH EBX
10006bb8  56                   PUSH ESI
10006bb9  57                   PUSH EDI
10006bba  55                   PUSH EBP
10006bbb  50                   PUSH EAX
10006bbc  e89f000000           CALL 0x10006c60
10006bc1  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10006bc5  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10006bc9  83c404               ADD ESP,0x4
10006bcc  50                   PUSH EAX
10006bcd  e88e000000           CALL 0x10006c60
10006bd2  89442418             MOV dword ptr [ESP + 0x18],EAX
10006bd6  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10006bda  83c404               ADD ESP,0x4
10006bdd  50                   PUSH EAX
10006bde  e87d000000           CALL 0x10006c60
10006be3  89442414             MOV dword ptr [ESP + 0x14],EAX
10006be7  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10006beb  83c404               ADD ESP,0x4
10006bee  50                   PUSH EAX
10006bef  e86c000000           CALL 0x10006c60
10006bf4  8b6c242c             MOV EBP,dword ptr [ESP + 0x2c]
10006bf8  83c404               ADD ESP,0x4
10006bfb  8bcd                 MOV ECX,EBP
10006bfd  4d                   DEC EBP
10006bfe  85c9                 TEST ECX,ECX
10006c00  7451                 JZ 0x10006c53
10006c02  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10006c06  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
10006c0a  8b37                 MOV ESI,dword ptr [EDI]
10006c0c  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
10006c10  23de                 AND EBX,ESI
10006c12  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
10006c16  83c204               ADD EDX,0x4
10006c19  83c704               ADD EDI,0x4
10006c1c  d3eb                 SHR EBX,CL
10006c1e  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10006c22  885afe               MOV byte ptr [EDX + -0x2],BL
10006c25  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10006c29  23de                 AND EBX,ESI
10006c2b  d3eb                 SHR EBX,CL
10006c2d  8a4c2418             MOV CL,byte ptr [ESP + 0x18]
10006c31  885afd               MOV byte ptr [EDX + -0x3],BL
10006c34  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
10006c38  23de                 AND EBX,ESI
10006c3a  d3eb                 SHR EBX,CL
10006c3c  8ac8                 MOV CL,AL
10006c3e  885afc               MOV byte ptr [EDX + -0x4],BL
10006c41  8b5c2438             MOV EBX,dword ptr [ESP + 0x38]
10006c45  23de                 AND EBX,ESI
10006c47  d3eb                 SHR EBX,CL
10006c49  8bcd                 MOV ECX,EBP
10006c4b  885aff               MOV byte ptr [EDX + -0x1],BL
10006c4e  4d                   DEC EBP
10006c4f  85c9                 TEST ECX,ECX
10006c51  75b7                 JNZ 0x10006c0a
10006c53  5d                   POP EBP
10006c54  5f                   POP EDI
10006c55  5e                   POP ESI
10006c56  5b                   POP EBX
10006c57  83c40c               ADD ESP,0xc
10006c5a  c3                   RET
; undefined 5 bytes at 10006c5b

; ==== FUNCTION FUN_10006c60 entry=10006c60 sig=char __cdecl FUN_10006c60(uint param_1)
10006c60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10006c64  84c0                 TEST AL,AL
10006c66  7403                 JZ 0x10006c6b
10006c68  33c0                 XOR EAX,EAX
10006c6a  c3                   RET
10006c6b  84e4                 TEST AH,AH
10006c6d  7406                 JZ 0x10006c75
10006c6f  b808000000           MOV EAX,0x8
10006c74  c3                   RET
10006c75  250000ff00           AND EAX,0xff0000
10006c7a  83f801               CMP EAX,0x1
10006c7d  1bc0                 SBB EAX,EAX
10006c7f  83e008               AND EAX,0x8
10006c82  83c010               ADD EAX,0x10
10006c85  c3                   RET
; undefined 10 bytes at 10006c86

; ==== FUNCTION FUN_10006c90 entry=10006c90 sig=undefined __cdecl FUN_10006c90(undefined1 * param_1, uint * param_2, int param_3, uint param_4, uint param_5, uint param_6)
10006c90  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006c94  83ec08               SUB ESP,0x8
10006c97  53                   PUSH EBX
10006c98  56                   PUSH ESI
10006c99  57                   PUSH EDI
10006c9a  55                   PUSH EBP
10006c9b  50                   PUSH EAX
10006c9c  e8bfffffff           CALL 0x10006c60
10006ca1  89442418             MOV dword ptr [ESP + 0x18],EAX
10006ca5  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10006ca9  83c404               ADD ESP,0x4
10006cac  50                   PUSH EAX
10006cad  e8aeffffff           CALL 0x10006c60
10006cb2  89442414             MOV dword ptr [ESP + 0x14],EAX
10006cb6  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10006cba  83c404               ADD ESP,0x4
10006cbd  50                   PUSH EAX
10006cbe  e89dffffff           CALL 0x10006c60
10006cc3  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10006cc7  83c404               ADD ESP,0x4
10006cca  8bcd                 MOV ECX,EBP
10006ccc  4d                   DEC EBP
10006ccd  85c9                 TEST ECX,ECX
10006ccf  7442                 JZ 0x10006d13
10006cd1  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10006cd5  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10006cd9  8b17                 MOV EDX,dword ptr [EDI]
10006cdb  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10006cdf  23da                 AND EBX,EDX
10006ce1  8ac8                 MOV CL,AL
10006ce3  83c603               ADD ESI,0x3
10006ce6  83c704               ADD EDI,0x4
10006ce9  d3eb                 SHR EBX,CL
10006ceb  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
10006cef  885eff               MOV byte ptr [ESI + -0x1],BL
10006cf2  8b5c242c             MOV EBX,dword ptr [ESP + 0x2c]
10006cf6  23da                 AND EBX,EDX
10006cf8  d3eb                 SHR EBX,CL
10006cfa  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10006cfe  885efe               MOV byte ptr [ESI + -0x2],BL
10006d01  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
10006d05  23da                 AND EBX,EDX
10006d07  d3eb                 SHR EBX,CL
10006d09  8bcd                 MOV ECX,EBP
10006d0b  885efd               MOV byte ptr [ESI + -0x3],BL
10006d0e  4d                   DEC EBP
10006d0f  85c9                 TEST ECX,ECX
10006d11  75c6                 JNZ 0x10006cd9
10006d13  5d                   POP EBP
10006d14  5f                   POP EDI
10006d15  5e                   POP ESI
10006d16  5b                   POP EBX
10006d17  83c408               ADD ESP,0x8
10006d1a  c3                   RET
; undefined 5 bytes at 10006d1b

; ==== FUNCTION FUN_10006d20 entry=10006d20 sig=undefined __cdecl FUN_10006d20(byte * param_1, ushort * param_2, int param_3, uint param_4, uint param_5, uint param_6)
10006d20  83ec18               SUB ESP,0x18
10006d23  8d442400             LEA EAX,[ESP]
10006d27  53                   PUSH EBX
10006d28  8d4c2410             LEA ECX,[ESP + 0x10]
10006d2c  56                   PUSH ESI
10006d2d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10006d31  57                   PUSH EDI
10006d32  55                   PUSH EBP
10006d33  50                   PUSH EAX
10006d34  51                   PUSH ECX
10006d35  52                   PUSH EDX
10006d36  e8e5000000           CALL 0x10006e20
10006d3b  8d4c2420             LEA ECX,[ESP + 0x20]
10006d3f  8d54242c             LEA EDX,[ESP + 0x2c]
10006d43  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10006d47  83c40c               ADD ESP,0xc
10006d4a  51                   PUSH ECX
10006d4b  52                   PUSH EDX
10006d4c  50                   PUSH EAX
10006d4d  e8ce000000           CALL 0x10006e20
10006d52  8d4c2424             LEA ECX,[ESP + 0x24]
10006d56  8d542430             LEA EDX,[ESP + 0x30]
10006d5a  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
10006d5e  83c40c               ADD ESP,0xc
10006d61  51                   PUSH ECX
10006d62  52                   PUSH EDX
10006d63  50                   PUSH EAX
10006d64  e8b7000000           CALL 0x10006e20
10006d69  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
10006d6d  83c40c               ADD ESP,0xc
10006d70  8bcd                 MOV ECX,EBP
10006d72  4d                   DEC EBP
10006d73  85c9                 TEST ECX,ECX
10006d75  0f8496000000         JZ 0x10006e11
10006d7b  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10006d7f  8b7c2430             MOV EDI,dword ptr [ESP + 0x30]
10006d83  33c0                 XOR EAX,EAX
10006d85  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10006d89  668b07               MOV AX,word ptr [EDI]
10006d8c  83c702               ADD EDI,0x2
10006d8f  8bd0                 MOV EDX,EAX
10006d91  83c603               ADD ESI,0x3
10006d94  23542438             AND EDX,dword ptr [ESP + 0x38]
10006d98  d3ea                 SHR EDX,CL
10006d9a  8ada                 MOV BL,DL
10006d9c  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
10006da0  8d0c4df8ffffff       LEA ECX,[ECX*0x2 + 0xfffffff8]
10006da7  d2eb                 SHR BL,CL
10006da9  b108                 MOV CL,0x8
10006dab  2a4c2410             SUB CL,byte ptr [ESP + 0x10]
10006daf  d2e2                 SHL DL,CL
10006db1  0ada                 OR BL,DL
10006db3  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10006db7  23d0                 AND EDX,EAX
10006db9  885efd               MOV byte ptr [ESI + -0x3],BL
10006dbc  8a4c2420             MOV CL,byte ptr [ESP + 0x20]
10006dc0  d3ea                 SHR EDX,CL
10006dc2  8ada                 MOV BL,DL
10006dc4  8a4c2414             MOV CL,byte ptr [ESP + 0x14]
10006dc8  8d0c4df8ffffff       LEA ECX,[ECX*0x2 + 0xfffffff8]
10006dcf  d2eb                 SHR BL,CL
10006dd1  b108                 MOV CL,0x8
10006dd3  2a4c2414             SUB CL,byte ptr [ESP + 0x14]
10006dd7  d2e2                 SHL DL,CL
10006dd9  0ada                 OR BL,DL
10006ddb  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10006ddf  23d0                 AND EDX,EAX
10006de1  885efe               MOV byte ptr [ESI + -0x2],BL
10006de4  8a4c2424             MOV CL,byte ptr [ESP + 0x24]
10006de8  d3ea                 SHR EDX,CL
10006dea  8ac2                 MOV AL,DL
10006dec  8a4c2418             MOV CL,byte ptr [ESP + 0x18]
10006df0  8d0c4df8ffffff       LEA ECX,[ECX*0x2 + 0xfffffff8]
10006df7  d2e8                 SHR AL,CL
10006df9  b108                 MOV CL,0x8
10006dfb  2a4c2418             SUB CL,byte ptr [ESP + 0x18]
10006dff  d2e2                 SHL DL,CL
10006e01  0ac2                 OR AL,DL
10006e03  8846ff               MOV byte ptr [ESI + -0x1],AL
10006e06  8bc5                 MOV EAX,EBP
10006e08  4d                   DEC EBP
10006e09  85c0                 TEST EAX,EAX
10006e0b  0f8572ffffff         JNZ 0x10006d83
10006e11  5d                   POP EBP
10006e12  5f                   POP EDI
10006e13  5e                   POP ESI
10006e14  5b                   POP EBX
10006e15  83c418               ADD ESP,0x18
10006e18  c3                   RET
; undefined 7 bytes at 10006e19

; ==== FUNCTION FUN_10006e20 entry=10006e20 sig=undefined __cdecl FUN_10006e20(uint param_1, int * param_2, int * param_3)
10006e20  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006e24  56                   PUSH ESI
10006e25  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006e29  57                   PUSH EDI
10006e2a  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006e2e  c70000000000         MOV dword ptr [EAX],0x0
10006e34  c70700000000         MOV dword ptr [EDI],0x0
10006e3a  8b08                 MOV ECX,dword ptr [EAX]
10006e3c  ba01000000           MOV EDX,0x1
10006e41  d3e2                 SHL EDX,CL
10006e43  85d6                 TEST ESI,EDX
10006e45  750b                 JNZ 0x10006e52
10006e47  41                   INC ECX
10006e48  8908                 MOV dword ptr [EAX],ECX
10006e4a  83f910               CMP ECX,0x10
10006e4d  7ceb                 JL 0x10006e3a
10006e4f  5f                   POP EDI
10006e50  5e                   POP ESI
10006e51  c3                   RET
10006e52  8b00                 MOV EAX,dword ptr [EAX]
10006e54  8d4801               LEA ECX,[EAX + 0x1]
10006e57  ba01000000           MOV EDX,0x1
10006e5c  d3e2                 SHL EDX,CL
10006e5e  85d6                 TEST ESI,EDX
10006e60  740d                 JZ 0x10006e6f
10006e62  41                   INC ECX
10006e63  83f910               CMP ECX,0x10
10006e66  7cef                 JL 0x10006e57
10006e68  2bc8                 SUB ECX,EAX
10006e6a  890f                 MOV dword ptr [EDI],ECX
10006e6c  5f                   POP EDI
10006e6d  5e                   POP ESI
10006e6e  c3                   RET
10006e6f  2bc8                 SUB ECX,EAX
10006e71  890f                 MOV dword ptr [EDI],ECX
10006e73  5f                   POP EDI
10006e74  5e                   POP ESI
10006e75  c3                   RET
; undefined 10 bytes at 10006e76

; ==== FUNCTION FUN_10006e80 entry=10006e80 sig=uint __stdcall FUN_10006e80(undefined4 param_1, int * param_2, undefined4 param_3)
10006e80  a1d0a10010           MOV EAX,[0x1000a1d0]
10006e85  83ec18               SUB ESP,0x18
10006e88  b9d0a10010           MOV ECX,0x1000a1d0
10006e8d  53                   PUSH EBX
10006e8e  8d54240c             LEA EDX,[ESP + 0xc]
10006e92  56                   PUSH ESI
10006e93  57                   PUSH EDI
10006e94  8b5904               MOV EBX,dword ptr [ECX + 0x4]
10006e97  8b7108               MOV ESI,dword ptr [ECX + 0x8]
10006e9a  8902                 MOV dword ptr [EDX],EAX
10006e9c  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10006e9f  895a04               MOV dword ptr [EDX + 0x4],EBX
10006ea2  897208               MOV dword ptr [EDX + 0x8],ESI
10006ea5  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
10006ea9  89420c               MOV dword ptr [EDX + 0xc],EAX
10006eac  8d442410             LEA EAX,[ESP + 0x10]
10006eb0  8b0e                 MOV ECX,dword ptr [ESI]
10006eb2  50                   PUSH EAX
10006eb3  8b5c2434             MOV EBX,dword ptr [ESP + 0x34]
10006eb7  6890a10010           PUSH 0x1000a190
10006ebc  8b791c               MOV EDI,dword ptr [ECX + 0x1c]
10006ebf  6800a30010           PUSH 0x1000a300
10006ec4  53                   PUSH EBX
10006ec5  56                   PUSH ESI
10006ec6  ffd7                 CALL EDI
10006ec8  85c0                 TEST EAX,EAX
10006eca  0f857b010000         JNZ 0x1000704b
10006ed0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006ed4  689cb10010           PUSH 0x1000b19c
10006ed9  6a00                 PUSH 0x0
10006edb  6898b10010           PUSH 0x1000b198
10006ee0  6a09                 PUSH 0x9
10006ee2  50                   PUSH EAX
10006ee3  8b00                 MOV EAX,dword ptr [EAX]
10006ee5  ff5018               CALL dword ptr [EAX + 0x18]
10006ee8  85c0                 TEST EAX,EAX
10006eea  0f855b010000         JNZ 0x1000704b
10006ef0  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006ef4  688cb10010           PUSH 0x1000b18c
10006ef9  6a00                 PUSH 0x0
10006efb  6878b10010           PUSH 0x1000b178
10006f00  6a09                 PUSH 0x9
10006f02  50                   PUSH EAX
10006f03  8b00                 MOV EAX,dword ptr [EAX]
10006f05  ff5018               CALL dword ptr [EAX + 0x18]
10006f08  85c0                 TEST EAX,EAX
10006f0a  0f853b010000         JNZ 0x1000704b
10006f10  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006f14  686cb10010           PUSH 0x1000b16c
10006f19  6a00                 PUSH 0x0
10006f1b  6864b10010           PUSH 0x1000b164
10006f20  6a09                 PUSH 0x9
10006f22  50                   PUSH EAX
10006f23  8b00                 MOV EAX,dword ptr [EAX]
10006f25  ff5018               CALL dword ptr [EAX + 0x18]
10006f28  85c0                 TEST EAX,EAX
10006f2a  0f851b010000         JNZ 0x1000704b
10006f30  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006f34  6858b10010           PUSH 0x1000b158
10006f39  6a00                 PUSH 0x0
10006f3b  684cb10010           PUSH 0x1000b14c
10006f40  6a09                 PUSH 0x9
10006f42  50                   PUSH EAX
10006f43  8b00                 MOV EAX,dword ptr [EAX]
10006f45  ff5018               CALL dword ptr [EAX + 0x18]
10006f48  85c0                 TEST EAX,EAX
10006f4a  0f85fb000000         JNZ 0x1000704b
10006f50  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006f54  683cb10010           PUSH 0x1000b13c
10006f59  6a00                 PUSH 0x0
10006f5b  6864b10010           PUSH 0x1000b164
10006f60  6a09                 PUSH 0x9
10006f62  50                   PUSH EAX
10006f63  8b00                 MOV EAX,dword ptr [EAX]
10006f65  ff5018               CALL dword ptr [EAX + 0x18]
10006f68  85c0                 TEST EAX,EAX
10006f6a  0f85db000000         JNZ 0x1000704b
10006f70  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10006f74  6834b10010           PUSH 0x1000b134
10006f79  6a00                 PUSH 0x0
10006f7b  68f0b00010           PUSH 0x1000b0f0
10006f80  6a09                 PUSH 0x9
10006f82  50                   PUSH EAX
10006f83  8b00                 MOV EAX,dword ptr [EAX]
10006f85  ff5018               CALL dword ptr [EAX + 0x18]
10006f88  85c0                 TEST EAX,EAX
10006f8a  0f85bb000000         JNZ 0x1000704b
10006f90  8d442410             LEA EAX,[ESP + 0x10]
10006f94  50                   PUSH EAX
10006f95  68b0a10010           PUSH 0x1000a1b0
10006f9a  6800a30010           PUSH 0x1000a300
10006f9f  53                   PUSH EBX
10006fa0  56                   PUSH ESI
10006fa1  ffd7                 CALL EDI
10006fa3  85c0                 TEST EAX,EAX
10006fa5  0f85a0000000         JNZ 0x1000704b
10006fab  8d442414             LEA EAX,[ESP + 0x14]
10006faf  6820b10010           PUSH 0x1000b120
10006fb4  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006fb8  6a10                 PUSH 0x10
10006fba  50                   PUSH EAX
10006fbb  6a08                 PUSH 0x8
10006fbd  51                   PUSH ECX
10006fbe  8b01                 MOV EAX,dword ptr [ECX]
10006fc0  ff5018               CALL dword ptr [EAX + 0x18]
10006fc3  85c0                 TEST EAX,EAX
10006fc5  0f8580000000         JNZ 0x1000704b
10006fcb  8d44240f             LEA EAX,[ESP + 0xf]
10006fcf  6818b10010           PUSH 0x1000b118
10006fd4  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006fd8  6a01                 PUSH 0x1
10006fda  c644241701           MOV byte ptr [ESP + 0x17],0x1
10006fdf  50                   PUSH EAX
10006fe0  6a06                 PUSH 0x6
10006fe2  51                   PUSH ECX
10006fe3  8b01                 MOV EAX,dword ptr [ECX]
10006fe5  ff5018               CALL dword ptr [EAX + 0x18]
10006fe8  85c0                 TEST EAX,EAX
10006fea  755f                 JNZ 0x1000704b
10006fec  8d442410             LEA EAX,[ESP + 0x10]
10006ff0  50                   PUSH EAX
10006ff1  68a0a10010           PUSH 0x1000a1a0
10006ff6  6800a30010           PUSH 0x1000a300
10006ffb  53                   PUSH EBX
10006ffc  56                   PUSH ESI
10006ffd  ffd7                 CALL EDI
10006fff  85c0                 TEST EAX,EAX
10007001  7548                 JNZ 0x1000704b
10007003  8d442414             LEA EAX,[ESP + 0x14]
10007007  6804b10010           PUSH 0x1000b104
1000700c  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007010  6a10                 PUSH 0x10
10007012  50                   PUSH EAX
10007013  6a08                 PUSH 0x8
10007015  51                   PUSH ECX
10007016  8b01                 MOV EAX,dword ptr [ECX]
10007018  ff5018               CALL dword ptr [EAX + 0x18]
1000701b  85c0                 TEST EAX,EAX
1000701d  752c                 JNZ 0x1000704b
1000701f  8d44240f             LEA EAX,[ESP + 0xf]
10007023  6818b10010           PUSH 0x1000b118
10007028  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000702c  6a01                 PUSH 0x1
1000702e  c644241700           MOV byte ptr [ESP + 0x17],0x0
10007033  50                   PUSH EAX
10007034  6a06                 PUSH 0x6
10007036  51                   PUSH ECX
10007037  8b01                 MOV EAX,dword ptr [ECX]
10007039  ff5018               CALL dword ptr [EAX + 0x18]
1000703c  b900000000           MOV ECX,0x0
10007041  83f801               CMP EAX,0x1
10007044  83d1ff               ADC ECX,-0x1
10007047  23c8                 AND ECX,EAX
10007049  8bc1                 MOV EAX,ECX
1000704b  5f                   POP EDI
1000704c  5e                   POP ESI
1000704d  5b                   POP EBX
1000704e  83c418               ADD ESP,0x18
10007051  c20c00               RET 0xc
; undefined 12 bytes at 10007054

; ==== FUNCTION FUN_10007060 entry=10007060 sig=undefined4 __stdcall FUN_10007060(undefined4 param_1, undefined4 param_2, char * param_3)
10007060  56                   PUSH ESI
10007061  b9ffffffff           MOV ECX,0xffffffff
10007066  57                   PUSH EDI
10007067  2bc0                 SUB EAX,EAX
10007069  bfa4b10010           MOV EDI,0x1000b1a4
1000706e  f2ae                 SCASB.REPNE ES:EDI
10007070  f7d1                 NOT ECX
10007072  2bf9                 SUB EDI,ECX
10007074  8bc1                 MOV EAX,ECX
10007076  c1e902               SHR ECX,0x2
10007079  8bf7                 MOV ESI,EDI
1000707b  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000707f  f3a5                 MOVSD.REP ES:EDI,ESI
10007081  8bc8                 MOV ECX,EAX
10007083  83e103               AND ECX,0x3
10007086  f3a4                 MOVSB.REP ES:EDI,ESI
10007088  33c0                 XOR EAX,EAX
1000708a  5f                   POP EDI
1000708b  5e                   POP ESI
1000708c  c20c00               RET 0xc
; undefined 1 bytes at 1000708f

; ==== FUNCTION _JumpToContinuation entry=10007090 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10007090  55                   PUSH EBP
10007091  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007095  8bec                 MOV EBP,ESP
10007097  83c00c               ADD EAX,0xc
1000709a  83ec04               SUB ESP,0x4
1000709d  8945fc               MOV dword ptr [EBP + -0x4],EAX
100070a0  53                   PUSH EBX
100070a1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100070a8  8b03                 MOV EAX,dword ptr [EBX]
100070aa  64a300000000         MOV FS:[0x0],EAX
100070b0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100070b3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100070b6  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
100070b9  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
100070bc  ffe0                 JMP EAX

; ==== FUNCTION FUN_100070be entry=100070be sig=undefined __stdcall FUN_100070be(void)
100070be  5b                   POP EBX
100070bf  8be5                 MOV ESP,EBP
100070c1  5d                   POP EBP
100070c2  c20800               RET 0x8

; ==== FUNCTION FUN_100070c5 entry=100070c5 sig=undefined FUN_100070c5(void)
100070c5  cc                   INT3

; ==== FUNCTION FUN_100070c6 entry=100070c6 sig=undefined FUN_100070c6(void)
100070c6  cc                   INT3

; ==== FUNCTION FUN_100070c7 entry=100070c7 sig=undefined FUN_100070c7(void)
100070c7  cc                   INT3

; ==== FUNCTION FUN_100070c8 entry=100070c8 sig=undefined FUN_100070c8(void)
100070c8  cc                   INT3

; ==== FUNCTION FUN_100070c9 entry=100070c9 sig=undefined FUN_100070c9(void)
100070c9  cc                   INT3

; ==== FUNCTION FUN_100070ca entry=100070ca sig=undefined FUN_100070ca(void)
100070ca  cc                   INT3

; ==== FUNCTION FUN_100070cb entry=100070cb sig=undefined FUN_100070cb(void)
100070cb  cc                   INT3

; ==== FUNCTION FUN_100070cc entry=100070cc sig=undefined FUN_100070cc(void)
100070cc  cc                   INT3

; ==== FUNCTION FUN_100070cd entry=100070cd sig=undefined FUN_100070cd(void)
100070cd  cc                   INT3

; ==== FUNCTION FUN_100070ce entry=100070ce sig=undefined FUN_100070ce(void)
100070ce  cc                   INT3

; ==== FUNCTION FUN_100070cf entry=100070cf sig=undefined FUN_100070cf(void)
100070cf  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=100070d0 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
100070d0  58                   POP EAX
100070d1  59                   POP ECX
100070d2  870424               XCHG dword ptr [ESP],EAX
100070d5  ffe0                 JMP EAX
; undefined 9 bytes at 100070d7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=100070e0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
100070e0  58                   POP EAX
100070e1  59                   POP ECX
100070e2  870424               XCHG dword ptr [ESP],EAX
100070e5  ffe0                 JMP EAX
; undefined 9 bytes at 100070e7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=100070f0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
100070f0  58                   POP EAX
100070f1  59                   POP ECX
100070f2  870424               XCHG dword ptr [ESP],EAX
100070f5  ffe0                 JMP EAX
; undefined 9 bytes at 100070f7

; ==== FUNCTION _UnwindNestedFrames entry=10007100 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
10007100  55                   PUSH EBP
10007101  8bec                 MOV EBP,ESP
10007103  83ec08               SUB ESP,0x8
10007106  53                   PUSH EBX
10007107  56                   PUSH ESI
10007108  57                   PUSH EDI
10007109  64a100000000         MOV EAX,FS:[0x0]
1000710f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10007112  c745fc2c710010       MOV dword ptr [EBP + -0x4],0x1000712c
10007119  6a00                 PUSH 0x0
1000711b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000711e  50                   PUSH EAX
1000711f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10007122  50                   PUSH EAX
10007123  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007126  50                   PUSH EAX
10007127  e8ca270000           CALL 0x100098f6
1000712c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000712f  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10007133  64a100000000         MOV EAX,FS:[0x0]
10007139  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000713c  8903                 MOV dword ptr [EBX],EAX
1000713e  64891d00000000       MOV dword ptr FS:[0x0],EBX
10007145  e900000000           JMP 0x1000714a
1000714a  5f                   POP EDI
1000714b  5e                   POP ESI
1000714c  5b                   POP EBX
1000714d  c9                   LEAVE
1000714e  c20800               RET 0x8
; undefined 15 bytes at 10007151

; ==== FUNCTION ___CxxFrameHandler entry=10007160 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10007160  55                   PUSH EBP
10007161  8bec                 MOV EBP,ESP
10007163  83ec08               SUB ESP,0x8
10007166  53                   PUSH EBX
10007167  56                   PUSH ESI
10007168  57                   PUSH EDI
10007169  fc                   CLD
1000716a  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000716d  6a00                 PUSH 0x0
1000716f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10007172  6a00                 PUSH 0x0
10007174  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10007177  6a00                 PUSH 0x0
10007179  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000717c  50                   PUSH EAX
1000717d  51                   PUSH ECX
1000717e  52                   PUSH EDX
1000717f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007182  50                   PUSH EAX
10007183  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10007186  51                   PUSH ECX
10007187  e874050000           CALL 0x10007700
1000718c  83c420               ADD ESP,0x20
1000718f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10007192  5f                   POP EDI
10007193  5e                   POP ESI
10007194  5b                   POP EBX
10007195  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10007198  8be5                 MOV ESP,EBP
1000719a  5d                   POP EBP
1000719b  c3                   RET
; undefined 4 bytes at 1000719c

; ==== FUNCTION _CallCatchBlock2 entry=100071a0 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
100071a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100071a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100071a8  83ec14               SUB ESP,0x14
100071ab  89442408             MOV dword ptr [ESP + 0x8],EAX
100071af  894c240c             MOV dword ptr [ESP + 0xc],ECX
100071b3  c744240000000000     MOV dword ptr [ESP],0x0
100071bb  c744240410720010     MOV dword ptr [ESP + 0x4],0x10007210
100071c3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100071c7  40                   INC EAX
100071c8  89442410             MOV dword ptr [ESP + 0x10],EAX
100071cc  64a100000000         MOV EAX,FS:[0x0]
100071d2  89442400             MOV dword ptr [ESP],EAX
100071d6  8d442400             LEA EAX,[ESP]
100071da  64a300000000         MOV FS:[0x0],EAX
100071e0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100071e4  50                   PUSH EAX
100071e5  51                   PUSH ECX
100071e6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100071ea  51                   PUSH ECX
100071eb  e8700f0000           CALL 0x10008160
100071f0  8bc8                 MOV ECX,EAX
100071f2  8b442400             MOV EAX,dword ptr [ESP]
100071f6  64a300000000         MOV FS:[0x0],EAX
100071fc  8bc1                 MOV EAX,ECX
100071fe  83c414               ADD ESP,0x14
10007201  c3                   RET
; undefined 14 bytes at 10007202

; ==== FUNCTION FUN_10007210 entry=10007210 sig=undefined __cdecl FUN_10007210(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
10007210  fc                   CLD
10007211  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007215  6a00                 PUSH 0x0
10007217  51                   PUSH ECX
10007218  8b4110               MOV EAX,dword ptr [ECX + 0x10]
1000721b  50                   PUSH EAX
1000721c  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000721f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007223  52                   PUSH EDX
10007224  6a00                 PUSH 0x0
10007226  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10007229  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000722d  50                   PUSH EAX
1000722e  51                   PUSH ECX
1000722f  52                   PUSH EDX
10007230  e8cb040000           CALL 0x10007700
10007235  83c420               ADD ESP,0x20
10007238  c3                   RET
; undefined 7 bytes at 10007239

; ==== FUNCTION _CallSETranslator entry=10007240 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
10007240  55                   PUSH EBP
10007241  8bec                 MOV EBP,ESP
10007243  83ec34               SUB ESP,0x34
10007246  53                   PUSH EBX
10007247  56                   PUSH ESI
10007248  57                   PUSH EDI
10007249  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10007250  c745dc20730010       MOV dword ptr [EBP + -0x24],0x10007320
10007257  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000725a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000725d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007260  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10007263  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10007266  8945e8               MOV dword ptr [EBP + -0x18],EAX
10007269  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000726c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000726f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10007276  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000727d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10007284  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000728b  c745f0d7720010       MOV dword ptr [EBP + -0x10],0x100072d7
10007292  8965f4               MOV dword ptr [EBP + -0xc],ESP
10007295  896df8               MOV dword ptr [EBP + -0x8],EBP
10007298  64a100000000         MOV EAX,FS:[0x0]
1000729e  8945d8               MOV dword ptr [EBP + -0x28],EAX
100072a1  8d45d8               LEA EAX,[EBP + -0x28]
100072a4  64a300000000         MOV FS:[0x0],EAX
100072aa  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
100072b1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100072b4  8945d0               MOV dword ptr [EBP + -0x30],EAX
100072b7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100072ba  8945d4               MOV dword ptr [EBP + -0x2c],EAX
100072bd  8d45d0               LEA EAX,[EBP + -0x30]
100072c0  50                   PUSH EAX
100072c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100072c4  8b00                 MOV EAX,dword ptr [EAX]
100072c6  50                   PUSH EAX
100072c7  ff1500b20010         CALL dword ptr [0x1000b200]
100072cd  83c408               ADD ESP,0x8
100072d0  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
100072d7  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100072db  0f841a000000         JZ 0x100072fb
100072e1  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100072e8  8b03                 MOV EAX,dword ptr [EBX]
100072ea  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
100072ed  8903                 MOV dword ptr [EBX],EAX
100072ef  64891d00000000       MOV dword ptr FS:[0x0],EBX
100072f6  e909000000           JMP 0x10007304
100072fb  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100072fe  64a300000000         MOV FS:[0x0],EAX
10007304  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10007307  e900000000           JMP 0x1000730c
1000730c  5f                   POP EDI
1000730d  5e                   POP ESI
1000730e  5b                   POP EBX
1000730f  c9                   LEAVE
10007310  c3                   RET
; undefined 15 bytes at 10007311

; ==== FUNCTION TranslatorGuardHandler entry=10007320 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
10007320  55                   PUSH EBP
10007321  8bec                 MOV EBP,ESP
10007323  53                   PUSH EBX
10007324  56                   PUSH ESI
10007325  fc                   CLD
10007326  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10007329  f6460466             TEST byte ptr [ESI + 0x4],0x66
1000732d  7413                 JZ 0x10007342
1000732f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007332  5e                   POP ESI
10007333  5b                   POP EBX
10007334  5d                   POP EBP
10007335  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
1000733c  b801000000           MOV EAX,0x1
10007341  c3                   RET
10007342  6a01                 PUSH 0x1
10007344  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007347  8b4814               MOV ECX,dword ptr [EAX + 0x14]
1000734a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
1000734d  51                   PUSH ECX
1000734e  52                   PUSH EDX
1000734f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10007352  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10007355  51                   PUSH ECX
10007356  6a00                 PUSH 0x0
10007358  52                   PUSH EDX
10007359  8b480c               MOV ECX,dword ptr [EAX + 0xc]
1000735c  51                   PUSH ECX
1000735d  56                   PUSH ESI
1000735e  e89d030000           CALL 0x10007700
10007363  83c420               ADD ESP,0x20
10007366  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10007369  83792400             CMP dword ptr [ECX + 0x24],0x0
1000736d  7507                 JNZ 0x10007376
1000736f  56                   PUSH ESI
10007370  51                   PUSH ECX
10007371  e88afdffff           CALL 0x10007100
10007376  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10007379  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
1000737c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
1000737f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10007382 entry=10007382 sig=undefined4 __stdcall FUN_10007382(void)
10007382  b801000000           MOV EAX,0x1
10007387  5e                   POP ESI
10007388  5b                   POP EBX
10007389  5d                   POP EBP
1000738a  c3                   RET

; ==== FUNCTION FUN_1000738b entry=1000738b sig=undefined FUN_1000738b(void)
1000738b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=1000738c sig=undefined __cdecl __global_unwind2(PVOID param_1)
1000738c  55                   PUSH EBP
1000738d  8bec                 MOV EBP,ESP
1000738f  53                   PUSH EBX
10007390  56                   PUSH ESI
10007391  57                   PUSH EDI
10007392  55                   PUSH EBP
10007393  6a00                 PUSH 0x0
10007395  6a00                 PUSH 0x0
10007397  68a4730010           PUSH 0x100073a4
1000739c  ff7508               PUSH dword ptr [EBP + 0x8]
1000739f  e852250000           CALL 0x100098f6
100073a4  5d                   POP EBP
100073a5  5f                   POP EDI
100073a6  5e                   POP ESI
100073a7  5b                   POP EBX
100073a8  8be5                 MOV ESP,EBP
100073aa  5d                   POP EBP
100073ab  c3                   RET

; ==== FUNCTION FUN_100073ac entry=100073ac sig=undefined4 __cdecl FUN_100073ac(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
100073ac  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100073b0  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
100073b7  b801000000           MOV EAX,0x1
100073bc  740f                 JZ 0x100073cd
100073be  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100073c2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100073c6  8902                 MOV dword ptr [EDX],EAX
100073c8  b803000000           MOV EAX,0x3
100073cd  c3                   RET

; ==== FUNCTION __local_unwind2 entry=100073ce sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
100073ce  53                   PUSH EBX
100073cf  56                   PUSH ESI
100073d0  57                   PUSH EDI
100073d1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100073d5  50                   PUSH EAX
100073d6  6afe                 PUSH -0x2
100073d8  68ac730010           PUSH 0x100073ac
100073dd  64ff3500000000       PUSH dword ptr FS:[0x0]
100073e4  64892500000000       MOV dword ptr FS:[0x0],ESP
100073eb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100073ef  8b5808               MOV EBX,dword ptr [EAX + 0x8]
100073f2  8b700c               MOV ESI,dword ptr [EAX + 0xc]
100073f5  83feff               CMP ESI,-0x1
100073f8  742e                 JZ 0x10007428
100073fa  3b742424             CMP ESI,dword ptr [ESP + 0x24]
100073fe  7428                 JZ 0x10007428
10007400  8d3476               LEA ESI,[ESI + ESI*0x2]
10007403  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10007406  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000740a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000740d  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10007412  7512                 JNZ 0x10007426
10007414  6801010000           PUSH 0x101
10007419  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
1000741d  e840000000           CALL 0x10007462
10007422  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
10007426  ebc3                 JMP 0x100073eb
10007428  648f0500000000       POP dword ptr FS:[0x0]
1000742f  83c40c               ADD ESP,0xc
10007432  5f                   POP EDI
10007433  5e                   POP ESI
10007434  5b                   POP EBX
10007435  c3                   RET

; ==== FUNCTION __abnormal_termination entry=10007436 sig=int __cdecl __abnormal_termination(void)
10007436  33c0                 XOR EAX,EAX
10007438  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
1000743f  817904ac730010       CMP dword ptr [ECX + 0x4],0x100073ac
10007446  7510                 JNZ 0x10007458
10007448  8b510c               MOV EDX,dword ptr [ECX + 0xc]
1000744b  8b520c               MOV EDX,dword ptr [EDX + 0xc]
1000744e  395108               CMP dword ptr [ECX + 0x8],EDX
10007451  7505                 JNZ 0x10007458
10007453  b801000000           MOV EAX,0x1
10007458  c3                   RET

; ==== FUNCTION FUN_10007459 entry=10007459 sig=undefined __fastcall FUN_10007459(undefined4 param_1)
10007459  53                   PUSH EBX
1000745a  51                   PUSH ECX
1000745b  bbccb10010           MOV EBX,0x1000b1cc
10007460  eb0a                 JMP 0x1000746c

; ==== FUNCTION FUN_10007462 entry=10007462 sig=undefined __stdcall FUN_10007462(void)
10007462  53                   PUSH EBX
10007463  51                   PUSH ECX
10007464  bbccb10010           MOV EBX,0x1000b1cc
10007469  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000746c  894b08               MOV dword ptr [EBX + 0x8],ECX
1000746f  894304               MOV dword ptr [EBX + 0x4],EAX
10007472  896b0c               MOV dword ptr [EBX + 0xc],EBP
10007475  59                   POP ECX
10007476  5b                   POP EBX
10007477  c20400               RET 0x4
; undefined 6 bytes at 1000747a

; ==== FUNCTION FUN_10007480 entry=10007480 sig=undefined __cdecl FUN_10007480(LPVOID param_1)
10007480  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007484  50                   PUSH EAX
10007485  e8260e0000           CALL 0x100082b0
1000748a  83c404               ADD ESP,0x4
1000748d  c3                   RET
; undefined 2 bytes at 1000748e

; ==== FUNCTION FUN_10007490 entry=10007490 sig=undefined __cdecl FUN_10007490(SIZE_T param_1)
10007490  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007494  6a01                 PUSH 0x1
10007496  50                   PUSH EAX
10007497  e8540e0000           CALL 0x100082f0
1000749c  83c408               ADD ESP,0x8
1000749f  c3                   RET

; ==== FUNCTION FUN_100074a0 entry=100074a0 sig=undefined4 __cdecl FUN_100074a0(undefined4 param_1)
100074a0  a17cb60010           MOV EAX,[0x1000b67c]
100074a5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100074a9  890d7cb60010         MOV dword ptr [0x1000b67c],ECX
100074af  c3                   RET

; ==== FUNCTION FUN_100074b0 entry=100074b0 sig=undefined4 __cdecl FUN_100074b0(undefined4 param_1)
100074b0  a17cb60010           MOV EAX,[0x1000b67c]
100074b5  85c0                 TEST EAX,EAX
100074b7  7414                 JZ 0x100074cd
100074b9  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100074bd  51                   PUSH ECX
100074be  ffd0                 CALL EAX
100074c0  83c404               ADD ESP,0x4
100074c3  85c0                 TEST EAX,EAX
100074c5  7406                 JZ 0x100074cd
100074c7  b801000000           MOV EAX,0x1
100074cc  c3                   RET
100074cd  33c0                 XOR EAX,EAX
100074cf  c3                   RET

; ==== FUNCTION FUN_100074d0 entry=100074d0 sig=undefined4 __stdcall FUN_100074d0(undefined4 param_1, int param_2)
100074d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100074d4  83f801               CMP EAX,0x1
100074d7  0f85d9000000         JNZ 0x100075b6
100074dd  ff1544c10010         CALL dword ptr [0x1000c144]
100074e3  833df0b1001000       CMP dword ptr [0x1000b1f0],0x0
100074ea  a31cb20010           MOV [0x1000b21c],EAX
100074ef  753e                 JNZ 0x1000752f
100074f1  3c03                 CMP AL,0x3
100074f3  7511                 JNZ 0x10007506
100074f5  a900000080           TEST EAX,0x80000000
100074fa  740a                 JZ 0x10007506
100074fc  6a02                 PUSH 0x2
100074fe  e88d190000           CALL 0x10008e90
10007503  83c404               ADD ESP,0x4
10007506  68e8a30010           PUSH 0x1000a3e8
1000750b  ff1540c10010         CALL dword ptr [0x1000c140]
10007511  85c0                 TEST EAX,EAX
10007513  741a                 JZ 0x1000752f
10007515  68e0a30010           PUSH 0x1000a3e0
1000751a  50                   PUSH EAX
1000751b  ff153cc10010         CALL dword ptr [0x1000c13c]
10007521  85c0                 TEST EAX,EAX
10007523  740a                 JZ 0x1000752f
10007525  6a01                 PUSH 0x1
10007527  e864190000           CALL 0x10008e90
1000752c  83c404               ADD ESP,0x4
1000752f  e84c0f0000           CALL 0x10008480
10007534  33c9                 XOR ECX,ECX
10007536  8b151cb20010         MOV EDX,dword ptr [0x1000b21c]
1000753c  8ace                 MOV CL,DH
1000753e  8bc2                 MOV EAX,EDX
10007540  25ff000000           AND EAX,0xff
10007545  ff05dcb10010         INC dword ptr [0x1000b1dc]
1000754b  c1ea10               SHR EDX,0x10
1000754e  890d28b20010         MOV dword ptr [0x1000b228],ECX
10007554  a324b20010           MOV [0x1000b224],EAX
10007559  89151cb20010         MOV dword ptr [0x1000b21c],EDX
1000755f  c1e008               SHL EAX,0x8
10007562  03c1                 ADD EAX,ECX
10007564  a320b20010           MOV [0x1000b220],EAX
10007569  ff1538c10010         CALL dword ptr [0x1000c138]
1000756f  a3a4b80010           MOV [0x1000b8a4],EAX
10007574  e877170000           CALL 0x10008cf0
10007579  833da4b8001000       CMP dword ptr [0x1000b8a4],0x0
10007580  a3e0b10010           MOV [0x1000b1e0],EAX
10007585  7425                 JZ 0x100075ac
10007587  85c0                 TEST EAX,EAX
10007589  7421                 JZ 0x100075ac
1000758b  e8200f0000           CALL 0x100084b0
10007590  e84b170000           CALL 0x10008ce0
10007595  e806120000           CALL 0x100087a0
1000759a  e821110000           CALL 0x100086c0
1000759f  e8ac0d0000           CALL 0x10008350
100075a4  b801000000           MOV EAX,0x1
100075a9  c20c00               RET 0xc
100075ac  e8ef0e0000           CALL 0x100084a0
100075b1  33c0                 XOR EAX,EAX
100075b3  c20c00               RET 0xc
100075b6  85c0                 TEST EAX,EAX
100075b8  75ea                 JNZ 0x100075a4
100075ba  a1dcb10010           MOV EAX,[0x1000b1dc]
100075bf  85c0                 TEST EAX,EAX
100075c1  7e26                 JLE 0x100075e9
100075c3  48                   DEC EAX
100075c4  833d54b2001000       CMP dword ptr [0x1000b254],0x0
100075cb  a3dcb10010           MOV [0x1000b1dc],EAX
100075d0  7505                 JNZ 0x100075d7
100075d2  e8c90d0000           CALL 0x100083a0
100075d7  e8b4100000           CALL 0x10008690
100075dc  e8bf0e0000           CALL 0x100084a0
100075e1  b801000000           MOV EAX,0x1
100075e6  c20c00               RET 0xc
100075e9  33c0                 XOR EAX,EAX
100075eb  c20c00               RET 0xc
; undefined 2 bytes at 100075ee

; ==== FUNCTION entry entry=100075f0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
100075f0  53                   PUSH EBX
100075f1  56                   PUSH ESI
100075f2  57                   PUSH EDI
100075f3  bb01000000           MOV EBX,0x1
100075f8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100075fc  55                   PUSH EBP
100075fd  3bfb                 CMP EDI,EBX
100075ff  752a                 JNZ 0x1000762b
10007601  011ddcb10010         ADD dword ptr [0x1000b1dc],EBX
10007607  83ff01               CMP EDI,0x1
1000760a  7405                 JZ 0x10007611
1000760c  83ff02               CMP EDI,0x2
1000760f  7550                 JNZ 0x10007661
10007611  a1a8b80010           MOV EAX,[0x1000b8a8]
10007616  85c0                 TEST EAX,EAX
10007618  742f                 JZ 0x10007649
1000761a  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
1000761e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007622  55                   PUSH EBP
10007623  57                   PUSH EDI
10007624  56                   PUSH ESI
10007625  ffd0                 CALL EAX
10007627  8bd8                 MOV EBX,EAX
10007629  eb26                 JMP 0x10007651
1000762b  85ff                 TEST EDI,EDI
1000762d  75d8                 JNZ 0x10007607
1000762f  a1dcb10010           MOV EAX,[0x1000b1dc]
10007634  85c0                 TEST EAX,EAX
10007636  7e08                 JLE 0x10007640
10007638  48                   DEC EAX
10007639  a3dcb10010           MOV [0x1000b1dc],EAX
1000763e  ebc7                 JMP 0x10007607
10007640  33c0                 XOR EAX,EAX
10007642  5d                   POP EBP
10007643  5f                   POP EDI
10007644  5e                   POP ESI
10007645  5b                   POP EBX
10007646  c20c00               RET 0xc
10007649  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000764d  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10007651  85db                 TEST EBX,EBX
10007653  7422                 JZ 0x10007677
10007655  55                   PUSH EBP
10007656  57                   PUSH EDI
10007657  56                   PUSH ESI
10007658  e873feffff           CALL 0x100074d0
1000765d  8bd8                 MOV EBX,EAX
1000765f  eb08                 JMP 0x10007669
10007661  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007665  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10007669  85db                 TEST EBX,EBX
1000766b  740e                 JZ 0x1000767b
1000766d  55                   PUSH EBP
1000766e  57                   PUSH EDI
1000766f  56                   PUSH ESI
10007670  e80bc8ffff           CALL 0x10003e80
10007675  8bd8                 MOV EBX,EAX
10007677  85db                 TEST EBX,EBX
10007679  750a                 JNZ 0x10007685
1000767b  83ff01               CMP EDI,0x1
1000767e  7505                 JNZ 0x10007685
10007680  e81b0e0000           CALL 0x100084a0
10007685  85ff                 TEST EDI,EDI
10007687  7405                 JZ 0x1000768e
10007689  83ff03               CMP EDI,0x3
1000768c  7522                 JNZ 0x100076b0
1000768e  55                   PUSH EBP
1000768f  57                   PUSH EDI
10007690  56                   PUSH ESI
10007691  e83afeffff           CALL 0x100074d0
10007696  85c0                 TEST EAX,EAX
10007698  7502                 JNZ 0x1000769c
1000769a  33db                 XOR EBX,EBX
1000769c  85db                 TEST EBX,EBX
1000769e  7410                 JZ 0x100076b0
100076a0  a1a8b80010           MOV EAX,[0x1000b8a8]
100076a5  85c0                 TEST EAX,EAX
100076a7  7407                 JZ 0x100076b0
100076a9  55                   PUSH EBP
100076aa  57                   PUSH EDI
100076ab  56                   PUSH ESI
100076ac  ffd0                 CALL EAX
100076ae  8bd8                 MOV EBX,EAX
100076b0  8bc3                 MOV EAX,EBX
100076b2  5d                   POP EBP
100076b3  5f                   POP EDI
100076b4  5e                   POP ESI
100076b5  5b                   POP EBX
100076b6  c20c00               RET 0xc
; undefined 7 bytes at 100076b9

; ==== FUNCTION __amsg_exit entry=100076c0 sig=void __cdecl __amsg_exit(int param_1)
100076c0  a1ecb10010           MOV EAX,[0x1000b1ec]
100076c5  83f801               CMP EAX,0x1
100076c8  740d                 JZ 0x100076d7
100076ca  85c0                 TEST EAX,EAX
100076cc  750e                 JNZ 0x100076dc
100076ce  833df0b1001001       CMP dword ptr [0x1000b1f0],0x1
100076d5  7505                 JNZ 0x100076dc
100076d7  e8c4170000           CALL 0x10008ea0
100076dc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100076e0  50                   PUSH EAX
100076e1  e8fa170000           CALL 0x10008ee0
100076e6  83c404               ADD ESP,0x4
100076e9  68ff000000           PUSH 0xff
100076ee  ff15e8b10010         CALL dword ptr [0x1000b1e8]
100076f4  83c404               ADD ESP,0x4
100076f7  c3                   RET
; undefined 8 bytes at 100076f8

; ==== FUNCTION ___InternalCxxFrameHandler entry=10007700 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
10007700  56                   PUSH ESI
10007701  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007705  813e20059319         CMP dword ptr [ESI],0x19930520
1000770b  7405                 JZ 0x10007712
1000770d  e81e0b0000           CALL 0x10008230
10007712  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007716  f6410466             TEST byte ptr [ECX + 0x4],0x66
1000771a  7429                 JZ 0x10007745
1000771c  837e0400             CMP dword ptr [ESI + 0x4],0x0
10007720  741c                 JZ 0x1000773e
10007722  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10007727  7515                 JNZ 0x1000773e
10007729  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000772d  6aff                 PUSH -0x1
1000772f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007733  56                   PUSH ESI
10007734  50                   PUSH EAX
10007735  51                   PUSH ECX
10007736  e8a5040000           CALL 0x10007be0
1000773b  83c410               ADD ESP,0x10
1000773e  b801000000           MOV EAX,0x1
10007743  5e                   POP ESI
10007744  c3                   RET
10007745  837e0c00             CMP dword ptr [ESI + 0xc],0x0
10007749  746a                 JZ 0x100077b5
1000774b  813963736de0         CMP dword ptr [ECX],0xe06d7363
10007751  753a                 JNZ 0x1000778d
10007753  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
1000775a  7631                 JBE 0x1000778d
1000775c  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000775f  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10007762  85d2                 TEST EDX,EDX
10007764  7427                 JZ 0x1000778d
10007766  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000776a  50                   PUSH EAX
1000776b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000776f  50                   PUSH EAX
10007770  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10007774  50                   PUSH EAX
10007775  56                   PUSH ESI
10007776  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000777a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000777e  56                   PUSH ESI
1000777f  50                   PUSH EAX
10007780  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10007784  56                   PUSH ESI
10007785  51                   PUSH ECX
10007786  ffd2                 CALL EDX
10007788  83c420               ADD ESP,0x20
1000778b  5e                   POP ESI
1000778c  c3                   RET
1000778d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007791  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007795  50                   PUSH EAX
10007796  52                   PUSH EDX
10007797  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000779b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000779f  50                   PUSH EAX
100077a0  56                   PUSH ESI
100077a1  8b742424             MOV ESI,dword ptr [ESP + 0x24]
100077a5  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100077a9  56                   PUSH ESI
100077aa  52                   PUSH EDX
100077ab  50                   PUSH EAX
100077ac  51                   PUSH ECX
100077ad  e80e000000           CALL 0x100077c0
100077b2  83c420               ADD ESP,0x20
100077b5  b801000000           MOV EAX,0x1
100077ba  5e                   POP ESI
100077bb  c3                   RET
; undefined 4 bytes at 100077bc

; ==== FUNCTION FUN_100077c0 entry=100077c0 sig=undefined __cdecl FUN_100077c0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, char param_6, int param_7, EHRegistrationNode * param_8)
100077c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100077c4  83ec18               SUB ESP,0x18
100077c7  53                   PUSH EBX
100077c8  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100077cb  894c2408             MOV dword ptr [ESP + 0x8],ECX
100077cf  56                   PUSH ESI
100077d0  57                   PUSH EDI
100077d1  83f9ff               CMP ECX,-0x1
100077d4  55                   PUSH EBP
100077d5  7c09                 JL 0x100077e0
100077d7  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100077db  394804               CMP dword ptr [EAX + 0x4],ECX
100077de  7f05                 JG 0x100077e5
100077e0  e84b0a0000           CALL 0x10008230
100077e5  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100077e9  813a63736de0         CMP dword ptr [EDX],0xe06d7363
100077ef  756f                 JNZ 0x10007860
100077f1  837a1003             CMP dword ptr [EDX + 0x10],0x3
100077f5  7569                 JNZ 0x10007860
100077f7  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
100077fe  7560                 JNZ 0x10007860
10007800  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
10007804  755a                 JNZ 0x10007860
10007806  833df8b1001000       CMP dword ptr [0x1000b1f8],0x0
1000780d  0f8439020000         JZ 0x10007a4c
10007813  8b15f8b10010         MOV EDX,dword ptr [0x1000b1f8]
10007819  a1fcb10010           MOV EAX,[0x1000b1fc]
1000781e  8954242c             MOV dword ptr [ESP + 0x2c],EDX
10007822  6a01                 PUSH 0x1
10007824  89442438             MOV dword ptr [ESP + 0x38],EAX
10007828  52                   PUSH EDX
10007829  e842190000           CALL 0x10009170
1000782e  83c408               ADD ESP,0x8
10007831  85c0                 TEST EAX,EAX
10007833  7505                 JNZ 0x1000783a
10007835  e8f6090000           CALL 0x10008230
1000783a  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000783e  813a63736de0         CMP dword ptr [EDX],0xe06d7363
10007844  751a                 JNZ 0x10007860
10007846  837a1003             CMP dword ptr [EDX + 0x10],0x3
1000784a  7514                 JNZ 0x10007860
1000784c  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
10007853  750b                 JNZ 0x10007860
10007855  837a1c00             CMP dword ptr [EDX + 0x1c],0x0
10007859  7505                 JNZ 0x10007860
1000785b  e8d0090000           CALL 0x10008230
10007860  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10007864  813a63736de0         CMP dword ptr [EDX],0xe06d7363
1000786a  0f8598010000         JNZ 0x10007a08
10007870  837a1003             CMP dword ptr [EDX + 0x10],0x3
10007874  0f858e010000         JNZ 0x10007a08
1000787a  817a1420059319       CMP dword ptr [EDX + 0x14],0x19930520
10007881  0f8581010000         JNZ 0x10007a08
10007887  8d442420             LEA EAX,[ESP + 0x20]
1000788b  8d4c241c             LEA ECX,[ESP + 0x1c]
1000788f  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007893  50                   PUSH EAX
10007894  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10007898  51                   PUSH ECX
10007899  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
1000789d  52                   PUSH EDX
1000789e  50                   PUSH EAX
1000789f  51                   PUSH ECX
100078a0  e89b020000           CALL 0x10007b40
100078a5  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100078a9  89442424             MOV dword ptr [ESP + 0x24],EAX
100078ad  83c414               ADD ESP,0x14
100078b0  394c241c             CMP dword ptr [ESP + 0x1c],ECX
100078b4  0f8330010000         JNC 0x100079ea
100078ba  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100078be  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100078c2  390a                 CMP dword ptr [EDX],ECX
100078c4  0f8f09010000         JG 0x100079d3
100078ca  394a04               CMP dword ptr [EDX + 0x4],ECX
100078cd  0f8c00010000         JL 0x100079d3
100078d3  8b4210               MOV EAX,dword ptr [EDX + 0x10]
100078d6  8b4a0c               MOV ECX,dword ptr [EDX + 0xc]
100078d9  894c2418             MOV dword ptr [ESP + 0x18],ECX
100078dd  85c9                 TEST ECX,ECX
100078df  0f84ee000000         JZ 0x100079d3
100078e5  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100078e9  8b4a1c               MOV ECX,dword ptr [EDX + 0x1c]
100078ec  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100078ef  8d6904               LEA EBP,[ECX + 0x4]
100078f2  8b09                 MOV ECX,dword ptr [ECX]
100078f4  85c9                 TEST ECX,ECX
100078f6  0f848e000000         JZ 0x1000798a
100078fc  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10007900  8b7500               MOV ESI,dword ptr [EBP]
10007903  8b7804               MOV EDI,dword ptr [EAX + 0x4]
10007906  8b5a1c               MOV EBX,dword ptr [EDX + 0x1c]
10007909  895c2424             MOV dword ptr [ESP + 0x24],EBX
1000790d  85ff                 TEST EDI,EDI
1000790f  7464                 JZ 0x10007975
10007911  8d5708               LEA EDX,[EDI + 0x8]
10007914  803a00               CMP byte ptr [EDX],0x0
10007917  745c                 JZ 0x10007975
10007919  397e04               CMP dword ptr [ESI + 0x4],EDI
1000791c  742f                 JZ 0x1000794d
1000791e  8b7e04               MOV EDI,dword ptr [ESI + 0x4]
10007921  83c708               ADD EDI,0x8
10007924  8a1a                 MOV BL,byte ptr [EDX]
10007926  3a1f                 CMP BL,byte ptr [EDI]
10007928  751a                 JNZ 0x10007944
1000792a  0adb                 OR BL,BL
1000792c  7412                 JZ 0x10007940
1000792e  8a5a01               MOV BL,byte ptr [EDX + 0x1]
10007931  3a5f01               CMP BL,byte ptr [EDI + 0x1]
10007934  750e                 JNZ 0x10007944
10007936  83c202               ADD EDX,0x2
10007939  83c702               ADD EDI,0x2
1000793c  0adb                 OR BL,BL
1000793e  75e4                 JNZ 0x10007924
10007940  33d2                 XOR EDX,EDX
10007942  eb05                 JMP 0x10007949
10007944  1bd2                 SBB EDX,EDX
10007946  83daff               SBB EDX,-0x1
10007949  85d2                 TEST EDX,EDX
1000794b  7524                 JNZ 0x10007971
1000794d  f60602               TEST byte ptr [ESI],0x2
10007950  7405                 JZ 0x10007957
10007952  f60008               TEST byte ptr [EAX],0x8
10007955  741a                 JZ 0x10007971
10007957  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000795b  8b12                 MOV EDX,dword ptr [EDX]
1000795d  f6c201               TEST DL,0x1
10007960  7405                 JZ 0x10007967
10007962  f60001               TEST byte ptr [EAX],0x1
10007965  740a                 JZ 0x10007971
10007967  f6c202               TEST DL,0x2
1000796a  7409                 JZ 0x10007975
1000796c  f60002               TEST byte ptr [EAX],0x2
1000796f  7504                 JNZ 0x10007975
10007971  33d2                 XOR EDX,EDX
10007973  eb05                 JMP 0x1000797a
10007975  ba01000000           MOV EDX,0x1
1000797a  85d2                 TEST EDX,EDX
1000797c  7520                 JNZ 0x1000799e
1000797e  49                   DEC ECX
1000797f  83c504               ADD EBP,0x4
10007982  85c9                 TEST ECX,ECX
10007984  0f8572ffffff         JNZ 0x100078fc
1000798a  83c010               ADD EAX,0x10
1000798d  ff4c2418             DEC dword ptr [ESP + 0x18]
10007991  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007996  0f8549ffffff         JNZ 0x100078e5
1000799c  eb35                 JMP 0x100079d3
1000799e  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100079a2  8b542444             MOV EDX,dword ptr [ESP + 0x44]
100079a6  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100079aa  51                   PUSH ECX
100079ab  52                   PUSH EDX
100079ac  8b4d00               MOV ECX,dword ptr [EBP]
100079af  8b542440             MOV EDX,dword ptr [ESP + 0x40]
100079b3  53                   PUSH EBX
100079b4  51                   PUSH ECX
100079b5  50                   PUSH EAX
100079b6  8b442450             MOV EAX,dword ptr [ESP + 0x50]
100079ba  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
100079be  50                   PUSH EAX
100079bf  52                   PUSH EDX
100079c0  8b44244c             MOV EAX,dword ptr [ESP + 0x4c]
100079c4  51                   PUSH ECX
100079c5  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100079c9  50                   PUSH EAX
100079ca  52                   PUSH EDX
100079cb  e800030000           CALL 0x10007cd0
100079d0  83c428               ADD ESP,0x28
100079d3  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100079d7  ff44241c             INC dword ptr [ESP + 0x1c]
100079db  8344241014           ADD dword ptr [ESP + 0x10],0x14
100079e0  3944241c             CMP dword ptr [ESP + 0x1c],EAX
100079e4  0f82d0feffff         JC 0x100078ba
100079ea  807c244000           CMP byte ptr [ESP + 0x40],0x0
100079ef  745b                 JZ 0x10007a4c
100079f1  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100079f5  6a01                 PUSH 0x1
100079f7  52                   PUSH EDX
100079f8  e8b3060000           CALL 0x100080b0
100079fd  83c408               ADD ESP,0x8
10007a00  5d                   POP EBP
10007a01  5f                   POP EDI
10007a02  5e                   POP ESI
10007a03  5b                   POP EBX
10007a04  83c418               ADD ESP,0x18
10007a07  c3                   RET
10007a08  807c244000           CMP byte ptr [ESP + 0x40],0x0
10007a0d  7538                 JNZ 0x10007a47
10007a0f  8b4c2448             MOV ECX,dword ptr [ESP + 0x48]
10007a13  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007a17  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10007a1b  51                   PUSH ECX
10007a1c  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10007a20  50                   PUSH EAX
10007a21  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10007a25  52                   PUSH EDX
10007a26  8b542440             MOV EDX,dword ptr [ESP + 0x40]
10007a2a  51                   PUSH ECX
10007a2b  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
10007a2f  50                   PUSH EAX
10007a30  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10007a34  52                   PUSH EDX
10007a35  51                   PUSH ECX
10007a36  50                   PUSH EAX
10007a37  e824000000           CALL 0x10007a60
10007a3c  83c420               ADD ESP,0x20
10007a3f  5d                   POP EBP
10007a40  5f                   POP EDI
10007a41  5e                   POP ESI
10007a42  5b                   POP EBX
10007a43  83c418               ADD ESP,0x18
10007a46  c3                   RET
10007a47  e864070000           CALL 0x100081b0
10007a4c  5d                   POP EBP
10007a4d  5f                   POP EDI
10007a4e  5e                   POP ESI
10007a4f  5b                   POP EBX
10007a50  83c418               ADD ESP,0x18
10007a53  c3                   RET
; undefined 12 bytes at 10007a54

; ==== FUNCTION FUN_10007a60 entry=10007a60 sig=undefined __cdecl FUN_10007a60(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10007a60  83ec08               SUB ESP,0x8
10007a63  833d00b2001000       CMP dword ptr [0x1000b200],0x0
10007a6a  53                   PUSH EBX
10007a6b  56                   PUSH ESI
10007a6c  57                   PUSH EDI
10007a6d  55                   PUSH EBP
10007a6e  7435                 JZ 0x10007aa5
10007a70  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007a74  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10007a78  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10007a7c  50                   PUSH EAX
10007a7d  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007a81  56                   PUSH ESI
10007a82  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007a86  57                   PUSH EDI
10007a87  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10007a8b  50                   PUSH EAX
10007a8c  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007a90  51                   PUSH ECX
10007a91  52                   PUSH EDX
10007a92  50                   PUSH EAX
10007a93  e8a8f7ffff           CALL 0x10007240
10007a98  83c41c               ADD ESP,0x1c
10007a9b  85c0                 TEST EAX,EAX
10007a9d  0f858a000000         JNZ 0x10007b2d
10007aa3  eb08                 JMP 0x10007aad
10007aa5  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10007aa9  8b7c242c             MOV EDI,dword ptr [ESP + 0x2c]
10007aad  8d442414             LEA EAX,[ESP + 0x14]
10007ab1  8d4c2410             LEA ECX,[ESP + 0x10]
10007ab5  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
10007ab9  50                   PUSH EAX
10007aba  51                   PUSH ECX
10007abb  53                   PUSH EBX
10007abc  56                   PUSH ESI
10007abd  57                   PUSH EDI
10007abe  e87d000000           CALL 0x10007b40
10007ac3  83c414               ADD ESP,0x14
10007ac6  8be8                 MOV EBP,EAX
10007ac8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007acc  39442414             CMP dword ptr [ESP + 0x14],EAX
10007ad0  765b                 JBE 0x10007b2d
10007ad2  395d00               CMP dword ptr [EBP],EBX
10007ad5  7f45                 JG 0x10007b1c
10007ad7  395d04               CMP dword ptr [EBP + 0x4],EBX
10007ada  7c40                 JL 0x10007b1c
10007adc  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10007adf  c1e104               SHL ECX,0x4
10007ae2  034d10               ADD ECX,dword ptr [EBP + 0x10]
10007ae5  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
10007ae8  85c0                 TEST EAX,EAX
10007aea  7406                 JZ 0x10007af2
10007aec  80780800             CMP byte ptr [EAX + 0x8],0x0
10007af0  752a                 JNZ 0x10007b1c
10007af2  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007af6  83e910               SUB ECX,0x10
10007af9  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10007afd  50                   PUSH EAX
10007afe  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10007b02  56                   PUSH ESI
10007b03  55                   PUSH EBP
10007b04  6a00                 PUSH 0x0
10007b06  51                   PUSH ECX
10007b07  57                   PUSH EDI
10007b08  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10007b0c  52                   PUSH EDX
10007b0d  8b542438             MOV EDX,dword ptr [ESP + 0x38]
10007b11  50                   PUSH EAX
10007b12  51                   PUSH ECX
10007b13  52                   PUSH EDX
10007b14  e8b7010000           CALL 0x10007cd0
10007b19  83c428               ADD ESP,0x28
10007b1c  83c514               ADD EBP,0x14
10007b1f  ff442410             INC dword ptr [ESP + 0x10]
10007b23  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007b27  39442414             CMP dword ptr [ESP + 0x14],EAX
10007b2b  77a5                 JA 0x10007ad2
10007b2d  5d                   POP EBP
10007b2e  5f                   POP EDI
10007b2f  5e                   POP ESI
10007b30  5b                   POP EBX
10007b31  83c408               ADD ESP,0x8
10007b34  c3                   RET
; undefined 11 bytes at 10007b35

; ==== FUNCTION GetRangeOfTrysToCheck entry=10007b40 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
10007b40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007b44  83ec0c               SUB ESP,0xc
10007b47  53                   PUSH EBX
10007b48  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10007b4b  894c240c             MOV dword ptr [ESP + 0xc],ECX
10007b4f  56                   PUSH ESI
10007b50  57                   PUSH EDI
10007b51  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10007b54  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
10007b58  55                   PUSH EBP
10007b59  89742410             MOV dword ptr [ESP + 0x10],ESI
10007b5d  89742414             MOV dword ptr [ESP + 0x14],ESI
10007b61  85ff                 TEST EDI,EDI
10007b63  7c43                 JL 0x10007ba8
10007b65  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10007b6c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007b70  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10007b74  8d1489               LEA EDX,[ECX + ECX*0x4]
10007b77  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
10007b7b  83feff               CMP ESI,-0x1
10007b7e  7505                 JNZ 0x10007b85
10007b80  e8ab060000           CALL 0x10008230
10007b85  83eb14               SUB EBX,0x14
10007b88  4e                   DEC ESI
10007b89  392b                 CMP dword ptr [EBX],EBP
10007b8b  7d05                 JGE 0x10007b92
10007b8d  396b04               CMP dword ptr [EBX + 0x4],EBP
10007b90  7d05                 JGE 0x10007b97
10007b92  83feff               CMP ESI,-0x1
10007b95  750d                 JNZ 0x10007ba4
10007b97  4f                   DEC EDI
10007b98  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007b9c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10007ba0  89742414             MOV dword ptr [ESP + 0x14],ESI
10007ba4  85ff                 TEST EDI,EDI
10007ba6  7dd3                 JGE 0x10007b7b
10007ba8  46                   INC ESI
10007ba9  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007bad  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10007bb1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007bb5  8930                 MOV dword ptr [EAX],ESI
10007bb7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007bbb  890a                 MOV dword ptr [EDX],ECX
10007bbd  39480c               CMP dword ptr [EAX + 0xc],ECX
10007bc0  7204                 JC 0x10007bc6
10007bc2  3bce                 CMP ECX,ESI
10007bc4  7305                 JNC 0x10007bcb
10007bc6  e865060000           CALL 0x10008230
10007bcb  c1e602               SHL ESI,0x2
10007bce  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007bd2  5d                   POP EBP
10007bd3  5f                   POP EDI
10007bd4  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10007bd7  5e                   POP ESI
10007bd8  03c1                 ADD EAX,ECX
10007bda  5b                   POP EBX
10007bdb  83c40c               ADD ESP,0xc
10007bde  c3                   RET
; undefined 1 bytes at 10007bdf

; ==== FUNCTION FUN_10007be0 entry=10007be0 sig=undefined __cdecl FUN_10007be0(int param_1, undefined4 param_2, int param_3, int param_4)
10007be0  64a100000000         MOV EAX,FS:[0x0]
10007be6  55                   PUSH EBP
10007be7  8bec                 MOV EBP,ESP
10007be9  6aff                 PUSH -0x1
10007beb  68f8a30010           PUSH 0x1000a3f8
10007bf0  68d4910010           PUSH 0x100091d4
10007bf5  50                   PUSH EAX
10007bf6  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007bf9  64892500000000       MOV dword ptr FS:[0x0],ESP
10007c00  83c008               ADD EAX,0x8
10007c03  83ec14               SUB ESP,0x14
10007c06  8b08                 MOV ECX,dword ptr [EAX]
10007c08  8945e0               MOV dword ptr [EBP + -0x20],EAX
10007c0b  894de4               MOV dword ptr [EBP + -0x1c],ECX
10007c0e  53                   PUSH EBX
10007c0f  394d14               CMP dword ptr [EBP + 0x14],ECX
10007c12  56                   PUSH ESI
10007c13  57                   PUSH EDI
10007c14  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007c17  7470                 JZ 0x10007c89
10007c19  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10007c1d  7e0b                 JLE 0x10007c2a
10007c1f  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007c22  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007c25  394804               CMP dword ptr [EAX + 0x4],ECX
10007c28  7f05                 JG 0x10007c2f
10007c2a  e801060000           CALL 0x10008230
10007c2f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007c36  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007c39  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10007c3c  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007c3f  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10007c43  8945dc               MOV dword ptr [EBP + -0x24],EAX
10007c46  85c0                 TEST EAX,EAX
10007c48  7424                 JZ 0x10007c6e
10007c4a  6803010000           PUSH 0x103
10007c4f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007c52  50                   PUSH EAX
10007c53  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10007c56  50                   PUSH EAX
10007c57  e804050000           CALL 0x10008160
10007c5c  eb10                 JMP 0x10007c6e

; ==== FUNCTION FUN_10007c5e entry=10007c5e sig=undefined __stdcall FUN_10007c5e(void)
10007c5e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10007c61  50                   PUSH EAX
10007c62  e849000000           CALL 0x10007cb0
10007c67  83c404               ADD ESP,0x4
10007c6a  c3                   RET

; ==== FUNCTION FUN_10007c6b entry=10007c6b sig=undefined __stdcall FUN_10007c6b(void)
10007c6b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10007c6e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007c75  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007c78  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10007c7b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10007c7e  8b04ca               MOV EAX,dword ptr [EDX + ECX*0x8]
10007c81  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10007c84  394514               CMP dword ptr [EBP + 0x14],EAX
10007c87  7590                 JNZ 0x10007c19
10007c89  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10007c8c  394514               CMP dword ptr [EBP + 0x14],EAX
10007c8f  7405                 JZ 0x10007c96
10007c91  e89a050000           CALL 0x10008230
10007c96  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10007c99  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10007c9c  5f                   POP EDI
10007c9d  5e                   POP ESI
10007c9e  5b                   POP EBX
10007c9f  8901                 MOV dword ptr [ECX],EAX
10007ca1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10007ca4  8be5                 MOV ESP,EBP
10007ca6  64a300000000         MOV FS:[0x0],EAX
10007cac  5d                   POP EBP
10007cad  c3                   RET
; undefined 2 bytes at 10007cae

; ==== FUNCTION FUN_10007cb0 entry=10007cb0 sig=undefined4 __cdecl FUN_10007cb0(undefined4 * param_1)
10007cb0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007cb4  8b08                 MOV ECX,dword ptr [EAX]
10007cb6  813963736de0         CMP dword ptr [ECX],0xe06d7363
10007cbc  7505                 JNZ 0x10007cc3
10007cbe  e8ed040000           CALL 0x100081b0
10007cc3  33c0                 XOR EAX,EAX
10007cc5  c3                   RET
; undefined 10 bytes at 10007cc6

; ==== FUNCTION CatchIt entry=10007cd0 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10007cd0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007cd4  53                   PUSH EBX
10007cd5  56                   PUSH ESI
10007cd6  85c0                 TEST EAX,EAX
10007cd8  57                   PUSH EDI
10007cd9  55                   PUSH EBP
10007cda  741a                 JZ 0x10007cf6
10007cdc  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007ce0  50                   PUSH EAX
10007ce1  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10007ce5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007ce9  50                   PUSH EAX
10007cea  57                   PUSH EDI
10007ceb  56                   PUSH ESI
10007cec  e8bf010000           CALL 0x10007eb0
10007cf1  83c410               ADD ESP,0x10
10007cf4  eb08                 JMP 0x10007cfe
10007cf6  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007cfa  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10007cfe  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10007d02  56                   PUSH ESI
10007d03  85c0                 TEST EAX,EAX
10007d05  7503                 JNZ 0x10007d0a
10007d07  57                   PUSH EDI
10007d08  eb01                 JMP 0x10007d0b
10007d0a  50                   PUSH EAX
10007d0b  e8f0f3ffff           CALL 0x10007100
10007d10  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10007d14  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10007d18  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007d1c  8b4500               MOV EAX,dword ptr [EBP]
10007d1f  50                   PUSH EAX
10007d20  53                   PUSH EBX
10007d21  51                   PUSH ECX
10007d22  57                   PUSH EDI
10007d23  e8b8feffff           CALL 0x10007be0
10007d28  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10007d2c  83c410               ADD ESP,0x10
10007d2f  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10007d32  6800010000           PUSH 0x100
10007d37  40                   INC EAX
10007d38  51                   PUSH ECX
10007d39  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10007d3d  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007d41  894708               MOV dword ptr [EDI + 0x8],EAX
10007d44  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10007d47  50                   PUSH EAX
10007d48  53                   PUSH EBX
10007d49  51                   PUSH ECX
10007d4a  57                   PUSH EDI
10007d4b  56                   PUSH ESI
10007d4c  e81f000000           CALL 0x10007d70
10007d51  83c41c               ADD ESP,0x1c
10007d54  85c0                 TEST EAX,EAX
10007d56  7407                 JZ 0x10007d5f
10007d58  57                   PUSH EDI
10007d59  50                   PUSH EAX
10007d5a  e831f3ffff           CALL 0x10007090
10007d5f  5d                   POP EBP
10007d60  5f                   POP EDI
10007d61  5e                   POP ESI
10007d62  5b                   POP EBX
10007d63  c3                   RET
; undefined 12 bytes at 10007d64

; ==== FUNCTION CallCatchBlock entry=10007d70 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10007d70  64a100000000         MOV EAX,FS:[0x0]
10007d76  55                   PUSH EBP
10007d77  8bec                 MOV EBP,ESP
10007d79  6aff                 PUSH -0x1
10007d7b  6808a40010           PUSH 0x1000a408
10007d80  68d4910010           PUSH 0x100091d4
10007d85  50                   PUSH EAX
10007d86  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10007d89  64892500000000       MOV dword ptr FS:[0x0],ESP
10007d90  83ec20               SUB ESP,0x20
10007d93  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10007d96  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10007d99  53                   PUSH EBX
10007d9a  56                   PUSH ESI
10007d9b  57                   PUSH EDI
10007d9c  8d41fc               LEA EAX,[ECX + -0x4]
10007d9f  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007da2  8945e0               MOV dword ptr [EBP + -0x20],EAX
10007da5  8b30                 MOV ESI,dword ptr [EAX]
10007da7  a1f8b10010           MOV EAX,[0x1000b1f8]
10007dac  8975d4               MOV dword ptr [EBP + -0x2c],ESI
10007daf  8945d8               MOV dword ptr [EBP + -0x28],EAX
10007db2  8b35fcb10010         MOV ESI,dword ptr [0x1000b1fc]
10007db8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007dbb  8975dc               MOV dword ptr [EBP + -0x24],ESI
10007dbe  a3f8b10010           MOV [0x1000b1f8],EAX
10007dc3  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10007dc6  8935fcb10010         MOV dword ptr [0x1000b1fc],ESI
10007dcc  33f6                 XOR ESI,ESI
10007dce  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10007dd5  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10007dd8  50                   PUSH EAX
10007dd9  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10007ddc  50                   PUSH EAX
10007ddd  52                   PUSH EDX
10007dde  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10007de1  50                   PUSH EAX
10007de2  51                   PUSH ECX
10007de3  e8b8f3ffff           CALL 0x100071a0
10007de8  83c414               ADD ESP,0x14
10007deb  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10007dee  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007df5  e83b000000           CALL 0x10007e35
10007dfa  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10007dfd  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10007e00  5f                   POP EDI
10007e01  64890d00000000       MOV dword ptr FS:[0x0],ECX
10007e08  5e                   POP ESI
10007e09  5b                   POP EBX
10007e0a  8be5                 MOV ESP,EBP
10007e0c  5d                   POP EBP
10007e0d  c3                   RET

; ==== FUNCTION FUN_10007e0e entry=10007e0e sig=undefined __stdcall FUN_10007e0e(void)
10007e0e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10007e11  50                   PUSH EAX
10007e12  e869000000           CALL 0x10007e80
10007e17  83c404               ADD ESP,0x4
10007e1a  c3                   RET

; ==== FUNCTION FUN_10007e1b entry=10007e1b sig=undefined4 __stdcall FUN_10007e1b(void)
10007e1b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10007e1e  33f6                 XOR ESI,ESI
10007e20  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10007e23  6aff                 PUSH -0x1
10007e25  8d45f0               LEA EAX,[EBP + -0x10]
10007e28  50                   PUSH EAX
10007e29  e8a0f5ffff           CALL 0x100073ce
10007e2e  83c408               ADD ESP,0x8
10007e31  8bc6                 MOV EAX,ESI
10007e33  ebc8                 JMP 0x10007dfd

; ==== FUNCTION FUN_10007e35 entry=10007e35 sig=undefined __stdcall FUN_10007e35(void)
10007e35  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10007e38  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10007e3b  8901                 MOV dword ptr [ECX],EAX
10007e3d  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
10007e40  a3f8b10010           MOV [0x1000b1f8],EAX
10007e45  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10007e48  a3fcb10010           MOV [0x1000b1fc],EAX
10007e4d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007e50  813863736de0         CMP dword ptr [EAX],0xe06d7363
10007e56  7527                 JNZ 0x10007e7f
10007e58  83781003             CMP dword ptr [EAX + 0x10],0x3
10007e5c  7521                 JNZ 0x10007e7f
10007e5e  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10007e65  7518                 JNZ 0x10007e7f
10007e67  837de400             CMP dword ptr [EBP + -0x1c],0x0
10007e6b  7412                 JZ 0x10007e7f
10007e6d  e8c4f5ffff           CALL 0x10007436
10007e72  50                   PUSH EAX
10007e73  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10007e76  50                   PUSH EAX
10007e77  e834020000           CALL 0x100080b0
10007e7c  83c408               ADD ESP,0x8
10007e7f  c3                   RET

; ==== FUNCTION FUN_10007e80 entry=10007e80 sig=undefined4 __cdecl FUN_10007e80(int * param_1)
10007e80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007e84  8b00                 MOV EAX,dword ptr [EAX]
10007e86  813863736de0         CMP dword ptr [EAX],0xe06d7363
10007e8c  751b                 JNZ 0x10007ea9
10007e8e  83781003             CMP dword ptr [EAX + 0x10],0x3
10007e92  7515                 JNZ 0x10007ea9
10007e94  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10007e9b  750c                 JNZ 0x10007ea9
10007e9d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10007ea1  7506                 JNZ 0x10007ea9
10007ea3  b801000000           MOV EAX,0x1
10007ea8  c3                   RET
10007ea9  33c0                 XOR EAX,EAX
10007eab  c3                   RET
; undefined 4 bytes at 10007eac

; ==== FUNCTION BuildCatchObject entry=10007eb0 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10007eb0  64a100000000         MOV EAX,FS:[0x0]
10007eb6  55                   PUSH EBP
10007eb7  8bec                 MOV EBP,ESP
10007eb9  6aff                 PUSH -0x1
10007ebb  6820a40010           PUSH 0x1000a420
10007ec0  68d4910010           PUSH 0x100091d4
10007ec5  50                   PUSH EAX
10007ec6  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10007ec9  64892500000000       MOV dword ptr FS:[0x0],ESP
10007ed0  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10007ed3  83ec08               SUB ESP,0x8
10007ed6  85c0                 TEST EAX,EAX
10007ed8  53                   PUSH EBX
10007ed9  56                   PUSH ESI
10007eda  57                   PUSH EDI
10007edb  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007ede  0f84ba010000         JZ 0x1000809e
10007ee4  80780800             CMP byte ptr [EAX + 0x8],0x0
10007ee8  0f84b0010000         JZ 0x1000809e
10007eee  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10007ef1  85c9                 TEST ECX,ECX
10007ef3  0f84a5010000         JZ 0x1000809e
10007ef9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007efc  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10007f00  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007f07  f60208               TEST byte ptr [EDX],0x8
10007f0a  7448                 JZ 0x10007f54
10007f0c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007f0f  6a01                 PUSH 0x1
10007f11  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f14  50                   PUSH EAX
10007f15  e856120000           CALL 0x10009170
10007f1a  83c408               ADD ESP,0x8
10007f1d  85c0                 TEST EAX,EAX
10007f1f  0f845d010000         JZ 0x10008082
10007f25  6a01                 PUSH 0x1
10007f27  56                   PUSH ESI
10007f28  e863120000           CALL 0x10009190
10007f2d  83c408               ADD ESP,0x8
10007f30  85c0                 TEST EAX,EAX
10007f32  0f844a010000         JZ 0x10008082
10007f38  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f3b  8906                 MOV dword ptr [ESI],EAX
10007f3d  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10007f40  83c708               ADD EDI,0x8
10007f43  57                   PUSH EDI
10007f44  50                   PUSH EAX
10007f45  e8e6010000           CALL 0x10008130
10007f4a  83c408               ADD ESP,0x8
10007f4d  8906                 MOV dword ptr [ESI],EAX
10007f4f  e943010000           JMP 0x10008097
10007f54  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10007f57  f60701               TEST byte ptr [EDI],0x1
10007f5a  7465                 JZ 0x10007fc1
10007f5c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007f5f  6a01                 PUSH 0x1
10007f61  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f64  50                   PUSH EAX
10007f65  e806120000           CALL 0x10009170
10007f6a  83c408               ADD ESP,0x8
10007f6d  85c0                 TEST EAX,EAX
10007f6f  0f840d010000         JZ 0x10008082
10007f75  6a01                 PUSH 0x1
10007f77  56                   PUSH ESI
10007f78  e813120000           CALL 0x10009190
10007f7d  83c408               ADD ESP,0x8
10007f80  85c0                 TEST EAX,EAX
10007f82  0f84fa000000         JZ 0x10008082
10007f88  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10007f8b  50                   PUSH EAX
10007f8c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007f8f  50                   PUSH EAX
10007f90  56                   PUSH ESI
10007f91  e81a130000           CALL 0x100092b0
10007f96  83c40c               ADD ESP,0xc
10007f99  837f1404             CMP dword ptr [EDI + 0x14],0x4
10007f9d  0f85f4000000         JNZ 0x10008097
10007fa3  8b06                 MOV EAX,dword ptr [ESI]
10007fa5  85c0                 TEST EAX,EAX
10007fa7  0f84ea000000         JZ 0x10008097
10007fad  83c708               ADD EDI,0x8
10007fb0  57                   PUSH EDI
10007fb1  50                   PUSH EAX
10007fb2  e879010000           CALL 0x10008130
10007fb7  83c408               ADD ESP,0x8
10007fba  8906                 MOV dword ptr [ESI],EAX
10007fbc  e9d6000000           JMP 0x10008097
10007fc1  837f1800             CMP dword ptr [EDI + 0x18],0x0
10007fc5  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10007fc8  6a01                 PUSH 0x1
10007fca  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007fcd  50                   PUSH EAX
10007fce  7546                 JNZ 0x10008016
10007fd0  e89b110000           CALL 0x10009170
10007fd5  83c408               ADD ESP,0x8
10007fd8  85c0                 TEST EAX,EAX
10007fda  0f84a2000000         JZ 0x10008082
10007fe0  6a01                 PUSH 0x1
10007fe2  56                   PUSH ESI
10007fe3  e8a8110000           CALL 0x10009190
10007fe8  83c408               ADD ESP,0x8
10007feb  85c0                 TEST EAX,EAX
10007fed  0f848f000000         JZ 0x10008082
10007ff3  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10007ff6  50                   PUSH EAX
10007ff7  83c708               ADD EDI,0x8
10007ffa  57                   PUSH EDI
10007ffb  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10007ffe  50                   PUSH EAX
10007fff  e82c010000           CALL 0x10008130
10008004  83c408               ADD ESP,0x8
10008007  50                   PUSH EAX
10008008  56                   PUSH ESI
10008009  e8a2120000           CALL 0x100092b0
1000800e  83c40c               ADD ESP,0xc
10008011  e981000000           JMP 0x10008097
10008016  e855110000           CALL 0x10009170
1000801b  83c408               ADD ESP,0x8
1000801e  85c0                 TEST EAX,EAX
10008020  7460                 JZ 0x10008082
10008022  6a01                 PUSH 0x1
10008024  56                   PUSH ESI
10008025  e866110000           CALL 0x10009190
1000802a  83c408               ADD ESP,0x8
1000802d  85c0                 TEST EAX,EAX
1000802f  7451                 JZ 0x10008082
10008031  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10008034  50                   PUSH EAX
10008035  e876110000           CALL 0x100091b0
1000803a  83c404               ADD ESP,0x4
1000803d  85c0                 TEST EAX,EAX
1000803f  7441                 JZ 0x10008082
10008041  f60704               TEST byte ptr [EDI],0x4
10008044  741f                 JZ 0x10008065
10008046  6a01                 PUSH 0x1
10008048  8d4708               LEA EAX,[EDI + 0x8]
1000804b  50                   PUSH EAX
1000804c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000804f  50                   PUSH EAX
10008050  e8db000000           CALL 0x10008130
10008055  83c408               ADD ESP,0x8
10008058  50                   PUSH EAX
10008059  8b4718               MOV EAX,dword ptr [EDI + 0x18]
1000805c  50                   PUSH EAX
1000805d  56                   PUSH ESI
1000805e  e88df0ffff           CALL 0x100070f0
10008063  eb32                 JMP 0x10008097
10008065  8d4708               LEA EAX,[EDI + 0x8]
10008068  50                   PUSH EAX
10008069  8b4318               MOV EAX,dword ptr [EBX + 0x18]
1000806c  50                   PUSH EAX
1000806d  e8be000000           CALL 0x10008130
10008072  83c408               ADD ESP,0x8
10008075  50                   PUSH EAX
10008076  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10008079  50                   PUSH EAX
1000807a  56                   PUSH ESI
1000807b  e860f0ffff           CALL 0x100070e0
10008080  eb15                 JMP 0x10008097
10008082  e8a9010000           CALL 0x10008230
10008087  eb0e                 JMP 0x10008097

; ==== FUNCTION FUN_10008089 entry=10008089 sig=undefined4 __stdcall FUN_10008089(void)
10008089  b801000000           MOV EAX,0x1
1000808e  c3                   RET

; ==== FUNCTION FUN_1000808f entry=1000808f sig=undefined __stdcall FUN_1000808f(void)
1000808f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10008092  e819010000           CALL 0x100081b0
10008097  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
1000809e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
100080a1  5f                   POP EDI
100080a2  64a300000000         MOV FS:[0x0],EAX
100080a8  5e                   POP ESI
100080a9  5b                   POP EBX
100080aa  8be5                 MOV ESP,EBP
100080ac  5d                   POP EBP
100080ad  c3                   RET
; undefined 2 bytes at 100080ae

; ==== FUNCTION DestructExceptionObject entry=100080b0 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
100080b0  64a100000000         MOV EAX,FS:[0x0]
100080b6  55                   PUSH EBP
100080b7  8bec                 MOV EBP,ESP
100080b9  6aff                 PUSH -0x1
100080bb  6830a40010           PUSH 0x1000a430
100080c0  68d4910010           PUSH 0x100091d4
100080c5  50                   PUSH EAX
100080c6  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100080c9  64892500000000       MOV dword ptr FS:[0x0],ESP
100080d0  83ec08               SUB ESP,0x8
100080d3  85c9                 TEST ECX,ECX
100080d5  53                   PUSH EBX
100080d6  56                   PUSH ESI
100080d7  57                   PUSH EDI
100080d8  8965e8               MOV dword ptr [EBP + -0x18],ESP
100080db  7434                 JZ 0x10008111
100080dd  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100080e0  8b4004               MOV EAX,dword ptr [EAX + 0x4]
100080e3  85c0                 TEST EAX,EAX
100080e5  742a                 JZ 0x10008111
100080e7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100080ee  50                   PUSH EAX
100080ef  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100080f2  50                   PUSH EAX
100080f3  e8d8efffff           CALL 0x100070d0
100080f8  eb10                 JMP 0x1000810a

; ==== FUNCTION FUN_100080fa entry=100080fa sig=bool __stdcall FUN_100080fa(void)
100080fa  807d0c01             CMP byte ptr [EBP + 0xc],0x1
100080fe  1bc0                 SBB EAX,EAX
10008100  40                   INC EAX
10008101  c3                   RET

; ==== FUNCTION FUN_10008102 entry=10008102 sig=undefined __stdcall FUN_10008102(void)
10008102  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10008105  e8a6000000           CALL 0x100081b0
1000810a  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10008111  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10008114  5f                   POP EDI
10008115  64a300000000         MOV FS:[0x0],EAX
1000811b  5e                   POP ESI
1000811c  5b                   POP EBX
1000811d  8be5                 MOV ESP,EBP
1000811f  5d                   POP EBP
10008120  c3                   RET
; undefined 15 bytes at 10008121

; ==== FUNCTION AdjustPointer entry=10008130 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10008130  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008134  56                   PUSH ESI
10008135  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10008139  8b02                 MOV EAX,dword ptr [EDX]
1000813b  03c1                 ADD EAX,ECX
1000813d  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10008140  85f6                 TEST ESI,ESI
10008142  7c0b                 JL 0x1000814f
10008144  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10008147  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000814a  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
1000814d  03c6                 ADD EAX,ESI
1000814f  5e                   POP ESI
10008150  c3                   RET
; undefined 15 bytes at 10008151

; ==== FUNCTION __CallSettingFrame@12 entry=10008160 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10008160  55                   PUSH EBP
10008161  8bec                 MOV EBP,ESP
10008163  83ec04               SUB ESP,0x4
10008166  53                   PUSH EBX
10008167  51                   PUSH ECX
10008168  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000816b  83c00c               ADD EAX,0xc
1000816e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10008171  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10008174  55                   PUSH EBP
10008175  ff7510               PUSH dword ptr [EBP + 0x10]
10008178  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000817b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000817e  e8d6f2ffff           CALL 0x10007459
10008183  ffd0                 CALL EAX
10008185  8bdd                 MOV EBX,EBP
10008187  5d                   POP EBP
10008188  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000818b  55                   PUSH EBP
1000818c  8beb                 MOV EBP,EBX
1000818e  81f900010000         CMP ECX,0x100
10008194  7505                 JNZ 0x1000819b
10008196  b902000000           MOV ECX,0x2
1000819b  51                   PUSH ECX
1000819c  e8b8f2ffff           CALL 0x10007459
100081a1  5d                   POP EBP
100081a2  59                   POP ECX
100081a3  5b                   POP EBX
100081a4  c9                   LEAVE
100081a5  c20c00               RET 0xc
; undefined 8 bytes at 100081a8

; ==== FUNCTION terminate entry=100081b0 sig=void __cdecl terminate(void)
100081b0  64a100000000         MOV EAX,FS:[0x0]
100081b6  55                   PUSH EBP
100081b7  8bec                 MOV EBP,ESP
100081b9  6aff                 PUSH -0x1
100081bb  6840a40010           PUSH 0x1000a440
100081c0  68d4910010           PUSH 0x100091d4
100081c5  50                   PUSH EAX
100081c6  64892500000000       MOV dword ptr FS:[0x0],ESP
100081cd  83ec08               SUB ESP,0x8
100081d0  53                   PUSH EBX
100081d1  56                   PUSH ESI
100081d2  57                   PUSH EDI
100081d3  8965e8               MOV dword ptr [EBP + -0x18],ESP
100081d6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100081dd  a104b20010           MOV EAX,[0x1000b204]
100081e2  85c0                 TEST EAX,EAX
100081e4  741b                 JZ 0x10008201
100081e6  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
100081ed  ffd0                 CALL EAX
100081ef  eb09                 JMP 0x100081fa

; ==== FUNCTION FUN_100081f1 entry=100081f1 sig=undefined4 __stdcall FUN_100081f1(void)
100081f1  b801000000           MOV EAX,0x1
100081f6  c3                   RET

; ==== FUNCTION FUN_100081f7 entry=100081f7 sig=undefined __stdcall FUN_100081f7(void)
100081f7  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_100081fa entry=100081fa sig=undefined __stdcall FUN_100081fa(void)
100081fa  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10008201  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10008208  e810000000           CALL 0x1000821d
1000820d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10008210  5f                   POP EDI
10008211  64a300000000         MOV FS:[0x0],EAX
10008217  5e                   POP ESI
10008218  5b                   POP EBX
10008219  8be5                 MOV ESP,EBP
1000821b  5d                   POP EBP
1000821c  c3                   RET

; ==== FUNCTION _abort entry=1000821d sig=noreturn void __cdecl _abort(void)
1000821d  e9de110000           JMP 0x10009400

; ==== FUNCTION FUN_10008222 entry=10008222 sig=undefined __stdcall FUN_10008222(void)
10008222  c3                   RET

; ==== FUNCTION FUN_10008223 entry=10008223 sig=undefined FUN_10008223(void)
10008223  cc                   INT3

; ==== FUNCTION FUN_10008224 entry=10008224 sig=undefined FUN_10008224(void)
10008224  cc                   INT3

; ==== FUNCTION FUN_10008225 entry=10008225 sig=undefined FUN_10008225(void)
10008225  cc                   INT3

; ==== FUNCTION FUN_10008226 entry=10008226 sig=undefined FUN_10008226(void)
10008226  cc                   INT3

; ==== FUNCTION FUN_10008227 entry=10008227 sig=undefined FUN_10008227(void)
10008227  cc                   INT3

; ==== FUNCTION FUN_10008228 entry=10008228 sig=undefined FUN_10008228(void)
10008228  cc                   INT3

; ==== FUNCTION FUN_10008229 entry=10008229 sig=undefined FUN_10008229(void)
10008229  cc                   INT3

; ==== FUNCTION FUN_1000822a entry=1000822a sig=undefined FUN_1000822a(void)
1000822a  cc                   INT3

; ==== FUNCTION FUN_1000822b entry=1000822b sig=undefined FUN_1000822b(void)
1000822b  cc                   INT3

; ==== FUNCTION FUN_1000822c entry=1000822c sig=undefined FUN_1000822c(void)
1000822c  cc                   INT3

; ==== FUNCTION FUN_1000822d entry=1000822d sig=undefined FUN_1000822d(void)
1000822d  cc                   INT3

; ==== FUNCTION FUN_1000822e entry=1000822e sig=undefined FUN_1000822e(void)
1000822e  cc                   INT3

; ==== FUNCTION FUN_1000822f entry=1000822f sig=undefined FUN_1000822f(void)
1000822f  cc                   INT3

; ==== FUNCTION _inconsistency entry=10008230 sig=void __cdecl _inconsistency(void)
10008230  64a100000000         MOV EAX,FS:[0x0]
10008236  55                   PUSH EBP
10008237  8bec                 MOV EBP,ESP
10008239  6aff                 PUSH -0x1
1000823b  6858a40010           PUSH 0x1000a458
10008240  68d4910010           PUSH 0x100091d4
10008245  50                   PUSH EAX
10008246  64892500000000       MOV dword ptr FS:[0x0],ESP
1000824d  83ec08               SUB ESP,0x8
10008250  53                   PUSH EBX
10008251  56                   PUSH ESI
10008252  57                   PUSH EDI
10008253  8965e8               MOV dword ptr [EBP + -0x18],ESP
10008256  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000825d  a10cb20010           MOV EAX,[0x1000b20c]
10008262  85c0                 TEST EAX,EAX
10008264  741b                 JZ 0x10008281
10008266  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000826d  ffd0                 CALL EAX
1000826f  eb09                 JMP 0x1000827a

; ==== FUNCTION FUN_10008271 entry=10008271 sig=undefined4 __stdcall FUN_10008271(void)
10008271  b801000000           MOV EAX,0x1
10008276  c3                   RET

; ==== FUNCTION FUN_10008277 entry=10008277 sig=undefined __stdcall FUN_10008277(void)
10008277  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000827a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10008281  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10008288  e810000000           CALL 0x1000829d
1000828d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10008290  5f                   POP EDI
10008291  64a300000000         MOV FS:[0x0],EAX
10008297  5e                   POP ESI
10008298  5b                   POP EBX
10008299  8be5                 MOV ESP,EBP
1000829b  5d                   POP EBP
1000829c  c3                   RET

; ==== FUNCTION terminate entry=1000829d sig=void __cdecl terminate(void)
1000829d  e90effffff           JMP 0x100081b0

; ==== FUNCTION FUN_100082a2 entry=100082a2 sig=undefined __stdcall FUN_100082a2(void)
100082a2  c3                   RET

; ==== FUNCTION FUN_100082a3 entry=100082a3 sig=undefined FUN_100082a3(void)
100082a3  cc                   INT3

; ==== FUNCTION FUN_100082a4 entry=100082a4 sig=undefined FUN_100082a4(void)
100082a4  cc                   INT3

; ==== FUNCTION FUN_100082a5 entry=100082a5 sig=undefined FUN_100082a5(void)
100082a5  cc                   INT3

; ==== FUNCTION FUN_100082a6 entry=100082a6 sig=undefined FUN_100082a6(void)
100082a6  cc                   INT3

; ==== FUNCTION FUN_100082a7 entry=100082a7 sig=undefined FUN_100082a7(void)
100082a7  cc                   INT3

; ==== FUNCTION FUN_100082a8 entry=100082a8 sig=undefined FUN_100082a8(void)
100082a8  cc                   INT3

; ==== FUNCTION FUN_100082a9 entry=100082a9 sig=undefined FUN_100082a9(void)
100082a9  cc                   INT3

; ==== FUNCTION FUN_100082aa entry=100082aa sig=undefined FUN_100082aa(void)
100082aa  cc                   INT3

; ==== FUNCTION FUN_100082ab entry=100082ab sig=undefined FUN_100082ab(void)
100082ab  cc                   INT3

; ==== FUNCTION FUN_100082ac entry=100082ac sig=undefined FUN_100082ac(void)
100082ac  cc                   INT3

; ==== FUNCTION FUN_100082ad entry=100082ad sig=undefined FUN_100082ad(void)
100082ad  cc                   INT3

; ==== FUNCTION FUN_100082ae entry=100082ae sig=undefined FUN_100082ae(void)
100082ae  cc                   INT3

; ==== FUNCTION FUN_100082af entry=100082af sig=undefined FUN_100082af(void)
100082af  cc                   INT3

; ==== FUNCTION FUN_100082b0 entry=100082b0 sig=undefined __cdecl FUN_100082b0(LPVOID param_1)
100082b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100082b4  85c0                 TEST EAX,EAX
100082b6  740f                 JZ 0x100082c7
100082b8  50                   PUSH EAX
100082b9  6a00                 PUSH 0x0
100082bb  a194b80010           MOV EAX,[0x1000b894]
100082c0  50                   PUSH EAX
100082c1  ff1548c10010         CALL dword ptr [0x1000c148]
100082c7  c3                   RET
; undefined 8 bytes at 100082c8

; ==== FUNCTION FUN_100082d0 entry=100082d0 sig=undefined __cdecl FUN_100082d0(SIZE_T param_1)
100082d0  a120b50010           MOV EAX,[0x1000b520]
100082d5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100082d9  50                   PUSH EAX
100082da  51                   PUSH ECX
100082db  e810000000           CALL 0x100082f0
100082e0  83c408               ADD ESP,0x8
100082e3  c3                   RET
; undefined 12 bytes at 100082e4

; ==== FUNCTION FUN_100082f0 entry=100082f0 sig=int __cdecl FUN_100082f0(SIZE_T param_1, int param_2)
100082f0  56                   PUSH ESI
100082f1  57                   PUSH EDI
100082f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100082f6  83fee0               CMP ESI,-0x20
100082f9  7605                 JBE 0x10008300
100082fb  33c0                 XOR EAX,EAX
100082fd  5f                   POP EDI
100082fe  5e                   POP ESI
100082ff  c3                   RET
10008300  85f6                 TEST ESI,ESI
10008302  7505                 JNZ 0x10008309
10008304  be01000000           MOV ESI,0x1
10008309  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000830d  56                   PUSH ESI
1000830e  e81d000000           CALL 0x10008330
10008313  83c404               ADD ESP,0x4
10008316  85c0                 TEST EAX,EAX
10008318  7513                 JNZ 0x1000832d
1000831a  85ff                 TEST EDI,EDI
1000831c  740f                 JZ 0x1000832d
1000831e  56                   PUSH ESI
1000831f  e88cf1ffff           CALL 0x100074b0
10008324  83c404               ADD ESP,0x4
10008327  85c0                 TEST EAX,EAX
10008329  75e2                 JNZ 0x1000830d
1000832b  33c0                 XOR EAX,EAX
1000832d  5f                   POP EDI
1000832e  5e                   POP ESI
1000832f  c3                   RET

; ==== FUNCTION FUN_10008330 entry=10008330 sig=undefined __cdecl FUN_10008330(SIZE_T param_1)
10008330  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008334  8b0d94b80010         MOV ECX,dword ptr [0x1000b894]
1000833a  50                   PUSH EAX
1000833b  6a00                 PUSH 0x0
1000833d  51                   PUSH ECX
1000833e  ff154cc10010         CALL dword ptr [0x1000c14c]
10008344  c3                   RET
; undefined 11 bytes at 10008345

; ==== FUNCTION __cinit entry=10008350 sig=int __cdecl __cinit(int param_1)
10008350  a1a0b80010           MOV EAX,[0x1000b8a0]
10008355  85c0                 TEST EAX,EAX
10008357  7402                 JZ 0x1000835b
10008359  ffd0                 CALL EAX
1000835b  6814b00010           PUSH 0x1000b014
10008360  680cb00010           PUSH 0x1000b00c
10008365  e8f6000000           CALL 0x10008460
1000836a  83c408               ADD ESP,0x8
1000836d  6808b00010           PUSH 0x1000b008
10008372  6800b00010           PUSH 0x1000b000
10008377  e8e4000000           CALL 0x10008460
1000837c  83c408               ADD ESP,0x8
1000837f  c3                   RET

; ==== FUNCTION __exit entry=10008380 sig=noreturn void __cdecl __exit(int _Code)
10008380  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008384  6a00                 PUSH 0x0
10008386  6a01                 PUSH 0x1
10008388  50                   PUSH EAX
10008389  e822000000           CALL 0x100083b0
1000838e  83c40c               ADD ESP,0xc
10008391  c3                   RET
; undefined 14 bytes at 10008392

; ==== FUNCTION FUN_100083a0 entry=100083a0 sig=undefined __stdcall FUN_100083a0(void)
100083a0  6a01                 PUSH 0x1
100083a2  6a00                 PUSH 0x0
100083a4  6a00                 PUSH 0x0
100083a6  e805000000           CALL 0x100083b0
100083ab  83c40c               ADD ESP,0xc
100083ae  c3                   RET
; undefined 1 bytes at 100083af

; ==== FUNCTION FUN_100083b0 entry=100083b0 sig=undefined __cdecl FUN_100083b0(UINT param_1, int param_2, int param_3)
100083b0  833d58b2001001       CMP dword ptr [0x1000b258],0x1
100083b7  53                   PUSH EBX
100083b8  56                   PUSH ESI
100083b9  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100083bd  57                   PUSH EDI
100083be  750e                 JNZ 0x100083ce
100083c0  56                   PUSH ESI
100083c1  ff1558c10010         CALL dword ptr [0x1000c158]
100083c7  50                   PUSH EAX
100083c8  ff1554c10010         CALL dword ptr [0x1000c154]
100083ce  c70554b2001001000000 MOV dword ptr [0x1000b254],0x1
100083d8  837c241400           CMP dword ptr [ESP + 0x14],0x0
100083dd  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100083e1  881d50b20010         MOV byte ptr [0x1000b250],BL
100083e7  753f                 JNZ 0x10008428
100083e9  833d9cb8001000       CMP dword ptr [0x1000b89c],0x0
100083f0  7424                 JZ 0x10008416
100083f2  8b3d98b80010         MOV EDI,dword ptr [0x1000b898]
100083f8  83ef04               SUB EDI,0x4
100083fb  393d9cb80010         CMP dword ptr [0x1000b89c],EDI
10008401  7713                 JA 0x10008416
10008403  8b07                 MOV EAX,dword ptr [EDI]
10008405  85c0                 TEST EAX,EAX
10008407  7402                 JZ 0x1000840b
10008409  ffd0                 CALL EAX
1000840b  83ef04               SUB EDI,0x4
1000840e  393d9cb80010         CMP dword ptr [0x1000b89c],EDI
10008414  76ed                 JBE 0x10008403
10008416  681cb00010           PUSH 0x1000b01c
1000841b  6818b00010           PUSH 0x1000b018
10008420  e83b000000           CALL 0x10008460
10008425  83c408               ADD ESP,0x8
10008428  6824b00010           PUSH 0x1000b024
1000842d  6820b00010           PUSH 0x1000b020
10008432  e829000000           CALL 0x10008460
10008437  83c408               ADD ESP,0x8
1000843a  85db                 TEST EBX,EBX
1000843c  7511                 JNZ 0x1000844f
1000843e  c70558b2001001000000 MOV dword ptr [0x1000b258],0x1
10008448  56                   PUSH ESI
10008449  ff1550c10010         CALL dword ptr [0x1000c150]
1000844f  5f                   POP EDI
10008450  5e                   POP ESI
10008451  5b                   POP EBX
10008452  c3                   RET
; undefined 13 bytes at 10008453

; ==== FUNCTION __initterm entry=10008460 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10008460  56                   PUSH ESI
10008461  57                   PUSH EDI
10008462  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008466  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000846a  3bfe                 CMP EDI,ESI
1000846c  760f                 JBE 0x1000847d
1000846e  8b06                 MOV EAX,dword ptr [ESI]
10008470  85c0                 TEST EAX,EAX
10008472  7402                 JZ 0x10008476
10008474  ffd0                 CALL EAX
10008476  83c604               ADD ESI,0x4
10008479  3bfe                 CMP EDI,ESI
1000847b  77f1                 JA 0x1000846e
1000847d  5f                   POP EDI
1000847e  5e                   POP ESI
1000847f  c3                   RET

; ==== FUNCTION FUN_10008480 entry=10008480 sig=undefined __stdcall FUN_10008480(void)
10008480  6a00                 PUSH 0x0
10008482  6800100000           PUSH 0x1000
10008487  6a01                 PUSH 0x1
10008489  ff155cc10010         CALL dword ptr [0x1000c15c]
1000848f  a394b80010           MOV [0x1000b894],EAX
10008494  c3                   RET
; undefined 11 bytes at 10008495

; ==== FUNCTION FUN_100084a0 entry=100084a0 sig=undefined __stdcall FUN_100084a0(void)
100084a0  a194b80010           MOV EAX,[0x1000b894]
100084a5  50                   PUSH EAX
100084a6  ff1510c10010         CALL dword ptr [0x1000c110]
100084ac  c3                   RET
; undefined 3 bytes at 100084ad

; ==== FUNCTION FUN_100084b0 entry=100084b0 sig=undefined __stdcall FUN_100084b0(void)
100084b0  83ec44               SUB ESP,0x44
100084b3  53                   PUSH EBX
100084b4  56                   PUSH ESI
100084b5  57                   PUSH EDI
100084b6  55                   PUSH EBP
100084b7  6800010000           PUSH 0x100
100084bc  e80ffeffff           CALL 0x100082d0
100084c1  83c404               ADD ESP,0x4
100084c4  8bf0                 MOV ESI,EAX
100084c6  85f6                 TEST ESI,ESI
100084c8  750a                 JNZ 0x100084d4
100084ca  6a1b                 PUSH 0x1b
100084cc  e8eff1ffff           CALL 0x100076c0
100084d1  83c404               ADD ESP,0x4
100084d4  8d8600010000         LEA EAX,[ESI + 0x100]
100084da  893590b70010         MOV dword ptr [0x1000b790],ESI
100084e0  c70590b8001020000000 MOV dword ptr [0x1000b890],0x20
100084ea  3bc6                 CMP EAX,ESI
100084ec  7625                 JBE 0x10008513
100084ee  33c9                 XOR ECX,ECX
100084f0  ba0a000000           MOV EDX,0xa
100084f5  884e04               MOV byte ptr [ESI + 0x4],CL
100084f8  83c608               ADD ESI,0x8
100084fb  c746f8ffffffff       MOV dword ptr [ESI + -0x8],0xffffffff
10008502  8856fd               MOV byte ptr [ESI + -0x3],DL
10008505  a190b70010           MOV EAX,[0x1000b790]
1000850a  0500010000           ADD EAX,0x100
1000850f  3bc6                 CMP EAX,ESI
10008511  77e2                 JA 0x100084f5
10008513  8d442410             LEA EAX,[ESP + 0x10]
10008517  50                   PUSH EAX
10008518  ff1570c10010         CALL dword ptr [0x1000c170]
1000851e  66837c244200         CMP word ptr [ESP + 0x42],0x0
10008524  0f84ce000000         JZ 0x100085f8
1000852a  837c244400           CMP dword ptr [ESP + 0x44],0x0
1000852f  0f84c3000000         JZ 0x100085f8
10008535  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10008539  8b30                 MOV ESI,dword ptr [EAX]
1000853b  8d7804               LEA EDI,[EAX + 0x4]
1000853e  81fe00080000         CMP ESI,0x800
10008544  8d1c37               LEA EBX,[EDI + ESI*0x1]
10008547  7c05                 JL 0x1000854e
10008549  be00080000           MOV ESI,0x800
1000854e  3b3590b80010         CMP ESI,dword ptr [0x1000b890]
10008554  7e5d                 JLE 0x100085b3
10008556  bd94b70010           MOV EBP,0x1000b794
1000855b  6800010000           PUSH 0x100
10008560  e86bfdffff           CALL 0x100082d0
10008565  83c404               ADD ESP,0x4
10008568  85c0                 TEST EAX,EAX
1000856a  7441                 JZ 0x100085ad
1000856c  8d8800010000         LEA ECX,[EAX + 0x100]
10008572  894500               MOV dword ptr [EBP],EAX
10008575  830590b8001020       ADD dword ptr [0x1000b890],0x20
1000857c  3bc8                 CMP ECX,EAX
1000857e  7620                 JBE 0x100085a0
10008580  33c9                 XOR ECX,ECX
10008582  884804               MOV byte ptr [EAX + 0x4],CL
10008585  83c008               ADD EAX,0x8
10008588  c740f8ffffffff       MOV dword ptr [EAX + -0x8],0xffffffff
1000858f  c640fd0a             MOV byte ptr [EAX + -0x3],0xa
10008593  8b5500               MOV EDX,dword ptr [EBP]
10008596  81c200010000         ADD EDX,0x100
1000859c  3bd0                 CMP EDX,EAX
1000859e  77e2                 JA 0x10008582
100085a0  83c504               ADD EBP,0x4
100085a3  3b3590b80010         CMP ESI,dword ptr [0x1000b890]
100085a9  7fb0                 JG 0x1000855b
100085ab  eb06                 JMP 0x100085b3
100085ad  8b3590b80010         MOV ESI,dword ptr [0x1000b890]
100085b3  33ed                 XOR EBP,EBP
100085b5  85f6                 TEST ESI,ESI
100085b7  7e3f                 JLE 0x100085f8
100085b9  8b03                 MOV EAX,dword ptr [EBX]
100085bb  83f8ff               CMP EAX,-0x1
100085be  742f                 JZ 0x100085ef
100085c0  f60701               TEST byte ptr [EDI],0x1
100085c3  742a                 JZ 0x100085ef
100085c5  50                   PUSH EAX
100085c6  ff1514c10010         CALL dword ptr [0x1000c114]
100085cc  85c0                 TEST EAX,EAX
100085ce  741f                 JZ 0x100085ef
100085d0  8bc5                 MOV EAX,EBP
100085d2  8bcd                 MOV ECX,EBP
100085d4  83e0e7               AND EAX,0xffffffe7
100085d7  83e11f               AND ECX,0x1f
100085da  c1f803               SAR EAX,0x3
100085dd  8b9090b70010         MOV EDX,dword ptr [EAX + 0x1000b790]
100085e3  8b03                 MOV EAX,dword ptr [EBX]
100085e5  8d0cca               LEA ECX,[EDX + ECX*0x8]
100085e8  8901                 MOV dword ptr [ECX],EAX
100085ea  8a17                 MOV DL,byte ptr [EDI]
100085ec  885104               MOV byte ptr [ECX + 0x4],DL
100085ef  45                   INC EBP
100085f0  47                   INC EDI
100085f1  83c304               ADD EBX,0x4
100085f4  3bee                 CMP EBP,ESI
100085f6  7cc1                 JL 0x100085b9
100085f8  33ff                 XOR EDI,EDI
100085fa  8b356cc10010         MOV ESI,dword ptr [0x1000c16c]
10008600  8d1cfd00000000       LEA EBX,[EDI*0x8 + 0x0]
10008607  031d90b70010         ADD EBX,dword ptr [0x1000b790]
1000860d  833bff               CMP dword ptr [EBX],-0x1
10008610  7553                 JNZ 0x10008665
10008612  b8f6ffffff           MOV EAX,0xfffffff6
10008617  85ff                 TEST EDI,EDI
10008619  c6430481             MOV byte ptr [EBX + 0x4],0x81
1000861d  740e                 JZ 0x1000862d
1000861f  8d47ff               LEA EAX,[EDI + -0x1]
10008622  83f801               CMP EAX,0x1
10008625  b8f5ffffff           MOV EAX,0xfffffff5
1000862a  83d0ff               ADC EAX,-0x1
1000862d  50                   PUSH EAX
1000862e  ffd6                 CALL ESI
10008630  83f8ff               CMP EAX,-0x1
10008633  8be8                 MOV EBP,EAX
10008635  7428                 JZ 0x1000865f
10008637  55                   PUSH EBP
10008638  ff1514c10010         CALL dword ptr [0x1000c114]
1000863e  85c0                 TEST EAX,EAX
10008640  741d                 JZ 0x1000865f
10008642  25ff000000           AND EAX,0xff
10008647  892b                 MOV dword ptr [EBX],EBP
10008649  83f802               CMP EAX,0x2
1000864c  7506                 JNZ 0x10008654
1000864e  804b0440             OR byte ptr [EBX + 0x4],0x40
10008652  eb15                 JMP 0x10008669
10008654  83f803               CMP EAX,0x3
10008657  7510                 JNZ 0x10008669
10008659  804b0408             OR byte ptr [EBX + 0x4],0x8
1000865d  eb0a                 JMP 0x10008669
1000865f  804b0440             OR byte ptr [EBX + 0x4],0x40
10008663  eb04                 JMP 0x10008669
10008665  804b0480             OR byte ptr [EBX + 0x4],0x80
10008669  47                   INC EDI
1000866a  83ff03               CMP EDI,0x3
1000866d  7c91                 JL 0x10008600
1000866f  a190b80010           MOV EAX,[0x1000b890]
10008674  50                   PUSH EAX
10008675  ff1518c10010         CALL dword ptr [0x1000c118]
1000867b  5d                   POP EBP
1000867c  5f                   POP EDI
1000867d  5e                   POP ESI
1000867e  5b                   POP EBX
1000867f  83c444               ADD ESP,0x44
10008682  c3                   RET
; undefined 13 bytes at 10008683

; ==== FUNCTION FUN_10008690 entry=10008690 sig=undefined __stdcall FUN_10008690(void)
10008690  56                   PUSH ESI
10008691  be90b70010           MOV ESI,0x1000b790
10008696  8b06                 MOV EAX,dword ptr [ESI]
10008698  85c0                 TEST EAX,EAX
1000869a  7409                 JZ 0x100086a5
1000869c  50                   PUSH EAX
1000869d  e80efcffff           CALL 0x100082b0
100086a2  83c404               ADD ESP,0x4
100086a5  83c604               ADD ESI,0x4
100086a8  81fe90b80010         CMP ESI,0x1000b890
100086ae  72e6                 JC 0x10008696
100086b0  5e                   POP ESI
100086b1  c3                   RET
; undefined 14 bytes at 100086b2

; ==== FUNCTION FUN_100086c0 entry=100086c0 sig=undefined __stdcall FUN_100086c0(void)
100086c0  83ec04               SUB ESP,0x4
100086c3  8b15e0b10010         MOV EDX,dword ptr [0x1000b1e0]
100086c9  53                   PUSH EBX
100086ca  56                   PUSH ESI
100086cb  57                   PUSH EDI
100086cc  33f6                 XOR ESI,ESI
100086ce  55                   PUSH EBP
100086cf  803a00               CMP byte ptr [EDX],0x0
100086d2  741a                 JZ 0x100086ee
100086d4  803a3d               CMP byte ptr [EDX],0x3d
100086d7  7401                 JZ 0x100086da
100086d9  46                   INC ESI
100086da  8bfa                 MOV EDI,EDX
100086dc  b9ffffffff           MOV ECX,0xffffffff
100086e1  2bc0                 SUB EAX,EAX
100086e3  f2ae                 SCASB.REPNE ES:EDI
100086e5  f7d1                 NOT ECX
100086e7  03d1                 ADD EDX,ECX
100086e9  803a00               CMP byte ptr [EDX],0x0
100086ec  75e6                 JNZ 0x100086d4
100086ee  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
100086f5  50                   PUSH EAX
100086f6  e8d5fbffff           CALL 0x100082d0
100086fb  a338b20010           MOV [0x1000b238],EAX
10008700  83c404               ADD ESP,0x4
10008703  8bd8                 MOV EBX,EAX
10008705  85db                 TEST EBX,EBX
10008707  750a                 JNZ 0x10008713
10008709  6a09                 PUSH 0x9
1000870b  e8b0efffff           CALL 0x100076c0
10008710  83c404               ADD ESP,0x4
10008713  8b2de0b10010         MOV EBP,dword ptr [0x1000b1e0]
10008719  8bc5                 MOV EAX,EBP
1000871b  807d0000             CMP byte ptr [EBP],0x0
1000871f  745e                 JZ 0x1000877f
10008721  8bfd                 MOV EDI,EBP
10008723  b9ffffffff           MOV ECX,0xffffffff
10008728  2bc0                 SUB EAX,EAX
1000872a  f2ae                 SCASB.REPNE ES:EDI
1000872c  f7d1                 NOT ECX
1000872e  894c2410             MOV dword ptr [ESP + 0x10],ECX
10008732  807d003d             CMP byte ptr [EBP],0x3d
10008736  743d                 JZ 0x10008775
10008738  51                   PUSH ECX
10008739  e892fbffff           CALL 0x100082d0
1000873e  83c404               ADD ESP,0x4
10008741  8903                 MOV dword ptr [EBX],EAX
10008743  85c0                 TEST EAX,EAX
10008745  750a                 JNZ 0x10008751
10008747  6a09                 PUSH 0x9
10008749  e872efffff           CALL 0x100076c0
1000874e  83c404               ADD ESP,0x4
10008751  8bfd                 MOV EDI,EBP
10008753  b9ffffffff           MOV ECX,0xffffffff
10008758  2bc0                 SUB EAX,EAX
1000875a  f2ae                 SCASB.REPNE ES:EDI
1000875c  f7d1                 NOT ECX
1000875e  2bf9                 SUB EDI,ECX
10008760  8bc1                 MOV EAX,ECX
10008762  c1e902               SHR ECX,0x2
10008765  8bf7                 MOV ESI,EDI
10008767  8b3b                 MOV EDI,dword ptr [EBX]
10008769  83c304               ADD EBX,0x4
1000876c  f3a5                 MOVSD.REP ES:EDI,ESI
1000876e  8bc8                 MOV ECX,EAX
10008770  83e103               AND ECX,0x3
10008773  f3a4                 MOVSB.REP ES:EDI,ESI
10008775  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10008779  807d0000             CMP byte ptr [EBP],0x0
1000877d  75a2                 JNZ 0x10008721
1000877f  a1e0b10010           MOV EAX,[0x1000b1e0]
10008784  50                   PUSH EAX
10008785  e826fbffff           CALL 0x100082b0
1000878a  83c404               ADD ESP,0x4
1000878d  c70300000000         MOV dword ptr [EBX],0x0
10008793  5d                   POP EBP
10008794  5f                   POP EDI
10008795  5e                   POP ESI
10008796  5b                   POP EBX
10008797  83c404               ADD ESP,0x4
1000879a  c3                   RET
; undefined 5 bytes at 1000879b

; ==== FUNCTION __setargv entry=100087a0 sig=int __cdecl __setargv(void)
100087a0  83ec08               SUB ESP,0x8
100087a3  56                   PUSH ESI
100087a4  57                   PUSH EDI
100087a5  6804010000           PUSH 0x104
100087aa  be80b60010           MOV ESI,0x1000b680
100087af  56                   PUSH ESI
100087b0  6a00                 PUSH 0x0
100087b2  ff1574c10010         CALL dword ptr [0x1000c174]
100087b8  a1a4b80010           MOV EAX,[0x1000b8a4]
100087bd  893548b20010         MOV dword ptr [0x1000b248],ESI
100087c3  803800               CMP byte ptr [EAX],0x0
100087c6  7406                 JZ 0x100087ce
100087c8  8b35a4b80010         MOV ESI,dword ptr [0x1000b8a4]
100087ce  8d44240c             LEA EAX,[ESP + 0xc]
100087d2  8d4c2408             LEA ECX,[ESP + 0x8]
100087d6  50                   PUSH EAX
100087d7  51                   PUSH ECX
100087d8  6a00                 PUSH 0x0
100087da  6a00                 PUSH 0x0
100087dc  56                   PUSH ESI
100087dd  e85e000000           CALL 0x10008840
100087e2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100087e6  83c414               ADD ESP,0x14
100087e9  c1e002               SHL EAX,0x2
100087ec  0344240c             ADD EAX,dword ptr [ESP + 0xc]
100087f0  50                   PUSH EAX
100087f1  e8dafaffff           CALL 0x100082d0
100087f6  83c404               ADD ESP,0x4
100087f9  8bf8                 MOV EDI,EAX
100087fb  85ff                 TEST EDI,EDI
100087fd  750a                 JNZ 0x10008809
100087ff  6a08                 PUSH 0x8
10008801  e8baeeffff           CALL 0x100076c0
10008806  83c404               ADD ESP,0x4
10008809  8d44240c             LEA EAX,[ESP + 0xc]
1000880d  8d4c2408             LEA ECX,[ESP + 0x8]
10008811  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008815  50                   PUSH EAX
10008816  51                   PUSH ECX
10008817  8d0497               LEA EAX,[EDI + EDX*0x4]
1000881a  50                   PUSH EAX
1000881b  57                   PUSH EDI
1000881c  56                   PUSH ESI
1000881d  e81e000000           CALL 0x10008840
10008822  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008826  83c414               ADD ESP,0x14
10008829  48                   DEC EAX
1000882a  893d30b20010         MOV dword ptr [0x1000b230],EDI
10008830  5f                   POP EDI
10008831  a32cb20010           MOV [0x1000b22c],EAX
10008836  5e                   POP ESI
10008837  83c408               ADD ESP,0x8
1000883a  c3                   RET
; undefined 5 bytes at 1000883b

; ==== FUNCTION parse_cmdline entry=10008840 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10008840  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008844  53                   PUSH EBX
10008845  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10008849  56                   PUSH ESI
1000884a  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000884e  57                   PUSH EDI
1000884f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10008853  55                   PUSH EBP
10008854  837c241800           CMP dword ptr [ESP + 0x18],0x0
10008859  c70100000000         MOV dword ptr [ECX],0x0
1000885f  c70201000000         MOV dword ptr [EDX],0x1
10008865  740b                 JZ 0x10008872
10008867  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000886b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10008870  8902                 MOV dword ptr [EDX],EAX
10008872  803e22               CMP byte ptr [ESI],0x22
10008875  7446                 JZ 0x100088bd
10008877  ff01                 INC dword ptr [ECX]
10008879  85c0                 TEST EAX,EAX
1000887b  7405                 JZ 0x10008882
1000887d  8a16                 MOV DL,byte ptr [ESI]
1000887f  8810                 MOV byte ptr [EAX],DL
10008881  40                   INC EAX
10008882  8a16                 MOV DL,byte ptr [ESI]
10008884  46                   INC ESI
10008885  33db                 XOR EBX,EBX
10008887  8ada                 MOV BL,DL
10008889  f68369b2001004       TEST byte ptr [EBX + 0x1000b269],0x4
10008890  740c                 JZ 0x1000889e
10008892  ff01                 INC dword ptr [ECX]
10008894  85c0                 TEST EAX,EAX
10008896  7405                 JZ 0x1000889d
10008898  8a1e                 MOV BL,byte ptr [ESI]
1000889a  8818                 MOV byte ptr [EAX],BL
1000889c  40                   INC EAX
1000889d  46                   INC ESI
1000889e  80fa20               CMP DL,0x20
100088a1  7409                 JZ 0x100088ac
100088a3  84d2                 TEST DL,DL
100088a5  7409                 JZ 0x100088b0
100088a7  80fa09               CMP DL,0x9
100088aa  75cb                 JNZ 0x10008877
100088ac  84d2                 TEST DL,DL
100088ae  7503                 JNZ 0x100088b3
100088b0  4e                   DEC ESI
100088b1  eb50                 JMP 0x10008903
100088b3  85c0                 TEST EAX,EAX
100088b5  744c                 JZ 0x10008903
100088b7  c640ff00             MOV byte ptr [EAX + -0x1],0x0
100088bb  eb46                 JMP 0x10008903
100088bd  46                   INC ESI
100088be  803e22               CMP byte ptr [ESI],0x22
100088c1  7430                 JZ 0x100088f3
100088c3  8a1e                 MOV BL,byte ptr [ESI]
100088c5  84db                 TEST BL,BL
100088c7  742a                 JZ 0x100088f3
100088c9  33d2                 XOR EDX,EDX
100088cb  8ad3                 MOV DL,BL
100088cd  f68269b2001004       TEST byte ptr [EDX + 0x1000b269],0x4
100088d4  740c                 JZ 0x100088e2
100088d6  ff01                 INC dword ptr [ECX]
100088d8  85c0                 TEST EAX,EAX
100088da  7406                 JZ 0x100088e2
100088dc  8a16                 MOV DL,byte ptr [ESI]
100088de  46                   INC ESI
100088df  8810                 MOV byte ptr [EAX],DL
100088e1  40                   INC EAX
100088e2  ff01                 INC dword ptr [ECX]
100088e4  85c0                 TEST EAX,EAX
100088e6  7405                 JZ 0x100088ed
100088e8  8a16                 MOV DL,byte ptr [ESI]
100088ea  8810                 MOV byte ptr [EAX],DL
100088ec  40                   INC EAX
100088ed  46                   INC ESI
100088ee  803e22               CMP byte ptr [ESI],0x22
100088f1  75d0                 JNZ 0x100088c3
100088f3  ff01                 INC dword ptr [ECX]
100088f5  85c0                 TEST EAX,EAX
100088f7  7404                 JZ 0x100088fd
100088f9  c60000               MOV byte ptr [EAX],0x0
100088fc  40                   INC EAX
100088fd  803e22               CMP byte ptr [ESI],0x22
10008900  7501                 JNZ 0x10008903
10008902  46                   INC ESI
10008903  33ff                 XOR EDI,EDI
10008905  803e00               CMP byte ptr [ESI],0x0
10008908  0f84e8000000         JZ 0x100089f6
1000890e  8a16                 MOV DL,byte ptr [ESI]
10008910  80fa20               CMP DL,0x20
10008913  7405                 JZ 0x1000891a
10008915  80fa09               CMP DL,0x9
10008918  7503                 JNZ 0x1000891d
1000891a  46                   INC ESI
1000891b  ebf1                 JMP 0x1000890e
1000891d  803e00               CMP byte ptr [ESI],0x0
10008920  0f84d0000000         JZ 0x100089f6
10008926  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000892b  740b                 JZ 0x10008938
1000892d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10008931  8344241804           ADD dword ptr [ESP + 0x18],0x4
10008936  8902                 MOV dword ptr [EDX],EAX
10008938  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000893c  ff02                 INC dword ptr [EDX]
1000893e  bb01000000           MOV EBX,0x1
10008943  33ed                 XOR EBP,EBP
10008945  803e5c               CMP byte ptr [ESI],0x5c
10008948  7507                 JNZ 0x10008951
1000894a  46                   INC ESI
1000894b  45                   INC EBP
1000894c  803e5c               CMP byte ptr [ESI],0x5c
1000894f  74f9                 JZ 0x1000894a
10008951  803e22               CMP byte ptr [ESI],0x22
10008954  7524                 JNZ 0x1000897a
10008956  f7c501000000         TEST EBP,0x1
1000895c  7519                 JNZ 0x10008977
1000895e  85ff                 TEST EDI,EDI
10008960  740c                 JZ 0x1000896e
10008962  8d5601               LEA EDX,[ESI + 0x1]
10008965  803a22               CMP byte ptr [EDX],0x22
10008968  7504                 JNZ 0x1000896e
1000896a  8bf2                 MOV ESI,EDX
1000896c  eb02                 JMP 0x10008970
1000896e  33db                 XOR EBX,EBX
10008970  83ff01               CMP EDI,0x1
10008973  1bff                 SBB EDI,EDI
10008975  f7df                 NEG EDI
10008977  c1ed01               SHR EBP,0x1
1000897a  8bd5                 MOV EDX,EBP
1000897c  4d                   DEC EBP
1000897d  85d2                 TEST EDX,EDX
1000897f  7411                 JZ 0x10008992
10008981  85c0                 TEST EAX,EAX
10008983  7404                 JZ 0x10008989
10008985  c6005c               MOV byte ptr [EAX],0x5c
10008988  40                   INC EAX
10008989  8bd5                 MOV EDX,EBP
1000898b  ff01                 INC dword ptr [ECX]
1000898d  4d                   DEC EBP
1000898e  85d2                 TEST EDX,EDX
10008990  75ef                 JNZ 0x10008981
10008992  8a16                 MOV DL,byte ptr [ESI]
10008994  84d2                 TEST DL,DL
10008996  744f                 JZ 0x100089e7
10008998  85ff                 TEST EDI,EDI
1000899a  750a                 JNZ 0x100089a6
1000899c  80fa20               CMP DL,0x20
1000899f  7446                 JZ 0x100089e7
100089a1  80fa09               CMP DL,0x9
100089a4  7441                 JZ 0x100089e7
100089a6  85db                 TEST EBX,EBX
100089a8  7437                 JZ 0x100089e1
100089aa  85c0                 TEST EAX,EAX
100089ac  7421                 JZ 0x100089cf
100089ae  33db                 XOR EBX,EBX
100089b0  8ada                 MOV BL,DL
100089b2  f68369b2001004       TEST byte ptr [EBX + 0x1000b269],0x4
100089b9  7406                 JZ 0x100089c1
100089bb  8810                 MOV byte ptr [EAX],DL
100089bd  46                   INC ESI
100089be  40                   INC EAX
100089bf  ff01                 INC dword ptr [ECX]
100089c1  8a16                 MOV DL,byte ptr [ESI]
100089c3  40                   INC EAX
100089c4  46                   INC ESI
100089c5  8850ff               MOV byte ptr [EAX + -0x1],DL
100089c8  ff01                 INC dword ptr [ECX]
100089ca  e96fffffff           JMP 0x1000893e
100089cf  33db                 XOR EBX,EBX
100089d1  8ada                 MOV BL,DL
100089d3  f68369b2001004       TEST byte ptr [EBX + 0x1000b269],0x4
100089da  7403                 JZ 0x100089df
100089dc  46                   INC ESI
100089dd  ff01                 INC dword ptr [ECX]
100089df  ff01                 INC dword ptr [ECX]
100089e1  46                   INC ESI
100089e2  e957ffffff           JMP 0x1000893e
100089e7  85c0                 TEST EAX,EAX
100089e9  7404                 JZ 0x100089ef
100089eb  c60000               MOV byte ptr [EAX],0x0
100089ee  40                   INC EAX
100089ef  ff01                 INC dword ptr [ECX]
100089f1  e90fffffff           JMP 0x10008905
100089f6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100089fb  740a                 JZ 0x10008a07
100089fd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10008a01  c70200000000         MOV dword ptr [EDX],0x0
10008a07  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10008a0b  5d                   POP EBP
10008a0c  5f                   POP EDI
10008a0d  5e                   POP ESI
10008a0e  5b                   POP EBX
10008a0f  ff02                 INC dword ptr [EDX]
10008a11  c3                   RET
; undefined 14 bytes at 10008a12

; ==== FUNCTION __setmbcp entry=10008a20 sig=int __cdecl __setmbcp(int _CodePage)
10008a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008a24  83ec18               SUB ESP,0x18
10008a27  53                   PUSH EBX
10008a28  56                   PUSH ESI
10008a29  57                   PUSH EDI
10008a2a  55                   PUSH EBP
10008a2b  50                   PUSH EAX
10008a2c  e8cf010000           CALL 0x10008c00
10008a31  83c404               ADD ESP,0x4
10008a34  8be8                 MOV EBP,EAX
10008a36  3b2d6cb30010         CMP EBP,dword ptr [0x1000b36c]
10008a3c  750a                 JNZ 0x10008a48
10008a3e  33c0                 XOR EAX,EAX
10008a40  5d                   POP EBP
10008a41  5f                   POP EDI
10008a42  5e                   POP ESI
10008a43  5b                   POP EBX
10008a44  83c418               ADD ESP,0x18
10008a47  c3                   RET
10008a48  85ed                 TEST EBP,EBP
10008a4a  750f                 JNZ 0x10008a5b
10008a4c  e85f020000           CALL 0x10008cb0
10008a51  33c0                 XOR EAX,EAX
10008a53  5d                   POP EBP
10008a54  5f                   POP EDI
10008a55  5e                   POP ESI
10008a56  5b                   POP EBX
10008a57  83c418               ADD ESP,0x18
10008a5a  c3                   RET
10008a5b  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10008a63  b890b30010           MOV EAX,0x1000b390
10008a68  3928                 CMP dword ptr [EAX],EBP
10008a6a  0f849b000000         JZ 0x10008b0b
10008a70  83c030               ADD EAX,0x30
10008a73  ff442410             INC dword ptr [ESP + 0x10]
10008a77  3d80b40010           CMP EAX,0x1000b480
10008a7c  72ea                 JC 0x10008a68
10008a7e  8d442414             LEA EAX,[ESP + 0x14]
10008a82  50                   PUSH EAX
10008a83  55                   PUSH EBP
10008a84  ff1578c10010         CALL dword ptr [0x1000c178]
10008a8a  83f801               CMP EAX,0x1
10008a8d  0f8543010000         JNZ 0x10008bd6
10008a93  bf68b20010           MOV EDI,0x1000b268
10008a98  33c0                 XOR EAX,EAX
10008a9a  b940000000           MOV ECX,0x40
10008a9f  f3ab                 STOSD.REP ES:EDI
10008aa1  aa                   STOSB ES:EDI
10008aa2  837c241401           CMP dword ptr [ESP + 0x14],0x1
10008aa7  0f8606010000         JBE 0x10008bb3
10008aad  8d74241a             LEA ESI,[ESP + 0x1a]
10008ab1  3844241a             CMP byte ptr [ESP + 0x1a],AL
10008ab5  742c                 JZ 0x10008ae3
10008ab7  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008aba  84c0                 TEST AL,AL
10008abc  7425                 JZ 0x10008ae3
10008abe  33c9                 XOR ECX,ECX
10008ac0  33d2                 XOR EDX,EDX
10008ac2  8a0e                 MOV CL,byte ptr [ESI]
10008ac4  8ad0                 MOV DL,AL
10008ac6  3bd1                 CMP EDX,ECX
10008ac8  7211                 JC 0x10008adb
10008aca  808969b2001004       OR byte ptr [ECX + 0x1000b269],0x4
10008ad1  41                   INC ECX
10008ad2  33c0                 XOR EAX,EAX
10008ad4  8a4601               MOV AL,byte ptr [ESI + 0x1]
10008ad7  3bc1                 CMP EAX,ECX
10008ad9  73ef                 JNC 0x10008aca
10008adb  83c602               ADD ESI,0x2
10008ade  803e00               CMP byte ptr [ESI],0x0
10008ae1  75d4                 JNZ 0x10008ab7
10008ae3  b801000000           MOV EAX,0x1
10008ae8  808869b2001008       OR byte ptr [EAX + 0x1000b269],0x8
10008aef  40                   INC EAX
10008af0  3dff000000           CMP EAX,0xff
10008af5  72f1                 JC 0x10008ae8
10008af7  55                   PUSH EBP
10008af8  892d6cb30010         MOV dword ptr [0x1000b36c],EBP
10008afe  e84d010000           CALL 0x10008c50
10008b03  83c404               ADD ESP,0x4
10008b06  e9af000000           JMP 0x10008bba
10008b0b  bf68b20010           MOV EDI,0x1000b268
10008b10  33c0                 XOR EAX,EAX
10008b12  b940000000           MOV ECX,0x40
10008b17  f3ab                 STOSD.REP ES:EDI
10008b19  aa                   STOSB ES:EDI
10008b1a  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10008b1e  8d1449               LEA EDX,[ECX + ECX*0x2]
10008b21  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10008b28  8d0c07               LEA ECX,[EDI + EAX*0x1]
10008b2b  8d34cda0b30010       LEA ESI,[ECX*0x8 + 0x1000b3a0]
10008b32  803e00               CMP byte ptr [ESI],0x0
10008b35  7431                 JZ 0x10008b68
10008b37  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008b3a  84c9                 TEST CL,CL
10008b3c  742a                 JZ 0x10008b68
10008b3e  33d2                 XOR EDX,EDX
10008b40  33db                 XOR EBX,EBX
10008b42  8a16                 MOV DL,byte ptr [ESI]
10008b44  8ad9                 MOV BL,CL
10008b46  3bda                 CMP EBX,EDX
10008b48  7216                 JC 0x10008b60
10008b4a  8a8888b30010         MOV CL,byte ptr [EAX + 0x1000b388]
10008b50  088a69b20010         OR byte ptr [EDX + 0x1000b269],CL
10008b56  42                   INC EDX
10008b57  33db                 XOR EBX,EBX
10008b59  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10008b5c  3bda                 CMP EBX,EDX
10008b5e  73f0                 JNC 0x10008b50
10008b60  83c602               ADD ESI,0x2
10008b63  803e00               CMP byte ptr [ESI],0x0
10008b66  75cf                 JNZ 0x10008b37
10008b68  40                   INC EAX
10008b69  83f804               CMP EAX,0x4
10008b6c  72ba                 JC 0x10008b28
10008b6e  55                   PUSH EBP
10008b6f  892d6cb30010         MOV dword ptr [0x1000b36c],EBP
10008b75  e8d6000000           CALL 0x10008c50
10008b7a  a370b30010           MOV [0x1000b370],EAX
10008b7f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008b83  c1e004               SHL EAX,0x4
10008b86  8b9c4098b30010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000b398]
10008b8d  83c404               ADD ESP,0x4
10008b90  ba78b30010           MOV EDX,0x1000b378
10008b95  8d8c4094b30010       LEA ECX,[EAX + EAX*0x2 + 0x1000b394]
10008b9c  5d                   POP EBP
10008b9d  5f                   POP EDI
10008b9e  5e                   POP ESI
10008b9f  8b01                 MOV EAX,dword ptr [ECX]
10008ba1  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10008ba4  8902                 MOV dword ptr [EDX],EAX
10008ba6  33c0                 XOR EAX,EAX
10008ba8  895a04               MOV dword ptr [EDX + 0x4],EBX
10008bab  5b                   POP EBX
10008bac  894a08               MOV dword ptr [EDX + 0x8],ECX
10008baf  83c418               ADD ESP,0x18
10008bb2  c3                   RET
10008bb3  33c0                 XOR EAX,EAX
10008bb5  a36cb30010           MOV [0x1000b36c],EAX
10008bba  b978b30010           MOV ECX,0x1000b378
10008bbf  5d                   POP EBP
10008bc0  5f                   POP EDI
10008bc1  a370b30010           MOV [0x1000b370],EAX
10008bc6  33c0                 XOR EAX,EAX
10008bc8  5e                   POP ESI
10008bc9  5b                   POP EBX
10008bca  8901                 MOV dword ptr [ECX],EAX
10008bcc  894104               MOV dword ptr [ECX + 0x4],EAX
10008bcf  894108               MOV dword ptr [ECX + 0x8],EAX
10008bd2  83c418               ADD ESP,0x18
10008bd5  c3                   RET
10008bd6  833d84b3001000       CMP dword ptr [0x1000b384],0x0
10008bdd  740f                 JZ 0x10008bee
10008bdf  e8cc000000           CALL 0x10008cb0
10008be4  33c0                 XOR EAX,EAX
10008be6  5d                   POP EBP
10008be7  5f                   POP EDI
10008be8  5e                   POP ESI
10008be9  5b                   POP EBX
10008bea  83c418               ADD ESP,0x18
10008bed  c3                   RET
10008bee  b8ffffffff           MOV EAX,0xffffffff
10008bf3  5d                   POP EBP
10008bf4  5f                   POP EDI
10008bf5  5e                   POP ESI
10008bf6  5b                   POP EBX
10008bf7  83c418               ADD ESP,0x18
10008bfa  c3                   RET
; undefined 5 bytes at 10008bfb

; ==== FUNCTION getSystemCP entry=10008c00 sig=int __cdecl getSystemCP(int param_1)
10008c00  c70584b3001000000000 MOV dword ptr [0x1000b384],0x0
10008c0a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008c0e  83f8fe               CMP EAX,-0x2
10008c11  7510                 JNZ 0x10008c23
10008c13  c70584b3001001000000 MOV dword ptr [0x1000b384],0x1
10008c1d  ff257cc10010         JMP dword ptr [0x1000c17c]
10008c23  83f8fd               CMP EAX,-0x3
10008c26  7510                 JNZ 0x10008c38
10008c28  c70584b3001001000000 MOV dword ptr [0x1000b384],0x1
10008c32  ff2560c10010         JMP dword ptr [0x1000c160]
10008c38  83f8fc               CMP EAX,-0x4
10008c3b  750f                 JNZ 0x10008c4c
10008c3d  c70584b3001001000000 MOV dword ptr [0x1000b384],0x1
10008c47  a140b50010           MOV EAX,[0x1000b540]
10008c4c  c3                   RET
; undefined 3 bytes at 10008c4d

; ==== FUNCTION _CPtoLCID entry=10008c50 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10008c50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008c54  2da4030000           SUB EAX,0x3a4
10008c59  83f812               CMP EAX,0x12
10008c5c  770f                 JA 0x10008c6d
10008c5e  33c9                 XOR ECX,ECX
10008c60  8a889c8c0010         MOV CL,byte ptr [EAX + 0x10008c9c]
switchD_10008c66::switchD:
10008c66  ff248d888c0010       JMP dword ptr [ECX*0x4 + 0x10008c88]
switchD_10008c66::caseD_3a5:
10008c6d  33c0                 XOR EAX,EAX
10008c6f  c3                   RET
switchD_10008c66::caseD_3a4:
10008c70  b811040000           MOV EAX,0x411
10008c75  c3                   RET
switchD_10008c66::caseD_3a8:
10008c76  b804080000           MOV EAX,0x804
10008c7b  c3                   RET
switchD_10008c66::caseD_3b5:
10008c7c  b812040000           MOV EAX,0x412
10008c81  c3                   RET
switchD_10008c66::caseD_3b6:
10008c82  b804040000           MOV EAX,0x404
10008c87  c3                   RET
switchD_10008c66::switchdataD_10008c88:
10008c88  addr 10008c70
10008c8c  addr 10008c76
10008c90  addr 10008c7c
10008c94  addr 10008c82
10008c98  addr 10008c6d
switchD_10008c66::switchdataD_10008c9c:
10008c9c  db 0h
10008c9d  db 4h
10008c9e  db 4h
10008c9f  db 4h
10008ca0  db 1h
10008ca1  db 4h
10008ca2  db 4h
10008ca3  db 4h
10008ca4  db 4h
10008ca5  db 4h
10008ca6  db 4h
10008ca7  db 4h
10008ca8  db 4h
10008ca9  db 4h
10008caa  db 4h
10008cab  db 4h
10008cac  db 4h
10008cad  db 2h
10008cae  db 3h
; undefined 1 bytes at 10008caf

; ==== FUNCTION setSBCS entry=10008cb0 sig=undefined __cdecl setSBCS(void)
10008cb0  57                   PUSH EDI
10008cb1  33c0                 XOR EAX,EAX
10008cb3  bf68b20010           MOV EDI,0x1000b268
10008cb8  b940000000           MOV ECX,0x40
10008cbd  f3ab                 STOSD.REP ES:EDI
10008cbf  aa                   STOSB ES:EDI
10008cc0  a378b30010           MOV [0x1000b378],EAX
10008cc5  b978b30010           MOV ECX,0x1000b378
10008cca  5f                   POP EDI
10008ccb  a36cb30010           MOV [0x1000b36c],EAX
10008cd0  a370b30010           MOV [0x1000b370],EAX
10008cd5  894104               MOV dword ptr [ECX + 0x4],EAX
10008cd8  894108               MOV dword ptr [ECX + 0x8],EAX
10008cdb  c3                   RET
; undefined 4 bytes at 10008cdc

; ==== FUNCTION ___initmbctable entry=10008ce0 sig=undefined __stdcall ___initmbctable(void)
10008ce0  6afd                 PUSH -0x3
10008ce2  e839fdffff           CALL 0x10008a20
10008ce7  83c404               ADD ESP,0x4
10008cea  c3                   RET
; undefined 5 bytes at 10008ceb

; ==== FUNCTION FUN_10008cf0 entry=10008cf0 sig=LPSTR __stdcall FUN_10008cf0(void)
10008cf0  83ec04               SUB ESP,0x4
10008cf3  833d84b4001000       CMP dword ptr [0x1000b484],0x0
10008cfa  53                   PUSH EBX
10008cfb  56                   PUSH ESI
10008cfc  57                   PUSH EDI
10008cfd  8b358cc10010         MOV ESI,dword ptr [0x1000c18c]
10008d03  55                   PUSH EBP
10008d04  7536                 JNZ 0x10008d3c
10008d06  ffd6                 CALL ESI
10008d08  8bf8                 MOV EDI,EAX
10008d0a  85ff                 TEST EDI,EDI
10008d0c  740c                 JZ 0x10008d1a
10008d0e  c70584b4001001000000 MOV dword ptr [0x1000b484],0x1
10008d18  eb26                 JMP 0x10008d40
10008d1a  ff1584c10010         CALL dword ptr [0x1000c184]
10008d20  8bd8                 MOV EBX,EAX
10008d22  85db                 TEST EBX,EBX
10008d24  740c                 JZ 0x10008d32
10008d26  c70584b4001002000000 MOV dword ptr [0x1000b484],0x2
10008d30  eb12                 JMP 0x10008d44
10008d32  33c0                 XOR EAX,EAX
10008d34  5d                   POP EBP
10008d35  5f                   POP EDI
10008d36  5e                   POP ESI
10008d37  5b                   POP EBX
10008d38  83c404               ADD ESP,0x4
10008d3b  c3                   RET
10008d3c  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008d40  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10008d44  833d84b4001001       CMP dword ptr [0x1000b484],0x1
10008d4b  0f85a2000000         JNZ 0x10008df3
10008d51  85ff                 TEST EDI,EDI
10008d53  7512                 JNZ 0x10008d67
10008d55  ffd6                 CALL ESI
10008d57  8bf8                 MOV EDI,EAX
10008d59  85ff                 TEST EDI,EDI
10008d5b  750a                 JNZ 0x10008d67
10008d5d  33c0                 XOR EAX,EAX
10008d5f  5d                   POP EBP
10008d60  5f                   POP EDI
10008d61  5e                   POP ESI
10008d62  5b                   POP EBX
10008d63  83c404               ADD ESP,0x4
10008d66  c3                   RET
10008d67  66833f00             CMP word ptr [EDI],0x0
10008d6b  8bf7                 MOV ESI,EDI
10008d6d  7412                 JZ 0x10008d81
10008d6f  83c602               ADD ESI,0x2
10008d72  66833e00             CMP word ptr [ESI],0x0
10008d76  75f7                 JNZ 0x10008d6f
10008d78  83c602               ADD ESI,0x2
10008d7b  66833e00             CMP word ptr [ESI],0x0
10008d7f  75ee                 JNZ 0x10008d6f
10008d81  2bf7                 SUB ESI,EDI
10008d83  6a00                 PUSH 0x0
10008d85  c1fe01               SAR ESI,0x1
10008d88  6a00                 PUSH 0x0
10008d8a  46                   INC ESI
10008d8b  6a00                 PUSH 0x0
10008d8d  6a00                 PUSH 0x0
10008d8f  56                   PUSH ESI
10008d90  57                   PUSH EDI
10008d91  6a00                 PUSH 0x0
10008d93  6a00                 PUSH 0x0
10008d95  ff1590c10010         CALL dword ptr [0x1000c190]
10008d9b  8be8                 MOV EBP,EAX
10008d9d  85ed                 TEST EBP,EBP
10008d9f  7441                 JZ 0x10008de2
10008da1  55                   PUSH EBP
10008da2  e829f5ffff           CALL 0x100082d0
10008da7  83c404               ADD ESP,0x4
10008daa  8bd8                 MOV EBX,EAX
10008dac  85db                 TEST EBX,EBX
10008dae  7432                 JZ 0x10008de2
10008db0  6a00                 PUSH 0x0
10008db2  6a00                 PUSH 0x0
10008db4  55                   PUSH EBP
10008db5  53                   PUSH EBX
10008db6  56                   PUSH ESI
10008db7  57                   PUSH EDI
10008db8  6a00                 PUSH 0x0
10008dba  6a00                 PUSH 0x0
10008dbc  ff1590c10010         CALL dword ptr [0x1000c190]
10008dc2  85c0                 TEST EAX,EAX
10008dc4  750b                 JNZ 0x10008dd1
10008dc6  53                   PUSH EBX
10008dc7  e8e4f4ffff           CALL 0x100082b0
10008dcc  83c404               ADD ESP,0x4
10008dcf  33db                 XOR EBX,EBX
10008dd1  57                   PUSH EDI
10008dd2  ff1588c10010         CALL dword ptr [0x1000c188]
10008dd8  8bc3                 MOV EAX,EBX
10008dda  5d                   POP EBP
10008ddb  5f                   POP EDI
10008ddc  5e                   POP ESI
10008ddd  5b                   POP EBX
10008dde  83c404               ADD ESP,0x4
10008de1  c3                   RET
10008de2  57                   PUSH EDI
10008de3  ff1588c10010         CALL dword ptr [0x1000c188]
10008de9  33c0                 XOR EAX,EAX
10008deb  5d                   POP EBP
10008dec  5f                   POP EDI
10008ded  5e                   POP ESI
10008dee  5b                   POP EBX
10008def  83c404               ADD ESP,0x4
10008df2  c3                   RET
10008df3  833d84b4001002       CMP dword ptr [0x1000b484],0x2
10008dfa  757b                 JNZ 0x10008e77
10008dfc  85db                 TEST EBX,EBX
10008dfe  7516                 JNZ 0x10008e16
10008e00  ff1584c10010         CALL dword ptr [0x1000c184]
10008e06  8bd8                 MOV EBX,EAX
10008e08  85db                 TEST EBX,EBX
10008e0a  750a                 JNZ 0x10008e16
10008e0c  33c0                 XOR EAX,EAX
10008e0e  5d                   POP EBP
10008e0f  5f                   POP EDI
10008e10  5e                   POP ESI
10008e11  5b                   POP EBX
10008e12  83c404               ADD ESP,0x4
10008e15  c3                   RET
10008e16  8beb                 MOV EBP,EBX
10008e18  803b00               CMP byte ptr [EBX],0x0
10008e1b  740e                 JZ 0x10008e2b
10008e1d  45                   INC EBP
10008e1e  807d0000             CMP byte ptr [EBP],0x0
10008e22  75f9                 JNZ 0x10008e1d
10008e24  45                   INC EBP
10008e25  807d0000             CMP byte ptr [EBP],0x0
10008e29  75f2                 JNZ 0x10008e1d
10008e2b  2beb                 SUB EBP,EBX
10008e2d  45                   INC EBP
10008e2e  55                   PUSH EBP
10008e2f  e89cf4ffff           CALL 0x100082d0
10008e34  89442414             MOV dword ptr [ESP + 0x14],EAX
10008e38  83c404               ADD ESP,0x4
10008e3b  85c0                 TEST EAX,EAX
10008e3d  7511                 JNZ 0x10008e50
10008e3f  53                   PUSH EBX
10008e40  ff1580c10010         CALL dword ptr [0x1000c180]
10008e46  33c0                 XOR EAX,EAX
10008e48  5d                   POP EBP
10008e49  5f                   POP EDI
10008e4a  5e                   POP ESI
10008e4b  5b                   POP EBX
10008e4c  83c404               ADD ESP,0x4
10008e4f  c3                   RET
10008e50  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10008e54  8bf3                 MOV ESI,EBX
10008e56  8bcd                 MOV ECX,EBP
10008e58  c1e902               SHR ECX,0x2
10008e5b  f3a5                 MOVSD.REP ES:EDI,ESI
10008e5d  8bcd                 MOV ECX,EBP
10008e5f  53                   PUSH EBX
10008e60  83e103               AND ECX,0x3
10008e63  f3a4                 MOVSB.REP ES:EDI,ESI
10008e65  ff1580c10010         CALL dword ptr [0x1000c180]
10008e6b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10008e6f  5d                   POP EBP
10008e70  5f                   POP EDI
10008e71  5e                   POP ESI
10008e72  5b                   POP EBX
10008e73  83c404               ADD ESP,0x4
10008e76  c3                   RET
10008e77  33c0                 XOR EAX,EAX
10008e79  5d                   POP EBP
10008e7a  5f                   POP EDI
10008e7b  5e                   POP ESI
10008e7c  5b                   POP EBX
10008e7d  83c404               ADD ESP,0x4
10008e80  c3                   RET
; undefined 15 bytes at 10008e81

; ==== FUNCTION FUN_10008e90 entry=10008e90 sig=undefined __cdecl FUN_10008e90(undefined4 param_1)
10008e90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008e94  a3f0b10010           MOV [0x1000b1f0],EAX
10008e99  c3                   RET
; undefined 6 bytes at 10008e9a

; ==== FUNCTION __FF_MSGBANNER entry=10008ea0 sig=void __cdecl __FF_MSGBANNER(void)
10008ea0  a1ecb10010           MOV EAX,[0x1000b1ec]
10008ea5  83f801               CMP EAX,0x1
10008ea8  740d                 JZ 0x10008eb7
10008eaa  85c0                 TEST EAX,EAX
10008eac  752e                 JNZ 0x10008edc
10008eae  833df0b1001001       CMP dword ptr [0x1000b1f0],0x1
10008eb5  7525                 JNZ 0x10008edc
10008eb7  68fc000000           PUSH 0xfc
10008ebc  e81f000000           CALL 0x10008ee0
10008ec1  83c404               ADD ESP,0x4
10008ec4  a110b50010           MOV EAX,[0x1000b510]
10008ec9  85c0                 TEST EAX,EAX
10008ecb  7402                 JZ 0x10008ecf
10008ecd  ffd0                 CALL EAX
10008ecf  68ff000000           PUSH 0xff
10008ed4  e807000000           CALL 0x10008ee0
10008ed9  83c404               ADD ESP,0x4
10008edc  c3                   RET
; undefined 3 bytes at 10008edd

; ==== FUNCTION FUN_10008ee0 entry=10008ee0 sig=undefined __cdecl FUN_10008ee0(int param_1)
10008ee0  81eca8010000         SUB ESP,0x1a8
10008ee6  33c9                 XOR ECX,ECX
10008ee8  b888b40010           MOV EAX,0x1000b488
10008eed  53                   PUSH EBX
10008eee  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10008ef5  56                   PUSH ESI
10008ef6  57                   PUSH EDI
10008ef7  55                   PUSH EBP
10008ef8  3910                 CMP dword ptr [EAX],EDX
10008efa  740b                 JZ 0x10008f07
10008efc  83c008               ADD EAX,0x8
10008eff  41                   INC ECX
10008f00  3d10b50010           CMP EAX,0x1000b510
10008f05  72f1                 JC 0x10008ef8
10008f07  3914cd88b40010       CMP dword ptr [ECX*0x8 + 0x1000b488],EDX
10008f0e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10008f15  0f85a7010000         JNZ 0x100090c2
10008f1b  833decb1001001       CMP dword ptr [0x1000b1ec],0x1
10008f22  0f845f010000         JZ 0x10009087
10008f28  833decb1001000       CMP dword ptr [0x1000b1ec],0x0
10008f2f  750d                 JNZ 0x10008f3e
10008f31  833df0b1001001       CMP dword ptr [0x1000b1f0],0x1
10008f38  0f8449010000         JZ 0x10009087
10008f3e  81fafc000000         CMP EDX,0xfc
10008f44  0f8478010000         JZ 0x100090c2
10008f4a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10008f51  6804010000           PUSH 0x104
10008f56  50                   PUSH EAX
10008f57  8b2d74c10010         MOV EBP,dword ptr [0x1000c174]
10008f5d  6a00                 PUSH 0x0
10008f5f  ffd5                 CALL EBP
10008f61  85c0                 TEST EAX,EAX
10008f63  7516                 JNZ 0x10008f7b
10008f65  be20a70010           MOV ESI,0x1000a720
10008f6a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008f71  b905000000           MOV ECX,0x5
10008f76  f3a5                 MOVSD.REP ES:EDI,ESI
10008f78  66a5                 MOVSW ES:EDI,ESI
10008f7a  a4                   MOVSB ES:EDI,ESI
10008f7b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10008f82  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008f89  b9ffffffff           MOV ECX,0xffffffff
10008f8e  2bc0                 SUB EAX,EAX
10008f90  f2ae                 SCASB.REPNE ES:EDI
10008f92  f7d1                 NOT ECX
10008f94  83f93c               CMP ECX,0x3c
10008f97  7626                 JBE 0x10008fbf
10008f99  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008fa0  b9ffffffff           MOV ECX,0xffffffff
10008fa5  2bc0                 SUB EAX,EAX
10008fa7  6a03                 PUSH 0x3
10008fa9  f2ae                 SCASB.REPNE ES:EDI
10008fab  f7d1                 NOT ECX
10008fad  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10008fb1  681ca70010           PUSH 0x1000a71c
10008fb6  55                   PUSH EBP
10008fb7  e804050000           CALL 0x100094c0
10008fbc  83c40c               ADD ESP,0xc
10008fbf  be00a70010           MOV ESI,0x1000a700
10008fc4  8d7c2414             LEA EDI,[ESP + 0x14]
10008fc8  b906000000           MOV ECX,0x6
10008fcd  f3a5                 MOVSD.REP ES:EDI,ESI
10008fcf  66a5                 MOVSW ES:EDI,ESI
10008fd1  8bfd                 MOV EDI,EBP
10008fd3  b9ffffffff           MOV ECX,0xffffffff
10008fd8  2bc0                 SUB EAX,EAX
10008fda  f2ae                 SCASB.REPNE ES:EDI
10008fdc  f7d1                 NOT ECX
10008fde  2bf9                 SUB EDI,ECX
10008fe0  8bd1                 MOV EDX,ECX
10008fe2  8bf7                 MOV ESI,EDI
10008fe4  b9ffffffff           MOV ECX,0xffffffff
10008fe9  8d7c2414             LEA EDI,[ESP + 0x14]
10008fed  2bc0                 SUB EAX,EAX
10008fef  f2ae                 SCASB.REPNE ES:EDI
10008ff1  4f                   DEC EDI
10008ff2  8bca                 MOV ECX,EDX
10008ff4  c1e902               SHR ECX,0x2
10008ff7  f3a5                 MOVSD.REP ES:EDI,ESI
10008ff9  8bca                 MOV ECX,EDX
10008ffb  83e103               AND ECX,0x3
10008ffe  f3a4                 MOVSB.REP ES:EDI,ESI
10009000  bffca60010           MOV EDI,0x1000a6fc
10009005  b9ffffffff           MOV ECX,0xffffffff
1000900a  2bc0                 SUB EAX,EAX
1000900c  f2ae                 SCASB.REPNE ES:EDI
1000900e  f7d1                 NOT ECX
10009010  2bf9                 SUB EDI,ECX
10009012  8bd1                 MOV EDX,ECX
10009014  8bf7                 MOV ESI,EDI
10009016  b9ffffffff           MOV ECX,0xffffffff
1000901b  8d7c2414             LEA EDI,[ESP + 0x14]
1000901f  2bc0                 SUB EAX,EAX
10009021  f2ae                 SCASB.REPNE ES:EDI
10009023  4f                   DEC EDI
10009024  8bca                 MOV ECX,EDX
10009026  c1e902               SHR ECX,0x2
10009029  f3a5                 MOVSD.REP ES:EDI,ESI
1000902b  8bca                 MOV ECX,EDX
1000902d  83e103               AND ECX,0x3
10009030  f3a4                 MOVSB.REP ES:EDI,ESI
10009032  8bbb8cb40010         MOV EDI,dword ptr [EBX + 0x1000b48c]
10009038  b9ffffffff           MOV ECX,0xffffffff
1000903d  2bc0                 SUB EAX,EAX
1000903f  f2ae                 SCASB.REPNE ES:EDI
10009041  f7d1                 NOT ECX
10009043  2bf9                 SUB EDI,ECX
10009045  8bf7                 MOV ESI,EDI
10009047  8bd1                 MOV EDX,ECX
10009049  8d7c2414             LEA EDI,[ESP + 0x14]
1000904d  b9ffffffff           MOV ECX,0xffffffff
10009052  2bc0                 SUB EAX,EAX
10009054  f2ae                 SCASB.REPNE ES:EDI
10009056  4f                   DEC EDI
10009057  8bca                 MOV ECX,EDX
10009059  c1e902               SHR ECX,0x2
1000905c  f3a5                 MOVSD.REP ES:EDI,ESI
1000905e  8bca                 MOV ECX,EDX
10009060  6810200100           PUSH 0x12010
10009065  83e103               AND ECX,0x3
10009068  68d4a60010           PUSH 0x1000a6d4
1000906d  f3a4                 MOVSB.REP ES:EDI,ESI
1000906f  8d44241c             LEA EAX,[ESP + 0x1c]
10009073  50                   PUSH EAX
10009074  e8a7030000           CALL 0x10009420
10009079  83c40c               ADD ESP,0xc
1000907c  5d                   POP EBP
1000907d  5f                   POP EDI
1000907e  5e                   POP ESI
1000907f  5b                   POP EBX
10009080  81c4a8010000         ADD ESP,0x1a8
10009086  c3                   RET
10009087  a190b70010           MOV EAX,[0x1000b790]
1000908c  8b7010               MOV ESI,dword ptr [EAX + 0x10]
1000908f  83feff               CMP ESI,-0x1
10009092  750a                 JNZ 0x1000909e
10009094  6af4                 PUSH -0xc
10009096  ff156cc10010         CALL dword ptr [0x1000c16c]
1000909c  8bf0                 MOV ESI,EAX
1000909e  8b938cb40010         MOV EDX,dword ptr [EBX + 0x1000b48c]
100090a4  6a00                 PUSH 0x0
100090a6  8d442414             LEA EAX,[ESP + 0x14]
100090aa  8bfa                 MOV EDI,EDX
100090ac  50                   PUSH EAX
100090ad  b9ffffffff           MOV ECX,0xffffffff
100090b2  2bc0                 SUB EAX,EAX
100090b4  f2ae                 SCASB.REPNE ES:EDI
100090b6  f7d1                 NOT ECX
100090b8  49                   DEC ECX
100090b9  51                   PUSH ECX
100090ba  52                   PUSH EDX
100090bb  56                   PUSH ESI
100090bc  ff1564c10010         CALL dword ptr [0x1000c164]
100090c2  5d                   POP EBP
100090c3  5f                   POP EDI
100090c4  5e                   POP ESI
100090c5  5b                   POP EBX
100090c6  81c4a8010000         ADD ESP,0x1a8
100090cc  c3                   RET
; undefined 3 bytes at 100090cd

; ==== FUNCTION thunk_FUN_100090e0 entry=100090d0 sig=undefined __stdcall thunk_FUN_100090e0(void)
100090d0  e90b000000           JMP 0x100090e0

; ==== FUNCTION FUN_100090d5 entry=100090d5 sig=undefined FUN_100090d5(void)
100090d5  cc                   INT3

; ==== FUNCTION FUN_100090d6 entry=100090d6 sig=undefined FUN_100090d6(void)
100090d6  cc                   INT3

; ==== FUNCTION FUN_100090d7 entry=100090d7 sig=undefined FUN_100090d7(void)
100090d7  cc                   INT3

; ==== FUNCTION FUN_100090d8 entry=100090d8 sig=undefined FUN_100090d8(void)
100090d8  cc                   INT3

; ==== FUNCTION FUN_100090d9 entry=100090d9 sig=undefined FUN_100090d9(void)
100090d9  cc                   INT3

; ==== FUNCTION FUN_100090da entry=100090da sig=undefined FUN_100090da(void)
100090da  cc                   INT3

; ==== FUNCTION FUN_100090db entry=100090db sig=undefined FUN_100090db(void)
100090db  cc                   INT3

; ==== FUNCTION FUN_100090dc entry=100090dc sig=undefined FUN_100090dc(void)
100090dc  cc                   INT3

; ==== FUNCTION FUN_100090dd entry=100090dd sig=undefined FUN_100090dd(void)
100090dd  cc                   INT3

; ==== FUNCTION FUN_100090de entry=100090de sig=undefined FUN_100090de(void)
100090de  cc                   INT3

; ==== FUNCTION FUN_100090df entry=100090df sig=undefined FUN_100090df(void)
100090df  cc                   INT3

; ==== FUNCTION FUN_100090e0 entry=100090e0 sig=undefined __stdcall FUN_100090e0(void)
100090e0  6860910010           PUSH 0x10009160
100090e5  e856050000           CALL 0x10009640
100090ea  83c404               ADD ESP,0x4
100090ed  6800910010           PUSH 0x10009100
100090f2  ff1568c10010         CALL dword ptr [0x1000c168]
100090f8  a384b70010           MOV [0x1000b784],EAX
100090fd  c3                   RET

; ==== FUNCTION FUN_100090fe entry=100090fe sig=undefined FUN_100090fe(void)
100090fe  cc                   INT3

; ==== FUNCTION FUN_100090ff entry=100090ff sig=undefined FUN_100090ff(void)
100090ff  cc                   INT3

; ==== FUNCTION FUN_10009100 entry=10009100 sig=int __stdcall FUN_10009100(int * param_1)
10009100  56                   PUSH ESI
10009101  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009105  8b06                 MOV EAX,dword ptr [ESI]
10009107  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000910d  751d                 JNZ 0x1000912c
1000910f  83781003             CMP dword ptr [EAX + 0x10],0x3
10009113  7517                 JNZ 0x1000912c
10009115  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000911c  750e                 JNZ 0x1000912c
1000911e  e88df0ffff           CALL 0x100081b0
10009123  b801000000           MOV EAX,0x1
10009128  5e                   POP ESI
10009129  c20400               RET 0x4
1000912c  833d84b7001000       CMP dword ptr [0x1000b784],0x0
10009133  741d                 JZ 0x10009152
10009135  a184b70010           MOV EAX,[0x1000b784]
1000913a  50                   PUSH EAX
1000913b  e870000000           CALL 0x100091b0
10009140  83c404               ADD ESP,0x4
10009143  85c0                 TEST EAX,EAX
10009145  740b                 JZ 0x10009152
10009147  56                   PUSH ESI
10009148  ff1584b70010         CALL dword ptr [0x1000b784]
1000914e  5e                   POP ESI
1000914f  c20400               RET 0x4
10009152  33c0                 XOR EAX,EAX
10009154  5e                   POP ESI
10009155  c20400               RET 0x4

; ==== FUNCTION FUN_10009158 entry=10009158 sig=undefined FUN_10009158(void)
10009158  cc                   INT3

; ==== FUNCTION FUN_10009159 entry=10009159 sig=undefined FUN_10009159(void)
10009159  cc                   INT3

; ==== FUNCTION FUN_1000915a entry=1000915a sig=undefined FUN_1000915a(void)
1000915a  cc                   INT3

; ==== FUNCTION FUN_1000915b entry=1000915b sig=undefined FUN_1000915b(void)
1000915b  cc                   INT3

; ==== FUNCTION FUN_1000915c entry=1000915c sig=undefined FUN_1000915c(void)
1000915c  cc                   INT3

; ==== FUNCTION FUN_1000915d entry=1000915d sig=undefined FUN_1000915d(void)
1000915d  cc                   INT3

; ==== FUNCTION FUN_1000915e entry=1000915e sig=undefined FUN_1000915e(void)
1000915e  cc                   INT3

; ==== FUNCTION FUN_1000915f entry=1000915f sig=undefined FUN_1000915f(void)
1000915f  cc                   INT3

; ==== FUNCTION FUN_10009160 entry=10009160 sig=undefined FUN_10009160(void)
10009160  a184b70010           MOV EAX,[0x1000b784]
10009165  50                   PUSH EAX
10009166  ff1568c10010         CALL dword ptr [0x1000c168]
1000916c  c3                   RET

; ==== FUNCTION FUN_1000916d entry=1000916d sig=undefined FUN_1000916d(void)
1000916d  cc                   INT3

; ==== FUNCTION FUN_1000916e entry=1000916e sig=undefined FUN_1000916e(void)
1000916e  cc                   INT3

; ==== FUNCTION FUN_1000916f entry=1000916f sig=undefined FUN_1000916f(void)
1000916f  cc                   INT3

; ==== FUNCTION FID_conflict:_ValidateRead entry=10009170 sig=bool __cdecl FID_conflict:_ValidateRead(void * param_1, UINT_PTR param_2)
10009170  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009174  56                   PUSH ESI
10009175  be01000000           MOV ESI,0x1
1000917a  50                   PUSH EAX
1000917b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000917f  51                   PUSH ECX
10009180  ff1530c10010         CALL dword ptr [0x1000c130]
10009186  85c0                 TEST EAX,EAX
10009188  7402                 JZ 0x1000918c
1000918a  33f6                 XOR ESI,ESI
1000918c  8bc6                 MOV EAX,ESI
1000918e  5e                   POP ESI
1000918f  c3                   RET

; ==== FUNCTION FID_conflict:_ValidateRead entry=10009190 sig=bool __cdecl FID_conflict:_ValidateRead(LPVOID param_1, UINT_PTR param_2)
10009190  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009194  56                   PUSH ESI
10009195  be01000000           MOV ESI,0x1
1000919a  50                   PUSH EAX
1000919b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000919f  51                   PUSH ECX
100091a0  ff152cc10010         CALL dword ptr [0x1000c12c]
100091a6  85c0                 TEST EAX,EAX
100091a8  7402                 JZ 0x100091ac
100091aa  33f6                 XOR ESI,ESI
100091ac  8bc6                 MOV EAX,ESI
100091ae  5e                   POP ESI
100091af  c3                   RET

; ==== FUNCTION _ValidateExecute entry=100091b0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
100091b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100091b4  56                   PUSH ESI
100091b5  be01000000           MOV ESI,0x1
100091ba  50                   PUSH EAX
100091bb  ff1528c10010         CALL dword ptr [0x1000c128]
100091c1  85c0                 TEST EAX,EAX
100091c3  7402                 JZ 0x100091c7
100091c5  33f6                 XOR ESI,ESI
100091c7  8bc6                 MOV EAX,ESI
100091c9  5e                   POP ESI
100091ca  c3                   RET
; undefined 9 bytes at 100091cb

; ==== FUNCTION FUN_100091d4 entry=100091d4 sig=undefined4 __cdecl FUN_100091d4(int param_1, PVOID param_2, undefined4 param_3)
100091d4  55                   PUSH EBP
100091d5  8bec                 MOV EBP,ESP
100091d7  83ec08               SUB ESP,0x8
100091da  53                   PUSH EBX
100091db  56                   PUSH ESI
100091dc  57                   PUSH EDI
100091dd  55                   PUSH EBP
100091de  fc                   CLD
100091df  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100091e2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100091e5  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
100091ec  0f8582000000         JNZ 0x10009274
100091f2  8945f8               MOV dword ptr [EBP + -0x8],EAX
100091f5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100091f8  8945fc               MOV dword ptr [EBP + -0x4],EAX
100091fb  8d45f8               LEA EAX,[EBP + -0x8]
100091fe  8943fc               MOV dword ptr [EBX + -0x4],EAX
10009201  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10009204  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10009207  83feff               CMP ESI,-0x1
1000920a  7461                 JZ 0x1000926d
1000920c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000920f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10009214  7445                 JZ 0x1000925b
10009216  56                   PUSH ESI
10009217  55                   PUSH EBP
10009218  8d6b10               LEA EBP,[EBX + 0x10]
1000921b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000921f  5d                   POP EBP
10009220  5e                   POP ESI
10009221  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10009224  0bc0                 OR EAX,EAX
10009226  7433                 JZ 0x1000925b
10009228  783c                 JS 0x10009266
1000922a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000922d  53                   PUSH EBX
1000922e  e859e1ffff           CALL 0x1000738c
10009233  83c404               ADD ESP,0x4
10009236  8d6b10               LEA EBP,[EBX + 0x10]
10009239  56                   PUSH ESI
1000923a  53                   PUSH EBX
1000923b  e88ee1ffff           CALL 0x100073ce
10009240  83c408               ADD ESP,0x8
10009243  8d0c76               LEA ECX,[ESI + ESI*0x2]
10009246  6a01                 PUSH 0x1
10009248  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000924c  e811e2ffff           CALL 0x10007462
10009251  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10009254  89430c               MOV dword ptr [EBX + 0xc],EAX
10009257  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000925b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000925e  8d0c76               LEA ECX,[ESI + ESI*0x2]
10009261  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10009264  eba1                 JMP 0x10009207
10009266  b800000000           MOV EAX,0x0
1000926b  eb1c                 JMP 0x10009289
1000926d  b801000000           MOV EAX,0x1
10009272  eb15                 JMP 0x10009289
10009274  55                   PUSH EBP
10009275  8d6b10               LEA EBP,[EBX + 0x10]
10009278  6aff                 PUSH -0x1
1000927a  53                   PUSH EBX
1000927b  e84ee1ffff           CALL 0x100073ce
10009280  83c408               ADD ESP,0x8
10009283  5d                   POP EBP
10009284  b801000000           MOV EAX,0x1
10009289  5d                   POP EBP
1000928a  5f                   POP EDI
1000928b  5e                   POP ESI
1000928c  5b                   POP EBX
1000928d  8be5                 MOV ESP,EBP
1000928f  5d                   POP EBP
10009290  c3                   RET

; ==== FUNCTION FUN_10009291 entry=10009291 sig=undefined __stdcall FUN_10009291(int param_1)
10009291  55                   PUSH EBP
10009292  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009296  8b29                 MOV EBP,dword ptr [ECX]
10009298  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
1000929b  50                   PUSH EAX
1000929c  8b4118               MOV EAX,dword ptr [ECX + 0x18]
1000929f  50                   PUSH EAX
100092a0  e829e1ffff           CALL 0x100073ce
100092a5  83c408               ADD ESP,0x8
100092a8  5d                   POP EBP
100092a9  c20400               RET 0x4
; undefined 4 bytes at 100092ac

; ==== FUNCTION FID_conflict:_memcpy entry=100092b0 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
100092b0  55                   PUSH EBP
100092b1  8bec                 MOV EBP,ESP
100092b3  57                   PUSH EDI
100092b4  56                   PUSH ESI
100092b5  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100092b8  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
100092bb  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100092be  3bfe                 CMP EDI,ESI
100092c0  760c                 JBE 0x100092ce
100092c2  8bc6                 MOV EAX,ESI
100092c4  03c1                 ADD EAX,ECX
100092c6  3bf8                 CMP EDI,EAX
100092c8  0f828e000000         JC 0x1000935c
100092ce  f7c703000000         TEST EDI,0x3
100092d4  7552                 JNZ 0x10009328
100092d6  8bd1                 MOV EDX,ECX
100092d8  83e203               AND EDX,0x3
100092db  c1e902               SHR ECX,0x2
100092de  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100092e0::switchD:
100092e0  ff2495e8920010       JMP dword ptr [EDX*0x4 + 0x100092e8]
; undefined 1 bytes at 100092e7
switchD_100092e0::switchdataD_100092e8:
100092e8  addr 10009320
100092ec  addr 1000931c
100092f0  addr 1000930c
100092f4  addr 100092f8
switchD_100092e0::caseD_3:
100092f8  668b06               MOV AX,word ptr [ESI]
100092fb  668907               MOV word ptr [EDI],AX
100092fe  8a4602               MOV AL,byte ptr [ESI + 0x2]
10009301  884702               MOV byte ptr [EDI + 0x2],AL
10009304  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009307  5e                   POP ESI
10009308  5f                   POP EDI
10009309  c9                   LEAVE
1000930a  c3                   RET
; undefined 1 bytes at 1000930b
switchD_100092e0::caseD_2:
1000930c  668b06               MOV AX,word ptr [ESI]
1000930f  668907               MOV word ptr [EDI],AX
10009312  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009315  5e                   POP ESI
10009316  5f                   POP EDI
10009317  c9                   LEAVE
10009318  c3                   RET

; ==== FUNCTION FUN_10009319 entry=10009319 sig=undefined4 __stdcall FUN_10009319(void)
10009319  2e8bc0               MOV EAX,EAX
switchD_100092e0::caseD_1:
1000931c  8a06                 MOV AL,byte ptr [ESI]
1000931e  8807                 MOV byte ptr [EDI],AL
switchD_100092e0::caseD_0:
10009320  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009323  5e                   POP ESI
10009324  5f                   POP EDI
10009325  c9                   LEAVE
10009326  c3                   RET
; undefined 1 bytes at 10009327
10009328  83f90c               CMP ECX,0xc
1000932b  7623                 JBE 0x10009350
1000932d  8bd7                 MOV EDX,EDI
1000932f  f7da                 NEG EDX
10009331  83e203               AND EDX,0x3
10009334  2bca                 SUB ECX,EDX
10009336  8bc1                 MOV EAX,ECX
10009338  8bca                 MOV ECX,EDX
1000933a  f3a4                 MOVSB.REP ES:EDI,ESI
1000933c  8bc8                 MOV ECX,EAX
1000933e  83e003               AND EAX,0x3
10009341  c1e902               SHR ECX,0x2
10009344  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009346::switchD:
10009346  ff2485e8920010       JMP dword ptr [EAX*0x4 + 0x100092e8]

; ==== FUNCTION FUN_1000934d entry=1000934d sig=undefined4 __fastcall FUN_1000934d(int param_1)
1000934d  2e8bc0               MOV EAX,EAX
10009350  f3a4                 MOVSB.REP ES:EDI,ESI
10009352  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009355  5e                   POP ESI
10009356  5f                   POP EDI
10009357  c9                   LEAVE
10009358  c3                   RET

; ==== FUNCTION FUN_10009359 entry=10009359 sig=undefined4 __fastcall FUN_10009359(uint param_1, int param_2)
10009359  2e8bc0               MOV EAX,EAX
1000935c  fd                   STD
1000935d  03f1                 ADD ESI,ECX
1000935f  03f9                 ADD EDI,ECX
10009361  f7c703000000         TEST EDI,0x3
10009367  755f                 JNZ 0x100093c8
10009369  8bd1                 MOV EDX,ECX
1000936b  83e203               AND EDX,0x3
1000936e  83ee04               SUB ESI,0x4
10009371  83ef04               SUB EDI,0x4
10009374  c1e902               SHR ECX,0x2
10009377  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009379::switchD:
10009379  ff249580930010       JMP dword ptr [EDX*0x4 + 0x10009380]
switchD_10009379::switchdataD_10009380:
10009380  addr 100093be
10009384  addr 100093b8
10009388  addr 100093a8
1000938c  addr 10009390
switchD_10009379::caseD_3:
10009390  668b4602             MOV AX,word ptr [ESI + 0x2]
10009394  66894702             MOV word ptr [EDI + 0x2],AX
10009398  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000939b  884701               MOV byte ptr [EDI + 0x1],AL
1000939e  fc                   CLD
1000939f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100093a2  5e                   POP ESI
100093a3  5f                   POP EDI
100093a4  c9                   LEAVE
100093a5  c3                   RET

; ==== FUNCTION FUN_100093a6 entry=100093a6 sig=undefined4 __stdcall FUN_100093a6(void)
100093a6  8bc0                 MOV EAX,EAX
switchD_10009379::caseD_2:
100093a8  668b4602             MOV AX,word ptr [ESI + 0x2]
100093ac  66894702             MOV word ptr [EDI + 0x2],AX
100093b0  fc                   CLD
100093b1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100093b4  5e                   POP ESI
100093b5  5f                   POP EDI
100093b6  c9                   LEAVE
100093b7  c3                   RET
switchD_10009379::caseD_1:
100093b8  8a4603               MOV AL,byte ptr [ESI + 0x3]
100093bb  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10009379::caseD_0:
100093be  fc                   CLD
100093bf  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100093c2  5e                   POP ESI
100093c3  5f                   POP EDI
100093c4  c9                   LEAVE
100093c5  c3                   RET

; ==== FUNCTION FUN_100093c6 entry=100093c6 sig=undefined4 __fastcall FUN_100093c6(uint param_1, int param_2)
100093c6  8bc0                 MOV EAX,EAX
100093c8  4e                   DEC ESI
100093c9  4f                   DEC EDI
100093ca  83f90c               CMP ECX,0xc
100093cd  7625                 JBE 0x100093f4
100093cf  f7da                 NEG EDX
100093d1  83e203               AND EDX,0x3
100093d4  2bca                 SUB ECX,EDX
100093d6  8bc1                 MOV EAX,ECX
100093d8  8bca                 MOV ECX,EDX
100093da  f3a4                 MOVSB.REP ES:EDI,ESI
100093dc  8bc8                 MOV ECX,EAX
100093de  83e003               AND EAX,0x3
100093e1  83ee03               SUB ESI,0x3
100093e4  83ef03               SUB EDI,0x3
100093e7  c1e902               SHR ECX,0x2
100093ea  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100093ec::switchD:
100093ec  ff248580930010       JMP dword ptr [EAX*0x4 + 0x10009380]
; undefined 1 bytes at 100093f3
100093f4  f3a4                 MOVSB.REP ES:EDI,ESI
100093f6  fc                   CLD
100093f7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100093fa  5e                   POP ESI
100093fb  5f                   POP EDI
100093fc  c9                   LEAVE
100093fd  c3                   RET
; undefined 2 bytes at 100093fe

; ==== FUNCTION _abort entry=10009400 sig=noreturn void __cdecl _abort(void)
10009400  6a0a                 PUSH 0xa
10009402  e8d9faffff           CALL 0x10008ee0
10009407  83c404               ADD ESP,0x4
1000940a  6a16                 PUSH 0x16
1000940c  e88f020000           CALL 0x100096a0
10009411  83c404               ADD ESP,0x4
10009414  6a03                 PUSH 0x3
10009416  e865efffff           CALL 0x10008380
1000941b  83c404               ADD ESP,0x4
1000941e  c3                   RET
; undefined 1 bytes at 1000941f

; ==== FUNCTION ___crtMessageBoxA entry=10009420 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10009420  53                   PUSH EBX
10009421  56                   PUSH ESI
10009422  57                   PUSH EDI
10009423  33f6                 XOR ESI,ESI
10009425  393544b50010         CMP dword ptr [0x1000b544],ESI
1000942b  7542                 JNZ 0x1000946f
1000942d  6868a70010           PUSH 0x1000a768
10009432  ff1524c10010         CALL dword ptr [0x1000c124]
10009438  8bd8                 MOV EBX,EAX
1000943a  85db                 TEST EBX,EBX
1000943c  746e                 JZ 0x100094ac
1000943e  685ca70010           PUSH 0x1000a75c
10009443  8b3d3cc10010         MOV EDI,dword ptr [0x1000c13c]
10009449  53                   PUSH EBX
1000944a  ffd7                 CALL EDI
1000944c  a344b50010           MOV [0x1000b544],EAX
10009451  85c0                 TEST EAX,EAX
10009453  7457                 JZ 0x100094ac
10009455  684ca70010           PUSH 0x1000a74c
1000945a  53                   PUSH EBX
1000945b  ffd7                 CALL EDI
1000945d  6838a70010           PUSH 0x1000a738
10009462  a348b50010           MOV [0x1000b548],EAX
10009467  53                   PUSH EBX
10009468  ffd7                 CALL EDI
1000946a  a34cb50010           MOV [0x1000b54c],EAX
1000946f  a148b50010           MOV EAX,[0x1000b548]
10009474  85c0                 TEST EAX,EAX
10009476  7404                 JZ 0x1000947c
10009478  ffd0                 CALL EAX
1000947a  8bf0                 MOV ESI,EAX
1000947c  85f6                 TEST ESI,ESI
1000947e  7412                 JZ 0x10009492
10009480  833d4cb5001000       CMP dword ptr [0x1000b54c],0x0
10009487  7409                 JZ 0x10009492
10009489  56                   PUSH ESI
1000948a  ff154cb50010         CALL dword ptr [0x1000b54c]
10009490  8bf0                 MOV ESI,EAX
10009492  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009496  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000949a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000949e  50                   PUSH EAX
1000949f  51                   PUSH ECX
100094a0  52                   PUSH EDX
100094a1  56                   PUSH ESI
100094a2  ff1544b50010         CALL dword ptr [0x1000b544]
100094a8  5f                   POP EDI
100094a9  5e                   POP ESI
100094aa  5b                   POP EBX
100094ab  c3                   RET
100094ac  33c0                 XOR EAX,EAX
100094ae  5f                   POP EDI
100094af  5e                   POP ESI
100094b0  5b                   POP EBX
100094b1  c3                   RET
; undefined 14 bytes at 100094b2

; ==== FUNCTION _strncpy entry=100094c0 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
100094c0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100094c4  57                   PUSH EDI
100094c5  85c9                 TEST ECX,ECX
100094c7  747a                 JZ 0x10009543
100094c9  56                   PUSH ESI
100094ca  53                   PUSH EBX
100094cb  8bd9                 MOV EBX,ECX
100094cd  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100094d1  f7c603000000         TEST ESI,0x3
100094d7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100094db  7507                 JNZ 0x100094e4
100094dd  c1e902               SHR ECX,0x2
100094e0  756f                 JNZ 0x10009551
100094e2  eb21                 JMP 0x10009505
100094e4  8a06                 MOV AL,byte ptr [ESI]
100094e6  46                   INC ESI
100094e7  8807                 MOV byte ptr [EDI],AL
100094e9  47                   INC EDI
100094ea  49                   DEC ECX
100094eb  7425                 JZ 0x10009512
100094ed  84c0                 TEST AL,AL
100094ef  7429                 JZ 0x1000951a
100094f1  f7c603000000         TEST ESI,0x3
100094f7  75eb                 JNZ 0x100094e4
100094f9  8bd9                 MOV EBX,ECX
100094fb  c1e902               SHR ECX,0x2
100094fe  7551                 JNZ 0x10009551
10009500  83e303               AND EBX,0x3
10009503  740d                 JZ 0x10009512
10009505  8a06                 MOV AL,byte ptr [ESI]
10009507  46                   INC ESI
10009508  8807                 MOV byte ptr [EDI],AL
1000950a  47                   INC EDI
1000950b  84c0                 TEST AL,AL
1000950d  742f                 JZ 0x1000953e
1000950f  4b                   DEC EBX
10009510  75f3                 JNZ 0x10009505
10009512  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009516  5b                   POP EBX
10009517  5e                   POP ESI
10009518  5f                   POP EDI
10009519  c3                   RET
1000951a  f7c703000000         TEST EDI,0x3
10009520  7412                 JZ 0x10009534
10009522  8807                 MOV byte ptr [EDI],AL
10009524  47                   INC EDI
10009525  49                   DEC ECX
10009526  0f848a000000         JZ 0x100095b6
1000952c  f7c703000000         TEST EDI,0x3
10009532  75ee                 JNZ 0x10009522
10009534  8bd9                 MOV EBX,ECX
10009536  c1e902               SHR ECX,0x2
10009539  756c                 JNZ 0x100095a7
1000953b  8807                 MOV byte ptr [EDI],AL
1000953d  47                   INC EDI
1000953e  4b                   DEC EBX
1000953f  75fa                 JNZ 0x1000953b
10009541  5b                   POP EBX
10009542  5e                   POP ESI
10009543  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009547  5f                   POP EDI
10009548  c3                   RET
10009549  8917                 MOV dword ptr [EDI],EDX
1000954b  83c704               ADD EDI,0x4
1000954e  49                   DEC ECX
1000954f  74af                 JZ 0x10009500
10009551  bafffefe7e           MOV EDX,0x7efefeff
10009556  8b06                 MOV EAX,dword ptr [ESI]
10009558  03d0                 ADD EDX,EAX
1000955a  83f0ff               XOR EAX,0xffffffff
1000955d  33c2                 XOR EAX,EDX
1000955f  8b16                 MOV EDX,dword ptr [ESI]
10009561  83c604               ADD ESI,0x4
10009564  a900010181           TEST EAX,0x81010100
10009569  74de                 JZ 0x10009549
1000956b  84d2                 TEST DL,DL
1000956d  742c                 JZ 0x1000959b
1000956f  84f6                 TEST DH,DH
10009571  741e                 JZ 0x10009591
10009573  f7c20000ff00         TEST EDX,0xff0000
10009579  740c                 JZ 0x10009587
1000957b  f7c2000000ff         TEST EDX,0xff000000
10009581  75c6                 JNZ 0x10009549
10009583  8917                 MOV dword ptr [EDI],EDX
10009585  eb18                 JMP 0x1000959f
10009587  81e2ffff0000         AND EDX,0xffff
1000958d  8917                 MOV dword ptr [EDI],EDX
1000958f  eb0e                 JMP 0x1000959f
10009591  81e2ff000000         AND EDX,0xff
10009597  8917                 MOV dword ptr [EDI],EDX
10009599  eb04                 JMP 0x1000959f
1000959b  33d2                 XOR EDX,EDX
1000959d  8917                 MOV dword ptr [EDI],EDX
1000959f  83c704               ADD EDI,0x4
100095a2  33c0                 XOR EAX,EAX
100095a4  49                   DEC ECX
100095a5  740a                 JZ 0x100095b1
100095a7  33c0                 XOR EAX,EAX
100095a9  8907                 MOV dword ptr [EDI],EAX
100095ab  83c704               ADD EDI,0x4
100095ae  49                   DEC ECX
100095af  75f8                 JNZ 0x100095a9
100095b1  83e303               AND EBX,0x3
100095b4  7585                 JNZ 0x1000953b
100095b6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100095ba  5b                   POP EBX
100095bb  5e                   POP ESI
100095bc  5f                   POP EDI
100095bd  c3                   RET
; undefined 2 bytes at 100095be

; ==== FUNCTION FUN_100095c0 entry=100095c0 sig=undefined4 __cdecl FUN_100095c0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100095c0  a19cb80010           MOV EAX,[0x1000b89c]
100095c5  50                   PUSH EAX
100095c6  e815030000           CALL 0x100098e0
100095cb  83c404               ADD ESP,0x4
100095ce  8b0d98b80010         MOV ECX,dword ptr [0x1000b898]
100095d4  2b0d9cb80010         SUB ECX,dword ptr [0x1000b89c]
100095da  83c104               ADD ECX,0x4
100095dd  3bc1                 CMP EAX,ECX
100095df  7344                 JNC 0x10009625
100095e1  a19cb80010           MOV EAX,[0x1000b89c]
100095e6  50                   PUSH EAX
100095e7  e8f4020000           CALL 0x100098e0
100095ec  83c404               ADD ESP,0x4
100095ef  83c010               ADD EAX,0x10
100095f2  8b0d9cb80010         MOV ECX,dword ptr [0x1000b89c]
100095f8  50                   PUSH EAX
100095f9  51                   PUSH ECX
100095fa  e871020000           CALL 0x10009870
100095ff  83c408               ADD ESP,0x8
10009602  85c0                 TEST EAX,EAX
10009604  7503                 JNZ 0x10009609
10009606  33c0                 XOR EAX,EAX
10009608  c3                   RET
10009609  8b0d98b80010         MOV ECX,dword ptr [0x1000b898]
1000960f  2b0d9cb80010         SUB ECX,dword ptr [0x1000b89c]
10009615  83e1fc               AND ECX,0xfffffffc
10009618  a39cb80010           MOV [0x1000b89c],EAX
1000961d  03c8                 ADD ECX,EAX
1000961f  890d98b80010         MOV dword ptr [0x1000b898],ECX
10009625  8b0d98b80010         MOV ECX,dword ptr [0x1000b898]
1000962b  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000962f  8901                 MOV dword ptr [ECX],EAX
10009631  830598b8001004       ADD dword ptr [0x1000b898],0x4
10009638  c3                   RET

; ==== FUNCTION FUN_10009639 entry=10009639 sig=undefined FUN_10009639(void)
10009639  cc                   INT3

; ==== FUNCTION FUN_1000963a entry=1000963a sig=undefined FUN_1000963a(void)
1000963a  cc                   INT3

; ==== FUNCTION FUN_1000963b entry=1000963b sig=undefined FUN_1000963b(void)
1000963b  cc                   INT3

; ==== FUNCTION FUN_1000963c entry=1000963c sig=undefined FUN_1000963c(void)
1000963c  cc                   INT3

; ==== FUNCTION FUN_1000963d entry=1000963d sig=undefined FUN_1000963d(void)
1000963d  cc                   INT3

; ==== FUNCTION FUN_1000963e entry=1000963e sig=undefined FUN_1000963e(void)
1000963e  cc                   INT3

; ==== FUNCTION FUN_1000963f entry=1000963f sig=undefined FUN_1000963f(void)
1000963f  cc                   INT3

; ==== FUNCTION FUN_10009640 entry=10009640 sig=int __stdcall FUN_10009640(undefined4 param_1)
10009640  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10009644 entry=10009644 sig=undefined FUN_10009644(void)
10009644  50                   PUSH EAX
10009645  e876ffffff           CALL 0x100095c0
1000964a  83c404               ADD ESP,0x4
1000964d  83f801               CMP EAX,0x1
10009650  1bc0                 SBB EAX,EAX
10009652  c3                   RET

; ==== FUNCTION FUN_10009653 entry=10009653 sig=undefined FUN_10009653(void)
10009653  cc                   INT3

; ==== FUNCTION FUN_10009654 entry=10009654 sig=undefined FUN_10009654(void)
10009654  cc                   INT3

; ==== FUNCTION FUN_10009655 entry=10009655 sig=undefined FUN_10009655(void)
10009655  cc                   INT3

; ==== FUNCTION FUN_10009656 entry=10009656 sig=undefined FUN_10009656(void)
10009656  cc                   INT3

; ==== FUNCTION FUN_10009657 entry=10009657 sig=undefined FUN_10009657(void)
10009657  cc                   INT3

; ==== FUNCTION FUN_10009658 entry=10009658 sig=undefined FUN_10009658(void)
10009658  cc                   INT3

; ==== FUNCTION FUN_10009659 entry=10009659 sig=undefined FUN_10009659(void)
10009659  cc                   INT3

; ==== FUNCTION FUN_1000965a entry=1000965a sig=undefined FUN_1000965a(void)
1000965a  cc                   INT3

; ==== FUNCTION FUN_1000965b entry=1000965b sig=undefined FUN_1000965b(void)
1000965b  cc                   INT3

; ==== FUNCTION FUN_1000965c entry=1000965c sig=undefined FUN_1000965c(void)
1000965c  cc                   INT3

; ==== FUNCTION FUN_1000965d entry=1000965d sig=undefined FUN_1000965d(void)
1000965d  cc                   INT3

; ==== FUNCTION FUN_1000965e entry=1000965e sig=undefined FUN_1000965e(void)
1000965e  cc                   INT3

; ==== FUNCTION FUN_1000965f entry=1000965f sig=undefined FUN_1000965f(void)
1000965f  cc                   INT3

; ==== FUNCTION FUN_10009660 entry=10009660 sig=undefined FUN_10009660(void)
10009660  6880000000           PUSH 0x80
10009665  e866ecffff           CALL 0x100082d0
1000966a  83c404               ADD ESP,0x4
1000966d  a39cb80010           MOV [0x1000b89c],EAX
10009672  85c0                 TEST EAX,EAX
10009674  750a                 JNZ 0x10009680
10009676  6a18                 PUSH 0x18
10009678  e843e0ffff           CALL 0x100076c0
1000967d  83c404               ADD ESP,0x4
10009680  a19cb80010           MOV EAX,[0x1000b89c]
10009685  c70000000000         MOV dword ptr [EAX],0x0
1000968b  a19cb80010           MOV EAX,[0x1000b89c]
10009690  a398b80010           MOV [0x1000b898],EAX
10009695  c3                   RET

; ==== FUNCTION FUN_10009696 entry=10009696 sig=undefined FUN_10009696(void)
10009696  cc                   INT3

; ==== FUNCTION FUN_10009697 entry=10009697 sig=undefined FUN_10009697(void)
10009697  cc                   INT3

; ==== FUNCTION FUN_10009698 entry=10009698 sig=undefined FUN_10009698(void)
10009698  cc                   INT3

; ==== FUNCTION FUN_10009699 entry=10009699 sig=undefined FUN_10009699(void)
10009699  cc                   INT3

; ==== FUNCTION FUN_1000969a entry=1000969a sig=undefined FUN_1000969a(void)
1000969a  cc                   INT3

; ==== FUNCTION FUN_1000969b entry=1000969b sig=undefined FUN_1000969b(void)
1000969b  cc                   INT3

; ==== FUNCTION FUN_1000969c entry=1000969c sig=undefined FUN_1000969c(void)
1000969c  cc                   INT3

; ==== FUNCTION FUN_1000969d entry=1000969d sig=undefined FUN_1000969d(void)
1000969d  cc                   INT3

; ==== FUNCTION FUN_1000969e entry=1000969e sig=undefined FUN_1000969e(void)
1000969e  cc                   INT3

; ==== FUNCTION FUN_1000969f entry=1000969f sig=undefined FUN_1000969f(void)
1000969f  cc                   INT3

; ==== FUNCTION _raise entry=100096a0 sig=int __cdecl _raise(int _SigNum)
100096a0  83ec04               SUB ESP,0x4
100096a3  53                   PUSH EBX
100096a4  56                   PUSH ESI
100096a5  57                   PUSH EDI
100096a6  55                   PUSH EBP
100096a7  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100096ab  8d47fe               LEA EAX,[EDI + -0x2]
100096ae  83f814               CMP EAX,0x14
100096b1  770f                 JA 0x100096c2
100096b3  33c9                 XOR ECX,ECX
100096b5  8a8814980010         MOV CL,byte ptr [EAX + 0x10009814]
switchD_100096bb::switchD:
100096bb  ff248df4970010       JMP dword ptr [ECX*0x4 + 0x100097f4]
switchD_100096bb::caseD_3:
100096c2  b8ffffffff           MOV EAX,0xffffffff
100096c7  5d                   POP EBP
100096c8  5f                   POP EDI
100096c9  5e                   POP ESI
100096ca  5b                   POP EBX
100096cb  83c404               ADD ESP,0x4
100096ce  c3                   RET
switchD_100096bb::caseD_2:
100096cf  bd50b50010           MOV EBP,0x1000b550
100096d4  8b3550b50010         MOV ESI,dword ptr [0x1000b550]
100096da  eb36                 JMP 0x10009712
switchD_100096bb::caseD_4:
100096dc  57                   PUSH EDI
100096dd  e84e010000           CALL 0x10009830
100096e2  83c404               ADD ESP,0x4
100096e5  8d6808               LEA EBP,[EAX + 0x8]
100096e8  8b7500               MOV ESI,dword ptr [EBP]
100096eb  eb25                 JMP 0x10009712
switchD_100096bb::caseD_f:
100096ed  bd5cb50010           MOV EBP,0x1000b55c
100096f2  8b355cb50010         MOV ESI,dword ptr [0x1000b55c]
100096f8  eb18                 JMP 0x10009712
switchD_100096bb::caseD_15:
100096fa  bd54b50010           MOV EBP,0x1000b554
100096ff  8b3554b50010         MOV ESI,dword ptr [0x1000b554]
10009705  eb0b                 JMP 0x10009712
switchD_100096bb::caseD_16:
10009707  bd58b50010           MOV EBP,0x1000b558
1000970c  8b3558b50010         MOV ESI,dword ptr [0x1000b558]
10009712  83fe01               CMP ESI,0x1
10009715  750a                 JNZ 0x10009721
10009717  33c0                 XOR EAX,EAX
10009719  5d                   POP EBP
1000971a  5f                   POP EDI
1000971b  5e                   POP ESI
1000971c  5b                   POP EBX
1000971d  83c404               ADD ESP,0x4
10009720  c3                   RET
10009721  85f6                 TEST ESI,ESI
10009723  750a                 JNZ 0x1000972f
10009725  6a03                 PUSH 0x3
10009727  e854ecffff           CALL 0x10008380
1000972c  83c404               ADD ESP,0x4
1000972f  83ff08               CMP EDI,0x8
10009732  740a                 JZ 0x1000973e
10009734  83ff0b               CMP EDI,0xb
10009737  7405                 JZ 0x1000973e
10009739  83ff04               CMP EDI,0x4
1000973c  752a                 JNZ 0x10009768
1000973e  8b1df0b50010         MOV EBX,dword ptr [0x1000b5f0]
10009744  83ff08               CMP EDI,0x8
10009747  c705f0b5001000000000 MOV dword ptr [0x1000b5f0],0x0
10009751  7553                 JNZ 0x100097a6
10009753  a1ecb50010           MOV EAX,[0x1000b5ec]
10009758  c705ecb500108c000000 MOV dword ptr [0x1000b5ec],0x8c
10009762  89442410             MOV dword ptr [ESP + 0x10],EAX
10009766  eb04                 JMP 0x1000976c
10009768  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000976c  83ff08               CMP EDI,0x8
1000976f  7535                 JNZ 0x100097a6
10009771  a1e4b50010           MOV EAX,[0x1000b5e4]
10009776  0305e0b50010         ADD EAX,dword ptr [0x1000b5e0]
1000977c  3905e0b50010         CMP dword ptr [0x1000b5e0],EAX
10009782  7d29                 JGE 0x100097ad
10009784  a1e0b50010           MOV EAX,[0x1000b5e0]
10009789  8d1440               LEA EDX,[EAX + EAX*0x2]
1000978c  a1e4b50010           MOV EAX,[0x1000b5e4]
10009791  8d0c9570b50010       LEA ECX,[EDX*0x4 + 0x1000b570]
10009798  c70100000000         MOV dword ptr [ECX],0x0
1000979e  83c10c               ADD ECX,0xc
100097a1  48                   DEC EAX
100097a2  75f4                 JNZ 0x10009798
100097a4  eb07                 JMP 0x100097ad
100097a6  c7450000000000       MOV dword ptr [EBP],0x0
100097ad  83ff08               CMP EDI,0x8
100097b0  750f                 JNZ 0x100097c1
100097b2  a1ecb50010           MOV EAX,[0x1000b5ec]
100097b7  50                   PUSH EAX
100097b8  6a08                 PUSH 0x8
100097ba  ffd6                 CALL ESI
100097bc  83c408               ADD ESP,0x8
100097bf  eb06                 JMP 0x100097c7
100097c1  57                   PUSH EDI
100097c2  ffd6                 CALL ESI
100097c4  83c404               ADD ESP,0x4
100097c7  83ff08               CMP EDI,0x8
100097ca  740a                 JZ 0x100097d6
100097cc  83ff0b               CMP EDI,0xb
100097cf  7405                 JZ 0x100097d6
100097d1  83ff04               CMP EDI,0x4
100097d4  7514                 JNZ 0x100097ea
100097d6  891df0b50010         MOV dword ptr [0x1000b5f0],EBX
100097dc  83ff08               CMP EDI,0x8
100097df  7509                 JNZ 0x100097ea
100097e1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100097e5  a3ecb50010           MOV [0x1000b5ec],EAX
100097ea  33c0                 XOR EAX,EAX
100097ec  5d                   POP EBP
100097ed  5f                   POP EDI
100097ee  5e                   POP ESI
100097ef  5b                   POP EBX
100097f0  83c404               ADD ESP,0x4
100097f3  c3                   RET
switchD_100096bb::switchdataD_100097f4:
100097f4  addr 100096cf
100097f8  addr 100096dc
100097fc  addr 100096dc
10009800  addr 100096dc
10009804  addr 100096ed
10009808  addr 100096fa
1000980c  addr 10009707
10009810  addr 100096c2
switchD_100096bb::switchdataD_10009814:
10009814  db 0h
10009815  db 7h
10009816  db 1h
10009817  db 7h
10009818  db 7h
10009819  db 7h
1000981a  db 2h
1000981b  db 7h
1000981c  db 7h
1000981d  db 3h
1000981e  db 7h
1000981f  db 7h
10009820  db 7h
10009821  db 4h
10009822  db 7h
10009823  db 7h
10009824  db 7h
10009825  db 7h
10009826  db 7h
10009827  db 5h
10009828  db 6h
; undefined 7 bytes at 10009829

; ==== FUNCTION siglookup entry=10009830 sig=uint __cdecl siglookup(int param_1)
10009830  ba68b50010           MOV EDX,0x1000b568
10009835  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009839  394a04               CMP dword ptr [EDX + 0x4],ECX
1000983c  7416                 JZ 0x10009854
1000983e  83c20c               ADD EDX,0xc
10009841  a1e8b50010           MOV EAX,[0x1000b5e8]
10009846  8d0440               LEA EAX,[EAX + EAX*0x2]
10009849  8d048568b50010       LEA EAX,[EAX*0x4 + 0x1000b568]
10009850  3bc2                 CMP EAX,EDX
10009852  77e5                 JA 0x10009839
10009854  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10009857  2bc1                 SUB EAX,ECX
10009859  83f801               CMP EAX,0x1
1000985c  1bc0                 SBB EAX,EAX
1000985e  23c2                 AND EAX,EDX
10009860  c3                   RET
; undefined 15 bytes at 10009861

; ==== FUNCTION FUN_10009870 entry=10009870 sig=LPVOID __cdecl FUN_10009870(LPVOID param_1, uint param_2)
10009870  53                   PUSH EBX
10009871  56                   PUSH ESI
10009872  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009876  57                   PUSH EDI
10009877  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000987b  85f6                 TEST ESI,ESI
1000987d  750d                 JNZ 0x1000988c
1000987f  57                   PUSH EDI
10009880  e84beaffff           CALL 0x100082d0
10009885  83c404               ADD ESP,0x4
10009888  5f                   POP EDI
10009889  5e                   POP ESI
1000988a  5b                   POP EBX
1000988b  c3                   RET
1000988c  85ff                 TEST EDI,EDI
1000988e  750f                 JNZ 0x1000989f
10009890  56                   PUSH ESI
10009891  e81aeaffff           CALL 0x100082b0
10009896  83c404               ADD ESP,0x4
10009899  33c0                 XOR EAX,EAX
1000989b  5f                   POP EDI
1000989c  5e                   POP ESI
1000989d  5b                   POP EBX
1000989e  c3                   RET
1000989f  8b1d20c10010         MOV EBX,dword ptr [0x1000c120]
100098a5  a194b80010           MOV EAX,[0x1000b894]
100098aa  83ffe0               CMP EDI,-0x20
100098ad  7604                 JBE 0x100098b3
100098af  33c0                 XOR EAX,EAX
100098b1  eb07                 JMP 0x100098ba
100098b3  57                   PUSH EDI
100098b4  56                   PUSH ESI
100098b5  6a00                 PUSH 0x0
100098b7  50                   PUSH EAX
100098b8  ffd3                 CALL EBX
100098ba  85c0                 TEST EAX,EAX
100098bc  751d                 JNZ 0x100098db
100098be  833d20b5001000       CMP dword ptr [0x1000b520],0x0
100098c5  7414                 JZ 0x100098db
100098c7  57                   PUSH EDI
100098c8  e8e3dbffff           CALL 0x100074b0
100098cd  83c404               ADD ESP,0x4
100098d0  85c0                 TEST EAX,EAX
100098d2  a194b80010           MOV EAX,[0x1000b894]
100098d7  75d1                 JNZ 0x100098aa
100098d9  33c0                 XOR EAX,EAX
100098db  5f                   POP EDI
100098dc  5e                   POP ESI
100098dd  5b                   POP EBX
100098de  c3                   RET

; ==== FUNCTION FUN_100098df entry=100098df sig=undefined FUN_100098df(void)
100098df  cc                   INT3

; ==== FUNCTION FUN_100098e0 entry=100098e0 sig=undefined __stdcall FUN_100098e0(LPCVOID param_1)
100098e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_100098e4 entry=100098e4 sig=undefined FUN_100098e4(void)
100098e4  8b0d94b80010         MOV ECX,dword ptr [0x1000b894]
100098ea  50                   PUSH EAX
100098eb  6a00                 PUSH 0x0
100098ed  51                   PUSH ECX
100098ee  ff151cc10010         CALL dword ptr [0x1000c11c]
100098f4  c3                   RET

; ==== FUNCTION FUN_100098f5 entry=100098f5 sig=undefined FUN_100098f5(void)
100098f5  cc                   INT3

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=100098f6 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
100098f6  ff2534c10010         JMP dword ptr [0x1000c134]
; undefined 260 bytes at 100098fc
1000a000  undefined4 00000000h
1000a004  undefined4 00000000h
1000a008  undefined4 00000000h
1000a00c  undefined4 00000000h
; undefined 32 bytes at 1000a010
1000a030  undefined4 00000001h
1000a034  undefined4 00000000h
1000a038  undefined4 000000C0h
1000a03c  undefined4 46000000h
; undefined 400 bytes at 1000a040
1000a1d0  undefined4 BCC00E6Ah
1000a1d4  undefined4 11CFB303h
1000a1d8  undefined4 00083294h
1000a1dc  undefined4 C30D1607h
; undefined 304 bytes at 1000a1e0
1000a310  addr 100037c0
1000a314  addr 100037e0
1000a318  addr 10003800
; undefined 4 bytes at 1000a31c
1000a320  addr 100038e0
1000a324  addr 10003900
1000a328  addr 10003920
1000a32c  addr 100044b0
1000a330  addr 100044c0
1000a334  addr 10004490
1000a338  addr 10004500
1000a33c  addr 100045d0
1000a340  addr 10004700
1000a344  addr 10004a50
1000a348  addr 10004bf0
1000a34c  addr 10004c10
1000a350  addr 10004e70
; undefined 4 bytes at 1000a354
1000a358  addr 10003a00
1000a35c  addr 10003a20
1000a360  addr 10003a40
1000a364  addr 10004ed0
1000a368  addr 10004ee0
1000a36c  addr 10004ef0
1000a370  addr 10004fd0
1000a374  addr 10005470
1000a378  addr 100059a0
; undefined 4 bytes at 1000a37c
1000a380  addr 10003b20
1000a384  addr 10003b40
1000a388  addr 10003b60
1000a38c  addr 10005c30
1000a390  addr 10005c50
1000a394  addr 10005a40
1000a398  addr 10005b80
1000a39c  addr 10005b90
1000a3a0  addr 10005bb0
1000a3a4  addr 10005bd0
1000a3a8  addr 10005a60
1000a3ac  addr 10005bf0
1000a3b0  addr 10005c10
1000a3b4  addr 10005c20
1000a3b8  addr 10005c90
; undefined 4 bytes at 1000a3bc
1000a3c0  addr 10003c40
1000a3c4  addr 10003c60
1000a3c8  addr 10003c80
1000a3cc  addr 10006e80
1000a3d0  addr 10003d60
1000a3d4  addr 10003d80
1000a3d8  addr 10003da0
1000a3dc  addr 10007060
1000a3e0  ds "IsTNT"
; undefined 2 bytes at 1000a3e6
1000a3e8  ds "kernel32.dll"
; undefined 7 bytes at 1000a3f5
1000a3fc  addr 10007c5e
1000a400  addr 10007c6b
; undefined 20 bytes at 1000a404
1000a418  addr 10007e0e
1000a41c  addr 10007e1b
; undefined 4 bytes at 1000a420
1000a424  addr 10008089
1000a428  addr 1000808f
; undefined 8 bytes at 1000a42c
1000a434  addr 100080fa
1000a438  addr 10008102
; undefined 20 bytes at 1000a43c
1000a450  addr 100081f1
1000a454  addr 100081f7
; undefined 16 bytes at 1000a458
1000a468  addr 10008271
1000a46c  addr 10008277
1000a470  ds "runtime error "
; undefined 4 bytes at 1000a480
1000a484  ds "TLOSS error\r\n"
1000a494  ds "SING error\r\n"
1000a4a4  ds "DOMAIN error\r\n"
1000a4b4  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000a4ec  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000a524  ds "R6025\r\n- pure virtual function call\r\n"
1000a54c  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000a584  ds "R6019\r\n- unable to open console device\r\n"
1000a5b0  ds "R6018\r\n- unexpected heap error\r\n"
1000a5d4  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000a604  ds "R6016\r\n- not enough space for thread data\r\n"
1000a630  ds "\r\nabnormal program termination\r\n"
1000a654  ds "R6009\r\n- not enough space for environment\r\n"
1000a680  ds "R6008\r\n- not enough space for arguments\r\n"
1000a6ac  ds "R6002\r\n- floating point not loaded\r\n"
1000a6d4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000a6f9
1000a6fc  undefined4 00000A0Ah
1000a700  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000a71c
1000a720  ds "<program name unknown>"
1000a738  ds "GetLastActivePopup"
; undefined 1 bytes at 1000a74b
1000a74c  ds "GetActiveWindow"
1000a75c  ds "MessageBoxA"
1000a768  ds "user32.dll"
; undefined 13 bytes at 1000a773
1000a780  ds "Macromedia BMP Xtra Library (c) Macromedia, Inc. 1996"
; undefined 264 bytes at 1000a7b8
1000a8c0  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000a8e8  ibo32 10003f50
1000a8ec  ibo32 10003fa0
1000a8f0  ibo32 10004280
1000a8f4  ibo32 10003f40
1000a8f8  ibo32 10004140
1000a8fc  ibo32 1000a922
1000a900  ibo32 1000a932
1000a904  ibo32 1000a942
1000a908  ibo32 1000a952
1000a90c  ibo32 1000a964
1000a910  dw 0h
1000a912  dw 1h
1000a914  dw 2h
1000a916  dw 3h
1000a918  dw 4h
1000a91a  ds "BMP.x32"
1000a922  ds "DllCanUnloadNow"
1000a932  ds "DllGetClassForm"
1000a942  ds "DllGetClassInfo"
1000a952  ds "DllGetClassObject"
1000a964  ds "DllGetInterface"
; undefined 188 bytes at 1000a974
1000b030  undefined4 00000000h
1000b034  undefined4 00000000h
1000b038  undefined4 4C849220h
1000b03c  undefined4 87144B93h
; undefined 120 bytes at 1000b040
1000b0b8  undefined4 00000000h
1000b0bc  ds "PixelFormat_Compression"
1000b0d4  ds "PixelFormat_BitsPerPixel"
; undefined 3 bytes at 1000b0ed
1000b0f0  ds "kMoaCfFormat_BMP"
; undefined 3 bytes at 1000b101
1000b104  ds "UnderstoodReceptors"
1000b118  ds "HasUI"
; undefined 2 bytes at 1000b11e
1000b120  ds "ProvidedReceptors"
; undefined 2 bytes at 1000b132
1000b134  ds "Format"
; undefined 1 bytes at 1000b13b
1000b13c  ds "MacScrapTypes"
; undefined 2 bytes at 1000b14a
1000b14c  ds "image/bmp"
; undefined 2 bytes at 1000b156
1000b158  ds "MimeType"
; undefined 11 bytes at 1000b161
1000b16c  ds "FileTypes"
; undefined 2 bytes at 1000b176
1000b178  ds "*.bmp; *.dib; *.rle"
1000b18c  ds "FileExts"
; undefined 15 bytes at 1000b195
1000b1a4  ds "Please write GetErrorString method..."
; undefined 4 bytes at 1000b1cc
1000b1d0  undefined4 00000000h
1000b1d4  undefined4 00000000h
1000b1d8  undefined4 00000000h
1000b1dc  undefined4 00000000h
1000b1e0  undefined4 00000000h
; undefined 4 bytes at 1000b1e4
1000b1e8  addr 10008380
1000b1ec  undefined4 00000000h
1000b1f0  undefined4 00000000h
; undefined 4 bytes at 1000b1f4
1000b1f8  undefined4 00000000h
1000b1fc  undefined4 00000000h
1000b200  undefined4 00000000h
1000b204  undefined4 00000000h
; undefined 4 bytes at 1000b208
1000b20c  addr 100081b0
; undefined 12 bytes at 1000b210
1000b21c  undefined4 00000000h
; undefined 52 bytes at 1000b220
1000b254  undefined4 00000000h
1000b258  undefined4 00000000h
; undefined 12 bytes at 1000b25c
1000b268  undefined4 00000000h
1000b26c  undefined1 00h
; undefined 255 bytes at 1000b26d
1000b36c  undefined4 00000000h
; undefined 8 bytes at 1000b370
1000b378  undefined4 00000000h
1000b37c  undefined4 00000000h
1000b380  undefined4 00000000h
1000b384  undefined4 00000000h
1000b388  undefined1 01h
1000b389  undefined1 02h
; undefined 6 bytes at 1000b38a
1000b390  undefined4 000003A4h
; undefined 44 bytes at 1000b394
1000b3c0  undefined4 000003A8h
; undefined 192 bytes at 1000b3c4
1000b484  undefined4 00000000h
1000b488  undefined4 00000002h
; undefined 4 bytes at 1000b48c
1000b490  undefined4 00000008h
; undefined 4 bytes at 1000b494
1000b498  undefined4 00000009h
1000b49c  addr 1000a654
; undefined 112 bytes at 1000b4a0
1000b510  undefined4 00000000h
; undefined 12 bytes at 1000b514
1000b520  undefined4 00000000h
; undefined 28 bytes at 1000b524
1000b540  undefined4 00000000h
1000b544  undefined4 00000000h
1000b548  undefined4 00000000h
1000b54c  undefined4 00000000h
1000b550  undefined4 00000000h
1000b554  undefined4 00000000h
1000b558  undefined4 00000000h
1000b55c  undefined4 00000000h
; undefined 12 bytes at 1000b560
1000b56c  undefined4 0000000Bh
; undefined 8 bytes at 1000b570
1000b578  undefined4 00000004h
; undefined 8 bytes at 1000b57c
1000b584  undefined4 00000004h
; undefined 12 bytes at 1000b588
1000b594  undefined4 00000000h
; undefined 8 bytes at 1000b598
1000b5a0  undefined4 00000000h
; undefined 60 bytes at 1000b5a4
1000b5e0  undefined4 00000003h
1000b5e4  undefined4 00000007h
1000b5e8  undefined4 0000000Ah
1000b5ec  undefined4 0000008Ch
1000b5f0  undefined4 00000000h
; undefined 4 bytes at 1000b5f4
1000b5f8  undefined4 00000000h
1000b5fc  undefined4 00000000h
; undefined 120 bytes at 1000b600
1000b678  undefined4 00000000h
1000b67c  undefined4 00000000h
; undefined 260 bytes at 1000b680
1000b784  undefined4 00000000h
; undefined 8 bytes at 1000b788
1000b790  undefined4 00000000h
1000b794  undefined4 00000000h
; undefined 248 bytes at 1000b798
1000b890  undefined4 00000000h
1000b894  undefined4 00000000h
1000b898  undefined4 00000000h
1000b89c  undefined4 00000000h
1000b8a0  undefined4 00000000h
1000b8a4  undefined4 00000000h
1000b8a8  undefined4 00000000h
1000c000  ddw C0E0h
1000c004  ddw 0h
1000c008  ddw 0h
1000c00c  ddw C248h
1000c010  ddw C198h
1000c014  ddw C050h
1000c018  ddw 0h
1000c01c  ddw 0h
1000c020  ddw C264h
1000c024  ddw C108h
1000c028  ddw C058h
1000c02c  ddw 0h
1000c030  ddw 0h
1000c034  ddw C4A4h
1000c038  ddw C110h
; undefined 20 bytes at 1000c03c
1000c050  ddw C254h
; undefined 4 bytes at 1000c054
1000c058  ddw C31Ch
1000c05c  ddw C33Ch
1000c060  ddw C32Ah
1000c064  ddw C498h
1000c068  ddw C48Ah
1000c06c  ddw C47Ah
1000c070  ddw C46Ah
1000c074  ddw C45Ah
1000c078  ddw C44Ah
1000c07c  ddw C26Eh
1000c080  ddw C27Ah
1000c084  ddw C28Ch
1000c088  ddw C29Eh
1000c08c  ddw C2B2h
1000c090  ddw C2C0h
1000c094  ddw C2CCh
1000c098  ddw C2D8h
1000c09c  ddw C2E6h
1000c0a0  ddw C2FAh
1000c0a4  ddw C30Eh
1000c0a8  ddw C38Eh
1000c0ac  ddw C420h
1000c0b0  ddw C42Ch
1000c0b4  ddw C34Ah
1000c0b8  ddw C35Ah
1000c0bc  ddw C36Ch
1000c0c0  ddw C382h
1000c0c4  ddw C398h
1000c0c8  ddw C3A4h
1000c0cc  ddw C3BEh
1000c0d0  ddw C3D6h
1000c0d4  ddw C3F0h
1000c0d8  ddw C40Ah
; undefined 4 bytes at 1000c0dc
1000c0e0  ddw C236h
1000c0e4  ddw C222h
1000c0e8  ddw C216h
1000c0ec  ddw C200h
1000c0f0  ddw C1F4h
1000c0f4  ddw C1E4h
1000c0f8  ddw C1DCh
1000c0fc  ddw C1D0h
1000c100  ddw C1C0h
; undefined 4 bytes at 1000c104
1000c108  addr 0000c254
; undefined 4 bytes at 1000c10c
1000c110  addr 0000c31c
1000c114  addr 0000c33c
1000c118  addr 0000c32a
1000c11c  addr 0000c498
1000c120  addr 0000c48a
1000c124  addr 0000c47a
1000c128  addr 0000c46a
1000c12c  addr 0000c45a
1000c130  addr 0000c44a
1000c134  addr 0000c26e
1000c138  addr 0000c27a
1000c13c  addr 0000c28c
1000c140  addr 0000c29e
1000c144  addr 0000c2b2
1000c148  addr 0000c2c0
1000c14c  addr 0000c2cc
1000c150  addr 0000c2d8
1000c154  addr 0000c2e6
1000c158  addr 0000c2fa
1000c15c  addr 0000c30e
1000c160  addr 0000c38e
1000c164  addr 0000c420
1000c168  addr 0000c42c
1000c16c  addr 0000c34a
1000c170  addr 0000c35a
1000c174  addr 0000c36c
1000c178  addr 0000c382
1000c17c  addr 0000c398
1000c180  addr 0000c3a4
1000c184  addr 0000c3be
1000c188  addr 0000c3d6
1000c18c  addr 0000c3f0
1000c190  addr 0000c40a
; undefined 4 bytes at 1000c194
1000c198  addr 0000c236
1000c19c  addr 0000c222
1000c1a0  addr 0000c216
1000c1a4  addr 0000c200
1000c1a8  addr 0000c1f4
1000c1ac  addr 0000c1e4
1000c1b0  addr 0000c1dc
1000c1b4  addr 0000c1d0
1000c1b8  addr 0000c1c0
; undefined 4 bytes at 1000c1bc
1000c1c0  dw 207h
1000c1c2  ds "SetWindowPos"
; undefined 1 bytes at 1000c1cf
1000c1d0  dw 1B9h
1000c1d2  ds "ReleaseDC"
1000c1dc  dw E6h
1000c1de  ds "GetDC"
1000c1e4  dw 133h
1000c1e6  ds "GetWindowRect"
1000c1f4  dw ADh
1000c1f6  ds "EndDialog"
1000c200  dw 158h
1000c202  ds "IsDlgButtonChecked"
; undefined 1 bytes at 1000c215
1000c216  dw 12Dh
1000c218  ds "GetWindow"
1000c222  dw 2Fh
1000c224  ds "CheckRadioButton"
; undefined 1 bytes at 1000c235
1000c236  dw 8Ah
1000c238  ds "DialogBoxParamA"
1000c248  ds "USER32.dll"
; undefined 1 bytes at 1000c253
1000c254  dw BCh
1000c256  ds "GetDeviceCaps"
1000c264  ds "GDI32.dll"
1000c26e  dw 1C7h
1000c270  ds "RtlUnwind"
1000c27a  dw 9Fh
1000c27c  ds "GetCommandLineA"
1000c28c  dw 103h
1000c28e  ds "GetProcAddress"
; undefined 1 bytes at 1000c29d
1000c29e  dw EBh
1000c2a0  ds "GetModuleHandleA"
; undefined 1 bytes at 1000c2b1
1000c2b2  dw 137h
1000c2b4  ds "GetVersion"
; undefined 1 bytes at 1000c2bf
1000c2c0  dw 159h
1000c2c2  ds "HeapFree"
; undefined 1 bytes at 1000c2cb
1000c2cc  dw 153h
1000c2ce  ds "HeapAlloc"
1000c2d8  dw 62h
1000c2da  ds "ExitProcess"
1000c2e6  dw 21Dh
1000c2e8  ds "TerminateProcess"
; undefined 1 bytes at 1000c2f9
1000c2fa  dw C4h
1000c2fc  ds "GetCurrentProcess"
1000c30e  dw 155h
1000c310  ds "HeapCreate"
; undefined 1 bytes at 1000c31b
1000c31c  dw 157h
1000c31e  ds "HeapDestroy"
1000c32a  dw 1FAh
1000c32c  ds "SetHandleCount"
; undefined 1 bytes at 1000c33b
1000c33c  dw DCh
1000c33e  ds "GetFileType"
1000c34a  dw 116h
1000c34c  ds "GetStdHandle"
; undefined 1 bytes at 1000c359
1000c35a  dw 114h
1000c35c  ds "GetStartupInfoA"
1000c36c  dw E9h
1000c36e  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000c381
1000c382  dw 98h
1000c384  ds "GetCPInfo"
1000c38e  dw 92h
1000c390  ds "GetACP"
; undefined 1 bytes at 1000c397
1000c398  dw F6h
1000c39a  ds "GetOEMCP"
; undefined 1 bytes at 1000c3a3
1000c3a4  dw 8Bh
1000c3a6  ds "FreeEnvironmentStringsA"
1000c3be  dw D0h
1000c3c0  ds "GetEnvironmentStrings"
1000c3d6  dw 8Ch
1000c3d8  ds "FreeEnvironmentStringsW"
1000c3f0  dw D2h
1000c3f2  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1000c409
1000c40a  dw 242h
1000c40c  ds "WideCharToMultiByte"
1000c420  dw 24Fh
1000c422  ds "WriteFile"
1000c42c  dw 211h
1000c42e  ds "SetUnhandledExceptionFilter"
1000c44a  dw 16Ch
1000c44c  ds "IsBadReadPtr"
; undefined 1 bytes at 1000c459
1000c45a  dw 16Fh
1000c45c  ds "IsBadWritePtr"
1000c46a  dw 169h
1000c46c  ds "IsBadCodePtr"
; undefined 1 bytes at 1000c479
1000c47a  dw 178h
1000c47c  ds "LoadLibraryA"
; undefined 1 bytes at 1000c489
1000c48a  dw 15Ch
1000c48c  ds "HeapReAlloc"
1000c498  dw 15Dh
1000c49a  ds "HeapSize"
; undefined 1 bytes at 1000c4a3
1000c4a4  ds "KERNEL32.dll"
; undefined 335 bytes at 1000c4b1
1000d000  IMAGE_RESOURCE_DIRECTORY 
1000d010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d020  IMAGE_RESOURCE_DIRECTORY 
1000d030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d038  IMAGE_RESOURCE_DIRECTORY 
1000d048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d050  IMAGE_RESOURCE_DIRECTORY 
1000d060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d068  IMAGE_RESOURCE_DIRECTORY 
1000d078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000d080  IMAGE_RESOURCE_DATA_ENTRY 
1000d090  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Dialog_65_409:
1000d0a0  DialogRes <Dialog-Resource>
; undefined 2 bytes at 1000d26e
Rsrc_Version_1_409:
1000d270  VS_VERSION_INFO 
1000d2cc  StringFileInfo 
1000d2d2  unicode u"StringFileInfo"
1000d2f0  StringTable 
1000d2f6  unicode u"040904e4"
1000d308  StringInfo 
1000d30e  unicode u"CompanyName"
; undefined 2 bytes at 1000d326
1000d328  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1000d34a
1000d34c  StringInfo 
1000d352  unicode u"FileDescription"
; undefined 2 bytes at 1000d372
1000d374  unicode u"BMP Import Export Xtra"
; undefined 2 bytes at 1000d3a2
1000d3a4  StringInfo 
1000d3aa  unicode u"FileVersion"
; undefined 2 bytes at 1000d3c2
1000d3c4  unicode u"1.1.1"
1000d3d0  StringInfo 
1000d3d6  unicode u"InternalName"
1000d3f0  unicode u"BMP Import Export Xtra"
; undefined 2 bytes at 1000d41e
1000d420  StringInfo 
1000d426  unicode u"LegalCopyright"
1000d444  unicode u"Copyright (c) 1996 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 1000d4b6
1000d4b8  StringInfo 
1000d4be  unicode u"LegalTrademarks"
; undefined 2 bytes at 1000d4de
1000d4e0  unicode u"Director® is a registered trademark of Macromedia"
1000d544  StringInfo 
1000d54a  unicode u"OriginalFilename"
1000d56c  unicode u"BMP Import Export.x32"
1000d598  StringInfo 
1000d59e  unicode u"ProductName"
; undefined 2 bytes at 1000d5b6
1000d5b8  unicode u"Macromedia Director"
1000d5e0  StringInfo 
1000d5e6  unicode u"ProductVersion"
1000d604  unicode u"6.0"
1000d60c  VarFileInfo 
1000d612  unicode u"VarFileInfo"
; undefined 2 bytes at 1000d62a
1000d62c  Var 
1000d632  unicode u"Translation"
; undefined 2 bytes at 1000d64a
1000d64c  ddw 4E40409h
1000d650  ds "PADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPADDINGPADDINGXXPAD...
; undefined 2044 bytes at 1000d804
1000e000  IMAGE_BASE_RELOCATION 
1000e008  dw 300Ch
1000e00a  dw 3083h
1000e00c  dw 30ACh
1000e00e  dw 310Fh
1000e010  dw 313Ch
1000e012  dw 31CCh
1000e014  dw 31FCh
1000e016  dw 3292h
1000e018  dw 391Ch
1000e01a  dw 3A57h
1000e01c  IMAGE_BASE_RELOCATION 
1000e024  dw 3598h
1000e026  dw 0h
1000e028  IMAGE_BASE_RELOCATION 
1000e030  dw 3250h
1000e032  dw 3254h
1000e034  dw 3258h
1000e036  dw 325Ch
1000e038  dw 3260h
1000e03a  dw 3264h
1000e03c  dw 3268h
1000e03e  dw 326Ch
1000e040  dw 3270h
1000e042  dw 3274h
1000e044  dw 3278h
1000e046  dw 327Ch
1000e048  dw 3280h
1000e04a  dw 3284h
1000e04c  dw 3288h
1000e04e  dw 328Ch
1000e050  dw 3290h
1000e052  dw 3294h
1000e054  dw 3298h
1000e056  dw 329Ch
1000e058  dw 32A0h
1000e05a  dw 32A4h
1000e05c  dw 32A8h
1000e05e  dw 32ACh
1000e060  dw 382Dh
1000e062  dw 388Dh
1000e064  dw 394Dh
1000e066  dw 39ADh
1000e068  dw 3A6Dh
1000e06a  dw 3ACDh
1000e06c  dw 3B8Dh
1000e06e  dw 3BEDh
1000e070  dw 3CADh
1000e072  dw 3D0Dh
1000e074  dw 3DCDh
1000e076  dw 3E2Dh
1000e078  dw 3E85h
1000e07a  dw 3F52h
1000e07c  dw 3FCCh
1000e07e  dw 3FFEh
1000e080  IMAGE_BASE_RELOCATION 
1000e088  dw 300Dh
1000e08a  dw 3012h
1000e08c  dw 302Ah
1000e08e  dw 302Fh
1000e090  dw 3038h
1000e092  dw 305Eh
1000e094  dw 3065h
1000e096  dw 306Ch
1000e098  dw 307Eh
1000e09a  dw 3085h
1000e09c  dw 308Ch
1000e09e  dw 309Ah
1000e0a0  dw 30A1h
1000e0a2  dw 30A8h
1000e0a4  dw 30B6h
1000e0a6  dw 30BDh
1000e0a8  dw 30C4h
1000e0aa  dw 30D2h
1000e0ac  dw 30D9h
1000e0ae  dw 30E0h
1000e0b0  dw 30EEh
1000e0b2  dw 30F5h
1000e0b4  dw 30FCh
1000e0b6  dw 315Dh
1000e0b8  dw 31D0h
1000e0ba  dw 329Ah
1000e0bc  dw 329Fh
1000e0be  dw 32E3h
1000e0c0  dw 32E8h
1000e0c2  dw 32F8h
1000e0c4  dw 3300h
1000e0c6  dw 3319h
1000e0c8  dw 33D4h
1000e0ca  dw 33E2h
1000e0cc  dw 33F4h
1000e0ce  dw 3402h
1000e0d0  dw 3414h
1000e0d2  dw 3422h
1000e0d4  dw 3434h
1000e0d6  dw 3442h
1000e0d8  dw 3454h
1000e0da  dw 3462h
1000e0dc  dw 3474h
1000e0de  dw 3482h
1000e0e0  dw 34D4h
1000e0e2  dw 34D9h
1000e0e4  dw 350Ah
1000e0e6  dw 352Ch
1000e0e8  dw 35FEh
1000e0ea  dw 3606h
1000e0ec  dw 3654h
1000e0ee  dw 369Bh
1000e0f0  dw 36B5h
1000e0f2  dw 36E0h
1000e0f4  dw 36E4h
1000e0f6  dw 36E8h
1000e0f8  dw 36ECh
1000e0fa  dw 36F0h
1000e0fc  dw 372Ch
1000e0fe  dw 3734h
1000e100  dw 3772h
1000e102  dw 379Ch
1000e104  dw 37E0h
1000e106  dw 381Bh
1000e108  dw 382Dh
1000e10a  dw 383Ah
1000e10c  dw 3843h
1000e10e  dw 38ABh
1000e110  dw 38FEh
1000e112  dw 390Ah
1000e114  dw 395Dh
1000e116  dw 3966h
1000e118  dw 39A9h
1000e11a  dw 39B5h
1000e11c  dw 39CDh
1000e11e  dw 39E5h
1000e120  dw 3A05h
1000e122  dw 3A13h
1000e124  dw 3A20h
1000e126  dw 3A37h
1000e128  dw 3A7Eh
1000e12a  dw 3A86h
1000e12c  dw 3AD2h
1000e12e  dw 3AE7h
1000e130  dw 3AF3h
1000e132  dw 3AFAh
1000e134  dw 3B04h
1000e136  dw 3B18h
1000e138  dw 3B40h
1000e13a  dw 3B4Ch
1000e13c  dw 3B93h
1000e13e  dw 3BADh
1000e140  dw 3BD8h
1000e142  dw 3BDCh
1000e144  dw 3BE0h
1000e146  dw 3BE4h
1000e148  dw 3BE8h
1000e14a  dw 3C3Ch
1000e14c  dw 3C56h
1000e14e  dw 3C5Eh
1000e150  dw 3D1Dh
1000e152  dw 3DA9h
1000e154  dw 3DB2h
1000e156  dw 3E80h
1000e158  dw 3E93h
1000e15a  dw 3FDCh
1000e15c  IMAGE_BASE_RELOCATION 
1000e164  dw 331Eh
1000e166  dw 3852h
1000e168  dw 3859h
1000e16a  dw 386Ch
1000e16c  dw 3873h
1000e16e  dw 387Dh
1000e170  dw 389Eh
1000e172  dw 38A3h
1000e174  dw 38DBh
1000e176  dw 38E8h
1000e178  dw 3A74h
1000e17a  dw 3A79h
1000e17c  dw 3C60h
1000e17e  dw 3C65h
1000e180  dw 3C9Ch
1000e182  dw 3CC0h
1000e184  dw 3CE4h
1000e186  dw 3CECh
1000e188  dw 3D09h
1000e18a  dw 3D11h
1000e18c  dw 3D4Fh
1000e18e  dw 0h
1000e190  IMAGE_BASE_RELOCATION 
1000e198  dw 3736h
1000e19a  dw 3E81h
1000e19c  dw 3E89h
1000e19e  dw 3EB8h
1000e1a0  dw 3EC0h
1000e1a2  dw 3ED5h
1000e1a4  dw 3EDCh
1000e1a6  dw 3EF5h
1000e1a8  dw 3EFCh
1000e1aa  dw 3F15h
1000e1ac  dw 3F1Ch
1000e1ae  dw 3F35h
1000e1b0  dw 3F3Ch
1000e1b2  dw 3F55h
1000e1b4  dw 3F5Ch
1000e1b6  dw 3F75h
1000e1b8  dw 3F7Ch
1000e1ba  dw 3F96h
1000e1bc  dw 3F9Bh
1000e1be  dw 3FB0h
1000e1c0  dw 3FD0h
1000e1c2  dw 3FF2h
1000e1c4  dw 3FF7h
1000e1c6  dw 0h
1000e1c8  IMAGE_BASE_RELOCATION 
1000e1d0  dw 3008h
1000e1d2  dw 3024h
1000e1d4  dw 306Ah
1000e1d6  dw 3115h
1000e1d8  dw 31BFh
1000e1da  dw 3253h
1000e1dc  dw 328Eh
1000e1de  dw 32C9h
1000e1e0  dw 3398h
1000e1e2  dw 33D9h
1000e1e4  dw 3442h
1000e1e6  dw 345Ch
1000e1e8  dw 3465h
1000e1ea  dw 34A1h
1000e1ec  dw 34ABh
1000e1ee  dw 34B1h
1000e1f0  dw 34DFh
1000e1f2  dw 34E5h
1000e1f4  dw 34EBh
1000e1f6  dw 3507h
1000e1f8  dw 350Dh
1000e1fa  dw 3516h
1000e1fc  dw 351Dh
1000e1fe  dw 3538h
1000e200  dw 3547h
1000e202  dw 3550h
1000e204  dw 3555h
1000e206  dw 355Bh
1000e208  dw 3565h
1000e20a  dw 356Bh
1000e20c  dw 3570h
1000e20e  dw 357Bh
1000e210  dw 3581h
1000e212  dw 35BBh
1000e214  dw 35C6h
1000e216  dw 35CCh
1000e218  dw 3603h
1000e21a  dw 3612h
1000e21c  dw 3630h
1000e21e  dw 363Ah
1000e220  dw 36A1h
1000e222  dw 36C1h
1000e224  dw 36D0h
1000e226  dw 36F0h
1000e228  dw 3808h
1000e22a  dw 3815h
1000e22c  dw 381Ah
1000e22e  dw 3A65h
1000e230  dw 3BECh
1000e232  dw 3BF1h
1000e234  dw 3D7Ch
1000e236  dw 3D81h
1000e238  dw 3DA8h
1000e23a  dw 3DB4h
1000e23c  dw 3DBFh
1000e23e  dw 3DC8h
1000e240  dw 3E41h
1000e242  dw 3E49h
1000e244  dw 3EBCh
1000e246  dw 3EC1h
1000e248  IMAGE_BASE_RELOCATION 
1000e250  dw 30BCh
1000e252  dw 30C1h
1000e254  dw 31BCh
1000e256  dw 31C1h
1000e258  dw 31DEh
1000e25a  dw 323Ch
1000e25c  dw 3241h
1000e25e  dw 325Eh
1000e260  dw 32BCh
1000e262  dw 32C3h
1000e264  dw 32D1h
1000e266  dw 3336h
1000e268  dw 3340h
1000e26a  dw 3351h
1000e26c  dw 335Ch
1000e26e  dw 3361h
1000e270  dw 336Eh
1000e272  dw 3373h
1000e274  dw 33B2h
1000e276  dw 33C3h
1000e278  dw 33CAh
1000e27a  dw 33D0h
1000e27c  dw 33E3h
1000e27e  dw 33EBh
1000e280  dw 33F4h
1000e282  dw 33FDh
1000e284  dw 3410h
1000e286  dw 3417h
1000e288  dw 341Ch
1000e28a  dw 3429h
1000e28c  dw 342Eh
1000e28e  dw 3440h
1000e290  dw 344Bh
1000e292  dw 348Bh
1000e294  dw 3490h
1000e296  dw 34A1h
1000e298  dw 34A8h
1000e29a  dw 34DCh
1000e29c  dw 34E2h
1000e29e  dw 3506h
1000e2a0  dw 351Ah
1000e2a2  dw 3550h
1000e2a4  dw 3557h
1000e2a6  dw 3577h
1000e2a8  dw 35A5h
1000e2aa  dw 35AFh
1000e2ac  dw 35C8h
1000e2ae  dw 35DFh
1000e2b0  dw 35FCh
1000e2b2  dw 3609h
1000e2b4  dw 363Ah
1000e2b6  dw 3670h
1000e2b8  dw 3677h
1000e2ba  dw 3692h
1000e2bc  dw 36AAh
1000e2be  dw 36C5h
1000e2c0  dw 36FCh
1000e2c2  dw 3715h
1000e2c4  dw 3780h
1000e2c6  dw 37ABh
1000e2c8  dw 37B4h
1000e2ca  dw 37B9h
1000e2cc  dw 37BFh
1000e2ce  dw 37CAh
1000e2d0  dw 382Ch
1000e2d2  dw 3832h
1000e2d4  dw 388Bh
1000e2d6  dw 38CFh
1000e2d8  dw 39B4h
1000e2da  dw 39D5h
1000e2dc  dw 3A38h
1000e2de  dw 3A64h
1000e2e0  dw 3A78h
1000e2e2  dw 3A86h
1000e2e4  dw 3A94h
1000e2e6  dw 3ACCh
1000e2e8  dw 3AEAh
1000e2ea  dw 3AFAh
1000e2ec  dw 3B0Ch
1000e2ee  dw 3B2Eh
1000e2f0  dw 3B4Ch
1000e2f2  dw 3B52h
1000e2f4  dw 3B71h
1000e2f6  dw 3B7Bh
1000e2f8  dw 3B89h
1000e2fa  dw 3B91h
1000e2fc  dw 3B98h
1000e2fe  dw 3BB6h
1000e300  dw 3BBBh
1000e302  dw 3BC2h
1000e304  dw 3BD8h
1000e306  dw 3C02h
1000e308  dw 3C15h
1000e30a  dw 3C1Fh
1000e30c  dw 3C2Ah
1000e30e  dw 3C34h
1000e310  dw 3C3Fh
1000e312  dw 3C48h
1000e314  dw 3C62h
1000e316  dw 3C69h
1000e318  dw 3C88h
1000e31a  dw 3C8Ch
1000e31c  dw 3C90h
1000e31e  dw 3C94h
1000e320  dw 3C98h
1000e322  dw 3CB4h
1000e324  dw 3CC1h
1000e326  dw 3CC6h
1000e328  dw 3CCCh
1000e32a  dw 3CD1h
1000e32c  dw 3CF5h
1000e32e  dw 3CFFh
1000e330  dw 3D10h
1000e332  dw 3D1Ch
1000e334  dw 3D28h
1000e336  dw 3D46h
1000e338  dw 3D97h
1000e33a  dw 3DBEh
1000e33c  dw 3DD4h
1000e33e  dw 3DE5h
1000e340  dw 3DF5h
1000e342  dw 3E02h
1000e344  dw 3E42h
1000e346  dw 3E67h
1000e348  dw 3E95h
1000e34a  dw 3EA1h
1000e34c  dw 3EB0h
1000e34e  dw 3EC5h
1000e350  dw 3EE9h
1000e352  dw 3F01h
1000e354  dw 3F0Ah
1000e356  dw 3F1Dh
1000e358  dw 3F2Ah
1000e35a  dw 3F33h
1000e35c  dw 3F59h
1000e35e  dw 3F66h
1000e360  dw 3FB2h
1000e362  dw 3FC0h
1000e364  IMAGE_BASE_RELOCATION 
1000e36c  dw 3001h
1000e36e  dw 3034h
1000e370  dw 3069h
1000e372  dw 3088h
1000e374  dw 3098h
1000e376  dw 30A0h
1000e378  dw 30BEh
1000e37a  dw 30E1h
1000e37c  dw 30EEh
1000e37e  dw 30F4h
1000e380  dw 30F9h
1000e382  dw 312Eh
1000e384  dw 3136h
1000e386  dw 314Ah
1000e388  dw 3161h
1000e38a  dw 3168h
1000e38c  dw 3182h
1000e38e  dw 31A2h
1000e390  dw 31BDh
1000e392  dw 32E3h
1000e394  dw 32E8h
1000e396  dw 32ECh
1000e398  dw 32F0h
1000e39a  dw 32F4h
1000e39c  dw 3349h
1000e39e  dw 337Ch
1000e3a0  dw 3380h
1000e3a2  dw 3384h
1000e3a4  dw 3388h
1000e3a6  dw 338Ch
1000e3a8  dw 33EFh
1000e3aa  dw 3427h
1000e3ac  dw 342Eh
1000e3ae  dw 3434h
1000e3b0  dw 343Fh
1000e3b2  dw 3445h
1000e3b4  dw 344Dh
1000e3b6  dw 3456h
1000e3b8  dw 345Eh
1000e3ba  dw 3463h
1000e3bc  dw 346Bh
1000e3be  dw 3470h
1000e3c0  dw 3482h
1000e3c2  dw 348Ch
1000e3c4  dw 34A4h
1000e3c6  dw 35C1h
1000e3c8  dw 35D0h
1000e3ca  dw 35D6h
1000e3cc  dw 35E2h
1000e3ce  dw 35F4h
1000e3d0  dw 360Bh
1000e3d2  dw 3611h
1000e3d4  dw 3619h
1000e3d6  dw 3621h
1000e3d8  dw 3627h
1000e3da  dw 3633h
1000e3dc  dw 366Eh
1000e3de  dw 3681h
1000e3e0  dw 368Ch
1000e3e2  dw 3691h
1000e3e4  dw 36B7h
1000e3e6  dw 36BEh
1000e3e8  dw 36D0h
1000e3ea  dw 36D6h
1000e3ec  dw 36EEh
1000e3ee  dw 36F4h
1000e3f0  dw 36FBh
1000e3f2  dw 3701h
1000e3f4  dw 3708h
1000e3f6  dw 370Eh
1000e3f8  dw 3740h
1000e3fa  dw 3749h
1000e3fc  dw 3754h
1000e3fe  dw 375Ah
1000e400  dw 3772h
1000e402  dw 3778h
1000e404  dw 377Eh
1000e406  dw 3785h
1000e408  dw 378Dh
1000e40a  dw 3794h
1000e40c  dw 37B3h
1000e40e  dw 37D8h
1000e410  dw 37E6h
1000e412  dw 37F4h
1000e414  dw 37F8h
1000e416  dw 37FCh
1000e418  dw 3800h
1000e41a  dw 3804h
1000e41c  dw 3808h
1000e41e  dw 380Ch
1000e420  dw 3810h
1000e422  dw 3831h
1000e424  dw 3842h
1000e426  dw 384Ch
1000e428  dw 38A1h
1000e42a  dw 38A6h
1000e42c  dw 38C0h
1000e42e  dw 38D3h
1000e430  dw 38E6h
1000e432  dw 38F0h
1000e434  dw 38F8h
1000e436  dw 0h
1000e438  IMAGE_BASE_RELOCATION 
1000e440  dw 3310h
1000e442  dw 3314h
1000e444  dw 3318h
1000e446  dw 3320h
1000e448  dw 3324h
1000e44a  dw 3328h
1000e44c  dw 332Ch
1000e44e  dw 3330h
1000e450  dw 3334h
1000e452  dw 3338h
1000e454  dw 333Ch
1000e456  dw 3340h
1000e458  dw 3344h
1000e45a  dw 3348h
1000e45c  dw 334Ch
1000e45e  dw 3350h
1000e460  dw 3358h
1000e462  dw 335Ch
1000e464  dw 3360h
1000e466  dw 3364h
1000e468  dw 3368h
1000e46a  dw 336Ch
1000e46c  dw 3370h
1000e46e  dw 3374h
1000e470  dw 3378h
1000e472  dw 3380h
1000e474  dw 3384h
1000e476  dw 3388h
1000e478  dw 338Ch
1000e47a  dw 3390h
1000e47c  dw 3394h
1000e47e  dw 3398h
1000e480  dw 339Ch
1000e482  dw 33A0h
1000e484  dw 33A4h
1000e486  dw 33A8h
1000e488  dw 33ACh
1000e48a  dw 33B0h
1000e48c  dw 33B4h
1000e48e  dw 33B8h
1000e490  dw 33C0h
1000e492  dw 33C4h
1000e494  dw 33C8h
1000e496  dw 33CCh
1000e498  dw 33D0h
1000e49a  dw 33D4h
1000e49c  dw 33D8h
1000e49e  dw 33DCh
1000e4a0  dw 33FCh
1000e4a2  dw 3400h
1000e4a4  dw 3410h
1000e4a6  dw 3418h
1000e4a8  dw 341Ch
1000e4aa  dw 3424h
1000e4ac  dw 3428h
1000e4ae  dw 3434h
1000e4b0  dw 3438h
1000e4b2  dw 3448h
1000e4b4  dw 3450h
1000e4b6  dw 3454h
1000e4b8  dw 3460h
1000e4ba  dw 3468h
1000e4bc  dw 346Ch
1000e4be  dw 37C0h
1000e4c0  dw 37DCh
1000e4c2  dw 37E4h
1000e4c4  dw 37F0h
1000e4c6  dw 380Ch
1000e4c8  dw 3814h
1000e4ca  dw 3820h
1000e4cc  dw 383Ch
1000e4ce  dw 3848h
1000e4d0  dw 3864h
1000e4d2  dw 3870h
1000e4d4  dw 388Ch
1000e4d6  dw 3898h
1000e4d8  dw 38B4h
1000e4da  dw 0h
1000e4dc  IMAGE_BASE_RELOCATION 
1000e4e4  dw 3004h
1000e4e6  dw 3010h
1000e4e8  dw 31E8h
1000e4ea  dw 31F4h
1000e4ec  dw 3208h
1000e4ee  dw 320Ch
1000e4f0  dw 348Ch
1000e4f2  dw 3494h
1000e4f4  dw 349Ch
1000e4f6  dw 34A4h
1000e4f8  dw 34ACh
1000e4fa  dw 34B4h
1000e4fc  dw 34BCh
1000e4fe  dw 34C4h
1000e500  dw 34CCh
1000e502  dw 34D4h
1000e504  dw 34DCh
1000e506  dw 34E4h
1000e508  dw 34ECh
1000e50a  dw 34F4h
1000e50c  dw 34FCh
1000e50e  dw 3504h
1000e510  dw 350Ch
1000e512  dw 0h
; undefined 748 bytes at 1000e514
