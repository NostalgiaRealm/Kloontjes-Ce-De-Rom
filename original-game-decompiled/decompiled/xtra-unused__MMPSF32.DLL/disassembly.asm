; Ghidra listing for MMPSF32.DLL (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION DllEntryPoint entry=10001000 sig=undefined4 __stdcall DllEntryPoint(HMODULE param_1)
10001000  81ec08020000         SUB ESP,0x208
10001006  53                   PUSH EBX
10001007  56                   PUSH ESI
10001008  57                   PUSH EDI
10001009  33db                 XOR EBX,EBX
1000100b  8d842410010000       LEA EAX,[ESP + 0x110]
10001012  55                   PUSH EBP
10001013  8bac241c020000       MOV EBP,dword ptr [ESP + 0x21c]
1000101a  6804010000           PUSH 0x104
1000101f  50                   PUSH EAX
10001020  55                   PUSH EBP
10001021  ff15ac300010         CALL dword ptr [0x100030ac]
10001027  8dbc2414010000       LEA EDI,[ESP + 0x114]
1000102e  b9ffffffff           MOV ECX,0xffffffff
10001033  2bc0                 SUB EAX,EAX
10001035  f2ae                 SCASB.REPNE ES:EDI
10001037  f7d1                 NOT ECX
10001039  2bf9                 SUB EDI,ECX
1000103b  8bd1                 MOV EDX,ECX
1000103d  c1e902               SHR ECX,0x2
10001040  8bf7                 MOV ESI,EDI
10001042  8d7c2410             LEA EDI,[ESP + 0x10]
10001046  f3a5                 MOVSD.REP ES:EDI,ESI
10001048  8bca                 MOV ECX,EDX
1000104a  83e103               AND ECX,0x3
1000104d  f3a4                 MOVSB.REP ES:EDI,ESI
1000104f  8d7c2410             LEA EDI,[ESP + 0x10]
10001053  b9ffffffff           MOV ECX,0xffffffff
10001058  2bc0                 SUB EAX,EAX
1000105a  f2ae                 SCASB.REPNE ES:EDI
1000105c  f7d1                 NOT ECX
1000105e  83e902               SUB ECX,0x2
10001061  85c9                 TEST ECX,ECX
10001063  7e17                 JLE 0x1000107c
10001065  b85c000000           MOV EAX,0x5c
1000106a  38440c10             CMP byte ptr [ESP + ECX*0x1 + 0x10],AL
1000106e  7407                 JZ 0x10001077
10001070  49                   DEC ECX
10001071  85c9                 TEST ECX,ECX
10001073  7ff5                 JG 0x1000106a
10001075  eb05                 JMP 0x1000107c
10001077  c6440c1100           MOV byte ptr [ESP + ECX*0x1 + 0x11],0x0
1000107c  8d7c2410             LEA EDI,[ESP + 0x10]
10001080  b9ffffffff           MOV ECX,0xffffffff
10001085  2bc0                 SUB EAX,EAX
10001087  f2ae                 SCASB.REPNE ES:EDI
10001089  f7d1                 NOT ECX
1000108b  49                   DEC ECX
1000108c  b804010000           MOV EAX,0x104
10001091  2bc1                 SUB EAX,ECX
10001093  8d4c0c10             LEA ECX,[ESP + ECX*0x1 + 0x10]
10001097  50                   PUSH EAX
10001098  51                   PUSH ECX
10001099  6a01                 PUSH 0x1
1000109b  55                   PUSH EBP
1000109c  ff15dc300010         CALL dword ptr [0x100030dc]
100010a2  8bb42420020000       MOV ESI,dword ptr [ESP + 0x220]
100010a9  8d842414010000       LEA EAX,[ESP + 0x114]
100010b0  8d4c2410             LEA ECX,[ESP + 0x10]
100010b4  56                   PUSH ESI
100010b5  55                   PUSH EBP
100010b6  50                   PUSH EAX
100010b7  51                   PUSH ECX
100010b8  e8c3020000           CALL 0x10001380
100010bd  85c0                 TEST EAX,EAX
100010bf  741d                 JZ 0x100010de
100010c1  8d842414010000       LEA EAX,[ESP + 0x114]
100010c8  56                   PUSH ESI
100010c9  8d4c2414             LEA ECX,[ESP + 0x14]
100010cd  55                   PUSH EBP
100010ce  50                   PUSH EAX
100010cf  51                   PUSH ECX
100010d0  e848020000           CALL 0x1000131d
100010d5  85c0                 TEST EAX,EAX
100010d7  7405                 JZ 0x100010de
100010d9  bb01000000           MOV EBX,0x1
100010de  8bc3                 MOV EAX,EBX
100010e0  5d                   POP EBP
100010e1  5f                   POP EDI
100010e2  5e                   POP ESI
100010e3  5b                   POP EBX
100010e4  81c408020000         ADD ESP,0x208
100010ea  c20c00               RET 0xc
; undefined 3 bytes at 100010ed

; ==== FUNCTION MstrmndTo16_LoadLibrary16 entry=100010f0 sig=undefined __stdcall MstrmndTo16_LoadLibrary16(void)
100010f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010f4  50                   PUSH EAX
100010f5  e8b4020000           CALL 0x100013ae
100010fa  c20400               RET 0x4
; undefined 3 bytes at 100010fd

; ==== FUNCTION MstrmndTo16_FreeLibrary16 entry=10001100 sig=uint __stdcall MstrmndTo16_FreeLibrary16(void)
10001100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001104  50                   PUSH EAX
10001105  e8c2020000           CALL 0x100013cc
1000110a  6633c0               XOR AX,AX
1000110d  c20400               RET 0x4

; ==== FUNCTION MstrmndTo16_FindProcAddress16 entry=10001110 sig=undefined __stdcall MstrmndTo16_FindProcAddress16(undefined2 param_1)
10001110  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001114  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001118  50                   PUSH EAX
10001119  51                   PUSH ECX
1000111a  e8c4020000           CALL 0x100013e3
1000111f  c20800               RET 0x8
; undefined 14 bytes at 10001122

; ==== FUNCTION MstrmndTo16_FreeProc16 entry=10001130 sig=undefined __stdcall MstrmndTo16_FreeProc16(void)
10001130  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001134  50                   PUSH EAX
10001135  e821040000           CALL 0x1000155b
1000113a  c20400               RET 0x4
; undefined 3 bytes at 1000113d

; ==== FUNCTION MstrmndTo16_FindResByNumber16 entry=10001140 sig=undefined __stdcall MstrmndTo16_FindResByNumber16(undefined2 param_1, undefined4 param_2)
10001140  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001144  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001148  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000114c  50                   PUSH EAX
1000114d  51                   PUSH ECX
1000114e  52                   PUSH EDX
1000114f  e8b8020000           CALL 0x1000140c
10001154  c20c00               RET 0xc
; undefined 9 bytes at 10001157

; ==== FUNCTION MstrmndTo16_FreeResource16 entry=10001160 sig=undefined __stdcall MstrmndTo16_FreeResource16(void)
10001160  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001164  50                   PUSH EAX
10001165  e824030000           CALL 0x1000148e
1000116a  c20400               RET 0x4
; undefined 3 bytes at 1000116d

; ==== FUNCTION MstrmndTo16_GlobalSize16 entry=10001170 sig=undefined __stdcall MstrmndTo16_GlobalSize16(void)
10001170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001174  50                   PUSH EAX
10001175  e8b7020000           CALL 0x10001431
1000117a  c20400               RET 0x4
; undefined 3 bytes at 1000117d

; ==== FUNCTION MstrmndTo16_LoadResource16 entry=10001180 sig=undefined __stdcall MstrmndTo16_LoadResource16(void)
10001180  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001184  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001188  50                   PUSH EAX
10001189  51                   PUSH ECX
1000118a  e8c0020000           CALL 0x1000144f
1000118f  c20800               RET 0x8
; undefined 14 bytes at 10001192

; ==== FUNCTION MstrmndTo16_LockResource16 entry=100011a0 sig=undefined __stdcall MstrmndTo16_LockResource16(undefined2 param_1)
100011a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100011a4  50                   PUSH EAX
100011a5  e8c0020000           CALL 0x1000146a
100011aa  c20400               RET 0x4
; undefined 3 bytes at 100011ad

; ==== FUNCTION MstrmndTo16_UnlockResource16 entry=100011b0 sig=undefined __stdcall MstrmndTo16_UnlockResource16(void)
100011b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100011b4  50                   PUSH EAX
100011b5  e8d0020000           CALL 0x1000148a
100011ba  c20400               RET 0x4
; undefined 3 bytes at 100011bd

; ==== FUNCTION MstrmndTo16_CallFilter16 entry=100011c0 sig=undefined __stdcall MstrmndTo16_CallFilter16(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
100011c0  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100011c4  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100011c8  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100011cc  50                   PUSH EAX
100011cd  668b442418           MOV AX,word ptr [ESP + 0x18]
100011d2  51                   PUSH ECX
100011d3  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100011d7  52                   PUSH EDX
100011d8  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100011dc  50                   PUSH EAX
100011dd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100011e1  51                   PUSH ECX
100011e2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100011e6  52                   PUSH EDX
100011e7  50                   PUSH EAX
100011e8  51                   PUSH ECX
100011e9  e8b7020000           CALL 0x100014a5
100011ee  c22000               RET 0x20
; undefined 15 bytes at 100011f1

; ==== FUNCTION MstrmndTo16_CopyPseudoHandleData16 entry=10001200 sig=undefined4 __stdcall MstrmndTo16_CopyPseudoHandleData16(void)
10001200  33c0                 XOR EAX,EAX
10001202  c21000               RET 0x10
; undefined 11 bytes at 10001205

; ==== FUNCTION MstrmndTo16_DataToNewPseudoHandle16 entry=10001210 sig=undefined __stdcall MstrmndTo16_DataToNewPseudoHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001210  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001214  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001218  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000121c  50                   PUSH EAX
1000121d  51                   PUSH ECX
1000121e  52                   PUSH EDX
1000121f  e8eb020000           CALL 0x1000150f
10001224  c20c00               RET 0xc
; undefined 9 bytes at 10001227

; ==== FUNCTION MstrmndTo16_DecipherPseudoHandle16 entry=10001230 sig=undefined __stdcall MstrmndTo16_DecipherPseudoHandle16(void)
10001230  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001234  50                   PUSH EAX
10001235  e800030000           CALL 0x1000153a
1000123a  c20400               RET 0x4
; undefined 3 bytes at 1000123d

; ==== FUNCTION MstrmndTo16_DisposePseudoHandle16 entry=10001240 sig=undefined __stdcall MstrmndTo16_DisposePseudoHandle16(void)
10001240  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001244  50                   PUSH EAX
10001245  e80d030000           CALL 0x10001557
1000124a  c20400               RET 0x4
; undefined 3 bytes at 1000124d

; ==== FUNCTION MstrmndTo16_PseudoHandleSize16 entry=10001250 sig=undefined __stdcall MstrmndTo16_PseudoHandleSize16(void)
10001250  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001254  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001258  50                   PUSH EAX
10001259  51                   PUSH ECX
1000125a  e812030000           CALL 0x10001571
1000125f  c20800               RET 0x8
; undefined 14 bytes at 10001262

; ==== FUNCTION MstrmndTo16_DataToHandle16 entry=10001270 sig=undefined __stdcall MstrmndTo16_DataToHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001270  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001274  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001278  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000127c  50                   PUSH EAX
1000127d  51                   PUSH ECX
1000127e  52                   PUSH EDX
1000127f  e80d030000           CALL 0x10001591
10001284  c20c00               RET 0xc
; undefined 9 bytes at 10001287

; ==== FUNCTION MstrmndTo16_DataFromHandle16 entry=10001290 sig=undefined __stdcall MstrmndTo16_DataFromHandle16(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001290  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001294  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001298  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000129c  50                   PUSH EAX
1000129d  51                   PUSH ECX
1000129e  52                   PUSH EDX
1000129f  e811030000           CALL 0x100015b5
100012a4  c20c00               RET 0xc
; undefined 9 bytes at 100012a7

; ==== FUNCTION MstrmndFrom16_TestConnect entry=100012b0 sig=undefined __stdcall MstrmndFrom16_TestConnect(void)
100012b0  c20400               RET 0x4
; undefined 13 bytes at 100012b3

; ==== FUNCTION MstrmndFrom16_TestCancelPressed entry=100012c0 sig=uint __stdcall MstrmndFrom16_TestCancelPressed(int * param_1)
100012c0  6633c0               XOR AX,AX
100012c3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100012c7  85c9                 TEST ECX,ECX
100012c9  7406                 JZ 0x100012d1
100012cb  51                   PUSH ECX
100012cc  8b01                 MOV EAX,dword ptr [ECX]
100012ce  ff501c               CALL dword ptr [EAX + 0x1c]
100012d1  c20400               RET 0x4
; undefined 12 bytes at 100012d4

; ==== FUNCTION MstrmndFrom16_SetProgress entry=100012e0 sig=undefined __stdcall MstrmndFrom16_SetProgress(int * param_1, undefined4 param_2, undefined4 param_3)
100012e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100012e4  85c9                 TEST ECX,ECX
100012e6  7410                 JZ 0x100012f8
100012e8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100012ec  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100012f0  50                   PUSH EAX
100012f1  52                   PUSH EDX
100012f2  51                   PUSH ECX
100012f3  8b01                 MOV EAX,dword ptr [ECX]
100012f5  ff5018               CALL dword ptr [EAX + 0x18]
100012f8  c20c00               RET 0xc
; undefined 1 bytes at 100012fb
100012fc  addr 1000133d
10001300  addr 10001357
10001304  addr 1000136b
10001308  ds "mm16to32_ThunkData16"

; ==== FUNCTION FUN_1000131d entry=1000131d sig=undefined __stdcall FUN_1000131d(void)
1000131d  5a                   POP EDX
1000131e  6808130010           PUSH 0x10001308
10001323  6800200010           PUSH 0x10002000
10001328  52                   PUSH EDX
10001329  e9ac020000           JMP 0x100015da

; ==== FUNCTION FUN_1000132e entry=1000132e sig=undefined FUN_1000132e(void)
1000132e  8bc0                 MOV EAX,EAX

; ==== FUNCTION FUN_10001330 entry=10001330 sig=undefined FUN_10001330(void)
10001330  b104                 MOV CL,0x4
10001332  8be5                 MOV ESP,EBP
10001334  c3                   RET

; ==== FUNCTION FUN_10001335 entry=10001335 sig=undefined FUN_10001335(void)
10001335  2e8bc0               MOV EAX,EAX

; ==== FUNCTION FUN_10001338 entry=10001338 sig=undefined FUN_10001338(void)
10001338  b10c                 MOV CL,0xc
1000133a  8be5                 MOV ESP,EBP
1000133c  c3                   RET

; ==== FUNCTION FUN_1000133d entry=1000133d sig=undefined FUN_1000133d(void)
1000133d  ff7316               PUSH dword ptr [EBX + 0x16]
10001340  ff731a               PUSH dword ptr [EBX + 0x1a]
10001343  ff731e               PUSH dword ptr [EBX + 0x1e]
10001346  e895020000           CALL 0x100015e0
1000134b  e890ffffff           CALL 0x100012e0
10001350  e891020000           CALL 0x100015e6
10001355  ebe1                 JMP 0x10001338

; ==== FUNCTION FUN_10001357 entry=10001357 sig=undefined FUN_10001357(void)
10001357  ff7316               PUSH dword ptr [EBX + 0x16]
1000135a  e881020000           CALL 0x100015e0
1000135f  e85cffffff           CALL 0x100012c0
10001364  e87d020000           CALL 0x100015e6
10001369  ebc5                 JMP 0x10001330

; ==== FUNCTION FUN_1000136b entry=1000136b sig=undefined FUN_1000136b(void)
1000136b  ff7316               PUSH dword ptr [EBX + 0x16]
1000136e  e86d020000           CALL 0x100015e0
10001373  e838ffffff           CALL 0x100012b0
10001378  e869020000           CALL 0x100015e6
1000137d  ebb1                 JMP 0x10001330
; undefined 1 bytes at 1000137f

; ==== FUNCTION FUN_10001380 entry=10001380 sig=undefined __stdcall FUN_10001380(void)
10001380  5a                   POP EDX
10001381  6891130010           PUSH 0x10001391
10001386  6824200010           PUSH 0x10002024
1000138b  52                   PUSH EDX
1000138c  e949020000           JMP 0x100015da
10001391  ds "mm32to16_ThunkData16"
100013a6  addr 10002048
; undefined 4 bytes at 100013aa

; ==== FUNCTION FUN_100013ae entry=100013ae sig=undefined __stdcall FUN_100013ae(void)
100013ae  b111                 MOV CL,0x11
100013b0  55                   PUSH EBP
100013b1  8bec                 MOV EBP,ESP
100013b3  51                   PUSH ECX
100013b4  83ec3c               SUB ESP,0x3c
100013b7  e842020000           CALL 0x100015fe
100013bc  50                   PUSH EAX
100013bd  ff15a6130010         CALL dword ptr [0x100013a6]
100013c3  e854020000           CALL 0x1000161c
100013c8  c9                   LEAVE
100013c9  c20400               RET 0x4

; ==== FUNCTION FUN_100013cc entry=100013cc sig=undefined __stdcall FUN_100013cc(void)
100013cc  b110                 MOV CL,0x10
100013ce  55                   PUSH EBP
100013cf  8bec                 MOV EBP,ESP
100013d1  51                   PUSH ECX
100013d2  83ec3c               SUB ESP,0x3c
100013d5  66ff7508             PUSH word ptr [EBP + 0x8]
100013d9  ff15a6130010         CALL dword ptr [0x100013a6]
100013df  c9                   LEAVE
100013e0  c20400               RET 0x4

; ==== FUNCTION FUN_100013e3 entry=100013e3 sig=undefined __stdcall FUN_100013e3(undefined2 param_1)
100013e3  b10f                 MOV CL,0xf
100013e5  55                   PUSH EBP
100013e6  8bec                 MOV EBP,ESP
100013e8  51                   PUSH ECX
100013e9  83ec3c               SUB ESP,0x3c
100013ec  66ff7508             PUSH word ptr [EBP + 0x8]
100013f0  e8f7010000           CALL 0x100015ec
100013f5  50                   PUSH EAX
100013f6  ff15a6130010         CALL dword ptr [0x100013a6]
100013fc  c1e010               SHL EAX,0x10
100013ff  0facd010             SHRD EAX,EDX,0x10
10001403  e802020000           CALL 0x1000160a
10001408  c9                   LEAVE
10001409  c20800               RET 0x8

; ==== FUNCTION FUN_1000140c entry=1000140c sig=undefined __stdcall FUN_1000140c(undefined2 param_1, undefined4 param_2)
1000140c  b10d                 MOV CL,0xd
1000140e  55                   PUSH EBP
1000140f  8bec                 MOV EBP,ESP
10001411  51                   PUSH ECX
10001412  83ec3c               SUB ESP,0x3c
10001415  66ff7508             PUSH word ptr [EBP + 0x8]
10001419  ff750c               PUSH dword ptr [EBP + 0xc]
1000141c  e8d7010000           CALL 0x100015f8
10001421  50                   PUSH EAX
10001422  ff15a6130010         CALL dword ptr [0x100013a6]
10001428  e8e9010000           CALL 0x10001616
1000142d  c9                   LEAVE
1000142e  c20c00               RET 0xc

; ==== FUNCTION FUN_10001431 entry=10001431 sig=uint __stdcall FUN_10001431(void)
10001431  b10b                 MOV CL,0xb
10001433  55                   PUSH EBP
10001434  8bec                 MOV EBP,ESP
10001436  51                   PUSH ECX
10001437  83ec3c               SUB ESP,0x3c
1000143a  66ff7508             PUSH word ptr [EBP + 0x8]
1000143e  ff15a6130010         CALL dword ptr [0x100013a6]
10001444  c1e010               SHL EAX,0x10
10001447  0facd010             SHRD EAX,EDX,0x10
1000144b  c9                   LEAVE
1000144c  c20400               RET 0x4

; ==== FUNCTION FUN_1000144f entry=1000144f sig=undefined __stdcall FUN_1000144f(void)
1000144f  b10a                 MOV CL,0xa
10001451  55                   PUSH EBP
10001452  8bec                 MOV EBP,ESP
10001454  51                   PUSH ECX
10001455  83ec3c               SUB ESP,0x3c
10001458  66ff7508             PUSH word ptr [EBP + 0x8]
1000145c  66ff750c             PUSH word ptr [EBP + 0xc]
10001460  ff15a6130010         CALL dword ptr [0x100013a6]
10001466  c9                   LEAVE
10001467  c20800               RET 0x8

; ==== FUNCTION FUN_1000146a entry=1000146a sig=undefined __stdcall FUN_1000146a(undefined2 param_1)
1000146a  b109                 MOV CL,0x9
1000146c  55                   PUSH EBP
1000146d  8bec                 MOV EBP,ESP
1000146f  51                   PUSH ECX
10001470  83ec3c               SUB ESP,0x3c
10001473  66ff7508             PUSH word ptr [EBP + 0x8]
10001477  ff15a6130010         CALL dword ptr [0x100013a6]
1000147d  6652                 PUSH DX
1000147f  6650                 PUSH AX
10001481  e87e010000           CALL 0x10001604
10001486  c9                   LEAVE
10001487  c20400               RET 0x4

; ==== FUNCTION FUN_1000148a entry=1000148a sig=undefined __stdcall FUN_1000148a(void)
1000148a  b108                 MOV CL,0x8
1000148c  eb02                 JMP 0x10001490

; ==== FUNCTION FUN_1000148e entry=1000148e sig=undefined __stdcall FUN_1000148e(void)
1000148e  b10c                 MOV CL,0xc
10001490  55                   PUSH EBP
10001491  8bec                 MOV EBP,ESP
10001493  51                   PUSH ECX
10001494  83ec3c               SUB ESP,0x3c
10001497  66ff7508             PUSH word ptr [EBP + 0x8]
1000149b  ff15a6130010         CALL dword ptr [0x100013a6]
100014a1  c9                   LEAVE
100014a2  c20400               RET 0x4

; ==== FUNCTION FUN_100014a5 entry=100014a5 sig=undefined __stdcall FUN_100014a5(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8)
100014a5  b107                 MOV CL,0x7
100014a7  55                   PUSH EBP
100014a8  8bec                 MOV EBP,ESP
100014aa  51                   PUSH ECX
100014ab  83ec3c               SUB ESP,0x3c
100014ae  e84b010000           CALL 0x100015fe
100014b3  50                   PUSH EAX
100014b4  ff750c               PUSH dword ptr [EBP + 0xc]
100014b7  ff7510               PUSH dword ptr [EBP + 0x10]
100014ba  e833010000           CALL 0x100015f2
100014bf  50                   PUSH EAX
100014c0  66ff7518             PUSH word ptr [EBP + 0x18]
100014c4  ff751c               PUSH dword ptr [EBP + 0x1c]
100014c7  ff7520               PUSH dword ptr [EBP + 0x20]
100014ca  ff7524               PUSH dword ptr [EBP + 0x24]
100014cd  ff15a6130010         CALL dword ptr [0x100013a6]
100014d3  e844010000           CALL 0x1000161c
100014d8  e833010000           CALL 0x10001610
100014dd  c9                   LEAVE
100014de  c22000               RET 0x20

; ==== FUNCTION FUN_100014e1 entry=100014e1 sig=undefined FUN_100014e1(void)
100014e1  b106                 MOV CL,0x6
100014e3  55                   PUSH EBP
100014e4  8bec                 MOV EBP,ESP
100014e6  51                   PUSH ECX
100014e7  83ec3c               SUB ESP,0x3c
100014ea  ff7508               PUSH dword ptr [EBP + 0x8]
100014ed  ff750c               PUSH dword ptr [EBP + 0xc]
100014f0  ff7510               PUSH dword ptr [EBP + 0x10]
100014f3  e8fa000000           CALL 0x100015f2
100014f8  50                   PUSH EAX
100014f9  ff15a6130010         CALL dword ptr [0x100013a6]
100014ff  c1e010               SHL EAX,0x10
10001502  0facd010             SHRD EAX,EDX,0x10
10001506  e805010000           CALL 0x10001610
1000150b  c9                   LEAVE
1000150c  c21000               RET 0x10

; ==== FUNCTION FUN_1000150f entry=1000150f sig=undefined __stdcall FUN_1000150f(undefined4 param_1, undefined4 param_2, undefined4 param_3)
1000150f  b105                 MOV CL,0x5
10001511  55                   PUSH EBP
10001512  8bec                 MOV EBP,ESP
10001514  51                   PUSH ECX
10001515  83ec3c               SUB ESP,0x3c
10001518  e8e1000000           CALL 0x100015fe
1000151d  50                   PUSH EAX
1000151e  ff750c               PUSH dword ptr [EBP + 0xc]
10001521  ff7510               PUSH dword ptr [EBP + 0x10]
10001524  ff15a6130010         CALL dword ptr [0x100013a6]
1000152a  c1e010               SHL EAX,0x10
1000152d  0facd010             SHRD EAX,EDX,0x10
10001531  e8e6000000           CALL 0x1000161c
10001536  c9                   LEAVE
10001537  c20c00               RET 0xc

; ==== FUNCTION FUN_1000153a entry=1000153a sig=uint __stdcall FUN_1000153a(void)
1000153a  b104                 MOV CL,0x4
1000153c  55                   PUSH EBP
1000153d  8bec                 MOV EBP,ESP
1000153f  51                   PUSH ECX
10001540  83ec3c               SUB ESP,0x3c
10001543  ff7508               PUSH dword ptr [EBP + 0x8]
10001546  ff15a6130010         CALL dword ptr [0x100013a6]
1000154c  c1e010               SHL EAX,0x10
1000154f  0facd010             SHRD EAX,EDX,0x10
10001553  c9                   LEAVE
10001554  c20400               RET 0x4

; ==== FUNCTION FUN_10001557 entry=10001557 sig=undefined __stdcall FUN_10001557(void)
10001557  b103                 MOV CL,0x3
10001559  eb02                 JMP 0x1000155d

; ==== FUNCTION FUN_1000155b entry=1000155b sig=undefined __stdcall FUN_1000155b(void)
1000155b  b10e                 MOV CL,0xe
1000155d  55                   PUSH EBP
1000155e  8bec                 MOV EBP,ESP
10001560  51                   PUSH ECX
10001561  83ec3c               SUB ESP,0x3c
10001564  ff7508               PUSH dword ptr [EBP + 0x8]
10001567  ff15a6130010         CALL dword ptr [0x100013a6]
1000156d  c9                   LEAVE
1000156e  c20400               RET 0x4

; ==== FUNCTION FUN_10001571 entry=10001571 sig=uint __stdcall FUN_10001571(void)
10001571  b102                 MOV CL,0x2
10001573  55                   PUSH EBP
10001574  8bec                 MOV EBP,ESP
10001576  51                   PUSH ECX
10001577  83ec3c               SUB ESP,0x3c
1000157a  ff7508               PUSH dword ptr [EBP + 0x8]
1000157d  ff750c               PUSH dword ptr [EBP + 0xc]
10001580  ff15a6130010         CALL dword ptr [0x100013a6]
10001586  c1e010               SHL EAX,0x10
10001589  0facd010             SHRD EAX,EDX,0x10
1000158d  c9                   LEAVE
1000158e  c20800               RET 0x8

; ==== FUNCTION FUN_10001591 entry=10001591 sig=undefined __stdcall FUN_10001591(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001591  b101                 MOV CL,0x1
10001593  55                   PUSH EBP
10001594  8bec                 MOV EBP,ESP
10001596  51                   PUSH ECX
10001597  83ec3c               SUB ESP,0x3c
1000159a  ff7508               PUSH dword ptr [EBP + 0x8]
1000159d  e84a000000           CALL 0x100015ec
100015a2  50                   PUSH EAX
100015a3  ff7510               PUSH dword ptr [EBP + 0x10]
100015a6  ff15a6130010         CALL dword ptr [0x100013a6]
100015ac  e859000000           CALL 0x1000160a
100015b1  c9                   LEAVE
100015b2  c20c00               RET 0xc

; ==== FUNCTION FUN_100015b5 entry=100015b5 sig=undefined __stdcall FUN_100015b5(undefined4 param_1, undefined4 param_2, undefined4 param_3)
100015b5  b100                 MOV CL,0x0
100015b7  55                   PUSH EBP
100015b8  8bec                 MOV EBP,ESP
100015ba  51                   PUSH ECX
100015bb  83ec3c               SUB ESP,0x3c
100015be  e83b000000           CALL 0x100015fe
100015c3  50                   PUSH EAX
100015c4  ff750c               PUSH dword ptr [EBP + 0xc]
100015c7  ff7510               PUSH dword ptr [EBP + 0x10]
100015ca  ff15a6130010         CALL dword ptr [0x100013a6]
100015d0  e847000000           CALL 0x1000161c
100015d5  c9                   LEAVE
100015d6  c20c00               RET 0xc
; undefined 1 bytes at 100015d9

; ==== FUNCTION KERNEL32.DLL::ThunkConnect32 entry=100015da sig=undefined ThunkConnect32(void)
100015da  ff25b0300010         JMP dword ptr [0x100030b0]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Prolog entry=100015e0 sig=undefined K32Thk1632Prolog(void)
100015e0  ff25b4300010         JMP dword ptr [0x100030b4]

; ==== FUNCTION KERNEL32.DLL::K32Thk1632Epilog entry=100015e6 sig=undefined K32Thk1632Epilog(void)
100015e6  ff25b8300010         JMP dword ptr [0x100030b8]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_12 entry=100015ec sig=undefined SMapLS_IP_EBP_12(void)
100015ec  ff25bc300010         JMP dword ptr [0x100030bc]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_20 entry=100015f2 sig=undefined SMapLS_IP_EBP_20(void)
100015f2  ff25a4300010         JMP dword ptr [0x100030a4]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_16 entry=100015f8 sig=undefined SMapLS_IP_EBP_16(void)
100015f8  ff25a8300010         JMP dword ptr [0x100030a8]

; ==== FUNCTION KERNEL32.DLL::SMapLS_IP_EBP_8 entry=100015fe sig=undefined SMapLS_IP_EBP_8(void)
100015fe  ff25c8300010         JMP dword ptr [0x100030c8]

; ==== FUNCTION KERNEL32.DLL::MapSL entry=10001604 sig=undefined MapSL(void)
10001604  ff25cc300010         JMP dword ptr [0x100030cc]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_12 entry=1000160a sig=undefined SUnMapLS_IP_EBP_12(void)
1000160a  ff25d0300010         JMP dword ptr [0x100030d0]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_20 entry=10001610 sig=undefined SUnMapLS_IP_EBP_20(void)
10001610  ff25d4300010         JMP dword ptr [0x100030d4]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_16 entry=10001616 sig=undefined SUnMapLS_IP_EBP_16(void)
10001616  ff25c0300010         JMP dword ptr [0x100030c0]

; ==== FUNCTION KERNEL32.DLL::SUnMapLS_IP_EBP_8 entry=1000161c sig=undefined SUnMapLS_IP_EBP_8(void)
1000161c  ff25c4300010         JMP dword ptr [0x100030c4]
; undefined 990 bytes at 10001622
10003000  ddw 3064h
10003004  ddw 0h
10003008  ddw 0h
1000300c  ddw 30FAh
10003010  ddw 30A4h
10003014  ddw 309Ch
10003018  ddw 0h
1000301c  ddw 0h
10003020  ddw 3116h
10003024  ddw 30DCh
10003028  ddw 3064h
1000302c  ddw 0h
10003030  ddw 0h
10003034  ddw 3208h
10003038  ddw 30A4h
; undefined 40 bytes at 1000303c
10003064  ddw 3170h
10003068  ddw 3184h
1000306c  ddw 30E4h
10003070  ddw 3122h
10003074  ddw 3134h
10003078  ddw 3148h
1000307c  ddw 315Ch
10003080  ddw 31DEh
10003084  ddw 31F4h
10003088  ddw 3198h
1000308c  ddw 31AAh
10003090  ddw 31B2h
10003094  ddw 31C8h
; undefined 4 bytes at 10003098
1000309c  ddw 3108h
; undefined 4 bytes at 100030a0
100030a4  addr 00003170
100030a8  addr 00003184
100030ac  addr 000030e4
100030b0  addr 00003122
100030b4  addr 00003134
100030b8  addr 00003148
100030bc  addr 0000315c
100030c0  addr 000031de
100030c4  addr 000031f4
100030c8  addr 00003198
100030cc  addr 000031aa
100030d0  addr 000031b2
100030d4  addr 000031c8
; undefined 4 bytes at 100030d8
100030dc  addr 00003108
; undefined 4 bytes at 100030e0
100030e4  dw E9h
100030e6  ds "GetModuleFileNameA"
; undefined 1 bytes at 100030f9
100030fa  ds "KERNEL32.dll"
; undefined 1 bytes at 10003107
10003108  dw 177h
1000310a  ds "LoadStringA"
10003116  ds "USER32.dll"
; undefined 1 bytes at 10003121
10003122  dw 3Fh
10003124  ds "ThunkConnect32"
; undefined 1 bytes at 10003133
10003134  dw 22h
10003136  ds "K32Thk1632Prolog"
; undefined 1 bytes at 10003147
10003148  dw 21h
1000314a  ds "K32Thk1632Epilog"
; undefined 1 bytes at 1000315b
1000315c  dw 2Ch
1000315e  ds "SMapLS_IP_EBP_12"
; undefined 1 bytes at 1000316f
10003170  dw 2Eh
10003172  ds "SMapLS_IP_EBP_20"
; undefined 1 bytes at 10003183
10003184  dw 2Dh
10003186  ds "SMapLS_IP_EBP_16"
; undefined 1 bytes at 10003197
10003198  dw 34h
1000319a  ds "SMapLS_IP_EBP_8"
100031aa  dw 28h
100031ac  ds "MapSL"
100031b2  dw 36h
100031b4  ds "SUnMapLS_IP_EBP_12"
; undefined 1 bytes at 100031c7
100031c8  dw 38h
100031ca  ds "SUnMapLS_IP_EBP_20"
; undefined 1 bytes at 100031dd
100031de  dw 37h
100031e0  ds "SUnMapLS_IP_EBP_16"
; undefined 1 bytes at 100031f3
100031f4  dw 3Eh
100031f6  ds "SUnMapLS_IP_EBP_8"
10003208  ds "KERNEL32.dll"
; undefined 491 bytes at 10003215
10004000  IMAGE_DIRECTORY_ENTRY_EXPORT 
10004028  ibo32 10001000
1000402c  ibo32 10002024
10004030  ibo32 10002000
10004034  ibo32 100012e0
10004038  ibo32 100012c0
1000403c  ibo32 100012b0
10004040  ibo32 NaP
; undefined 80 bytes at 10004044
10004094  ibo32 10004131
10004098  ibo32 1000413f
1000409c  ibo32 10004159
100040a0  ibo32 10004179
100040a4  ibo32 10004193
100040a8  ibo32 100041ac
100040ac  ibo32 100041cf
100040b0  ibo32 100041ec
100040b4  ibo32 10004207
100040b8  ibo32 1000422b
100040bc  ibo32 1000424e
100040c0  ibo32 10004270
100040c4  ibo32 1000428e
100040c8  ibo32 100042ac
100040cc  ibo32 100042c6
100040d0  ibo32 100042dd
100040d4  ibo32 100042f8
100040d8  ibo32 10004311
100040dc  ibo32 1000432b
100040e0  ibo32 10004346
100040e4  ibo32 10004361
100040e8  ibo32 10004380
100040ec  ibo32 1000439d
100040f0  ibo32 100043b2
100040f4  dw 0h
100040f6  dw 3h
100040f8  dw 4h
100040fa  dw 5h
100040fc  dw 13h
100040fe  dw 14h
10004100  dw 1Ah
10004102  dw 19h
10004104  dw 15h
10004106  dw 16h
10004108  dw 17h
1000410a  dw Bh
1000410c  dw Dh
1000410e  dw Ah
10004110  dw Ch
10004112  dw Eh
10004114  dw Fh
10004116  dw 9h
10004118  dw 10h
1000411a  dw 11h
1000411c  dw 18h
1000411e  dw 12h
10004120  dw 2h
10004122  dw 1h
10004124  ds "mmndflat.dll"
10004131  ds "DllEntryPoint"
1000413f  ds "MstrmndFrom16_SetProgress"
10004159  ds "MstrmndFrom16_TestCancelPressed"
10004179  ds "MstrmndFrom16_TestConnect"
10004193  ds "MstrmndTo16_CallFilter16"
100041ac  ds "MstrmndTo16_CopyPseudoHandleData16"
100041cf  ds "MstrmndTo16_DataFromHandle16"
100041ec  ds "MstrmndTo16_DataToHandle16"
10004207  ds "MstrmndTo16_DataToNewPseudoHandle16"
1000422b  ds "MstrmndTo16_DecipherPseudoHandle16"
1000424e  ds "MstrmndTo16_DisposePseudoHandle16"
10004270  ds "MstrmndTo16_FindProcAddress16"
1000428e  ds "MstrmndTo16_FindResByNumber16"
100042ac  ds "MstrmndTo16_FreeLibrary16"
100042c6  ds "MstrmndTo16_FreeProc16"
100042dd  ds "MstrmndTo16_FreeResource16"
100042f8  ds "MstrmndTo16_GlobalSize16"
10004311  ds "MstrmndTo16_LoadLibrary16"
1000432b  ds "MstrmndTo16_LoadResource16"
10004346  ds "MstrmndTo16_LockResource16"
10004361  ds "MstrmndTo16_PseudoHandleSize16"
10004380  ds "MstrmndTo16_UnlockResource16"
1000439d  ds "mm16to32_ThunkData32"
100043b2  ds "mm32to16_ThunkData32"
; undefined 57 bytes at 100043c7
10005000  IMAGE_RESOURCE_DIRECTORY 
10005010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10005018  IMAGE_RESOURCE_DIRECTORY 
10005028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10005030  IMAGE_RESOURCE_DIRECTORY 
10005040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10005048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10005058
Rsrc_StringTable_1_409:
10005060  p_unicode u""
10005062  p_unicode u"mmpsf16.dll"
1000507a  p_unicode u""
1000507c  p_unicode u""
1000507e  p_unicode u""
10005080  p_unicode u""
10005082  p_unicode u""
10005084  p_unicode u""
10005086  p_unicode u""
10005088  p_unicode u""
1000508a  p_unicode u""
1000508c  p_unicode u""
1000508e  p_unicode u""
10005090  p_unicode u""
10005092  p_unicode u""
10005094  p_unicode u""
; undefined 362 bytes at 10005096
10006000  IMAGE_BASE_RELOCATION 
10006008  dw 3023h
1000600a  dw 309Eh
1000600c  dw 32FCh
1000600e  dw 3300h
10006010  dw 3304h
10006012  dw 331Fh
10006014  dw 3324h
10006016  dw 3382h
10006018  dw 3387h
1000601a  dw 33A6h
1000601c  dw 33AAh
1000601e  dw 33BFh
10006020  dw 33DBh
10006022  dw 33F8h
10006024  dw 3424h
10006026  dw 3440h
10006028  dw 3462h
1000602a  dw 3479h
1000602c  dw 349Dh
1000602e  dw 34CFh
10006030  dw 34FBh
10006032  dw 3526h
10006034  dw 3548h
10006036  dw 3569h
10006038  dw 3582h
1000603a  dw 35A8h
1000603c  dw 35CCh
1000603e  dw 35DCh
10006040  dw 35E2h
10006042  dw 35E8h
10006044  dw 35EEh
10006046  dw 35F4h
10006048  dw 35FAh
1000604a  dw 3600h
1000604c  dw 3606h
1000604e  dw 360Ch
10006050  dw 3612h
10006052  dw 3618h
10006054  dw 361Eh
10006056  dw 0h
; undefined 424 bytes at 10006058
