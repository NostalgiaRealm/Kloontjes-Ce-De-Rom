; Ghidra listing for XRESAGT.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 __stdcall FUN_10001000(undefined4 param_1)
10001000  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001004  a330600010           MOV [0x10006030],EAX
10001009  b801000000           MOV EAX,0x1
1000100e  c20c00               RET 0xc
; undefined 15 bytes at 10001011

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined4 __stdcall FUN_10001020(int * param_1, int * param_2)
10001020  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001024  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001028  8b01                 MOV EAX,dword ptr [ECX]
1000102a  3902                 CMP dword ptr [EDX],EAX
1000102c  7520                 JNZ 0x1000104e
1000102e  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001031  394204               CMP dword ptr [EDX + 0x4],EAX
10001034  7518                 JNZ 0x1000104e
10001036  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001039  394208               CMP dword ptr [EDX + 0x8],EAX
1000103c  7510                 JNZ 0x1000104e
1000103e  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001041  39420c               CMP dword ptr [EDX + 0xc],EAX
10001044  7508                 JNZ 0x1000104e
10001046  b801000000           MOV EAX,0x1
1000104b  c20800               RET 0x8
1000104e  33c0                 XOR EAX,EAX
10001050  c20800               RET 0x8
; undefined 13 bytes at 10001053

; ==== FUNCTION FUN_10001060 entry=10001060 sig=int __cdecl FUN_10001060(undefined4 param_1, int * param_2)
10001060  53                   PUSH EBX
10001061  56                   PUSH ESI
10001062  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10001066  57                   PUSH EDI
10001067  55                   PUSH EBP
10001068  8b03                 MOV EAX,dword ptr [EBX]
1000106a  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000106e  8b780c               MOV EDI,dword ptr [EAX + 0xc]
10001071  55                   PUSH EBP
10001072  53                   PUSH EBX
10001073  ffd7                 CALL EDI
10001075  85c0                 TEST EAX,EAX
10001077  7523                 JNZ 0x1000109c
10001079  6a00                 PUSH 0x0
1000107b  e800110000           CALL 0x10002180
10001080  83c404               ADD ESP,0x4
10001083  8bf0                 MOV ESI,EAX
10001085  56                   PUSH ESI
10001086  e8f5100000           CALL 0x10002180
1000108b  83c404               ADD ESP,0x4
1000108e  85f6                 TEST ESI,ESI
10001090  7408                 JZ 0x1000109a
10001092  55                   PUSH EBP
10001093  ffd6                 CALL ESI
10001095  83c404               ADD ESP,0x4
10001098  ebd7                 JMP 0x10001071
1000109a  33c0                 XOR EAX,EAX
1000109c  5d                   POP EBP
1000109d  5f                   POP EDI
1000109e  5e                   POP ESI
1000109f  5b                   POP EBX
100010a0  c3                   RET
; undefined 15 bytes at 100010a1

; ==== FUNCTION FUN_100010b0 entry=100010b0 sig=undefined __cdecl FUN_100010b0(undefined4 param_1, int * param_2)
100010b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100010b4  50                   PUSH EAX
100010b5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010b9  50                   PUSH EAX
100010ba  8b00                 MOV EAX,dword ptr [EAX]
100010bc  ff5010               CALL dword ptr [EAX + 0x10]
100010bf  c3                   RET

; ==== FUNCTION DllGetClassObject entry=100010c0 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
100010c0  b805000480           MOV EAX,0x80040005
100010c5  c20c00               RET 0xc
; undefined 8 bytes at 100010c8

; ==== FUNCTION DllCanUnloadNow entry=100010d0 sig=HRESULT __stdcall DllCanUnloadNow(void)
100010d0  833d3460001001       CMP dword ptr [0x10006034],0x1
100010d7  b800000000           MOV EAX,0x0
100010dc  83d0ff               ADC EAX,-0x1
100010df  2503000480           AND EAX,0x80040003
100010e4  c3                   RET
; undefined 11 bytes at 100010e5

; ==== FUNCTION FUN_100010f0 entry=100010f0 sig=undefined4 __stdcall FUN_100010f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100010f0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100010f4  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010f8  8b0a                 MOV ECX,dword ptr [EDX]
100010fa  8901                 MOV dword ptr [ECX],EAX
100010fc  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100010ff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001103  8901                 MOV dword ptr [ECX],EAX
10001105  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10001108  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000110c  8901                 MOV dword ptr [ECX],EAX
1000110e  b801000000           MOV EAX,0x1
10001113  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10001117  c21800               RET 0x18
; undefined 6 bytes at 1000111a

; ==== FUNCTION DllGetClassForm entry=10001120 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
10001120  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001124  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001128  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000112c  83ec10               SUB ESP,0x10
1000112f  89442400             MOV dword ptr [ESP],EAX
10001133  894c2404             MOV dword ptr [ESP + 0x4],ECX
10001137  8d442400             LEA EAX,[ESP]
1000113b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000113f  89542408             MOV dword ptr [ESP + 0x8],EDX
10001143  50                   PUSH EAX
10001144  c644241000           MOV byte ptr [ESP + 0x10],0x0
10001149  6a00                 PUSH 0x0
1000114b  68f0100010           PUSH 0x100010f0
10001150  51                   PUSH ECX
10001151  e81a000000           CALL 0x10001170
10001156  83c410               ADD ESP,0x10
10001159  807c240c01           CMP byte ptr [ESP + 0xc],0x1
1000115e  1bc0                 SBB EAX,EAX
10001160  83c410               ADD ESP,0x10
10001163  2505000480           AND EAX,0x80040005
10001168  c21000               RET 0x10
; undefined 5 bytes at 1000116b

; ==== FUNCTION FUN_10001170 entry=10001170 sig=int __cdecl FUN_10001170(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10001170  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001174  53                   PUSH EBX
10001175  56                   PUSH ESI
10001176  57                   PUSH EDI
10001177  33ff                 XOR EDI,EDI
10001179  3bc7                 CMP EAX,EDI
1000117b  741f                 JZ 0x1000119c
1000117d  6880500010           PUSH 0x10005080
10001182  50                   PUSH EAX
10001183  e898feffff           CALL 0x10001020
10001188  85c0                 TEST EAX,EAX
1000118a  7510                 JNZ 0x1000119c
1000118c  b880500010           MOV EAX,0x10005080
10001191  3d10500010           CMP EAX,0x10005010
10001196  0f8588000000         JNZ 0x10001224
1000119c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100011a0  85c0                 TEST EAX,EAX
100011a2  741e                 JZ 0x100011c2
100011a4  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100011a8  53                   PUSH EBX
100011a9  68f0150010           PUSH 0x100015f0
100011ae  68e0150010           PUSH 0x100015e0
100011b3  6a30                 PUSH 0x30
100011b5  6a01                 PUSH 0x1
100011b7  6880500010           PUSH 0x10005080
100011bc  ffd0                 CALL EAX
100011be  8bf8                 MOV EDI,EAX
100011c0  eb06                 JMP 0x100011c8
100011c2  33ff                 XOR EDI,EDI
100011c4  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100011c8  85ff                 TEST EDI,EDI
100011ca  7558                 JNZ 0x10001224
100011cc  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100011d0  85f6                 TEST ESI,ESI
100011d2  7450                 JZ 0x10001224
100011d4  53                   PUSH EBX
100011d5  68d0160010           PUSH 0x100016d0
100011da  6a01                 PUSH 0x1
100011dc  68c0500010           PUSH 0x100050c0
100011e1  6a01                 PUSH 0x1
100011e3  6880500010           PUSH 0x10005080
100011e8  ffd6                 CALL ESI
100011ea  8bf8                 MOV EDI,EAX
100011ec  85ff                 TEST EDI,EDI
100011ee  7534                 JNZ 0x10001224
100011f0  53                   PUSH EBX
100011f1  6850180010           PUSH 0x10001850
100011f6  6a01                 PUSH 0x1
100011f8  68d0500010           PUSH 0x100050d0
100011fd  6a01                 PUSH 0x1
100011ff  6880500010           PUSH 0x10005080
10001204  ffd6                 CALL ESI
10001206  8bf8                 MOV EDI,EAX
10001208  85ff                 TEST EDI,EDI
1000120a  7518                 JNZ 0x10001224
1000120c  53                   PUSH EBX
1000120d  68101a0010           PUSH 0x10001a10
10001212  6a01                 PUSH 0x1
10001214  68e0510010           PUSH 0x100051e0
10001219  6a01                 PUSH 0x1
1000121b  6880500010           PUSH 0x10005080
10001220  ffd6                 CALL ESI
10001222  8bf8                 MOV EDI,EAX
10001224  8bc7                 MOV EAX,EDI
10001226  5f                   POP EDI
10001227  5e                   POP ESI
10001228  5b                   POP EBX
10001229  c3                   RET
; undefined 6 bytes at 1000122a

; ==== FUNCTION FUN_10001230 entry=10001230 sig=undefined4 __stdcall FUN_10001230(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10001230  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001234  56                   PUSH ESI
10001235  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001239  8b06                 MOV EAX,dword ptr [ESI]
1000123b  50                   PUSH EAX
1000123c  51                   PUSH ECX
1000123d  e8defdffff           CALL 0x10001020
10001242  85c0                 TEST EAX,EAX
10001244  7410                 JZ 0x10001256
10001246  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000124a  894604               MOV dword ptr [ESI + 0x4],EAX
1000124d  b801000000           MOV EAX,0x1
10001252  5e                   POP ESI
10001253  c21800               RET 0x18
10001256  33c0                 XOR EAX,EAX
10001258  5e                   POP ESI
10001259  c21800               RET 0x18
; undefined 4 bytes at 1000125c

; ==== FUNCTION DllGetInterface entry=10001260 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10001260  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001264  83ec08               SUB ESP,0x8
10001267  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000126b  89442400             MOV dword ptr [ESP],EAX
1000126f  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10001277  8d442400             LEA EAX,[ESP]
1000127b  50                   PUSH EAX
1000127c  6830120010           PUSH 0x10001230
10001281  6a00                 PUSH 0x0
10001283  51                   PUSH ECX
10001284  e8e7feffff           CALL 0x10001170
10001289  83c410               ADD ESP,0x10
1000128c  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001291  7414                 JZ 0x100012a7
10001293  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001297  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000129b  50                   PUSH EAX
1000129c  51                   PUSH ECX
1000129d  ff54240c             CALL dword ptr [ESP + 0xc]
100012a1  83c408               ADD ESP,0x8
100012a4  c21000               RET 0x10
100012a7  b804000480           MOV EAX,0x80040004
100012ac  83c408               ADD ESP,0x8
100012af  c21000               RET 0x10
; undefined 14 bytes at 100012b2

; ==== FUNCTION FUN_100012c0 entry=100012c0 sig=undefined4 __stdcall FUN_100012c0(undefined4 * param_1, undefined4 param_2)
100012c0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100012c4  56                   PUSH ESI
100012c5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100012c8  ff01                 INC dword ptr [ECX]
100012ca  85f6                 TEST ESI,ESI
100012cc  7454                 JZ 0x10001322
100012ce  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100012d2  8b02                 MOV EAX,dword ptr [EDX]
100012d4  8906                 MOV dword ptr [ESI],EAX
100012d6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100012d9  894604               MOV dword ptr [ESI + 0x4],EAX
100012dc  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100012df  894608               MOV dword ptr [ESI + 0x8],EAX
100012e2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100012e6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100012e9  89560c               MOV dword ptr [ESI + 0xc],EDX
100012ec  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100012ef  ba30500010           MOV EDX,0x10005030
100012f4  894610               MOV dword ptr [ESI + 0x10],EAX
100012f7  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100012fa  8b02                 MOV EAX,dword ptr [EDX]
100012fc  894614               MOV dword ptr [ESI + 0x14],EAX
100012ff  83c614               ADD ESI,0x14
10001302  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001305  894604               MOV dword ptr [ESI + 0x4],EAX
10001308  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000130b  894608               MOV dword ptr [ESI + 0x8],EAX
1000130e  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001311  89560c               MOV dword ptr [ESI + 0xc],EDX
10001314  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001317  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
1000131e  83410428             ADD dword ptr [ECX + 0x4],0x28
10001322  33c0                 XOR EAX,EAX
10001324  5e                   POP ESI
10001325  c21800               RET 0x18
; undefined 8 bytes at 10001328

; ==== FUNCTION FUN_10001330 entry=10001330 sig=undefined4 __stdcall FUN_10001330(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10001330  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001334  56                   PUSH ESI
10001335  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001338  ff01                 INC dword ptr [ECX]
1000133a  85f6                 TEST ESI,ESI
1000133c  7453                 JZ 0x10001391
1000133e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001342  8b02                 MOV EAX,dword ptr [EDX]
10001344  8906                 MOV dword ptr [ESI],EAX
10001346  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001349  894604               MOV dword ptr [ESI + 0x4],EAX
1000134c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000134f  894608               MOV dword ptr [ESI + 0x8],EAX
10001352  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001356  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001359  89560c               MOV dword ptr [ESI + 0xc],EDX
1000135c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000135f  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10001363  894610               MOV dword ptr [ESI + 0x10],EAX
10001366  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001369  8b02                 MOV EAX,dword ptr [EDX]
1000136b  894614               MOV dword ptr [ESI + 0x14],EAX
1000136e  83c614               ADD ESI,0x14
10001371  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10001374  894604               MOV dword ptr [ESI + 0x4],EAX
10001377  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000137a  894608               MOV dword ptr [ESI + 0x8],EAX
1000137d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001381  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10001384  89560c               MOV dword ptr [ESI + 0xc],EDX
10001387  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000138a  894624               MOV dword ptr [ESI + 0x24],EAX
1000138d  83410428             ADD dword ptr [ECX + 0x4],0x28
10001391  33c0                 XOR EAX,EAX
10001393  5e                   POP ESI
10001394  c21800               RET 0x18
; undefined 9 bytes at 10001397

; ==== FUNCTION DllGetClassInfo entry=100013a0 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
100013a0  83ec08               SUB ESP,0x8
100013a3  8d442400             LEA EAX,[ESP]
100013a7  56                   PUSH ESI
100013a8  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
100013b0  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
100013b8  50                   PUSH EAX
100013b9  6830130010           PUSH 0x10001330
100013be  68c0120010           PUSH 0x100012c0
100013c3  6a00                 PUSH 0x0
100013c5  e8a6fdffff           CALL 0x10001170
100013ca  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100013ce  83c410               ADD ESP,0x10
100013d1  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
100013d5  c1e003               SHL EAX,0x3
100013d8  50                   PUSH EAX
100013d9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100013dd  50                   PUSH EAX
100013de  8b30                 MOV ESI,dword ptr [EAX]
100013e0  ff560c               CALL dword ptr [ESI + 0xc]
100013e3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100013e7  85c0                 TEST EAX,EAX
100013e9  8901                 MOV dword ptr [ECX],EAX
100013eb  750c                 JNZ 0x100013f9
100013ed  b802000480           MOV EAX,0x80040002
100013f2  5e                   POP ESI
100013f3  83c408               ADD ESP,0x8
100013f6  c20800               RET 0x8
100013f9  89442408             MOV dword ptr [ESP + 0x8],EAX
100013fd  8d442404             LEA EAX,[ESP + 0x4]
10001401  50                   PUSH EAX
10001402  6830130010           PUSH 0x10001330
10001407  68c0120010           PUSH 0x100012c0
1000140c  6a00                 PUSH 0x0
1000140e  e85dfdffff           CALL 0x10001170
10001413  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001417  a100500010           MOV EAX,[0x10005000]
1000141c  83c410               ADD ESP,0x10
1000141f  b900500010           MOV ECX,0x10005000
10001424  8902                 MOV dword ptr [EDX],EAX
10001426  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10001429  897204               MOV dword ptr [EDX + 0x4],ESI
1000142c  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000142f  894208               MOV dword ptr [EDX + 0x8],EAX
10001432  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10001435  894a0c               MOV dword ptr [EDX + 0xc],ECX
10001438  b900500010           MOV ECX,0x10005000
1000143d  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001441  8b01                 MOV EAX,dword ptr [ECX]
10001443  894214               MOV dword ptr [EDX + 0x14],EAX
10001446  83c214               ADD EDX,0x14
10001449  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000144c  897204               MOV dword ptr [EDX + 0x4],ESI
1000144f  5e                   POP ESI
10001450  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10001453  894208               MOV dword ptr [EDX + 0x8],EAX
10001456  33c0                 XOR EAX,EAX
10001458  8b490c               MOV ECX,dword ptr [ECX + 0xc]
1000145b  894a0c               MOV dword ptr [EDX + 0xc],ECX
1000145e  83c408               ADD ESP,0x8
10001461  c20800               RET 0x8
; undefined 12 bytes at 10001464

; ==== FUNCTION FUN_10001470 entry=10001470 sig=int __stdcall FUN_10001470(int * param_1, int * param_2)
10001470  83ec04               SUB ESP,0x4
10001473  8d442400             LEA EAX,[ESP]
10001477  56                   PUSH ESI
10001478  33f6                 XOR ESI,ESI
1000147a  50                   PUSH EAX
1000147b  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000147f  68e0510010           PUSH 0x100051e0
10001484  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001488  6880500010           PUSH 0x10005080
1000148d  51                   PUSH ECX
1000148e  50                   PUSH EAX
1000148f  8b00                 MOV EAX,dword ptr [EAX]
10001491  ff501c               CALL dword ptr [EAX + 0x1c]
10001494  85c0                 TEST EAX,EAX
10001496  740b                 JZ 0x100014a3
10001498  8bf0                 MOV ESI,EAX
1000149a  8bc6                 MOV EAX,ESI
1000149c  5e                   POP ESI
1000149d  83c404               ADD ESP,0x4
100014a0  c22800               RET 0x28
100014a3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100014a7  6898600010           PUSH 0x10006098
100014ac  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100014b0  6a00                 PUSH 0x0
100014b2  51                   PUSH ECX
100014b3  6a09                 PUSH 0x9
100014b5  50                   PUSH EAX
100014b6  8b00                 MOV EAX,dword ptr [EAX]
100014b8  ff5018               CALL dword ptr [EAX + 0x18]
100014bb  85c0                 TEST EAX,EAX
100014bd  740b                 JZ 0x100014ca
100014bf  8bf0                 MOV ESI,EAX
100014c1  8bc6                 MOV EAX,ESI
100014c3  5e                   POP ESI
100014c4  83c404               ADD ESP,0x4
100014c7  c22800               RET 0x28
100014ca  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100014ce  6890600010           PUSH 0x10006090
100014d3  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100014d7  6a00                 PUSH 0x0
100014d9  51                   PUSH ECX
100014da  6a09                 PUSH 0x9
100014dc  50                   PUSH EAX
100014dd  8b00                 MOV EAX,dword ptr [EAX]
100014df  ff5018               CALL dword ptr [EAX + 0x18]
100014e2  85c0                 TEST EAX,EAX
100014e4  740b                 JZ 0x100014f1
100014e6  8bf0                 MOV ESI,EAX
100014e8  8bc6                 MOV EAX,ESI
100014ea  5e                   POP ESI
100014eb  83c404               ADD ESP,0x4
100014ee  c22800               RET 0x28
100014f1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100014f5  6884600010           PUSH 0x10006084
100014fa  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100014fe  6a00                 PUSH 0x0
10001500  51                   PUSH ECX
10001501  6a09                 PUSH 0x9
10001503  50                   PUSH EAX
10001504  8b00                 MOV EAX,dword ptr [EAX]
10001506  ff5018               CALL dword ptr [EAX + 0x18]
10001509  85c0                 TEST EAX,EAX
1000150b  740b                 JZ 0x10001518
1000150d  8bf0                 MOV ESI,EAX
1000150f  8bc6                 MOV EAX,ESI
10001511  5e                   POP ESI
10001512  83c404               ADD ESP,0x4
10001515  c22800               RET 0x28
10001518  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000151c  6878600010           PUSH 0x10006078
10001521  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10001525  6a00                 PUSH 0x0
10001527  51                   PUSH ECX
10001528  6a09                 PUSH 0x9
1000152a  50                   PUSH EAX
1000152b  8b00                 MOV EAX,dword ptr [EAX]
1000152d  ff5018               CALL dword ptr [EAX + 0x18]
10001530  85c0                 TEST EAX,EAX
10001532  740b                 JZ 0x1000153f
10001534  8bf0                 MOV ESI,EAX
10001536  8bc6                 MOV EAX,ESI
10001538  5e                   POP ESI
10001539  83c404               ADD ESP,0x4
1000153c  c22800               RET 0x28
1000153f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001543  6868600010           PUSH 0x10006068
10001548  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
1000154c  6a00                 PUSH 0x0
1000154e  51                   PUSH ECX
1000154f  6a09                 PUSH 0x9
10001551  50                   PUSH EAX
10001552  8b00                 MOV EAX,dword ptr [EAX]
10001554  ff5018               CALL dword ptr [EAX + 0x18]
10001557  85c0                 TEST EAX,EAX
10001559  740b                 JZ 0x10001566
1000155b  8bf0                 MOV ESI,EAX
1000155d  8bc6                 MOV EAX,ESI
1000155f  5e                   POP ESI
10001560  83c404               ADD ESP,0x4
10001563  c22800               RET 0x28
10001566  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000156a  685c600010           PUSH 0x1000605c
1000156f  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10001573  6a00                 PUSH 0x0
10001575  51                   PUSH ECX
10001576  6a09                 PUSH 0x9
10001578  50                   PUSH EAX
10001579  8b00                 MOV EAX,dword ptr [EAX]
1000157b  ff5018               CALL dword ptr [EAX + 0x18]
1000157e  85c0                 TEST EAX,EAX
10001580  740b                 JZ 0x1000158d
10001582  8bf0                 MOV ESI,EAX
10001584  8bc6                 MOV EAX,ESI
10001586  5e                   POP ESI
10001587  83c404               ADD ESP,0x4
1000158a  c22800               RET 0x28
1000158d  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001591  6850600010           PUSH 0x10006050
10001596  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000159a  6a00                 PUSH 0x0
1000159c  51                   PUSH ECX
1000159d  6a09                 PUSH 0x9
1000159f  50                   PUSH EAX
100015a0  8b00                 MOV EAX,dword ptr [EAX]
100015a2  ff5018               CALL dword ptr [EAX + 0x18]
100015a5  85c0                 TEST EAX,EAX
100015a7  740b                 JZ 0x100015b4
100015a9  8bf0                 MOV ESI,EAX
100015ab  8bc6                 MOV EAX,ESI
100015ad  5e                   POP ESI
100015ae  83c404               ADD ESP,0x4
100015b1  c22800               RET 0x28
100015b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100015b8  6838600010           PUSH 0x10006038
100015bd  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
100015c1  6a10                 PUSH 0x10
100015c3  51                   PUSH ECX
100015c4  6a07                 PUSH 0x7
100015c6  50                   PUSH EAX
100015c7  8b00                 MOV EAX,dword ptr [EAX]
100015c9  ff5018               CALL dword ptr [EAX + 0x18]
100015cc  85c0                 TEST EAX,EAX
100015ce  7402                 JZ 0x100015d2
100015d0  8bf0                 MOV ESI,EAX
100015d2  8bc6                 MOV EAX,ESI
100015d4  5e                   POP ESI
100015d5  83c404               ADD ESP,0x4
100015d8  c22800               RET 0x28
; undefined 5 bytes at 100015db

; ==== FUNCTION FUN_100015e0 entry=100015e0 sig=undefined4 __stdcall FUN_100015e0(int param_1)
100015e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100015e4  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
100015eb  33c0                 XOR EAX,EAX
100015ed  c20400               RET 0x4

; ==== FUNCTION FUN_100015f0 entry=100015f0 sig=undefined __stdcall FUN_100015f0(int param_1)
100015f0  56                   PUSH ESI
100015f1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100015f5  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100015f8  85c0                 TEST EAX,EAX
100015fa  740d                 JZ 0x10001609
100015fc  50                   PUSH EAX
100015fd  8b00                 MOV EAX,dword ptr [EAX]
100015ff  ff5008               CALL dword ptr [EAX + 0x8]
10001602  c7461800000000       MOV dword ptr [ESI + 0x18],0x0
10001609  5e                   POP ESI
1000160a  c20400               RET 0x4
; undefined 3 bytes at 1000160d

; ==== FUNCTION FUN_10001610 entry=10001610 sig=undefined4 * __thiscall FUN_10001610(void * this, undefined4 * param_1)
10001610  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001614  c701e0520010         MOV dword ptr [ECX],0x100052e0
1000161a  c70000000000         MOV dword ptr [EAX],0x0
10001620  8bc1                 MOV EAX,ECX
10001622  c20400               RET 0x4
; undefined 11 bytes at 10001625

; ==== FUNCTION FUN_10001630 entry=10001630 sig=undefined __fastcall FUN_10001630(undefined4 * param_1)
10001630  c701e0520010         MOV dword ptr [ECX],0x100052e0
10001636  c3                   RET
; undefined 9 bytes at 10001637

; ==== FUNCTION FUN_10001640 entry=10001640 sig=undefined __stdcall FUN_10001640(int param_1, undefined4 param_2, undefined4 param_3)
10001640  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001644  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001648  52                   PUSH EDX
10001649  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000164c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001650  50                   PUSH EAX
10001651  51                   PUSH ECX
10001652  8b01                 MOV EAX,dword ptr [ECX]
10001654  ff10                 CALL dword ptr [EAX]
10001656  c20c00               RET 0xc
; undefined 7 bytes at 10001659

; ==== FUNCTION FUN_10001660 entry=10001660 sig=undefined __stdcall FUN_10001660(int param_1)
10001660  56                   PUSH ESI
10001661  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001665  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001668  50                   PUSH EAX
10001669  8b00                 MOV EAX,dword ptr [EAX]
1000166b  ff5004               CALL dword ptr [EAX + 0x4]
1000166e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001671  40                   INC EAX
10001672  894608               MOV dword ptr [ESI + 0x8],EAX
10001675  5e                   POP ESI
10001676  c20400               RET 0x4
; undefined 7 bytes at 10001679

; ==== FUNCTION FUN_10001680 entry=10001680 sig=int __stdcall FUN_10001680(undefined4 * param_1)
10001680  53                   PUSH EBX
10001681  56                   PUSH ESI
10001682  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001686  57                   PUSH EDI
10001687  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000168a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000168d  4e                   DEC ESI
1000168e  897308               MOV dword ptr [EBX + 0x8],ESI
10001691  7524                 JNZ 0x100016b7
10001693  85db                 TEST EBX,EBX
10001695  7407                 JZ 0x1000169e
10001697  8bcb                 MOV ECX,EBX
10001699  e892ffffff           CALL 0x10001630
1000169e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100016a1  50                   PUSH EAX
100016a2  53                   PUSH EBX
100016a3  e808faffff           CALL 0x100010b0
100016a8  83c408               ADD ESP,0x8
100016ab  8b07                 MOV EAX,dword ptr [EDI]
100016ad  ff0d34600010         DEC dword ptr [0x10006034]
100016b3  57                   PUSH EDI
100016b4  ff5008               CALL dword ptr [EAX + 0x8]
100016b7  57                   PUSH EDI
100016b8  8b07                 MOV EAX,dword ptr [EDI]
100016ba  ff5008               CALL dword ptr [EAX + 0x8]
100016bd  8bc6                 MOV EAX,ESI
100016bf  5f                   POP EDI
100016c0  5e                   POP ESI
100016c1  5b                   POP EBX
100016c2  c20400               RET 0x4
; undefined 11 bytes at 100016c5

; ==== FUNCTION FUN_100016d0 entry=100016d0 sig=int __stdcall FUN_100016d0(int * param_1, undefined4 * param_2)
100016d0  83ec04               SUB ESP,0x4
100016d3  c744240000000000     MOV dword ptr [ESP],0x0
100016db  53                   PUSH EBX
100016dc  56                   PUSH ESI
100016dd  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100016e1  57                   PUSH EDI
100016e2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100016e5  50                   PUSH EAX
100016e6  6a0c                 PUSH 0xc
100016e8  e873f9ffff           CALL 0x10001060
100016ed  83c408               ADD ESP,0x8
100016f0  8bf8                 MOV EDI,EAX
100016f2  85ff                 TEST EDI,EDI
100016f4  742d                 JZ 0x10001723
100016f6  8b06                 MOV EAX,dword ptr [ESI]
100016f8  56                   PUSH ESI
100016f9  897704               MOV dword ptr [EDI + 0x4],ESI
100016fc  8b5804               MOV EBX,dword ptr [EAX + 0x4]
100016ff  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001706  ffd3                 CALL EBX
10001708  56                   PUSH ESI
10001709  ffd3                 CALL EBX
1000170b  ff0534600010         INC dword ptr [0x10006034]
10001711  85ff                 TEST EDI,EDI
10001713  740e                 JZ 0x10001723
10001715  8d44240c             LEA EAX,[ESP + 0xc]
10001719  8bcf                 MOV ECX,EDI
1000171b  50                   PUSH EAX
1000171c  e8effeffff           CALL 0x10001610
10001721  eb02                 JMP 0x10001725
10001723  33c0                 XOR EAX,EAX
10001725  85c0                 TEST EAX,EAX
10001727  7411                 JZ 0x1000173a
10001729  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000172e  7412                 JZ 0x10001742
10001730  50                   PUSH EAX
10001731  8b00                 MOV EAX,dword ptr [EAX]
10001733  ff5008               CALL dword ptr [EAX + 0x8]
10001736  33c0                 XOR EAX,EAX
10001738  eb08                 JMP 0x10001742
1000173a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001742  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001746  8901                 MOV dword ptr [ECX],EAX
10001748  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000174c  5f                   POP EDI
1000174d  5e                   POP ESI
1000174e  5b                   POP EBX
1000174f  83c404               ADD ESP,0x4
10001752  c20800               RET 0x8
; undefined 11 bytes at 10001755

; ==== FUNCTION FUN_10001760 entry=10001760 sig=uint __stdcall FUN_10001760(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10001760  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001764  56                   PUSH ESI
10001765  33f6                 XOR ESI,ESI
10001767  6870140010           PUSH 0x10001470
1000176c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001770  50                   PUSH EAX
10001771  51                   PUSH ECX
10001772  e8a9060000           CALL 0x10001e20
10001777  85c0                 TEST EAX,EAX
10001779  7402                 JZ 0x1000177d
1000177b  8bf0                 MOV ESI,EAX
1000177d  8bc6                 MOV EAX,ESI
1000177f  5e                   POP ESI
10001780  c20c00               RET 0xc
; undefined 13 bytes at 10001783

; ==== FUNCTION FUN_10001790 entry=10001790 sig=undefined4 * __thiscall FUN_10001790(void * this, undefined4 * param_1)
10001790  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001794  c701f0520010         MOV dword ptr [ECX],0x100052f0
1000179a  c70000000000         MOV dword ptr [EAX],0x0
100017a0  8bc1                 MOV EAX,ECX
100017a2  c20400               RET 0x4
; undefined 11 bytes at 100017a5

; ==== FUNCTION FUN_100017b0 entry=100017b0 sig=undefined __fastcall FUN_100017b0(undefined4 * param_1)
100017b0  c701f0520010         MOV dword ptr [ECX],0x100052f0
100017b6  c3                   RET
; undefined 9 bytes at 100017b7

; ==== FUNCTION FUN_100017c0 entry=100017c0 sig=undefined __stdcall FUN_100017c0(int param_1, undefined4 param_2, undefined4 param_3)
100017c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100017c4  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100017c8  52                   PUSH EDX
100017c9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100017cc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100017d0  50                   PUSH EAX
100017d1  51                   PUSH ECX
100017d2  8b01                 MOV EAX,dword ptr [ECX]
100017d4  ff10                 CALL dword ptr [EAX]
100017d6  c20c00               RET 0xc
; undefined 7 bytes at 100017d9

; ==== FUNCTION FUN_100017e0 entry=100017e0 sig=undefined __stdcall FUN_100017e0(int param_1)
100017e0  56                   PUSH ESI
100017e1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100017e5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100017e8  50                   PUSH EAX
100017e9  8b00                 MOV EAX,dword ptr [EAX]
100017eb  ff5004               CALL dword ptr [EAX + 0x4]
100017ee  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100017f1  40                   INC EAX
100017f2  894608               MOV dword ptr [ESI + 0x8],EAX
100017f5  5e                   POP ESI
100017f6  c20400               RET 0x4
; undefined 7 bytes at 100017f9

; ==== FUNCTION FUN_10001800 entry=10001800 sig=int __stdcall FUN_10001800(undefined4 * param_1)
10001800  53                   PUSH EBX
10001801  56                   PUSH ESI
10001802  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001806  57                   PUSH EDI
10001807  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000180a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
1000180d  4e                   DEC ESI
1000180e  897308               MOV dword ptr [EBX + 0x8],ESI
10001811  7524                 JNZ 0x10001837
10001813  85db                 TEST EBX,EBX
10001815  7407                 JZ 0x1000181e
10001817  8bcb                 MOV ECX,EBX
10001819  e892ffffff           CALL 0x100017b0
1000181e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001821  50                   PUSH EAX
10001822  53                   PUSH EBX
10001823  e888f8ffff           CALL 0x100010b0
10001828  83c408               ADD ESP,0x8
1000182b  8b07                 MOV EAX,dword ptr [EDI]
1000182d  ff0d34600010         DEC dword ptr [0x10006034]
10001833  57                   PUSH EDI
10001834  ff5008               CALL dword ptr [EAX + 0x8]
10001837  57                   PUSH EDI
10001838  8b07                 MOV EAX,dword ptr [EDI]
1000183a  ff5008               CALL dword ptr [EAX + 0x8]
1000183d  8bc6                 MOV EAX,ESI
1000183f  5f                   POP EDI
10001840  5e                   POP ESI
10001841  5b                   POP EBX
10001842  c20400               RET 0x4
; undefined 11 bytes at 10001845

; ==== FUNCTION FUN_10001850 entry=10001850 sig=int __stdcall FUN_10001850(int * param_1, undefined4 * param_2)
10001850  83ec04               SUB ESP,0x4
10001853  c744240000000000     MOV dword ptr [ESP],0x0
1000185b  53                   PUSH EBX
1000185c  56                   PUSH ESI
1000185d  57                   PUSH EDI
1000185e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001862  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001865  50                   PUSH EAX
10001866  6a0c                 PUSH 0xc
10001868  e8f3f7ffff           CALL 0x10001060
1000186d  83c408               ADD ESP,0x8
10001870  8bf0                 MOV ESI,EAX
10001872  85f6                 TEST ESI,ESI
10001874  742d                 JZ 0x100018a3
10001876  8b07                 MOV EAX,dword ptr [EDI]
10001878  57                   PUSH EDI
10001879  897e04               MOV dword ptr [ESI + 0x4],EDI
1000187c  8b5804               MOV EBX,dword ptr [EAX + 0x4]
1000187f  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001886  ffd3                 CALL EBX
10001888  57                   PUSH EDI
10001889  ffd3                 CALL EBX
1000188b  ff0534600010         INC dword ptr [0x10006034]
10001891  85f6                 TEST ESI,ESI
10001893  740e                 JZ 0x100018a3
10001895  8d44240c             LEA EAX,[ESP + 0xc]
10001899  8bce                 MOV ECX,ESI
1000189b  50                   PUSH EAX
1000189c  e8effeffff           CALL 0x10001790
100018a1  eb02                 JMP 0x100018a5
100018a3  33c0                 XOR EAX,EAX
100018a5  85c0                 TEST EAX,EAX
100018a7  7411                 JZ 0x100018ba
100018a9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
100018ae  7412                 JZ 0x100018c2
100018b0  50                   PUSH EAX
100018b1  8b00                 MOV EAX,dword ptr [EAX]
100018b3  ff5008               CALL dword ptr [EAX + 0x8]
100018b6  33c0                 XOR EAX,EAX
100018b8  eb08                 JMP 0x100018c2
100018ba  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
100018c2  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100018c6  8901                 MOV dword ptr [ECX],EAX
100018c8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100018cc  5f                   POP EDI
100018cd  5e                   POP ESI
100018ce  5b                   POP EBX
100018cf  83c404               ADD ESP,0x4
100018d2  c20800               RET 0x8
; undefined 11 bytes at 100018d5

; ==== FUNCTION FUN_100018e0 entry=100018e0 sig=int __stdcall FUN_100018e0(int param_1, int * param_2)
100018e0  81ec00010000         SUB ESP,0x100
100018e6  53                   PUSH EBX
100018e7  56                   PUSH ESI
100018e8  57                   PUSH EDI
100018e9  33f6                 XOR ESI,ESI
100018eb  8bbc2410010000       MOV EDI,dword ptr [ESP + 0x110]
100018f2  55                   PUSH EBP
100018f3  8b9c2418010000       MOV EBX,dword ptr [ESP + 0x118]
100018fa  6838600010           PUSH 0x10006038
100018ff  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10001902  6a10                 PUSH 0x10
10001904  83c11c               ADD ECX,0x1c
10001907  8b03                 MOV EAX,dword ptr [EBX]
10001909  51                   PUSH ECX
1000190a  6a07                 PUSH 0x7
1000190c  8b6814               MOV EBP,dword ptr [EAX + 0x14]
1000190f  53                   PUSH EBX
10001910  ffd5                 CALL EBP
10001912  85c0                 TEST EAX,EAX
10001914  7404                 JZ 0x1000191a
10001916  8bf0                 MOV ESI,EAX
10001918  eb26                 JMP 0x10001940
1000191a  8d442410             LEA EAX,[ESP + 0x10]
1000191e  6884600010           PUSH 0x10006084
10001923  6800010000           PUSH 0x100
10001928  50                   PUSH EAX
10001929  6a09                 PUSH 0x9
1000192b  53                   PUSH EBX
1000192c  ffd5                 CALL EBP
1000192e  85c0                 TEST EAX,EAX
10001930  7404                 JZ 0x10001936
10001932  8bf0                 MOV ESI,EAX
10001934  eb0a                 JMP 0x10001940
10001936  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000193a  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000193d  89482c               MOV dword ptr [EAX + 0x2c],ECX
10001940  8bc6                 MOV EAX,ESI
10001942  5d                   POP EBP
10001943  5f                   POP EDI
10001944  5e                   POP ESI
10001945  5b                   POP EBX
10001946  81c400010000         ADD ESP,0x100
1000194c  c20800               RET 0x8
; undefined 1 bytes at 1000194f

; ==== FUNCTION FUN_10001950 entry=10001950 sig=undefined4 * __thiscall FUN_10001950(void * this, undefined4 * param_1)
10001950  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001954  c70100530010         MOV dword ptr [ECX],0x10005300
1000195a  c70000000000         MOV dword ptr [EAX],0x0
10001960  8bc1                 MOV EAX,ECX
10001962  c20400               RET 0x4
; undefined 11 bytes at 10001965

; ==== FUNCTION FUN_10001970 entry=10001970 sig=undefined __fastcall FUN_10001970(undefined4 * param_1)
10001970  c70100530010         MOV dword ptr [ECX],0x10005300
10001976  c3                   RET
; undefined 9 bytes at 10001977

; ==== FUNCTION FUN_10001980 entry=10001980 sig=undefined __stdcall FUN_10001980(int param_1, undefined4 param_2, undefined4 param_3)
10001980  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001984  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001988  52                   PUSH EDX
10001989  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000198c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001990  50                   PUSH EAX
10001991  51                   PUSH ECX
10001992  8b01                 MOV EAX,dword ptr [ECX]
10001994  ff10                 CALL dword ptr [EAX]
10001996  c20c00               RET 0xc
; undefined 7 bytes at 10001999

; ==== FUNCTION FUN_100019a0 entry=100019a0 sig=undefined __stdcall FUN_100019a0(int param_1)
100019a0  56                   PUSH ESI
100019a1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100019a5  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100019a8  50                   PUSH EAX
100019a9  8b00                 MOV EAX,dword ptr [EAX]
100019ab  ff5004               CALL dword ptr [EAX + 0x4]
100019ae  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100019b1  40                   INC EAX
100019b2  894608               MOV dword ptr [ESI + 0x8],EAX
100019b5  5e                   POP ESI
100019b6  c20400               RET 0x4
; undefined 7 bytes at 100019b9

; ==== FUNCTION FUN_100019c0 entry=100019c0 sig=int __stdcall FUN_100019c0(undefined4 * param_1)
100019c0  53                   PUSH EBX
100019c1  56                   PUSH ESI
100019c2  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100019c6  57                   PUSH EDI
100019c7  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100019ca  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100019cd  4e                   DEC ESI
100019ce  897308               MOV dword ptr [EBX + 0x8],ESI
100019d1  7524                 JNZ 0x100019f7
100019d3  85db                 TEST EBX,EBX
100019d5  7407                 JZ 0x100019de
100019d7  8bcb                 MOV ECX,EBX
100019d9  e892ffffff           CALL 0x10001970
100019de  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100019e1  50                   PUSH EAX
100019e2  53                   PUSH EBX
100019e3  e8c8f6ffff           CALL 0x100010b0
100019e8  83c408               ADD ESP,0x8
100019eb  8b07                 MOV EAX,dword ptr [EDI]
100019ed  ff0d34600010         DEC dword ptr [0x10006034]
100019f3  57                   PUSH EDI
100019f4  ff5008               CALL dword ptr [EAX + 0x8]
100019f7  57                   PUSH EDI
100019f8  8b07                 MOV EAX,dword ptr [EDI]
100019fa  ff5008               CALL dword ptr [EAX + 0x8]
100019fd  8bc6                 MOV EAX,ESI
100019ff  5f                   POP EDI
10001a00  5e                   POP ESI
10001a01  5b                   POP EBX
10001a02  c20400               RET 0x4
; undefined 11 bytes at 10001a05

; ==== FUNCTION FUN_10001a10 entry=10001a10 sig=int __stdcall FUN_10001a10(int * param_1, undefined4 * param_2)
10001a10  83ec04               SUB ESP,0x4
10001a13  c744240000000000     MOV dword ptr [ESP],0x0
10001a1b  53                   PUSH EBX
10001a1c  56                   PUSH ESI
10001a1d  57                   PUSH EDI
10001a1e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001a22  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10001a25  50                   PUSH EAX
10001a26  6a0c                 PUSH 0xc
10001a28  e833f6ffff           CALL 0x10001060
10001a2d  83c408               ADD ESP,0x8
10001a30  8bf0                 MOV ESI,EAX
10001a32  85f6                 TEST ESI,ESI
10001a34  742d                 JZ 0x10001a63
10001a36  8b07                 MOV EAX,dword ptr [EDI]
10001a38  57                   PUSH EDI
10001a39  897e04               MOV dword ptr [ESI + 0x4],EDI
10001a3c  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001a3f  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10001a46  ffd3                 CALL EBX
10001a48  57                   PUSH EDI
10001a49  ffd3                 CALL EBX
10001a4b  ff0534600010         INC dword ptr [0x10006034]
10001a51  85f6                 TEST ESI,ESI
10001a53  740e                 JZ 0x10001a63
10001a55  8d44240c             LEA EAX,[ESP + 0xc]
10001a59  8bce                 MOV ECX,ESI
10001a5b  50                   PUSH EAX
10001a5c  e8effeffff           CALL 0x10001950
10001a61  eb02                 JMP 0x10001a65
10001a63  33c0                 XOR EAX,EAX
10001a65  85c0                 TEST EAX,EAX
10001a67  7411                 JZ 0x10001a7a
10001a69  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10001a6e  7412                 JZ 0x10001a82
10001a70  50                   PUSH EAX
10001a71  8b00                 MOV EAX,dword ptr [EAX]
10001a73  ff5008               CALL dword ptr [EAX + 0x8]
10001a76  33c0                 XOR EAX,EAX
10001a78  eb08                 JMP 0x10001a82
10001a7a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10001a82  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001a86  8901                 MOV dword ptr [ECX],EAX
10001a88  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001a8c  5f                   POP EDI
10001a8d  5e                   POP ESI
10001a8e  5b                   POP EBX
10001a8f  83c404               ADD ESP,0x4
10001a92  c20800               RET 0x8
; undefined 11 bytes at 10001a95

; ==== FUNCTION FUN_10001aa0 entry=10001aa0 sig=int __stdcall FUN_10001aa0(int param_1, undefined4 param_2)
10001aa0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001aa4  83ec04               SUB ESP,0x4
10001aa7  8d442400             LEA EAX,[ESP]
10001aab  56                   PUSH ESI
10001aac  33f6                 XOR ESI,ESI
10001aae  50                   PUSH EAX
10001aaf  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001ab2  89742408             MOV dword ptr [ESP + 0x8],ESI
10001ab6  52                   PUSH EDX
10001ab7  e844000000           CALL 0x10001b00
10001abc  83c408               ADD ESP,0x8
10001abf  85c0                 TEST EAX,EAX
10001ac1  7513                 JNZ 0x10001ad6
10001ac3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001ac7  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001acb  50                   PUSH EAX
10001acc  51                   PUSH ECX
10001acd  8b01                 MOV EAX,dword ptr [ECX]
10001acf  ff500c               CALL dword ptr [EAX + 0xc]
10001ad2  85c0                 TEST EAX,EAX
10001ad4  7402                 JZ 0x10001ad8
10001ad6  8bf0                 MOV ESI,EAX
10001ad8  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001add  740a                 JZ 0x10001ae9
10001adf  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001ae3  50                   PUSH EAX
10001ae4  8b00                 MOV EAX,dword ptr [EAX]
10001ae6  ff5008               CALL dword ptr [EAX + 0x8]
10001ae9  8bc6                 MOV EAX,ESI
10001aeb  5e                   POP ESI
10001aec  83c404               ADD ESP,0x4
10001aef  c20800               RET 0x8
; undefined 14 bytes at 10001af2

; ==== FUNCTION FUN_10001b00 entry=10001b00 sig=int __cdecl FUN_10001b00(int param_1, int * param_2)
10001b00  83ec0c               SUB ESP,0xc
10001b03  53                   PUSH EBX
10001b04  56                   PUSH ESI
10001b05  57                   PUSH EDI
10001b06  33f6                 XOR ESI,ESI
10001b08  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10001b0c  8974240c             MOV dword ptr [ESP + 0xc],ESI
10001b10  8d7b18               LEA EDI,[EBX + 0x18]
10001b13  8b07                 MOV EAX,dword ptr [EDI]
10001b15  85c0                 TEST EAX,EAX
10001b17  7566                 JNZ 0x10001b7f
10001b19  8b4308               MOV EAX,dword ptr [EBX + 0x8]
10001b1c  8d4c240c             LEA ECX,[ESP + 0xc]
10001b20  51                   PUSH ECX
10001b21  68c0520010           PUSH 0x100052c0
10001b26  68f0510010           PUSH 0x100051f0
10001b2b  50                   PUSH EAX
10001b2c  8b00                 MOV EAX,dword ptr [EAX]
10001b2e  ff500c               CALL dword ptr [EAX + 0xc]
10001b31  85c0                 TEST EAX,EAX
10001b33  740a                 JZ 0x10001b3f
10001b35  8bf0                 MOV ESI,EAX
10001b37  c70700000000         MOV dword ptr [EDI],0x0
10001b3d  eb4e                 JMP 0x10001b8d
10001b3f  8d442410             LEA EAX,[ESP + 0x10]
10001b43  50                   PUSH EAX
10001b44  53                   PUSH EBX
10001b45  e866000000           CALL 0x10001bb0
10001b4a  83c408               ADD ESP,0x8
10001b4d  85c0                 TEST EAX,EAX
10001b4f  740a                 JZ 0x10001b5b
10001b51  8bf0                 MOV ESI,EAX
10001b53  c70700000000         MOV dword ptr [EDI],0x0
10001b59  eb32                 JMP 0x10001b8d
10001b5b  57                   PUSH EDI
10001b5c  83c31c               ADD EBX,0x1c
10001b5f  8d442414             LEA EAX,[ESP + 0x14]
10001b63  53                   PUSH EBX
10001b64  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001b68  50                   PUSH EAX
10001b69  51                   PUSH ECX
10001b6a  8b01                 MOV EAX,dword ptr [ECX]
10001b6c  ff500c               CALL dword ptr [EAX + 0xc]
10001b6f  85c0                 TEST EAX,EAX
10001b71  740a                 JZ 0x10001b7d
10001b73  8bf0                 MOV ESI,EAX
10001b75  c70700000000         MOV dword ptr [EDI],0x0
10001b7b  eb10                 JMP 0x10001b8d
10001b7d  8b07                 MOV EAX,dword ptr [EDI]
10001b7f  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001b83  8901                 MOV dword ptr [ECX],EAX
10001b85  8b07                 MOV EAX,dword ptr [EDI]
10001b87  50                   PUSH EAX
10001b88  8b18                 MOV EBX,dword ptr [EAX]
10001b8a  ff5304               CALL dword ptr [EBX + 0x4]
10001b8d  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10001b92  740a                 JZ 0x10001b9e
10001b94  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001b98  50                   PUSH EAX
10001b99  8b18                 MOV EBX,dword ptr [EAX]
10001b9b  ff5308               CALL dword ptr [EBX + 0x8]
10001b9e  8bc6                 MOV EAX,ESI
10001ba0  5f                   POP EDI
10001ba1  5e                   POP ESI
10001ba2  5b                   POP EBX
10001ba3  83c40c               ADD ESP,0xc
10001ba6  c3                   RET
; undefined 9 bytes at 10001ba7

; ==== FUNCTION FUN_10001bb0 entry=10001bb0 sig=undefined4 __stdcall FUN_10001bb0(void)
10001bb0  33c0                 XOR EAX,EAX
10001bb2  c3                   RET
; undefined 13 bytes at 10001bb3

; ==== FUNCTION FUN_10001bc0 entry=10001bc0 sig=int __stdcall FUN_10001bc0(int param_1, undefined4 param_2, undefined4 param_3)
10001bc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001bc4  83ec04               SUB ESP,0x4
10001bc7  8d442400             LEA EAX,[ESP]
10001bcb  56                   PUSH ESI
10001bcc  33f6                 XOR ESI,ESI
10001bce  50                   PUSH EAX
10001bcf  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001bd2  89742408             MOV dword ptr [ESP + 0x8],ESI
10001bd6  52                   PUSH EDX
10001bd7  e824ffffff           CALL 0x10001b00
10001bdc  83c408               ADD ESP,0x8
10001bdf  85c0                 TEST EAX,EAX
10001be1  7518                 JNZ 0x10001bfb
10001be3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001be7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001beb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001bef  50                   PUSH EAX
10001bf0  8b02                 MOV EAX,dword ptr [EDX]
10001bf2  51                   PUSH ECX
10001bf3  52                   PUSH EDX
10001bf4  ff5010               CALL dword ptr [EAX + 0x10]
10001bf7  85c0                 TEST EAX,EAX
10001bf9  7402                 JZ 0x10001bfd
10001bfb  8bf0                 MOV ESI,EAX
10001bfd  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001c02  740a                 JZ 0x10001c0e
10001c04  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001c08  50                   PUSH EAX
10001c09  8b00                 MOV EAX,dword ptr [EAX]
10001c0b  ff5008               CALL dword ptr [EAX + 0x8]
10001c0e  8bc6                 MOV EAX,ESI
10001c10  5e                   POP ESI
10001c11  83c404               ADD ESP,0x4
10001c14  c20c00               RET 0xc
; undefined 9 bytes at 10001c17

; ==== FUNCTION FUN_10001c20 entry=10001c20 sig=int __stdcall FUN_10001c20(int param_1, undefined4 param_2, undefined4 param_3)
10001c20  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001c24  83ec04               SUB ESP,0x4
10001c27  8d442400             LEA EAX,[ESP]
10001c2b  56                   PUSH ESI
10001c2c  33f6                 XOR ESI,ESI
10001c2e  50                   PUSH EAX
10001c2f  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001c32  89742408             MOV dword ptr [ESP + 0x8],ESI
10001c36  52                   PUSH EDX
10001c37  e8c4feffff           CALL 0x10001b00
10001c3c  83c408               ADD ESP,0x8
10001c3f  85c0                 TEST EAX,EAX
10001c41  7518                 JNZ 0x10001c5b
10001c43  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001c47  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001c4b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001c4f  50                   PUSH EAX
10001c50  8b02                 MOV EAX,dword ptr [EDX]
10001c52  51                   PUSH ECX
10001c53  52                   PUSH EDX
10001c54  ff5014               CALL dword ptr [EAX + 0x14]
10001c57  85c0                 TEST EAX,EAX
10001c59  7402                 JZ 0x10001c5d
10001c5b  8bf0                 MOV ESI,EAX
10001c5d  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001c62  740a                 JZ 0x10001c6e
10001c64  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001c68  50                   PUSH EAX
10001c69  8b00                 MOV EAX,dword ptr [EAX]
10001c6b  ff5008               CALL dword ptr [EAX + 0x8]
10001c6e  8bc6                 MOV EAX,ESI
10001c70  5e                   POP ESI
10001c71  83c404               ADD ESP,0x4
10001c74  c20c00               RET 0xc
; undefined 9 bytes at 10001c77

; ==== FUNCTION FUN_10001c80 entry=10001c80 sig=int __stdcall FUN_10001c80(int param_1, undefined4 param_2, undefined4 param_3)
10001c80  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001c84  83ec04               SUB ESP,0x4
10001c87  8d442400             LEA EAX,[ESP]
10001c8b  56                   PUSH ESI
10001c8c  33f6                 XOR ESI,ESI
10001c8e  50                   PUSH EAX
10001c8f  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001c92  89742408             MOV dword ptr [ESP + 0x8],ESI
10001c96  52                   PUSH EDX
10001c97  e864feffff           CALL 0x10001b00
10001c9c  83c408               ADD ESP,0x8
10001c9f  85c0                 TEST EAX,EAX
10001ca1  7518                 JNZ 0x10001cbb
10001ca3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10001ca7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001cab  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001caf  50                   PUSH EAX
10001cb0  8b02                 MOV EAX,dword ptr [EDX]
10001cb2  51                   PUSH ECX
10001cb3  52                   PUSH EDX
10001cb4  ff5018               CALL dword ptr [EAX + 0x18]
10001cb7  85c0                 TEST EAX,EAX
10001cb9  7402                 JZ 0x10001cbd
10001cbb  8bf0                 MOV ESI,EAX
10001cbd  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001cc2  740a                 JZ 0x10001cce
10001cc4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001cc8  50                   PUSH EAX
10001cc9  8b00                 MOV EAX,dword ptr [EAX]
10001ccb  ff5008               CALL dword ptr [EAX + 0x8]
10001cce  8bc6                 MOV EAX,ESI
10001cd0  5e                   POP ESI
10001cd1  83c404               ADD ESP,0x4
10001cd4  c20c00               RET 0xc
; undefined 9 bytes at 10001cd7

; ==== FUNCTION FUN_10001ce0 entry=10001ce0 sig=int __stdcall FUN_10001ce0(int param_1, undefined4 param_2)
10001ce0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001ce4  83ec04               SUB ESP,0x4
10001ce7  8d442400             LEA EAX,[ESP]
10001ceb  56                   PUSH ESI
10001cec  33f6                 XOR ESI,ESI
10001cee  50                   PUSH EAX
10001cef  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001cf2  89742408             MOV dword ptr [ESP + 0x8],ESI
10001cf6  52                   PUSH EDX
10001cf7  e804feffff           CALL 0x10001b00
10001cfc  83c408               ADD ESP,0x8
10001cff  85c0                 TEST EAX,EAX
10001d01  7513                 JNZ 0x10001d16
10001d03  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001d07  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001d0b  50                   PUSH EAX
10001d0c  51                   PUSH ECX
10001d0d  8b01                 MOV EAX,dword ptr [ECX]
10001d0f  ff501c               CALL dword ptr [EAX + 0x1c]
10001d12  85c0                 TEST EAX,EAX
10001d14  7402                 JZ 0x10001d18
10001d16  8bf0                 MOV ESI,EAX
10001d18  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001d1d  740a                 JZ 0x10001d29
10001d1f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001d23  50                   PUSH EAX
10001d24  8b00                 MOV EAX,dword ptr [EAX]
10001d26  ff5008               CALL dword ptr [EAX + 0x8]
10001d29  8bc6                 MOV EAX,ESI
10001d2b  5e                   POP ESI
10001d2c  83c404               ADD ESP,0x4
10001d2f  c20800               RET 0x8
; undefined 14 bytes at 10001d32

; ==== FUNCTION FUN_10001d40 entry=10001d40 sig=int __stdcall FUN_10001d40(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
10001d40  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001d44  83ec04               SUB ESP,0x4
10001d47  8d442400             LEA EAX,[ESP]
10001d4b  56                   PUSH ESI
10001d4c  33f6                 XOR ESI,ESI
10001d4e  50                   PUSH EAX
10001d4f  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001d52  89742408             MOV dword ptr [ESP + 0x8],ESI
10001d56  52                   PUSH EDX
10001d57  e8a4fdffff           CALL 0x10001b00
10001d5c  83c408               ADD ESP,0x8
10001d5f  85c0                 TEST EAX,EAX
10001d61  753b                 JNZ 0x10001d9e
10001d63  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10001d67  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10001d6b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10001d6f  50                   PUSH EAX
10001d70  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10001d74  51                   PUSH ECX
10001d75  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10001d79  52                   PUSH EDX
10001d7a  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10001d7e  50                   PUSH EAX
10001d7f  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10001d83  51                   PUSH ECX
10001d84  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10001d88  52                   PUSH EDX
10001d89  8b542428             MOV EDX,dword ptr [ESP + 0x28]
10001d8d  50                   PUSH EAX
10001d8e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10001d92  51                   PUSH ECX
10001d93  52                   PUSH EDX
10001d94  50                   PUSH EAX
10001d95  8b00                 MOV EAX,dword ptr [EAX]
10001d97  ff5020               CALL dword ptr [EAX + 0x20]
10001d9a  85c0                 TEST EAX,EAX
10001d9c  7402                 JZ 0x10001da0
10001d9e  8bf0                 MOV ESI,EAX
10001da0  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001da5  740a                 JZ 0x10001db1
10001da7  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001dab  50                   PUSH EAX
10001dac  8b00                 MOV EAX,dword ptr [EAX]
10001dae  ff5008               CALL dword ptr [EAX + 0x8]
10001db1  8bc6                 MOV EAX,ESI
10001db3  5e                   POP ESI
10001db4  83c404               ADD ESP,0x4
10001db7  c22800               RET 0x28
; undefined 6 bytes at 10001dba

; ==== FUNCTION FUN_10001dc0 entry=10001dc0 sig=int __stdcall FUN_10001dc0(int param_1, undefined4 param_2)
10001dc0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001dc4  83ec04               SUB ESP,0x4
10001dc7  8d442400             LEA EAX,[ESP]
10001dcb  56                   PUSH ESI
10001dcc  33f6                 XOR ESI,ESI
10001dce  50                   PUSH EAX
10001dcf  8b5104               MOV EDX,dword ptr [ECX + 0x4]
10001dd2  89742408             MOV dword ptr [ESP + 0x8],ESI
10001dd6  52                   PUSH EDX
10001dd7  e824fdffff           CALL 0x10001b00
10001ddc  83c408               ADD ESP,0x8
10001ddf  85c0                 TEST EAX,EAX
10001de1  7513                 JNZ 0x10001df6
10001de3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001de7  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001deb  50                   PUSH EAX
10001dec  51                   PUSH ECX
10001ded  8b01                 MOV EAX,dword ptr [ECX]
10001def  ff5024               CALL dword ptr [EAX + 0x24]
10001df2  85c0                 TEST EAX,EAX
10001df4  7402                 JZ 0x10001df8
10001df6  8bf0                 MOV ESI,EAX
10001df8  837c240400           CMP dword ptr [ESP + 0x4],0x0
10001dfd  740a                 JZ 0x10001e09
10001dff  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001e03  50                   PUSH EAX
10001e04  8b00                 MOV EAX,dword ptr [EAX]
10001e06  ff5008               CALL dword ptr [EAX + 0x8]
10001e09  8bc6                 MOV EAX,ESI
10001e0b  5e                   POP ESI
10001e0c  83c404               ADD ESP,0x4
10001e0f  c20800               RET 0x8
; undefined 14 bytes at 10001e12

; ==== FUNCTION FUN_10001e20 entry=10001e20 sig=uint __stdcall FUN_10001e20(undefined4 param_1, undefined4 param_2, undefined * param_3)
10001e20  53                   PUSH EBX
10001e21  56                   PUSH ESI
10001e22  57                   PUSH EDI
10001e23  e888000000           CALL 0x10001eb0
10001e28  85c0                 TEST EAX,EAX
10001e2a  7577                 JNZ 0x10001ea3
10001e2c  6870500010           PUSH 0x10005070
10001e31  681c610010           PUSH 0x1000611c
10001e36  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10001e3a  6814610010           PUSH 0x10006114
10001e3f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10001e43  680c610010           PUSH 0x1000610c
10001e48  8b742428             MOV ESI,dword ptr [ESP + 0x28]
10001e4c  680c610010           PUSH 0x1000610c
10001e51  6804610010           PUSH 0x10006104
10001e56  68f0600010           PUSH 0x100060f0
10001e5b  68e4600010           PUSH 0x100060e4
10001e60  53                   PUSH EBX
10001e61  57                   PUSH EDI
10001e62  ffd6                 CALL ESI
10001e64  85c0                 TEST EAX,EAX
10001e66  753b                 JNZ 0x10001ea3
10001e68  6870500010           PUSH 0x10005070
10001e6d  68d8600010           PUSH 0x100060d8
10001e72  68c8600010           PUSH 0x100060c8
10001e77  68c0600010           PUSH 0x100060c0
10001e7c  68c0600010           PUSH 0x100060c0
10001e81  6804610010           PUSH 0x10006104
10001e86  68ac600010           PUSH 0x100060ac
10001e8b  68a0600010           PUSH 0x100060a0
10001e90  53                   PUSH EBX
10001e91  57                   PUSH EDI
10001e92  ffd6                 CALL ESI
10001e94  b900000000           MOV ECX,0x0
10001e99  83f801               CMP EAX,0x1
10001e9c  83d1ff               ADC ECX,-0x1
10001e9f  23c8                 AND ECX,EAX
10001ea1  8bc1                 MOV EAX,ECX
10001ea3  5f                   POP EDI
10001ea4  5e                   POP ESI
10001ea5  5b                   POP EBX
10001ea6  c20c00               RET 0xc
; undefined 7 bytes at 10001ea9

; ==== FUNCTION FUN_10001eb0 entry=10001eb0 sig=LSTATUS __stdcall FUN_10001eb0(void)
10001eb0  81ec14040000         SUB ESP,0x414
10001eb6  8d84240c020000       LEA EAX,[ESP + 0x20c]
10001ebd  53                   PUSH EBX
10001ebe  56                   PUSH ESI
10001ebf  33db                 XOR EBX,EBX
10001ec1  895c2408             MOV dword ptr [ESP + 0x8],EBX
10001ec5  57                   PUSH EDI
10001ec6  6804010000           PUSH 0x104
10001ecb  50                   PUSH EAX
10001ecc  6870500010           PUSH 0x10005070
10001ed1  ff15dc910010         CALL dword ptr [0x100091dc]
10001ed7  8d4c2410             LEA ECX,[ESP + 0x10]
10001edb  53                   PUSH EBX
10001edc  8d84241c020000       LEA EAX,[ESP + 0x21c]
10001ee3  53                   PUSH EBX
10001ee4  6804010000           PUSH 0x104
10001ee9  51                   PUSH ECX
10001eea  6aff                 PUSH -0x1
10001eec  bf38610010           MOV EDI,0x10006138
10001ef1  50                   PUSH EAX
10001ef2  53                   PUSH EBX
10001ef3  53                   PUSH EBX
10001ef4  ff1588910010         CALL dword ptr [0x10009188]
10001efa  b9ffffffff           MOV ECX,0xffffffff
10001eff  2bc0                 SUB EAX,EAX
10001f01  f2ae                 SCASB.REPNE ES:EDI
10001f03  f7d1                 NOT ECX
10001f05  2bf9                 SUB EDI,ECX
10001f07  8bd1                 MOV EDX,ECX
10001f09  c1e902               SHR ECX,0x2
10001f0c  8bf7                 MOV ESI,EDI
10001f0e  8dbc2414010000       LEA EDI,[ESP + 0x114]
10001f15  f3a5                 MOVSD.REP ES:EDI,ESI
10001f17  8bca                 MOV ECX,EDX
10001f19  83e103               AND ECX,0x3
10001f1c  f3a4                 MOVSB.REP ES:EDI,ESI
10001f1e  8d7c2410             LEA EDI,[ESP + 0x10]
10001f22  b9ffffffff           MOV ECX,0xffffffff
10001f27  2bc0                 SUB EAX,EAX
10001f29  f2ae                 SCASB.REPNE ES:EDI
10001f2b  f7d1                 NOT ECX
10001f2d  2bf9                 SUB EDI,ECX
10001f2f  8bd1                 MOV EDX,ECX
10001f31  8bf7                 MOV ESI,EDI
10001f33  b9ffffffff           MOV ECX,0xffffffff
10001f38  8dbc2414010000       LEA EDI,[ESP + 0x114]
10001f3f  2bc0                 SUB EAX,EAX
10001f41  f2ae                 SCASB.REPNE ES:EDI
10001f43  4f                   DEC EDI
10001f44  8bca                 MOV ECX,EDX
10001f46  c1e902               SHR ECX,0x2
10001f49  f3a5                 MOVSD.REP ES:EDI,ESI
10001f4b  8bca                 MOV ECX,EDX
10001f4d  83e103               AND ECX,0x3
10001f50  f3a4                 MOVSB.REP ES:EDI,ESI
10001f52  8d44240c             LEA EAX,[ESP + 0xc]
10001f56  8d8c2414010000       LEA ECX,[ESP + 0x114]
10001f5d  50                   PUSH EAX
10001f5e  51                   PUSH ECX
10001f5f  6800000080           PUSH 0x80000000
10001f64  ff152c910010         CALL dword ptr [0x1000912c]
10001f6a  85c0                 TEST EAX,EAX
10001f6c  740a                 JZ 0x10001f78
10001f6e  8bd8                 MOV EBX,EAX
10001f70  8b3530910010         MOV ESI,dword ptr [0x10009130]
10001f76  eb5f                 JMP 0x10001fd7
10001f78  8d442410             LEA EAX,[ESP + 0x10]
10001f7c  6804010000           PUSH 0x104
10001f81  50                   PUSH EAX
10001f82  e879000000           CALL 0x10002000
10001f87  83c408               ADD ESP,0x8
10001f8a  85c0                 TEST EAX,EAX
10001f8c  740a                 JZ 0x10001f98
10001f8e  8bd8                 MOV EBX,EAX
10001f90  8b3530910010         MOV ESI,dword ptr [0x10009130]
10001f96  eb3f                 JMP 0x10001fd7
10001f98  8d442410             LEA EAX,[ESP + 0x10]
10001f9c  6804010000           PUSH 0x104
10001fa1  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001fa5  50                   PUSH EAX
10001fa6  6a01                 PUSH 0x1
10001fa8  6828610010           PUSH 0x10006128
10001fad  51                   PUSH ECX
10001fae  ff1524910010         CALL dword ptr [0x10009124]
10001fb4  85c0                 TEST EAX,EAX
10001fb6  740a                 JZ 0x10001fc2
10001fb8  8bd8                 MOV EBX,EAX
10001fba  8b3530910010         MOV ESI,dword ptr [0x10009130]
10001fc0  eb15                 JMP 0x10001fd7
10001fc2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001fc6  8b3530910010         MOV ESI,dword ptr [0x10009130]
10001fcc  50                   PUSH EAX
10001fcd  ffd6                 CALL ESI
10001fcf  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10001fd7  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10001fdc  7407                 JZ 0x10001fe5
10001fde  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001fe2  50                   PUSH EAX
10001fe3  ffd6                 CALL ESI
10001fe5  8bc3                 MOV EAX,EBX
10001fe7  5f                   POP EDI
10001fe8  5e                   POP ESI
10001fe9  5b                   POP EBX
10001fea  81c414040000         ADD ESP,0x414
10001ff0  c3                   RET
; undefined 15 bytes at 10001ff1

; ==== FUNCTION FUN_10002000 entry=10002000 sig=undefined4 __cdecl FUN_10002000(char * param_1, undefined4 param_2)
10002000  81ec04010000         SUB ESP,0x104
10002006  8d442400             LEA EAX,[ESP]
1000200a  53                   PUSH EBX
1000200b  56                   PUSH ESI
1000200c  57                   PUSH EDI
1000200d  55                   PUSH EBP
1000200e  33f6                 XOR ESI,ESI
10002010  50                   PUSH EAX
10002011  6804010000           PUSH 0x104
10002016  56                   PUSH ESI
10002017  6868610010           PUSH 0x10006168
1000201c  6800000080           PUSH 0x80000000
10002021  e8ba000000           CALL 0x100020e0
10002026  83c414               ADD ESP,0x14
10002029  84c0                 TEST AL,AL
1000202b  0f8497000000         JZ 0x100020c8
10002031  8bbc2418010000       MOV EDI,dword ptr [ESP + 0x118]
10002038  8b84241c010000       MOV EAX,dword ptr [ESP + 0x11c]
1000203f  8d4c2410             LEA ECX,[ESP + 0x10]
10002043  57                   PUSH EDI
10002044  50                   PUSH EAX
10002045  6854610010           PUSH 0x10006154
1000204a  51                   PUSH ECX
1000204b  6800000080           PUSH 0x80000000
10002050  e88b000000           CALL 0x100020e0
10002055  83c414               ADD ESP,0x14
10002058  84c0                 TEST AL,AL
1000205a  746c                 JZ 0x100020c8
1000205c  803f22               CMP byte ptr [EDI],0x22
1000205f  7530                 JNZ 0x10002091
10002061  8d5f01               LEA EBX,[EDI + 0x1]
10002064  6850610010           PUSH 0x10006150
10002069  53                   PUSH EBX
1000206a  e881010000           CALL 0x100021f0
1000206f  83c408               ADD ESP,0x8
10002072  85c0                 TEST EAX,EAX
10002074  7416                 JZ 0x1000208c
10002076  2bc7                 SUB EAX,EDI
10002078  8d68ff               LEA EBP,[EAX + -0x1]
1000207b  55                   PUSH EBP
1000207c  53                   PUSH EBX
1000207d  57                   PUSH EDI
1000207e  e8ad010000           CALL 0x10002230
10002083  83c40c               ADD ESP,0xc
10002086  c6042f00             MOV byte ptr [EDI + EBP*0x1],0x0
1000208a  eb32                 JMP 0x100020be
1000208c  c60700               MOV byte ptr [EDI],0x0
1000208f  eb2d                 JMP 0x100020be
10002091  6848610010           PUSH 0x10006148
10002096  57                   PUSH EDI
10002097  e854010000           CALL 0x100021f0
1000209c  83c408               ADD ESP,0x8
1000209f  85c0                 TEST EAX,EAX
100020a1  7517                 JNZ 0x100020ba
100020a3  6840610010           PUSH 0x10006140
100020a8  57                   PUSH EDI
100020a9  e842010000           CALL 0x100021f0
100020ae  83c408               ADD ESP,0x8
100020b1  85c0                 TEST EAX,EAX
100020b3  7505                 JNZ 0x100020ba
100020b5  c60700               MOV byte ptr [EDI],0x0
100020b8  eb04                 JMP 0x100020be
100020ba  c6400400             MOV byte ptr [EAX + 0x4],0x0
100020be  8a07                 MOV AL,byte ptr [EDI]
100020c0  84c0                 TEST AL,AL
100020c2  7404                 JZ 0x100020c8
100020c4  3c25                 CMP AL,0x25
100020c6  7505                 JNZ 0x100020cd
100020c8  be06000480           MOV ESI,0x80040006
100020cd  8bc6                 MOV EAX,ESI
100020cf  5d                   POP EBP
100020d0  5f                   POP EDI
100020d1  5e                   POP ESI
100020d2  5b                   POP EBX
100020d3  81c404010000         ADD ESP,0x104
100020d9  c3                   RET
; undefined 6 bytes at 100020da

; ==== FUNCTION FUN_100020e0 entry=100020e0 sig=bool __cdecl FUN_100020e0(HKEY param_1, char * param_2, char * param_3, undefined4 param_4, LPSTR param_5)
100020e0  81ec00010000         SUB ESP,0x100
100020e6  b9ffffffff           MOV ECX,0xffffffff
100020eb  2bc0                 SUB EAX,EAX
100020ed  56                   PUSH ESI
100020ee  57                   PUSH EDI
100020ef  8bbc2410010000       MOV EDI,dword ptr [ESP + 0x110]
100020f6  f2ae                 SCASB.REPNE ES:EDI
100020f8  f7d1                 NOT ECX
100020fa  2bf9                 SUB EDI,ECX
100020fc  8bc1                 MOV EAX,ECX
100020fe  c1e902               SHR ECX,0x2
10002101  8bf7                 MOV ESI,EDI
10002103  8d7c2408             LEA EDI,[ESP + 0x8]
10002107  f3a5                 MOVSD.REP ES:EDI,ESI
10002109  8bc8                 MOV ECX,EAX
1000210b  83e103               AND ECX,0x3
1000210e  f3a4                 MOVSB.REP ES:EDI,ESI
10002110  8bbc2414010000       MOV EDI,dword ptr [ESP + 0x114]
10002117  85ff                 TEST EDI,EDI
10002119  742d                 JZ 0x10002148
1000211b  b9ffffffff           MOV ECX,0xffffffff
10002120  2bc0                 SUB EAX,EAX
10002122  f2ae                 SCASB.REPNE ES:EDI
10002124  f7d1                 NOT ECX
10002126  2bf9                 SUB EDI,ECX
10002128  8bd1                 MOV EDX,ECX
1000212a  8bf7                 MOV ESI,EDI
1000212c  b9ffffffff           MOV ECX,0xffffffff
10002131  8d7c2408             LEA EDI,[ESP + 0x8]
10002135  2bc0                 SUB EAX,EAX
10002137  f2ae                 SCASB.REPNE ES:EDI
10002139  4f                   DEC EDI
1000213a  8bca                 MOV ECX,EDX
1000213c  c1e902               SHR ECX,0x2
1000213f  f3a5                 MOVSD.REP ES:EDI,ESI
10002141  8bca                 MOV ECX,EDX
10002143  83e103               AND ECX,0x3
10002146  f3a4                 MOVSB.REP ES:EDI,ESI
10002148  8d842418010000       LEA EAX,[ESP + 0x118]
1000214f  8b8c241c010000       MOV ECX,dword ptr [ESP + 0x11c]
10002156  8d542408             LEA EDX,[ESP + 0x8]
1000215a  50                   PUSH EAX
1000215b  8b842410010000       MOV EAX,dword ptr [ESP + 0x110]
10002162  51                   PUSH ECX
10002163  52                   PUSH EDX
10002164  50                   PUSH EAX
10002165  ff1528910010         CALL dword ptr [0x10009128]
1000216b  5f                   POP EDI
1000216c  83f801               CMP EAX,0x1
1000216f  1ac9                 SBB CL,CL
10002171  5e                   POP ESI
10002172  f6d9                 NEG CL
10002174  8ac1                 MOV AL,CL
10002176  81c400010000         ADD ESP,0x100
1000217c  c3                   RET
; undefined 3 bytes at 1000217d

; ==== FUNCTION FUN_10002180 entry=10002180 sig=undefined4 __cdecl FUN_10002180(undefined4 param_1)
10002180  56                   PUSH ESI
10002181  6a09                 PUSH 0x9
10002183  e8f8040000           CALL 0x10002680
10002188  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000218c  83c404               ADD ESP,0x4
1000218f  8b35d06f0010         MOV ESI,dword ptr [0x10006fd0]
10002195  6a09                 PUSH 0x9
10002197  a3d06f0010           MOV [0x10006fd0],EAX
1000219c  e84f050000           CALL 0x100026f0
100021a1  83c404               ADD ESP,0x4
100021a4  8bc6                 MOV EAX,ESI
100021a6  5e                   POP ESI
100021a7  c3                   RET
; undefined 8 bytes at 100021a8

; ==== FUNCTION __callnewh entry=100021b0 sig=int __cdecl __callnewh(size_t _Size)
100021b0  6a09                 PUSH 0x9
100021b2  e8c9040000           CALL 0x10002680
100021b7  83c404               ADD ESP,0x4
100021ba  a1d06f0010           MOV EAX,[0x10006fd0]
100021bf  85c0                 TEST EAX,EAX
100021c1  741e                 JZ 0x100021e1
100021c3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100021c7  51                   PUSH ECX
100021c8  ffd0                 CALL EAX
100021ca  83c404               ADD ESP,0x4
100021cd  85c0                 TEST EAX,EAX
100021cf  7410                 JZ 0x100021e1
100021d1  6a09                 PUSH 0x9
100021d3  e818050000           CALL 0x100026f0
100021d8  83c404               ADD ESP,0x4
100021db  b801000000           MOV EAX,0x1
100021e0  c3                   RET
100021e1  6a09                 PUSH 0x9
100021e3  e808050000           CALL 0x100026f0
100021e8  83c404               ADD ESP,0x4
100021eb  33c0                 XOR EAX,EAX
100021ed  c3                   RET
; undefined 2 bytes at 100021ee

; ==== FUNCTION FUN_100021f0 entry=100021f0 sig=char * __cdecl FUN_100021f0(char * param_1, char * param_2)
100021f0  55                   PUSH EBP
100021f1  8bec                 MOV EBP,ESP
100021f3  56                   PUSH ESI
100021f4  57                   PUSH EDI
100021f5  53                   PUSH EBX
100021f6  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100021f9  8bce                 MOV ECX,ESI
100021fb  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100021fe  8bd7                 MOV EDX,EDI
10002200  8a07                 MOV AL,byte ptr [EDI]
10002202  0ac0                 OR AL,AL
10002204  7415                 JZ 0x1000221b
10002206  8a26                 MOV AH,byte ptr [ESI]
10002208  0ae4                 OR AH,AH
1000220a  7413                 JZ 0x1000221f
1000220c  38e0                 CMP AL,AH
1000220e  7407                 JZ 0x10002217
10002210  8bfa                 MOV EDI,EDX
10002212  41                   INC ECX
10002213  8bf1                 MOV ESI,ECX
10002215  ebe9                 JMP 0x10002200
10002217  47                   INC EDI
10002218  46                   INC ESI
10002219  ebe5                 JMP 0x10002200
1000221b  8bc1                 MOV EAX,ECX
1000221d  eb02                 JMP 0x10002221
1000221f  33c0                 XOR EAX,EAX
10002221  5b                   POP EBX
10002222  5f                   POP EDI
10002223  5e                   POP ESI
10002224  c9                   LEAVE
10002225  c3                   RET
; undefined 10 bytes at 10002226

; ==== FUNCTION FID_conflict:_memcpy entry=10002230 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10002230  55                   PUSH EBP
10002231  8bec                 MOV EBP,ESP
10002233  57                   PUSH EDI
10002234  56                   PUSH ESI
10002235  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10002238  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000223b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000223e  3bfe                 CMP EDI,ESI
10002240  760c                 JBE 0x1000224e
10002242  8bc6                 MOV EAX,ESI
10002244  03c1                 ADD EAX,ECX
10002246  3bf8                 CMP EDI,EAX
10002248  0f828e000000         JC 0x100022dc
1000224e  f7c703000000         TEST EDI,0x3
10002254  7552                 JNZ 0x100022a8
10002256  8bd1                 MOV EDX,ECX
10002258  83e203               AND EDX,0x3
1000225b  c1e902               SHR ECX,0x2
1000225e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10002260::switchD:
10002260  ff249568220010       JMP dword ptr [EDX*0x4 + 0x10002268]
; undefined 1 bytes at 10002267
switchD_10002260::switchdataD_10002268:
10002268  addr 100022a0
1000226c  addr 1000229c
10002270  addr 1000228c
10002274  addr 10002278
switchD_10002260::caseD_3:
10002278  668b06               MOV AX,word ptr [ESI]
1000227b  668907               MOV word ptr [EDI],AX
1000227e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10002281  884702               MOV byte ptr [EDI + 0x2],AL
10002284  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002287  5e                   POP ESI
10002288  5f                   POP EDI
10002289  c9                   LEAVE
1000228a  c3                   RET
; undefined 1 bytes at 1000228b
switchD_10002260::caseD_2:
1000228c  668b06               MOV AX,word ptr [ESI]
1000228f  668907               MOV word ptr [EDI],AX
10002292  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002295  5e                   POP ESI
10002296  5f                   POP EDI
10002297  c9                   LEAVE
10002298  c3                   RET

; ==== FUNCTION FUN_10002299 entry=10002299 sig=undefined4 __stdcall FUN_10002299(void)
10002299  2e8bc0               MOV EAX,EAX
switchD_10002260::caseD_1:
1000229c  8a06                 MOV AL,byte ptr [ESI]
1000229e  8807                 MOV byte ptr [EDI],AL
switchD_10002260::caseD_0:
100022a0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100022a3  5e                   POP ESI
100022a4  5f                   POP EDI
100022a5  c9                   LEAVE
100022a6  c3                   RET
; undefined 1 bytes at 100022a7
100022a8  83f90c               CMP ECX,0xc
100022ab  7623                 JBE 0x100022d0
100022ad  8bd7                 MOV EDX,EDI
100022af  f7da                 NEG EDX
100022b1  83e203               AND EDX,0x3
100022b4  2bca                 SUB ECX,EDX
100022b6  8bc1                 MOV EAX,ECX
100022b8  8bca                 MOV ECX,EDX
100022ba  f3a4                 MOVSB.REP ES:EDI,ESI
100022bc  8bc8                 MOV ECX,EAX
100022be  83e003               AND EAX,0x3
100022c1  c1e902               SHR ECX,0x2
100022c4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100022c6::switchD:
100022c6  ff248568220010       JMP dword ptr [EAX*0x4 + 0x10002268]

; ==== FUNCTION FUN_100022cd entry=100022cd sig=undefined4 __fastcall FUN_100022cd(int param_1)
100022cd  2e8bc0               MOV EAX,EAX
100022d0  f3a4                 MOVSB.REP ES:EDI,ESI
100022d2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100022d5  5e                   POP ESI
100022d6  5f                   POP EDI
100022d7  c9                   LEAVE
100022d8  c3                   RET

; ==== FUNCTION FUN_100022d9 entry=100022d9 sig=undefined4 __fastcall FUN_100022d9(uint param_1, int param_2)
100022d9  2e8bc0               MOV EAX,EAX
100022dc  fd                   STD
100022dd  03f1                 ADD ESI,ECX
100022df  03f9                 ADD EDI,ECX
100022e1  f7c703000000         TEST EDI,0x3
100022e7  755f                 JNZ 0x10002348
100022e9  8bd1                 MOV EDX,ECX
100022eb  83e203               AND EDX,0x3
100022ee  83ee04               SUB ESI,0x4
100022f1  83ef04               SUB EDI,0x4
100022f4  c1e902               SHR ECX,0x2
100022f7  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_100022f9::switchD:
100022f9  ff249500230010       JMP dword ptr [EDX*0x4 + 0x10002300]
switchD_100022f9::switchdataD_10002300:
10002300  addr 1000233e
10002304  addr 10002338
10002308  addr 10002328
1000230c  addr 10002310
switchD_100022f9::caseD_3:
10002310  668b4602             MOV AX,word ptr [ESI + 0x2]
10002314  66894702             MOV word ptr [EDI + 0x2],AX
10002318  8a4601               MOV AL,byte ptr [ESI + 0x1]
1000231b  884701               MOV byte ptr [EDI + 0x1],AL
1000231e  fc                   CLD
1000231f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002322  5e                   POP ESI
10002323  5f                   POP EDI
10002324  c9                   LEAVE
10002325  c3                   RET

; ==== FUNCTION FUN_10002326 entry=10002326 sig=undefined4 __stdcall FUN_10002326(void)
10002326  8bc0                 MOV EAX,EAX
switchD_100022f9::caseD_2:
10002328  668b4602             MOV AX,word ptr [ESI + 0x2]
1000232c  66894702             MOV word ptr [EDI + 0x2],AX
10002330  fc                   CLD
10002331  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002334  5e                   POP ESI
10002335  5f                   POP EDI
10002336  c9                   LEAVE
10002337  c3                   RET
switchD_100022f9::caseD_1:
10002338  8a4603               MOV AL,byte ptr [ESI + 0x3]
1000233b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_100022f9::caseD_0:
1000233e  fc                   CLD
1000233f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002342  5e                   POP ESI
10002343  5f                   POP EDI
10002344  c9                   LEAVE
10002345  c3                   RET

; ==== FUNCTION FUN_10002346 entry=10002346 sig=undefined4 __fastcall FUN_10002346(uint param_1, int param_2)
10002346  8bc0                 MOV EAX,EAX
10002348  4e                   DEC ESI
10002349  4f                   DEC EDI
1000234a  83f90c               CMP ECX,0xc
1000234d  7625                 JBE 0x10002374
1000234f  f7da                 NEG EDX
10002351  83e203               AND EDX,0x3
10002354  2bca                 SUB ECX,EDX
10002356  8bc1                 MOV EAX,ECX
10002358  8bca                 MOV ECX,EDX
1000235a  f3a4                 MOVSB.REP ES:EDI,ESI
1000235c  8bc8                 MOV ECX,EAX
1000235e  83e003               AND EAX,0x3
10002361  83ee03               SUB ESI,0x3
10002364  83ef03               SUB EDI,0x3
10002367  c1e902               SHR ECX,0x2
1000236a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_1000236c::switchD:
1000236c  ff248500230010       JMP dword ptr [EAX*0x4 + 0x10002300]
; undefined 1 bytes at 10002373
10002374  f3a4                 MOVSB.REP ES:EDI,ESI
10002376  fc                   CLD
10002377  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000237a  5e                   POP ESI
1000237b  5f                   POP EDI
1000237c  c9                   LEAVE
1000237d  c3                   RET
; undefined 2 bytes at 1000237e

; ==== FUNCTION FUN_10002380 entry=10002380 sig=undefined4 __stdcall FUN_10002380(undefined4 param_1, int param_2)
10002380  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002384  83f801               CMP EAX,0x1
10002387  0f85ec000000         JNZ 0x10002479
1000238d  ff155c910010         CALL dword ptr [0x1000915c]
10002393  833d8461001000       CMP dword ptr [0x10006184],0x0
1000239a  a3e8620010           MOV [0x100062e8],EAX
1000239f  753e                 JNZ 0x100023df
100023a1  3c03                 CMP AL,0x3
100023a3  7511                 JNZ 0x100023b6
100023a5  a900000080           TEST EAX,0x80000000
100023aa  740a                 JZ 0x100023b6
100023ac  6a02                 PUSH 0x2
100023ae  e8cd110000           CALL 0x10003580
100023b3  83c404               ADD ESP,0x4
100023b6  6890610010           PUSH 0x10006190
100023bb  ff1558910010         CALL dword ptr [0x10009158]
100023c1  85c0                 TEST EAX,EAX
100023c3  741a                 JZ 0x100023df
100023c5  6888610010           PUSH 0x10006188
100023ca  50                   PUSH EAX
100023cb  ff1554910010         CALL dword ptr [0x10009154]
100023d1  85c0                 TEST EAX,EAX
100023d3  740a                 JZ 0x100023df
100023d5  6a01                 PUSH 0x1
100023d7  e8a4110000           CALL 0x10003580
100023dc  83c404               ADD ESP,0x4
100023df  e80c070000           CALL 0x10002af0
100023e4  33c9                 XOR ECX,ECX
100023e6  8b15e8620010         MOV EDX,dword ptr [0x100062e8]
100023ec  8ace                 MOV CL,DH
100023ee  8bc2                 MOV EAX,EDX
100023f0  25ff000000           AND EAX,0xff
100023f5  ff0570610010         INC dword ptr [0x10006170]
100023fb  c1ea10               SHR EDX,0x10
100023fe  890df4620010         MOV dword ptr [0x100062f4],ECX
10002404  a3f0620010           MOV [0x100062f0],EAX
10002409  8915e8620010         MOV dword ptr [0x100062e8],EDX
1000240f  c1e008               SHL EAX,0x8
10002412  03c1                 ADD EAX,ECX
10002414  a3ec620010           MOV [0x100062ec],EAX
10002419  e802050000           CALL 0x10002920
1000241e  85c0                 TEST EAX,EAX
10002420  750a                 JNZ 0x1000242c
10002422  e8e9060000           CALL 0x10002b10
10002427  33c0                 XOR EAX,EAX
10002429  c20c00               RET 0xc
1000242c  ff1550910010         CALL dword ptr [0x10009150]
10002432  a370820010           MOV [0x10008270],EAX
10002437  e8a40f0000           CALL 0x100033e0
1000243c  833d7082001000       CMP dword ptr [0x10008270],0x0
10002443  a374610010           MOV [0x10006174],EAX
10002448  7425                 JZ 0x1000246f
1000244a  85c0                 TEST EAX,EAX
1000244c  7421                 JZ 0x1000246f
1000244e  e8cd060000           CALL 0x10002b20
10002453  e8780f0000           CALL 0x100033d0
10002458  e8e3090000           CALL 0x10002e40
1000245d  e8fe080000           CALL 0x10002d60
10002462  e889030000           CALL 0x100027f0
10002467  b801000000           MOV EAX,0x1
1000246c  c20c00               RET 0xc
1000246f  e89c060000           CALL 0x10002b10
10002474  33c0                 XOR EAX,EAX
10002476  c20c00               RET 0xc
10002479  85c0                 TEST EAX,EAX
1000247b  7539                 JNZ 0x100024b6
1000247d  a170610010           MOV EAX,[0x10006170]
10002482  85c0                 TEST EAX,EAX
10002484  7e2b                 JLE 0x100024b1
10002486  48                   DEC EAX
10002487  833d2063001000       CMP dword ptr [0x10006320],0x0
1000248e  a370610010           MOV [0x10006170],EAX
10002493  7505                 JNZ 0x1000249a
10002495  e8a6030000           CALL 0x10002840
1000249a  e861080000           CALL 0x10002d00
1000249f  e8dc040000           CALL 0x10002980
100024a4  e867060000           CALL 0x10002b10
100024a9  b801000000           MOV EAX,0x1
100024ae  c20c00               RET 0xc
100024b1  33c0                 XOR EAX,EAX
100024b3  c20c00               RET 0xc
100024b6  83f803               CMP EAX,0x3
100024b9  750a                 JNZ 0x100024c5
100024bb  6a00                 PUSH 0x0
100024bd  e87e050000           CALL 0x10002a40
100024c2  83c404               ADD ESP,0x4
100024c5  b801000000           MOV EAX,0x1
100024ca  c20c00               RET 0xc
; undefined 3 bytes at 100024cd

; ==== FUNCTION entry entry=100024d0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
100024d0  53                   PUSH EBX
100024d1  56                   PUSH ESI
100024d2  57                   PUSH EDI
100024d3  bb01000000           MOV EBX,0x1
100024d8  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100024dc  55                   PUSH EBP
100024dd  3bfb                 CMP EDI,EBX
100024df  752a                 JNZ 0x1000250b
100024e1  011d70610010         ADD dword ptr [0x10006170],EBX
100024e7  83ff01               CMP EDI,0x1
100024ea  7405                 JZ 0x100024f1
100024ec  83ff02               CMP EDI,0x2
100024ef  7550                 JNZ 0x10002541
100024f1  a174820010           MOV EAX,[0x10008274]
100024f6  85c0                 TEST EAX,EAX
100024f8  742f                 JZ 0x10002529
100024fa  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
100024fe  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002502  55                   PUSH EBP
10002503  57                   PUSH EDI
10002504  56                   PUSH ESI
10002505  ffd0                 CALL EAX
10002507  8bd8                 MOV EBX,EAX
10002509  eb26                 JMP 0x10002531
1000250b  85ff                 TEST EDI,EDI
1000250d  75d8                 JNZ 0x100024e7
1000250f  a170610010           MOV EAX,[0x10006170]
10002514  85c0                 TEST EAX,EAX
10002516  7e08                 JLE 0x10002520
10002518  48                   DEC EAX
10002519  a370610010           MOV [0x10006170],EAX
1000251e  ebc7                 JMP 0x100024e7
10002520  33c0                 XOR EAX,EAX
10002522  5d                   POP EBP
10002523  5f                   POP EDI
10002524  5e                   POP ESI
10002525  5b                   POP EBX
10002526  c20c00               RET 0xc
10002529  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000252d  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10002531  85db                 TEST EBX,EBX
10002533  7422                 JZ 0x10002557
10002535  55                   PUSH EBP
10002536  57                   PUSH EDI
10002537  56                   PUSH ESI
10002538  e843feffff           CALL 0x10002380
1000253d  8bd8                 MOV EBX,EAX
1000253f  eb08                 JMP 0x10002549
10002541  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10002545  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10002549  85db                 TEST EBX,EBX
1000254b  740e                 JZ 0x1000255b
1000254d  55                   PUSH EBP
1000254e  57                   PUSH EDI
1000254f  56                   PUSH ESI
10002550  e8abeaffff           CALL 0x10001000
10002555  8bd8                 MOV EBX,EAX
10002557  85db                 TEST EBX,EBX
10002559  750f                 JNZ 0x1000256a
1000255b  83ff01               CMP EDI,0x1
1000255e  750a                 JNZ 0x1000256a
10002560  e81b040000           CALL 0x10002980
10002565  e8a6050000           CALL 0x10002b10
1000256a  85ff                 TEST EDI,EDI
1000256c  7405                 JZ 0x10002573
1000256e  83ff03               CMP EDI,0x3
10002571  7522                 JNZ 0x10002595
10002573  55                   PUSH EBP
10002574  57                   PUSH EDI
10002575  56                   PUSH ESI
10002576  e805feffff           CALL 0x10002380
1000257b  85c0                 TEST EAX,EAX
1000257d  7502                 JNZ 0x10002581
1000257f  33db                 XOR EBX,EBX
10002581  85db                 TEST EBX,EBX
10002583  7410                 JZ 0x10002595
10002585  a174820010           MOV EAX,[0x10008274]
1000258a  85c0                 TEST EAX,EAX
1000258c  7407                 JZ 0x10002595
1000258e  55                   PUSH EBP
1000258f  57                   PUSH EDI
10002590  56                   PUSH ESI
10002591  ffd0                 CALL EAX
10002593  8bd8                 MOV EBX,EAX
10002595  8bc3                 MOV EAX,EBX
10002597  5d                   POP EBP
10002598  5f                   POP EDI
10002599  5e                   POP ESI
1000259a  5b                   POP EBX
1000259b  c20c00               RET 0xc
; undefined 2 bytes at 1000259e

; ==== FUNCTION __amsg_exit entry=100025a0 sig=void __cdecl __amsg_exit(int param_1)
100025a0  a180610010           MOV EAX,[0x10006180]
100025a5  83f801               CMP EAX,0x1
100025a8  740d                 JZ 0x100025b7
100025aa  85c0                 TEST EAX,EAX
100025ac  750e                 JNZ 0x100025bc
100025ae  833d8461001001       CMP dword ptr [0x10006184],0x1
100025b5  7505                 JNZ 0x100025bc
100025b7  e8d40f0000           CALL 0x10003590
100025bc  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100025c0  50                   PUSH EAX
100025c1  e80a100000           CALL 0x100035d0
100025c6  83c404               ADD ESP,0x4
100025c9  68ff000000           PUSH 0xff
100025ce  ff157c610010         CALL dword ptr [0x1000617c]
100025d4  83c404               ADD ESP,0x4
100025d7  c3                   RET
; undefined 8 bytes at 100025d8

; ==== FUNCTION __mtinitlocks entry=100025e0 sig=int __cdecl __mtinitlocks(void)
100025e0  56                   PUSH ESI
100025e1  a1e4610010           MOV EAX,[0x100061e4]
100025e6  50                   PUSH EAX
100025e7  8b3560910010         MOV ESI,dword ptr [0x10009160]
100025ed  ffd6                 CALL ESI
100025ef  8b0dd4610010         MOV ECX,dword ptr [0x100061d4]
100025f5  51                   PUSH ECX
100025f6  ffd6                 CALL ESI
100025f8  a1c4610010           MOV EAX,[0x100061c4]
100025fd  50                   PUSH EAX
100025fe  ffd6                 CALL ESI
10002600  a1a4610010           MOV EAX,[0x100061a4]
10002605  50                   PUSH EAX
10002606  ffd6                 CALL ESI
10002608  5e                   POP ESI
10002609  c3                   RET
; undefined 6 bytes at 1000260a

; ==== FUNCTION __mtdeletelocks entry=10002610 sig=void __cdecl __mtdeletelocks(void)
10002610  53                   PUSH EBX
10002611  56                   PUSH ESI
10002612  57                   PUSH EDI
10002613  8b3564910010         MOV ESI,dword ptr [0x10009164]
10002619  33ff                 XOR EDI,EDI
1000261b  8d1cbda0610010       LEA EBX,[EDI*0x4 + 0x100061a0]
10002622  8b03                 MOV EAX,dword ptr [EBX]
10002624  85c0                 TEST EAX,EAX
10002626  7422                 JZ 0x1000264a
10002628  83ff11               CMP EDI,0x11
1000262b  741d                 JZ 0x1000264a
1000262d  83ff0d               CMP EDI,0xd
10002630  7418                 JZ 0x1000264a
10002632  83ff09               CMP EDI,0x9
10002635  7413                 JZ 0x1000264a
10002637  83ff01               CMP EDI,0x1
1000263a  740e                 JZ 0x1000264a
1000263c  50                   PUSH EAX
1000263d  ffd6                 CALL ESI
1000263f  8b03                 MOV EAX,dword ptr [EBX]
10002641  50                   PUSH EAX
10002642  e879110000           CALL 0x100037c0
10002647  83c404               ADD ESP,0x4
1000264a  47                   INC EDI
1000264b  83ff30               CMP EDI,0x30
1000264e  7ccb                 JL 0x1000261b
10002650  a1c4610010           MOV EAX,[0x100061c4]
10002655  50                   PUSH EAX
10002656  ffd6                 CALL ESI
10002658  a1d4610010           MOV EAX,[0x100061d4]
1000265d  50                   PUSH EAX
1000265e  ffd6                 CALL ESI
10002660  a1e4610010           MOV EAX,[0x100061e4]
10002665  50                   PUSH EAX
10002666  ffd6                 CALL ESI
10002668  a1a4610010           MOV EAX,[0x100061a4]
1000266d  50                   PUSH EAX
1000266e  ffd6                 CALL ESI
10002670  5f                   POP EDI
10002671  5e                   POP ESI
10002672  5b                   POP EBX
10002673  c3                   RET
; undefined 12 bytes at 10002674

; ==== FUNCTION __lock entry=10002680 sig=void __cdecl __lock(int _File)
10002680  55                   PUSH EBP
10002681  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002685  8bec                 MOV EBP,ESP
10002687  56                   PUSH ESI
10002688  57                   PUSH EDI
10002689  8d3c85a0610010       LEA EDI,[EAX*0x4 + 0x100061a0]
10002690  833f00               CMP dword ptr [EDI],0x0
10002693  7546                 JNZ 0x100026db
10002695  6a18                 PUSH 0x18
10002697  e844110000           CALL 0x100037e0
1000269c  83c404               ADD ESP,0x4
1000269f  8bf0                 MOV ESI,EAX
100026a1  85f6                 TEST ESI,ESI
100026a3  750a                 JNZ 0x100026af
100026a5  6a11                 PUSH 0x11
100026a7  e8f4feffff           CALL 0x100025a0
100026ac  83c404               ADD ESP,0x4
100026af  6a11                 PUSH 0x11
100026b1  e8caffffff           CALL 0x10002680
100026b6  83c404               ADD ESP,0x4
100026b9  833f00               CMP dword ptr [EDI],0x0
100026bc  56                   PUSH ESI
100026bd  750a                 JNZ 0x100026c9
100026bf  ff1560910010         CALL dword ptr [0x10009160]
100026c5  8937                 MOV dword ptr [EDI],ESI
100026c7  eb08                 JMP 0x100026d1
100026c9  e8f2100000           CALL 0x100037c0
100026ce  83c404               ADD ESP,0x4
100026d1  6a11                 PUSH 0x11
100026d3  e818000000           CALL 0x100026f0
100026d8  83c404               ADD ESP,0x4
100026db  8b07                 MOV EAX,dword ptr [EDI]
100026dd  50                   PUSH EAX
100026de  ff1568910010         CALL dword ptr [0x10009168]
100026e4  5f                   POP EDI
100026e5  5e                   POP ESI
100026e6  5d                   POP EBP
100026e7  c3                   RET
; undefined 8 bytes at 100026e8

; ==== FUNCTION FUN_100026f0 entry=100026f0 sig=undefined __cdecl FUN_100026f0(int param_1)
100026f0  55                   PUSH EBP
100026f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026f5  8bec                 MOV EBP,ESP
100026f7  8b0c85a0610010       MOV ECX,dword ptr [EAX*0x4 + 0x100061a0]
100026fe  51                   PUSH ECX
100026ff  ff156c910010         CALL dword ptr [0x1000916c]
10002705  5d                   POP EBP
10002706  c3                   RET
; undefined 9 bytes at 10002707

; ==== FUNCTION FID_conflict:__lock_file entry=10002710 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002710  55                   PUSH EBP
10002711  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002715  8bec                 MOV EBP,ESP
10002717  3d88680010           CMP EAX,0x10006888
1000271c  721c                 JC 0x1000273a
1000271e  3de86a0010           CMP EAX,0x10006ae8
10002723  7715                 JA 0x1000273a
10002725  2d88680010           SUB EAX,0x10006888
1000272a  c1f805               SAR EAX,0x5
1000272d  83c01c               ADD EAX,0x1c
10002730  50                   PUSH EAX
10002731  e84affffff           CALL 0x10002680
10002736  8be5                 MOV ESP,EBP
10002738  5d                   POP EBP
10002739  c3                   RET
1000273a  83c020               ADD EAX,0x20
1000273d  50                   PUSH EAX
1000273e  ff1568910010         CALL dword ptr [0x10009168]
10002744  5d                   POP EBP
10002745  c3                   RET
; undefined 10 bytes at 10002746

; ==== FUNCTION FUN_10002750 entry=10002750 sig=undefined __cdecl FUN_10002750(int param_1, int param_2)
10002750  55                   PUSH EBP
10002751  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002755  8bec                 MOV EBP,ESP
10002757  83f814               CMP EAX,0x14
1000275a  7d0d                 JGE 0x10002769
1000275c  83c01c               ADD EAX,0x1c
1000275f  50                   PUSH EAX
10002760  e81bffffff           CALL 0x10002680
10002765  8be5                 MOV ESP,EBP
10002767  5d                   POP EBP
10002768  c3                   RET
10002769  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000276c  83c020               ADD EAX,0x20
1000276f  50                   PUSH EAX
10002770  ff1568910010         CALL dword ptr [0x10009168]
10002776  5d                   POP EBP
10002777  c3                   RET
; undefined 8 bytes at 10002778

; ==== FUNCTION FID_conflict:__lock_file entry=10002780 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10002780  55                   PUSH EBP
10002781  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002785  8bec                 MOV EBP,ESP
10002787  3d88680010           CMP EAX,0x10006888
1000278c  721c                 JC 0x100027aa
1000278e  3de86a0010           CMP EAX,0x10006ae8
10002793  7715                 JA 0x100027aa
10002795  2d88680010           SUB EAX,0x10006888
1000279a  c1f805               SAR EAX,0x5
1000279d  83c01c               ADD EAX,0x1c
100027a0  50                   PUSH EAX
100027a1  e84affffff           CALL 0x100026f0
100027a6  8be5                 MOV ESP,EBP
100027a8  5d                   POP EBP
100027a9  c3                   RET
100027aa  83c020               ADD EAX,0x20
100027ad  50                   PUSH EAX
100027ae  ff156c910010         CALL dword ptr [0x1000916c]
100027b4  5d                   POP EBP
100027b5  c3                   RET
; undefined 10 bytes at 100027b6

; ==== FUNCTION FUN_100027c0 entry=100027c0 sig=undefined __cdecl FUN_100027c0(int param_1, int param_2)
100027c0  55                   PUSH EBP
100027c1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100027c5  8bec                 MOV EBP,ESP
100027c7  83f814               CMP EAX,0x14
100027ca  7d0d                 JGE 0x100027d9
100027cc  83c01c               ADD EAX,0x1c
100027cf  50                   PUSH EAX
100027d0  e81bffffff           CALL 0x100026f0
100027d5  8be5                 MOV ESP,EBP
100027d7  5d                   POP EBP
100027d8  c3                   RET
100027d9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100027dc  83c020               ADD EAX,0x20
100027df  50                   PUSH EAX
100027e0  ff156c910010         CALL dword ptr [0x1000916c]
100027e6  5d                   POP EBP
100027e7  c3                   RET
; undefined 8 bytes at 100027e8

; ==== FUNCTION __cinit entry=100027f0 sig=int __cdecl __cinit(int param_1)
100027f0  a168820010           MOV EAX,[0x10008268]
100027f5  85c0                 TEST EAX,EAX
100027f7  7402                 JZ 0x100027fb
100027f9  ffd0                 CALL EAX
100027fb  6810600010           PUSH 0x10006010
10002800  6808600010           PUSH 0x10006008
10002805  e8f6000000           CALL 0x10002900
1000280a  83c408               ADD ESP,0x8
1000280d  6804600010           PUSH 0x10006004
10002812  6800600010           PUSH 0x10006000
10002817  e8e4000000           CALL 0x10002900
1000281c  83c408               ADD ESP,0x8
1000281f  c3                   RET

; ==== FUNCTION __exit entry=10002820 sig=noreturn void __cdecl __exit(int _Code)
10002820  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002824  6a00                 PUSH 0x0
10002826  6a01                 PUSH 0x1
10002828  50                   PUSH EAX
10002829  e822000000           CALL 0x10002850
1000282e  83c40c               ADD ESP,0xc
10002831  c3                   RET
; undefined 14 bytes at 10002832

; ==== FUNCTION FUN_10002840 entry=10002840 sig=undefined __stdcall FUN_10002840(void)
10002840  6a01                 PUSH 0x1
10002842  6a00                 PUSH 0x0
10002844  6a00                 PUSH 0x0
10002846  e805000000           CALL 0x10002850
1000284b  83c40c               ADD ESP,0xc
1000284e  c3                   RET
; undefined 1 bytes at 1000284f

; ==== FUNCTION FUN_10002850 entry=10002850 sig=undefined __cdecl FUN_10002850(UINT param_1, int param_2, int param_3)
10002850  53                   PUSH EBX
10002851  56                   PUSH ESI
10002852  e889000000           CALL 0x100028e0
10002857  c7052063001001000000 MOV dword ptr [0x10006320],0x1
10002861  837c241000           CMP dword ptr [ESP + 0x10],0x0
10002866  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000286a  881d1c630010         MOV byte ptr [0x1000631c],BL
10002870  753f                 JNZ 0x100028b1
10002872  833d6c82001000       CMP dword ptr [0x1000826c],0x0
10002879  7424                 JZ 0x1000289f
1000287b  8b3564820010         MOV ESI,dword ptr [0x10008264]
10002881  83ee04               SUB ESI,0x4
10002884  3b356c820010         CMP ESI,dword ptr [0x1000826c]
1000288a  7213                 JC 0x1000289f
1000288c  8b06                 MOV EAX,dword ptr [ESI]
1000288e  85c0                 TEST EAX,EAX
10002890  7402                 JZ 0x10002894
10002892  ffd0                 CALL EAX
10002894  83ee04               SUB ESI,0x4
10002897  3b356c820010         CMP ESI,dword ptr [0x1000826c]
1000289d  73ed                 JNC 0x1000288c
1000289f  681c600010           PUSH 0x1000601c
100028a4  6814600010           PUSH 0x10006014
100028a9  e852000000           CALL 0x10002900
100028ae  83c408               ADD ESP,0x8
100028b1  6824600010           PUSH 0x10006024
100028b6  6820600010           PUSH 0x10006020
100028bb  e840000000           CALL 0x10002900
100028c0  83c408               ADD ESP,0x8
100028c3  85db                 TEST EBX,EBX
100028c5  7408                 JZ 0x100028cf
100028c7  e824000000           CALL 0x100028f0
100028cc  5e                   POP ESI
100028cd  5b                   POP EBX
100028ce  c3                   RET
100028cf  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100028d3  50                   PUSH EAX
100028d4  ff1570910010         CALL dword ptr [0x10009170]
100028da  5e                   POP ESI
100028db  5b                   POP EBX
100028dc  c3                   RET
; undefined 3 bytes at 100028dd

; ==== FUNCTION FUN_100028e0 entry=100028e0 sig=undefined __stdcall FUN_100028e0(void)
100028e0  6a0d                 PUSH 0xd
100028e2  e899fdffff           CALL 0x10002680
100028e7  83c404               ADD ESP,0x4
100028ea  c3                   RET
; undefined 5 bytes at 100028eb

; ==== FUNCTION FUN_100028f0 entry=100028f0 sig=undefined __stdcall FUN_100028f0(void)
100028f0  6a0d                 PUSH 0xd
100028f2  e8f9fdffff           CALL 0x100026f0
100028f7  83c404               ADD ESP,0x4
100028fa  c3                   RET
; undefined 5 bytes at 100028fb

; ==== FUNCTION __initterm entry=10002900 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10002900  56                   PUSH ESI
10002901  57                   PUSH EDI
10002902  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002906  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000290a  3bfe                 CMP EDI,ESI
1000290c  760f                 JBE 0x1000291d
1000290e  8b06                 MOV EAX,dword ptr [ESI]
10002910  85c0                 TEST EAX,EAX
10002912  7402                 JZ 0x10002916
10002914  ffd0                 CALL EAX
10002916  83c604               ADD ESI,0x4
10002919  3bfe                 CMP EDI,ESI
1000291b  77f1                 JA 0x1000290e
1000291d  5f                   POP EDI
1000291e  5e                   POP ESI
1000291f  c3                   RET

; ==== FUNCTION __mtinit entry=10002920 sig=int __cdecl __mtinit(void)
10002920  56                   PUSH ESI
10002921  e8bafcffff           CALL 0x100025e0
10002926  ff1580910010         CALL dword ptr [0x10009180]
1000292c  a324630010           MOV [0x10006324],EAX
10002931  83f8ff               CMP EAX,-0x1
10002934  7504                 JNZ 0x1000293a
10002936  33c0                 XOR EAX,EAX
10002938  5e                   POP ESI
10002939  c3                   RET
1000293a  6a74                 PUSH 0x74
1000293c  6a01                 PUSH 0x1
1000293e  e89d120000           CALL 0x10003be0
10002943  83c408               ADD ESP,0x8
10002946  8bf0                 MOV ESI,EAX
10002948  85f6                 TEST ESI,ESI
1000294a  7430                 JZ 0x1000297c
1000294c  56                   PUSH ESI
1000294d  a124630010           MOV EAX,[0x10006324]
10002952  50                   PUSH EAX
10002953  ff157c910010         CALL dword ptr [0x1000917c]
10002959  85c0                 TEST EAX,EAX
1000295b  741f                 JZ 0x1000297c
1000295d  56                   PUSH ESI
1000295e  e84d000000           CALL 0x100029b0
10002963  83c404               ADD ESP,0x4
10002966  ff1578910010         CALL dword ptr [0x10009178]
1000296c  8906                 MOV dword ptr [ESI],EAX
1000296e  b801000000           MOV EAX,0x1
10002973  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
1000297a  5e                   POP ESI
1000297b  c3                   RET
1000297c  33c0                 XOR EAX,EAX
1000297e  5e                   POP ESI
1000297f  c3                   RET

; ==== FUNCTION __mtterm entry=10002980 sig=void __cdecl __mtterm(void)
10002980  e88bfcffff           CALL 0x10002610
10002985  a124630010           MOV EAX,[0x10006324]
1000298a  83f8ff               CMP EAX,-0x1
1000298d  7411                 JZ 0x100029a0
1000298f  50                   PUSH EAX
10002990  ff1584910010         CALL dword ptr [0x10009184]
10002996  c70524630010ffffffff MOV dword ptr [0x10006324],0xffffffff
100029a0  c3                   RET
; undefined 15 bytes at 100029a1

; ==== FUNCTION __initptd entry=100029b0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
100029b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100029b4  c74050686b0010       MOV dword ptr [EAX + 0x50],0x10006b68
100029bb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
100029c2  c3                   RET
; undefined 13 bytes at 100029c3

; ==== FUNCTION __getptd entry=100029d0 sig=_ptiddata __cdecl __getptd(void)
100029d0  56                   PUSH ESI
100029d1  57                   PUSH EDI
100029d2  ff1540910010         CALL dword ptr [0x10009140]
100029d8  8bf0                 MOV ESI,EAX
100029da  a124630010           MOV EAX,[0x10006324]
100029df  50                   PUSH EAX
100029e0  ff158c910010         CALL dword ptr [0x1000918c]
100029e6  8bf8                 MOV EDI,EAX
100029e8  85ff                 TEST EDI,EDI
100029ea  7547                 JNZ 0x10002a33
100029ec  6a74                 PUSH 0x74
100029ee  6a01                 PUSH 0x1
100029f0  e8eb110000           CALL 0x10003be0
100029f5  83c408               ADD ESP,0x8
100029f8  8bf8                 MOV EDI,EAX
100029fa  85ff                 TEST EDI,EDI
100029fc  742b                 JZ 0x10002a29
100029fe  57                   PUSH EDI
100029ff  a124630010           MOV EAX,[0x10006324]
10002a04  50                   PUSH EAX
10002a05  ff157c910010         CALL dword ptr [0x1000917c]
10002a0b  85c0                 TEST EAX,EAX
10002a0d  741a                 JZ 0x10002a29
10002a0f  57                   PUSH EDI
10002a10  e89bffffff           CALL 0x100029b0
10002a15  83c404               ADD ESP,0x4
10002a18  ff1578910010         CALL dword ptr [0x10009178]
10002a1e  8907                 MOV dword ptr [EDI],EAX
10002a20  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10002a27  eb0a                 JMP 0x10002a33
10002a29  6a10                 PUSH 0x10
10002a2b  e870fbffff           CALL 0x100025a0
10002a30  83c404               ADD ESP,0x4
10002a33  56                   PUSH ESI
10002a34  ff1538910010         CALL dword ptr [0x10009138]
10002a3a  8bc7                 MOV EAX,EDI
10002a3c  5f                   POP EDI
10002a3d  5e                   POP ESI
10002a3e  c3                   RET
; undefined 1 bytes at 10002a3f

; ==== FUNCTION __freeptd entry=10002a40 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10002a40  833d24630010ff       CMP dword ptr [0x10006324],-0x1
10002a47  56                   PUSH ESI
10002a48  0f8491000000         JZ 0x10002adf
10002a4e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002a52  85f6                 TEST ESI,ESI
10002a54  7512                 JNZ 0x10002a68
10002a56  a124630010           MOV EAX,[0x10006324]
10002a5b  50                   PUSH EAX
10002a5c  ff158c910010         CALL dword ptr [0x1000918c]
10002a62  8bf0                 MOV ESI,EAX
10002a64  85f6                 TEST ESI,ESI
10002a66  7469                 JZ 0x10002ad1
10002a68  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10002a6b  85c0                 TEST EAX,EAX
10002a6d  7409                 JZ 0x10002a78
10002a6f  50                   PUSH EAX
10002a70  e84b0d0000           CALL 0x100037c0
10002a75  83c404               ADD ESP,0x4
10002a78  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10002a7b  85c0                 TEST EAX,EAX
10002a7d  7409                 JZ 0x10002a88
10002a7f  50                   PUSH EAX
10002a80  e83b0d0000           CALL 0x100037c0
10002a85  83c404               ADD ESP,0x4
10002a88  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10002a8b  85c0                 TEST EAX,EAX
10002a8d  7409                 JZ 0x10002a98
10002a8f  50                   PUSH EAX
10002a90  e82b0d0000           CALL 0x100037c0
10002a95  83c404               ADD ESP,0x4
10002a98  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10002a9b  85c0                 TEST EAX,EAX
10002a9d  7409                 JZ 0x10002aa8
10002a9f  50                   PUSH EAX
10002aa0  e81b0d0000           CALL 0x100037c0
10002aa5  83c404               ADD ESP,0x4
10002aa8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10002aab  85c0                 TEST EAX,EAX
10002aad  7409                 JZ 0x10002ab8
10002aaf  50                   PUSH EAX
10002ab0  e80b0d0000           CALL 0x100037c0
10002ab5  83c404               ADD ESP,0x4
10002ab8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10002abb  85c0                 TEST EAX,EAX
10002abd  7409                 JZ 0x10002ac8
10002abf  50                   PUSH EAX
10002ac0  e8fb0c0000           CALL 0x100037c0
10002ac5  83c404               ADD ESP,0x4
10002ac8  56                   PUSH ESI
10002ac9  e8f20c0000           CALL 0x100037c0
10002ace  83c404               ADD ESP,0x4
10002ad1  6a00                 PUSH 0x0
10002ad3  a124630010           MOV EAX,[0x10006324]
10002ad8  50                   PUSH EAX
10002ad9  ff157c910010         CALL dword ptr [0x1000917c]
10002adf  5e                   POP ESI
10002ae0  c3                   RET
; undefined 15 bytes at 10002ae1

; ==== FUNCTION FUN_10002af0 entry=10002af0 sig=undefined __stdcall FUN_10002af0(void)
10002af0  6a00                 PUSH 0x0
10002af2  6800100000           PUSH 0x1000
10002af7  6a00                 PUSH 0x0
10002af9  ff153c910010         CALL dword ptr [0x1000913c]
10002aff  a360820010           MOV [0x10008260],EAX
10002b04  c3                   RET
; undefined 11 bytes at 10002b05

; ==== FUNCTION FUN_10002b10 entry=10002b10 sig=undefined __stdcall FUN_10002b10(void)
10002b10  a160820010           MOV EAX,[0x10008260]
10002b15  50                   PUSH EAX
10002b16  ff1598910010         CALL dword ptr [0x10009198]
10002b1c  c3                   RET
; undefined 3 bytes at 10002b1d

; ==== FUNCTION FUN_10002b20 entry=10002b20 sig=undefined __stdcall FUN_10002b20(void)
10002b20  83ec44               SUB ESP,0x44
10002b23  53                   PUSH EBX
10002b24  56                   PUSH ESI
10002b25  57                   PUSH EDI
10002b26  55                   PUSH EBP
10002b27  6880040000           PUSH 0x480
10002b2c  e8af0c0000           CALL 0x100037e0
10002b31  83c404               ADD ESP,0x4
10002b34  8bf0                 MOV ESI,EAX
10002b36  85f6                 TEST ESI,ESI
10002b38  750a                 JNZ 0x10002b44
10002b3a  6a1b                 PUSH 0x1b
10002b3c  e85ffaffff           CALL 0x100025a0
10002b41  83c404               ADD ESP,0x4
10002b44  8d8680040000         LEA EAX,[ESI + 0x480]
10002b4a  893560810010         MOV dword ptr [0x10008160],ESI
10002b50  c7055081001020000000 MOV dword ptr [0x10008150],0x20
10002b5a  3bc6                 CMP EAX,ESI
10002b5c  7628                 JBE 0x10002b86
10002b5e  33c9                 XOR ECX,ECX
10002b60  ba0a000000           MOV EDX,0xa
10002b65  884e04               MOV byte ptr [ESI + 0x4],CL
10002b68  83c624               ADD ESI,0x24
10002b6b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10002b72  8856e1               MOV byte ptr [ESI + -0x1f],DL
10002b75  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10002b78  a160810010           MOV EAX,[0x10008160]
10002b7d  0580040000           ADD EAX,0x480
10002b82  3bc6                 CMP EAX,ESI
10002b84  77df                 JA 0x10002b65
10002b86  8d442410             LEA EAX,[ESP + 0x10]
10002b8a  50                   PUSH EAX
10002b8b  ff15a8910010         CALL dword ptr [0x100091a8]
10002b91  66837c244200         CMP word ptr [ESP + 0x42],0x0
10002b97  0f84d5000000         JZ 0x10002c72
10002b9d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10002ba2  0f84ca000000         JZ 0x10002c72
10002ba8  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10002bac  8b28                 MOV EBP,dword ptr [EAX]
10002bae  8d7804               LEA EDI,[EAX + 0x4]
10002bb1  81fd00080000         CMP EBP,0x800
10002bb7  8d5c3d00             LEA EBX,[EBP + EDI*0x1]
10002bbb  7c05                 JL 0x10002bc2
10002bbd  bd00080000           MOV EBP,0x800
10002bc2  392d50810010         CMP dword ptr [0x10008150],EBP
10002bc8  7d5e                 JGE 0x10002c28
10002bca  be64810010           MOV ESI,0x10008164
10002bcf  6880040000           PUSH 0x480
10002bd4  e8070c0000           CALL 0x100037e0
10002bd9  83c404               ADD ESP,0x4
10002bdc  85c0                 TEST EAX,EAX
10002bde  7442                 JZ 0x10002c22
10002be0  8d8880040000         LEA ECX,[EAX + 0x480]
10002be6  8906                 MOV dword ptr [ESI],EAX
10002be8  83055081001020       ADD dword ptr [0x10008150],0x20
10002bef  3bc8                 CMP ECX,EAX
10002bf1  7622                 JBE 0x10002c15
10002bf3  33c9                 XOR ECX,ECX
10002bf5  884804               MOV byte ptr [EAX + 0x4],CL
10002bf8  83c024               ADD EAX,0x24
10002bfb  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10002c02  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10002c06  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10002c09  8b16                 MOV EDX,dword ptr [ESI]
10002c0b  81c280040000         ADD EDX,0x480
10002c11  3bd0                 CMP EDX,EAX
10002c13  77e0                 JA 0x10002bf5
10002c15  83c604               ADD ESI,0x4
10002c18  392d50810010         CMP dword ptr [0x10008150],EBP
10002c1e  7caf                 JL 0x10002bcf
10002c20  eb06                 JMP 0x10002c28
10002c22  8b2d50810010         MOV EBP,dword ptr [0x10008150]
10002c28  33f6                 XOR ESI,ESI
10002c2a  85ed                 TEST EBP,EBP
10002c2c  7e44                 JLE 0x10002c72
10002c2e  8b03                 MOV EAX,dword ptr [EBX]
10002c30  83f8ff               CMP EAX,-0x1
10002c33  7434                 JZ 0x10002c69
10002c35  f60701               TEST byte ptr [EDI],0x1
10002c38  742f                 JZ 0x10002c69
10002c3a  50                   PUSH EAX
10002c3b  ff15a0910010         CALL dword ptr [0x100091a0]
10002c41  85c0                 TEST EAX,EAX
10002c43  7424                 JZ 0x10002c69
10002c45  8bc6                 MOV EAX,ESI
10002c47  8bce                 MOV ECX,ESI
10002c49  83e0e7               AND EAX,0xffffffe7
10002c4c  83e11f               AND ECX,0x1f
10002c4f  c1f803               SAR EAX,0x3
10002c52  c1e102               SHL ECX,0x2
10002c55  8b9060810010         MOV EDX,dword ptr [EAX + 0x10008160]
10002c5b  8b03                 MOV EAX,dword ptr [EBX]
10002c5d  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10002c60  03ca                 ADD ECX,EDX
10002c62  8901                 MOV dword ptr [ECX],EAX
10002c64  8a17                 MOV DL,byte ptr [EDI]
10002c66  885104               MOV byte ptr [ECX + 0x4],DL
10002c69  46                   INC ESI
10002c6a  47                   INC EDI
10002c6b  83c304               ADD EBX,0x4
10002c6e  3bf5                 CMP ESI,EBP
10002c70  7cbc                 JL 0x10002c2e
10002c72  33f6                 XOR ESI,ESI
10002c74  33ff                 XOR EDI,EDI
10002c76  8b1d60810010         MOV EBX,dword ptr [0x10008160]
10002c7c  03de                 ADD EBX,ESI
10002c7e  833bff               CMP dword ptr [EBX],-0x1
10002c81  7557                 JNZ 0x10002cda
10002c83  b8f6ffffff           MOV EAX,0xfffffff6
10002c88  85f6                 TEST ESI,ESI
10002c8a  c6430481             MOV byte ptr [EBX + 0x4],0x81
10002c8e  740e                 JZ 0x10002c9e
10002c90  8d47ff               LEA EAX,[EDI + -0x1]
10002c93  83f801               CMP EAX,0x1
10002c96  b8f5ffffff           MOV EAX,0xfffffff5
10002c9b  83d0ff               ADC EAX,-0x1
10002c9e  50                   PUSH EAX
10002c9f  ff15a4910010         CALL dword ptr [0x100091a4]
10002ca5  83f8ff               CMP EAX,-0x1
10002ca8  8be8                 MOV EBP,EAX
10002caa  7428                 JZ 0x10002cd4
10002cac  55                   PUSH EBP
10002cad  ff15a0910010         CALL dword ptr [0x100091a0]
10002cb3  85c0                 TEST EAX,EAX
10002cb5  741d                 JZ 0x10002cd4
10002cb7  25ff000000           AND EAX,0xff
10002cbc  892b                 MOV dword ptr [EBX],EBP
10002cbe  83f802               CMP EAX,0x2
10002cc1  7506                 JNZ 0x10002cc9
10002cc3  804b0440             OR byte ptr [EBX + 0x4],0x40
10002cc7  eb15                 JMP 0x10002cde
10002cc9  83f803               CMP EAX,0x3
10002ccc  7510                 JNZ 0x10002cde
10002cce  804b0408             OR byte ptr [EBX + 0x4],0x8
10002cd2  eb0a                 JMP 0x10002cde
10002cd4  804b0440             OR byte ptr [EBX + 0x4],0x40
10002cd8  eb04                 JMP 0x10002cde
10002cda  804b0480             OR byte ptr [EBX + 0x4],0x80
10002cde  83c624               ADD ESI,0x24
10002ce1  47                   INC EDI
10002ce2  83fe6c               CMP ESI,0x6c
10002ce5  7c8f                 JL 0x10002c76
10002ce7  a150810010           MOV EAX,[0x10008150]
10002cec  50                   PUSH EAX
10002ced  ff159c910010         CALL dword ptr [0x1000919c]
10002cf3  5d                   POP EBP
10002cf4  5f                   POP EDI
10002cf5  5e                   POP ESI
10002cf6  5b                   POP EBX
10002cf7  83c444               ADD ESP,0x44
10002cfa  c3                   RET
; undefined 5 bytes at 10002cfb

; ==== FUNCTION __ioterm entry=10002d00 sig=void __cdecl __ioterm(void)
10002d00  53                   PUSH EBX
10002d01  56                   PUSH ESI
10002d02  57                   PUSH EDI
10002d03  be60810010           MOV ESI,0x10008160
10002d08  55                   PUSH EBP
10002d09  8b3d64910010         MOV EDI,dword ptr [0x10009164]
10002d0f  8b1e                 MOV EBX,dword ptr [ESI]
10002d11  85db                 TEST EBX,EBX
10002d13  7430                 JZ 0x10002d45
10002d15  8d8380040000         LEA EAX,[EBX + 0x480]
10002d1b  3bc3                 CMP EAX,EBX
10002d1d  761b                 JBE 0x10002d3a
10002d1f  33ed                 XOR EBP,EBP
10002d21  396b08               CMP dword ptr [EBX + 0x8],EBP
10002d24  7406                 JZ 0x10002d2c
10002d26  8d430c               LEA EAX,[EBX + 0xc]
10002d29  50                   PUSH EAX
10002d2a  ffd7                 CALL EDI
10002d2c  83c324               ADD EBX,0x24
10002d2f  8b06                 MOV EAX,dword ptr [ESI]
10002d31  0580040000           ADD EAX,0x480
10002d36  3bc3                 CMP EAX,EBX
10002d38  77e7                 JA 0x10002d21
10002d3a  8b06                 MOV EAX,dword ptr [ESI]
10002d3c  50                   PUSH EAX
10002d3d  e87e0a0000           CALL 0x100037c0
10002d42  83c404               ADD ESP,0x4
10002d45  83c604               ADD ESI,0x4
10002d48  81fe60820010         CMP ESI,0x10008260
10002d4e  72bf                 JC 0x10002d0f
10002d50  5d                   POP EBP
10002d51  5f                   POP EDI
10002d52  5e                   POP ESI
10002d53  5b                   POP EBX
10002d54  c3                   RET
; undefined 11 bytes at 10002d55

; ==== FUNCTION FUN_10002d60 entry=10002d60 sig=undefined __stdcall FUN_10002d60(void)
10002d60  83ec04               SUB ESP,0x4
10002d63  8b1574610010         MOV EDX,dword ptr [0x10006174]
10002d69  53                   PUSH EBX
10002d6a  56                   PUSH ESI
10002d6b  57                   PUSH EDI
10002d6c  33f6                 XOR ESI,ESI
10002d6e  55                   PUSH EBP
10002d6f  803a00               CMP byte ptr [EDX],0x0
10002d72  741a                 JZ 0x10002d8e
10002d74  803a3d               CMP byte ptr [EDX],0x3d
10002d77  7401                 JZ 0x10002d7a
10002d79  46                   INC ESI
10002d7a  8bfa                 MOV EDI,EDX
10002d7c  b9ffffffff           MOV ECX,0xffffffff
10002d81  2bc0                 SUB EAX,EAX
10002d83  f2ae                 SCASB.REPNE ES:EDI
10002d85  f7d1                 NOT ECX
10002d87  03d1                 ADD EDX,ECX
10002d89  803a00               CMP byte ptr [EDX],0x0
10002d8c  75e6                 JNZ 0x10002d74
10002d8e  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10002d95  50                   PUSH EAX
10002d96  e8450a0000           CALL 0x100037e0
10002d9b  a304630010           MOV [0x10006304],EAX
10002da0  83c404               ADD ESP,0x4
10002da3  8bd8                 MOV EBX,EAX
10002da5  85db                 TEST EBX,EBX
10002da7  750a                 JNZ 0x10002db3
10002da9  6a09                 PUSH 0x9
10002dab  e8f0f7ffff           CALL 0x100025a0
10002db0  83c404               ADD ESP,0x4
10002db3  8b2d74610010         MOV EBP,dword ptr [0x10006174]
10002db9  8bc5                 MOV EAX,EBP
10002dbb  807d0000             CMP byte ptr [EBP],0x0
10002dbf  745e                 JZ 0x10002e1f
10002dc1  8bfd                 MOV EDI,EBP
10002dc3  b9ffffffff           MOV ECX,0xffffffff
10002dc8  2bc0                 SUB EAX,EAX
10002dca  f2ae                 SCASB.REPNE ES:EDI
10002dcc  f7d1                 NOT ECX
10002dce  894c2410             MOV dword ptr [ESP + 0x10],ECX
10002dd2  807d003d             CMP byte ptr [EBP],0x3d
10002dd6  743d                 JZ 0x10002e15
10002dd8  51                   PUSH ECX
10002dd9  e8020a0000           CALL 0x100037e0
10002dde  83c404               ADD ESP,0x4
10002de1  8903                 MOV dword ptr [EBX],EAX
10002de3  85c0                 TEST EAX,EAX
10002de5  750a                 JNZ 0x10002df1
10002de7  6a09                 PUSH 0x9
10002de9  e8b2f7ffff           CALL 0x100025a0
10002dee  83c404               ADD ESP,0x4
10002df1  8bfd                 MOV EDI,EBP
10002df3  b9ffffffff           MOV ECX,0xffffffff
10002df8  2bc0                 SUB EAX,EAX
10002dfa  f2ae                 SCASB.REPNE ES:EDI
10002dfc  f7d1                 NOT ECX
10002dfe  2bf9                 SUB EDI,ECX
10002e00  8bc1                 MOV EAX,ECX
10002e02  c1e902               SHR ECX,0x2
10002e05  8bf7                 MOV ESI,EDI
10002e07  8b3b                 MOV EDI,dword ptr [EBX]
10002e09  83c304               ADD EBX,0x4
10002e0c  f3a5                 MOVSD.REP ES:EDI,ESI
10002e0e  8bc8                 MOV ECX,EAX
10002e10  83e103               AND ECX,0x3
10002e13  f3a4                 MOVSB.REP ES:EDI,ESI
10002e15  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10002e19  807d0000             CMP byte ptr [EBP],0x0
10002e1d  75a2                 JNZ 0x10002dc1
10002e1f  a174610010           MOV EAX,[0x10006174]
10002e24  50                   PUSH EAX
10002e25  e896090000           CALL 0x100037c0
10002e2a  83c404               ADD ESP,0x4
10002e2d  c70300000000         MOV dword ptr [EBX],0x0
10002e33  5d                   POP EBP
10002e34  5f                   POP EDI
10002e35  5e                   POP ESI
10002e36  5b                   POP EBX
10002e37  83c404               ADD ESP,0x4
10002e3a  c3                   RET
; undefined 5 bytes at 10002e3b

; ==== FUNCTION __setargv entry=10002e40 sig=int __cdecl __setargv(void)
10002e40  83ec08               SUB ESP,0x8
10002e43  56                   PUSH ESI
10002e44  57                   PUSH EDI
10002e45  6804010000           PUSH 0x104
10002e4a  be38700010           MOV ESI,0x10007038
10002e4f  56                   PUSH ESI
10002e50  6a00                 PUSH 0x0
10002e52  ff1574910010         CALL dword ptr [0x10009174]
10002e58  a170820010           MOV EAX,[0x10008270]
10002e5d  893514630010         MOV dword ptr [0x10006314],ESI
10002e63  803800               CMP byte ptr [EAX],0x0
10002e66  7406                 JZ 0x10002e6e
10002e68  8b3570820010         MOV ESI,dword ptr [0x10008270]
10002e6e  8d44240c             LEA EAX,[ESP + 0xc]
10002e72  8d4c2408             LEA ECX,[ESP + 0x8]
10002e76  50                   PUSH EAX
10002e77  51                   PUSH ECX
10002e78  6a00                 PUSH 0x0
10002e7a  6a00                 PUSH 0x0
10002e7c  56                   PUSH ESI
10002e7d  e85e000000           CALL 0x10002ee0
10002e82  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002e86  83c414               ADD ESP,0x14
10002e89  c1e002               SHL EAX,0x2
10002e8c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10002e90  50                   PUSH EAX
10002e91  e84a090000           CALL 0x100037e0
10002e96  83c404               ADD ESP,0x4
10002e99  8bf8                 MOV EDI,EAX
10002e9b  85ff                 TEST EDI,EDI
10002e9d  750a                 JNZ 0x10002ea9
10002e9f  6a08                 PUSH 0x8
10002ea1  e8faf6ffff           CALL 0x100025a0
10002ea6  83c404               ADD ESP,0x4
10002ea9  8d44240c             LEA EAX,[ESP + 0xc]
10002ead  8d4c2408             LEA ECX,[ESP + 0x8]
10002eb1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002eb5  50                   PUSH EAX
10002eb6  51                   PUSH ECX
10002eb7  8d0497               LEA EAX,[EDI + EDX*0x4]
10002eba  50                   PUSH EAX
10002ebb  57                   PUSH EDI
10002ebc  56                   PUSH ESI
10002ebd  e81e000000           CALL 0x10002ee0
10002ec2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002ec6  83c414               ADD ESP,0x14
10002ec9  48                   DEC EAX
10002eca  893dfc620010         MOV dword ptr [0x100062fc],EDI
10002ed0  5f                   POP EDI
10002ed1  a3f8620010           MOV [0x100062f8],EAX
10002ed6  5e                   POP ESI
10002ed7  83c408               ADD ESP,0x8
10002eda  c3                   RET
; undefined 5 bytes at 10002edb

; ==== FUNCTION parse_cmdline entry=10002ee0 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10002ee0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002ee4  53                   PUSH EBX
10002ee5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10002ee9  56                   PUSH ESI
10002eea  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002eee  57                   PUSH EDI
10002eef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002ef3  55                   PUSH EBP
10002ef4  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002ef9  c70100000000         MOV dword ptr [ECX],0x0
10002eff  c70201000000         MOV dword ptr [EDX],0x1
10002f05  740b                 JZ 0x10002f12
10002f07  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002f0b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10002f10  8902                 MOV dword ptr [EDX],EAX
10002f12  803e22               CMP byte ptr [ESI],0x22
10002f15  7446                 JZ 0x10002f5d
10002f17  ff01                 INC dword ptr [ECX]
10002f19  85c0                 TEST EAX,EAX
10002f1b  7405                 JZ 0x10002f22
10002f1d  8a16                 MOV DL,byte ptr [ESI]
10002f1f  8810                 MOV byte ptr [EAX],DL
10002f21  40                   INC EAX
10002f22  8a16                 MOV DL,byte ptr [ESI]
10002f24  46                   INC ESI
10002f25  33db                 XOR EBX,EBX
10002f27  8ada                 MOV BL,DL
10002f29  f6835963001004       TEST byte ptr [EBX + 0x10006359],0x4
10002f30  740c                 JZ 0x10002f3e
10002f32  ff01                 INC dword ptr [ECX]
10002f34  85c0                 TEST EAX,EAX
10002f36  7405                 JZ 0x10002f3d
10002f38  8a1e                 MOV BL,byte ptr [ESI]
10002f3a  8818                 MOV byte ptr [EAX],BL
10002f3c  40                   INC EAX
10002f3d  46                   INC ESI
10002f3e  80fa20               CMP DL,0x20
10002f41  7409                 JZ 0x10002f4c
10002f43  84d2                 TEST DL,DL
10002f45  7409                 JZ 0x10002f50
10002f47  80fa09               CMP DL,0x9
10002f4a  75cb                 JNZ 0x10002f17
10002f4c  84d2                 TEST DL,DL
10002f4e  7503                 JNZ 0x10002f53
10002f50  4e                   DEC ESI
10002f51  eb50                 JMP 0x10002fa3
10002f53  85c0                 TEST EAX,EAX
10002f55  744c                 JZ 0x10002fa3
10002f57  c640ff00             MOV byte ptr [EAX + -0x1],0x0
10002f5b  eb46                 JMP 0x10002fa3
10002f5d  46                   INC ESI
10002f5e  803e22               CMP byte ptr [ESI],0x22
10002f61  7430                 JZ 0x10002f93
10002f63  8a1e                 MOV BL,byte ptr [ESI]
10002f65  84db                 TEST BL,BL
10002f67  742a                 JZ 0x10002f93
10002f69  33d2                 XOR EDX,EDX
10002f6b  8ad3                 MOV DL,BL
10002f6d  f6825963001004       TEST byte ptr [EDX + 0x10006359],0x4
10002f74  740c                 JZ 0x10002f82
10002f76  ff01                 INC dword ptr [ECX]
10002f78  85c0                 TEST EAX,EAX
10002f7a  7406                 JZ 0x10002f82
10002f7c  8a16                 MOV DL,byte ptr [ESI]
10002f7e  46                   INC ESI
10002f7f  8810                 MOV byte ptr [EAX],DL
10002f81  40                   INC EAX
10002f82  ff01                 INC dword ptr [ECX]
10002f84  85c0                 TEST EAX,EAX
10002f86  7405                 JZ 0x10002f8d
10002f88  8a16                 MOV DL,byte ptr [ESI]
10002f8a  8810                 MOV byte ptr [EAX],DL
10002f8c  40                   INC EAX
10002f8d  46                   INC ESI
10002f8e  803e22               CMP byte ptr [ESI],0x22
10002f91  75d0                 JNZ 0x10002f63
10002f93  ff01                 INC dword ptr [ECX]
10002f95  85c0                 TEST EAX,EAX
10002f97  7404                 JZ 0x10002f9d
10002f99  c60000               MOV byte ptr [EAX],0x0
10002f9c  40                   INC EAX
10002f9d  803e22               CMP byte ptr [ESI],0x22
10002fa0  7501                 JNZ 0x10002fa3
10002fa2  46                   INC ESI
10002fa3  33ff                 XOR EDI,EDI
10002fa5  803e00               CMP byte ptr [ESI],0x0
10002fa8  0f84e8000000         JZ 0x10003096
10002fae  8a16                 MOV DL,byte ptr [ESI]
10002fb0  80fa20               CMP DL,0x20
10002fb3  7405                 JZ 0x10002fba
10002fb5  80fa09               CMP DL,0x9
10002fb8  7503                 JNZ 0x10002fbd
10002fba  46                   INC ESI
10002fbb  ebf1                 JMP 0x10002fae
10002fbd  803e00               CMP byte ptr [ESI],0x0
10002fc0  0f84d0000000         JZ 0x10003096
10002fc6  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002fcb  740b                 JZ 0x10002fd8
10002fcd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002fd1  8344241804           ADD dword ptr [ESP + 0x18],0x4
10002fd6  8902                 MOV dword ptr [EDX],EAX
10002fd8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002fdc  ff02                 INC dword ptr [EDX]
10002fde  bb01000000           MOV EBX,0x1
10002fe3  33ed                 XOR EBP,EBP
10002fe5  803e5c               CMP byte ptr [ESI],0x5c
10002fe8  7507                 JNZ 0x10002ff1
10002fea  46                   INC ESI
10002feb  45                   INC EBP
10002fec  803e5c               CMP byte ptr [ESI],0x5c
10002fef  74f9                 JZ 0x10002fea
10002ff1  803e22               CMP byte ptr [ESI],0x22
10002ff4  7524                 JNZ 0x1000301a
10002ff6  f7c501000000         TEST EBP,0x1
10002ffc  7519                 JNZ 0x10003017
10002ffe  85ff                 TEST EDI,EDI
10003000  740c                 JZ 0x1000300e
10003002  8d5601               LEA EDX,[ESI + 0x1]
10003005  803a22               CMP byte ptr [EDX],0x22
10003008  7504                 JNZ 0x1000300e
1000300a  8bf2                 MOV ESI,EDX
1000300c  eb02                 JMP 0x10003010
1000300e  33db                 XOR EBX,EBX
10003010  83ff01               CMP EDI,0x1
10003013  1bff                 SBB EDI,EDI
10003015  f7df                 NEG EDI
10003017  c1ed01               SHR EBP,0x1
1000301a  8bd5                 MOV EDX,EBP
1000301c  4d                   DEC EBP
1000301d  85d2                 TEST EDX,EDX
1000301f  7411                 JZ 0x10003032
10003021  85c0                 TEST EAX,EAX
10003023  7404                 JZ 0x10003029
10003025  c6005c               MOV byte ptr [EAX],0x5c
10003028  40                   INC EAX
10003029  8bd5                 MOV EDX,EBP
1000302b  ff01                 INC dword ptr [ECX]
1000302d  4d                   DEC EBP
1000302e  85d2                 TEST EDX,EDX
10003030  75ef                 JNZ 0x10003021
10003032  8a16                 MOV DL,byte ptr [ESI]
10003034  84d2                 TEST DL,DL
10003036  744f                 JZ 0x10003087
10003038  85ff                 TEST EDI,EDI
1000303a  750a                 JNZ 0x10003046
1000303c  80fa20               CMP DL,0x20
1000303f  7446                 JZ 0x10003087
10003041  80fa09               CMP DL,0x9
10003044  7441                 JZ 0x10003087
10003046  85db                 TEST EBX,EBX
10003048  7437                 JZ 0x10003081
1000304a  85c0                 TEST EAX,EAX
1000304c  7421                 JZ 0x1000306f
1000304e  33db                 XOR EBX,EBX
10003050  8ada                 MOV BL,DL
10003052  f6835963001004       TEST byte ptr [EBX + 0x10006359],0x4
10003059  7406                 JZ 0x10003061
1000305b  8810                 MOV byte ptr [EAX],DL
1000305d  46                   INC ESI
1000305e  40                   INC EAX
1000305f  ff01                 INC dword ptr [ECX]
10003061  8a16                 MOV DL,byte ptr [ESI]
10003063  40                   INC EAX
10003064  46                   INC ESI
10003065  8850ff               MOV byte ptr [EAX + -0x1],DL
10003068  ff01                 INC dword ptr [ECX]
1000306a  e96fffffff           JMP 0x10002fde
1000306f  33db                 XOR EBX,EBX
10003071  8ada                 MOV BL,DL
10003073  f6835963001004       TEST byte ptr [EBX + 0x10006359],0x4
1000307a  7403                 JZ 0x1000307f
1000307c  46                   INC ESI
1000307d  ff01                 INC dword ptr [ECX]
1000307f  ff01                 INC dword ptr [ECX]
10003081  46                   INC ESI
10003082  e957ffffff           JMP 0x10002fde
10003087  85c0                 TEST EAX,EAX
10003089  7404                 JZ 0x1000308f
1000308b  c60000               MOV byte ptr [EAX],0x0
1000308e  40                   INC EAX
1000308f  ff01                 INC dword ptr [ECX]
10003091  e90fffffff           JMP 0x10002fa5
10003096  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000309b  740a                 JZ 0x100030a7
1000309d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100030a1  c70200000000         MOV dword ptr [EDX],0x0
100030a7  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100030ab  5d                   POP EBP
100030ac  5f                   POP EDI
100030ad  5e                   POP ESI
100030ae  5b                   POP EBX
100030af  ff02                 INC dword ptr [EDX]
100030b1  c3                   RET
; undefined 14 bytes at 100030b2

; ==== FUNCTION FUN_100030c0 entry=100030c0 sig=undefined4 __cdecl FUN_100030c0(int param_1)
100030c0  83ec18               SUB ESP,0x18
100030c3  53                   PUSH EBX
100030c4  56                   PUSH ESI
100030c5  57                   PUSH EDI
100030c6  55                   PUSH EBP
100030c7  6a19                 PUSH 0x19
100030c9  e8b2f5ffff           CALL 0x10002680
100030ce  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100030d2  83c404               ADD ESP,0x4
100030d5  50                   PUSH EAX
100030d6  e815020000           CALL 0x100032f0
100030db  83c404               ADD ESP,0x4
100030de  8be8                 MOV EBP,EAX
100030e0  3b2d5c640010         CMP EBP,dword ptr [0x1000645c]
100030e6  7514                 JNZ 0x100030fc
100030e8  6a19                 PUSH 0x19
100030ea  e801f6ffff           CALL 0x100026f0
100030ef  83c404               ADD ESP,0x4
100030f2  33c0                 XOR EAX,EAX
100030f4  5d                   POP EBP
100030f5  5f                   POP EDI
100030f6  5e                   POP ESI
100030f7  5b                   POP EBX
100030f8  83c418               ADD ESP,0x18
100030fb  c3                   RET
100030fc  85ed                 TEST EBP,EBP
100030fe  7519                 JNZ 0x10003119
10003100  e89b020000           CALL 0x100033a0
10003105  6a19                 PUSH 0x19
10003107  e8e4f5ffff           CALL 0x100026f0
1000310c  83c404               ADD ESP,0x4
1000310f  33c0                 XOR EAX,EAX
10003111  5d                   POP EBP
10003112  5f                   POP EDI
10003113  5e                   POP ESI
10003114  5b                   POP EBX
10003115  83c418               ADD ESP,0x18
10003118  c3                   RET
10003119  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003121  b880640010           MOV EAX,0x10006480
10003126  3928                 CMP dword ptr [EAX],EBP
10003128  0f849b000000         JZ 0x100031c9
1000312e  83c030               ADD EAX,0x30
10003131  ff442410             INC dword ptr [ESP + 0x10]
10003135  3d70650010           CMP EAX,0x10006570
1000313a  72ea                 JC 0x10003126
1000313c  8d442414             LEA EAX,[ESP + 0x14]
10003140  50                   PUSH EAX
10003141  55                   PUSH EBP
10003142  ff15ac910010         CALL dword ptr [0x100091ac]
10003148  83f801               CMP EAX,0x1
1000314b  0f8559010000         JNZ 0x100032aa
10003151  bf58630010           MOV EDI,0x10006358
10003156  33c0                 XOR EAX,EAX
10003158  b940000000           MOV ECX,0x40
1000315d  f3ab                 STOSD.REP ES:EDI
1000315f  aa                   STOSB ES:EDI
10003160  837c241401           CMP dword ptr [ESP + 0x14],0x1
10003165  0f8610010000         JBE 0x1000327b
1000316b  8d74241a             LEA ESI,[ESP + 0x1a]
1000316f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10003173  742c                 JZ 0x100031a1
10003175  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003178  84c0                 TEST AL,AL
1000317a  7425                 JZ 0x100031a1
1000317c  33c9                 XOR ECX,ECX
1000317e  33d2                 XOR EDX,EDX
10003180  8a0e                 MOV CL,byte ptr [ESI]
10003182  8ad0                 MOV DL,AL
10003184  3bd1                 CMP EDX,ECX
10003186  7211                 JC 0x10003199
10003188  80895963001004       OR byte ptr [ECX + 0x10006359],0x4
1000318f  41                   INC ECX
10003190  33c0                 XOR EAX,EAX
10003192  8a4601               MOV AL,byte ptr [ESI + 0x1]
10003195  3bc1                 CMP EAX,ECX
10003197  73ef                 JNC 0x10003188
10003199  83c602               ADD ESI,0x2
1000319c  803e00               CMP byte ptr [ESI],0x0
1000319f  75d4                 JNZ 0x10003175
100031a1  b801000000           MOV EAX,0x1
100031a6  80885963001008       OR byte ptr [EAX + 0x10006359],0x8
100031ad  40                   INC EAX
100031ae  3dff000000           CMP EAX,0xff
100031b3  72f1                 JC 0x100031a6
100031b5  55                   PUSH EBP
100031b6  892d5c640010         MOV dword ptr [0x1000645c],EBP
100031bc  e87f010000           CALL 0x10003340
100031c1  83c404               ADD ESP,0x4
100031c4  e9b9000000           JMP 0x10003282
100031c9  bf58630010           MOV EDI,0x10006358
100031ce  33c0                 XOR EAX,EAX
100031d0  b940000000           MOV ECX,0x40
100031d5  f3ab                 STOSD.REP ES:EDI
100031d7  aa                   STOSB ES:EDI
100031d8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100031dc  8d1449               LEA EDX,[ECX + ECX*0x2]
100031df  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
100031e6  8d0c07               LEA ECX,[EDI + EAX*0x1]
100031e9  8d34cd90640010       LEA ESI,[ECX*0x8 + 0x10006490]
100031f0  803e00               CMP byte ptr [ESI],0x0
100031f3  7431                 JZ 0x10003226
100031f5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100031f8  84c9                 TEST CL,CL
100031fa  742a                 JZ 0x10003226
100031fc  33d2                 XOR EDX,EDX
100031fe  33db                 XOR EBX,EBX
10003200  8a16                 MOV DL,byte ptr [ESI]
10003202  8ad9                 MOV BL,CL
10003204  3bda                 CMP EBX,EDX
10003206  7216                 JC 0x1000321e
10003208  8a8878640010         MOV CL,byte ptr [EAX + 0x10006478]
1000320e  088a59630010         OR byte ptr [EDX + 0x10006359],CL
10003214  42                   INC EDX
10003215  33db                 XOR EBX,EBX
10003217  8a5e01               MOV BL,byte ptr [ESI + 0x1]
1000321a  3bda                 CMP EBX,EDX
1000321c  73f0                 JNC 0x1000320e
1000321e  83c602               ADD ESI,0x2
10003221  803e00               CMP byte ptr [ESI],0x0
10003224  75cf                 JNZ 0x100031f5
10003226  40                   INC EAX
10003227  83f804               CMP EAX,0x4
1000322a  72ba                 JC 0x100031e6
1000322c  55                   PUSH EBP
1000322d  892d5c640010         MOV dword ptr [0x1000645c],EBP
10003233  e808010000           CALL 0x10003340
10003238  83c404               ADD ESP,0x4
1000323b  ba68640010           MOV EDX,0x10006468
10003240  a360640010           MOV [0x10006460],EAX
10003245  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003249  c1e004               SHL EAX,0x4
1000324c  8b9c4088640010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10006488]
10003253  6a19                 PUSH 0x19
10003255  8d8c4084640010       LEA ECX,[EAX + EAX*0x2 + 0x10006484]
1000325c  8b01                 MOV EAX,dword ptr [ECX]
1000325e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10003261  8902                 MOV dword ptr [EDX],EAX
10003263  895a04               MOV dword ptr [EDX + 0x4],EBX
10003266  894a08               MOV dword ptr [EDX + 0x8],ECX
10003269  e882f4ffff           CALL 0x100026f0
1000326e  83c404               ADD ESP,0x4
10003271  33c0                 XOR EAX,EAX
10003273  5d                   POP EBP
10003274  5f                   POP EDI
10003275  5e                   POP ESI
10003276  5b                   POP EBX
10003277  83c418               ADD ESP,0x18
1000327a  c3                   RET
1000327b  33c0                 XOR EAX,EAX
1000327d  a35c640010           MOV [0x1000645c],EAX
10003282  b968640010           MOV ECX,0x10006468
10003287  6a19                 PUSH 0x19
10003289  a360640010           MOV [0x10006460],EAX
1000328e  33c0                 XOR EAX,EAX
10003290  8901                 MOV dword ptr [ECX],EAX
10003292  894104               MOV dword ptr [ECX + 0x4],EAX
10003295  894108               MOV dword ptr [ECX + 0x8],EAX
10003298  e853f4ffff           CALL 0x100026f0
1000329d  83c404               ADD ESP,0x4
100032a0  33c0                 XOR EAX,EAX
100032a2  5d                   POP EBP
100032a3  5f                   POP EDI
100032a4  5e                   POP ESI
100032a5  5b                   POP EBX
100032a6  83c418               ADD ESP,0x18
100032a9  c3                   RET
100032aa  833d7464001000       CMP dword ptr [0x10006474],0x0
100032b1  7419                 JZ 0x100032cc
100032b3  e8e8000000           CALL 0x100033a0
100032b8  6a19                 PUSH 0x19
100032ba  e831f4ffff           CALL 0x100026f0
100032bf  83c404               ADD ESP,0x4
100032c2  33c0                 XOR EAX,EAX
100032c4  5d                   POP EBP
100032c5  5f                   POP EDI
100032c6  5e                   POP ESI
100032c7  5b                   POP EBX
100032c8  83c418               ADD ESP,0x18
100032cb  c3                   RET
100032cc  6a19                 PUSH 0x19
100032ce  e81df4ffff           CALL 0x100026f0
100032d3  83c404               ADD ESP,0x4
100032d6  b8ffffffff           MOV EAX,0xffffffff
100032db  5d                   POP EBP
100032dc  5f                   POP EDI
100032dd  5e                   POP ESI
100032de  5b                   POP EBX
100032df  83c418               ADD ESP,0x18
100032e2  c3                   RET
; undefined 13 bytes at 100032e3

; ==== FUNCTION getSystemCP entry=100032f0 sig=int __cdecl getSystemCP(int param_1)
100032f0  c7057464001000000000 MOV dword ptr [0x10006474],0x0
100032fa  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100032fe  83f8fe               CMP EAX,-0x2
10003301  7510                 JNZ 0x10003313
10003303  c7057464001001000000 MOV dword ptr [0x10006474],0x1
1000330d  ff25b4910010         JMP dword ptr [0x100091b4]
10003313  83f8fd               CMP EAX,-0x3
10003316  7510                 JNZ 0x10003328
10003318  c7057464001001000000 MOV dword ptr [0x10006474],0x1
10003322  ff25b0910010         JMP dword ptr [0x100091b0]
10003328  83f8fc               CMP EAX,-0x4
1000332b  750f                 JNZ 0x1000333c
1000332d  c7057464001001000000 MOV dword ptr [0x10006474],0x1
10003337  a1086c0010           MOV EAX,[0x10006c08]
1000333c  c3                   RET
; undefined 3 bytes at 1000333d

; ==== FUNCTION _CPtoLCID entry=10003340 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10003340  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003344  2da4030000           SUB EAX,0x3a4
10003349  83f812               CMP EAX,0x12
1000334c  770f                 JA 0x1000335d
1000334e  33c9                 XOR ECX,ECX
10003350  8a888c330010         MOV CL,byte ptr [EAX + 0x1000338c]
switchD_10003356::switchD:
10003356  ff248d78330010       JMP dword ptr [ECX*0x4 + 0x10003378]
switchD_10003356::caseD_3a5:
1000335d  33c0                 XOR EAX,EAX
1000335f  c3                   RET
switchD_10003356::caseD_3a4:
10003360  b811040000           MOV EAX,0x411
10003365  c3                   RET
switchD_10003356::caseD_3a8:
10003366  b804080000           MOV EAX,0x804
1000336b  c3                   RET
switchD_10003356::caseD_3b5:
1000336c  b812040000           MOV EAX,0x412
10003371  c3                   RET
switchD_10003356::caseD_3b6:
10003372  b804040000           MOV EAX,0x404
10003377  c3                   RET
switchD_10003356::switchdataD_10003378:
10003378  addr 10003360
1000337c  addr 10003366
10003380  addr 1000336c
10003384  addr 10003372
10003388  addr 1000335d
switchD_10003356::switchdataD_1000338c:
1000338c  db 0h
1000338d  db 4h
1000338e  db 4h
1000338f  db 4h
10003390  db 1h
10003391  db 4h
10003392  db 4h
10003393  db 4h
10003394  db 4h
10003395  db 4h
10003396  db 4h
10003397  db 4h
10003398  db 4h
10003399  db 4h
1000339a  db 4h
1000339b  db 4h
1000339c  db 4h
1000339d  db 2h
1000339e  db 3h
; undefined 1 bytes at 1000339f

; ==== FUNCTION setSBCS entry=100033a0 sig=undefined __cdecl setSBCS(void)
100033a0  57                   PUSH EDI
100033a1  33c0                 XOR EAX,EAX
100033a3  bf58630010           MOV EDI,0x10006358
100033a8  b940000000           MOV ECX,0x40
100033ad  f3ab                 STOSD.REP ES:EDI
100033af  aa                   STOSB ES:EDI
100033b0  a368640010           MOV [0x10006468],EAX
100033b5  b968640010           MOV ECX,0x10006468
100033ba  5f                   POP EDI
100033bb  a35c640010           MOV [0x1000645c],EAX
100033c0  a360640010           MOV [0x10006460],EAX
100033c5  894104               MOV dword ptr [ECX + 0x4],EAX
100033c8  894108               MOV dword ptr [ECX + 0x8],EAX
100033cb  c3                   RET
; undefined 4 bytes at 100033cc

; ==== FUNCTION FUN_100033d0 entry=100033d0 sig=undefined __stdcall FUN_100033d0(void)
100033d0  6afd                 PUSH -0x3
100033d2  e8e9fcffff           CALL 0x100030c0
100033d7  83c404               ADD ESP,0x4
100033da  c3                   RET
; undefined 5 bytes at 100033db

; ==== FUNCTION FUN_100033e0 entry=100033e0 sig=LPSTR __stdcall FUN_100033e0(void)
100033e0  83ec04               SUB ESP,0x4
100033e3  833d7465001000       CMP dword ptr [0x10006574],0x0
100033ea  53                   PUSH EBX
100033eb  56                   PUSH ESI
100033ec  57                   PUSH EDI
100033ed  55                   PUSH EBP
100033ee  7540                 JNZ 0x10003430
100033f0  8b35c8910010         MOV ESI,dword ptr [0x100091c8]
100033f6  ffd6                 CALL ESI
100033f8  8bf8                 MOV EDI,EAX
100033fa  85ff                 TEST EDI,EDI
100033fc  7410                 JZ 0x1000340e
100033fe  c7057465001001000000 MOV dword ptr [0x10006574],0x1
10003408  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000340c  eb30                 JMP 0x1000343e
1000340e  ff15c0910010         CALL dword ptr [0x100091c0]
10003414  8bd8                 MOV EBX,EAX
10003416  85db                 TEST EBX,EBX
10003418  740c                 JZ 0x10003426
1000341a  c7057465001002000000 MOV dword ptr [0x10006574],0x2
10003424  eb18                 JMP 0x1000343e
10003426  33c0                 XOR EAX,EAX
10003428  5d                   POP EBP
10003429  5f                   POP EDI
1000342a  5e                   POP ESI
1000342b  5b                   POP EBX
1000342c  83c404               ADD ESP,0x4
1000342f  c3                   RET
10003430  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003434  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10003438  8b35c8910010         MOV ESI,dword ptr [0x100091c8]
1000343e  833d7465001001       CMP dword ptr [0x10006574],0x1
10003445  0f85a2000000         JNZ 0x100034ed
1000344b  85ff                 TEST EDI,EDI
1000344d  7512                 JNZ 0x10003461
1000344f  ffd6                 CALL ESI
10003451  8bf8                 MOV EDI,EAX
10003453  85ff                 TEST EDI,EDI
10003455  750a                 JNZ 0x10003461
10003457  33c0                 XOR EAX,EAX
10003459  5d                   POP EBP
1000345a  5f                   POP EDI
1000345b  5e                   POP ESI
1000345c  5b                   POP EBX
1000345d  83c404               ADD ESP,0x4
10003460  c3                   RET
10003461  66833f00             CMP word ptr [EDI],0x0
10003465  8bf7                 MOV ESI,EDI
10003467  7412                 JZ 0x1000347b
10003469  83c602               ADD ESI,0x2
1000346c  66833e00             CMP word ptr [ESI],0x0
10003470  75f7                 JNZ 0x10003469
10003472  83c602               ADD ESI,0x2
10003475  66833e00             CMP word ptr [ESI],0x0
10003479  75ee                 JNZ 0x10003469
1000347b  2bf7                 SUB ESI,EDI
1000347d  6a00                 PUSH 0x0
1000347f  c1fe01               SAR ESI,0x1
10003482  6a00                 PUSH 0x0
10003484  46                   INC ESI
10003485  6a00                 PUSH 0x0
10003487  6a00                 PUSH 0x0
10003489  56                   PUSH ESI
1000348a  57                   PUSH EDI
1000348b  6a00                 PUSH 0x0
1000348d  6a00                 PUSH 0x0
1000348f  ff1588910010         CALL dword ptr [0x10009188]
10003495  8be8                 MOV EBP,EAX
10003497  85ed                 TEST EBP,EBP
10003499  7441                 JZ 0x100034dc
1000349b  55                   PUSH EBP
1000349c  e83f030000           CALL 0x100037e0
100034a1  83c404               ADD ESP,0x4
100034a4  8bd8                 MOV EBX,EAX
100034a6  85db                 TEST EBX,EBX
100034a8  7432                 JZ 0x100034dc
100034aa  6a00                 PUSH 0x0
100034ac  6a00                 PUSH 0x0
100034ae  55                   PUSH EBP
100034af  53                   PUSH EBX
100034b0  56                   PUSH ESI
100034b1  57                   PUSH EDI
100034b2  6a00                 PUSH 0x0
100034b4  6a00                 PUSH 0x0
100034b6  ff1588910010         CALL dword ptr [0x10009188]
100034bc  85c0                 TEST EAX,EAX
100034be  750b                 JNZ 0x100034cb
100034c0  53                   PUSH EBX
100034c1  e8fa020000           CALL 0x100037c0
100034c6  83c404               ADD ESP,0x4
100034c9  33db                 XOR EBX,EBX
100034cb  57                   PUSH EDI
100034cc  ff15c4910010         CALL dword ptr [0x100091c4]
100034d2  8bc3                 MOV EAX,EBX
100034d4  5d                   POP EBP
100034d5  5f                   POP EDI
100034d6  5e                   POP ESI
100034d7  5b                   POP EBX
100034d8  83c404               ADD ESP,0x4
100034db  c3                   RET
100034dc  57                   PUSH EDI
100034dd  ff15c4910010         CALL dword ptr [0x100091c4]
100034e3  33c0                 XOR EAX,EAX
100034e5  5d                   POP EBP
100034e6  5f                   POP EDI
100034e7  5e                   POP ESI
100034e8  5b                   POP EBX
100034e9  83c404               ADD ESP,0x4
100034ec  c3                   RET
100034ed  833d7465001002       CMP dword ptr [0x10006574],0x2
100034f4  757b                 JNZ 0x10003571
100034f6  85db                 TEST EBX,EBX
100034f8  7516                 JNZ 0x10003510
100034fa  ff15c0910010         CALL dword ptr [0x100091c0]
10003500  8bd8                 MOV EBX,EAX
10003502  85db                 TEST EBX,EBX
10003504  750a                 JNZ 0x10003510
10003506  33c0                 XOR EAX,EAX
10003508  5d                   POP EBP
10003509  5f                   POP EDI
1000350a  5e                   POP ESI
1000350b  5b                   POP EBX
1000350c  83c404               ADD ESP,0x4
1000350f  c3                   RET
10003510  8beb                 MOV EBP,EBX
10003512  803b00               CMP byte ptr [EBX],0x0
10003515  740e                 JZ 0x10003525
10003517  45                   INC EBP
10003518  807d0000             CMP byte ptr [EBP],0x0
1000351c  75f9                 JNZ 0x10003517
1000351e  45                   INC EBP
1000351f  807d0000             CMP byte ptr [EBP],0x0
10003523  75f2                 JNZ 0x10003517
10003525  2beb                 SUB EBP,EBX
10003527  45                   INC EBP
10003528  55                   PUSH EBP
10003529  e8b2020000           CALL 0x100037e0
1000352e  89442414             MOV dword ptr [ESP + 0x14],EAX
10003532  83c404               ADD ESP,0x4
10003535  85c0                 TEST EAX,EAX
10003537  7511                 JNZ 0x1000354a
10003539  53                   PUSH EBX
1000353a  ff1594910010         CALL dword ptr [0x10009194]
10003540  33c0                 XOR EAX,EAX
10003542  5d                   POP EBP
10003543  5f                   POP EDI
10003544  5e                   POP ESI
10003545  5b                   POP EBX
10003546  83c404               ADD ESP,0x4
10003549  c3                   RET
1000354a  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000354e  8bf3                 MOV ESI,EBX
10003550  8bcd                 MOV ECX,EBP
10003552  c1e902               SHR ECX,0x2
10003555  f3a5                 MOVSD.REP ES:EDI,ESI
10003557  8bcd                 MOV ECX,EBP
10003559  53                   PUSH EBX
1000355a  83e103               AND ECX,0x3
1000355d  f3a4                 MOVSB.REP ES:EDI,ESI
1000355f  ff1594910010         CALL dword ptr [0x10009194]
10003565  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003569  5d                   POP EBP
1000356a  5f                   POP EDI
1000356b  5e                   POP ESI
1000356c  5b                   POP EBX
1000356d  83c404               ADD ESP,0x4
10003570  c3                   RET
10003571  33c0                 XOR EAX,EAX
10003573  5d                   POP EBP
10003574  5f                   POP EDI
10003575  5e                   POP ESI
10003576  5b                   POP EBX
10003577  83c404               ADD ESP,0x4
1000357a  c3                   RET
; undefined 5 bytes at 1000357b

; ==== FUNCTION FUN_10003580 entry=10003580 sig=undefined __cdecl FUN_10003580(undefined4 param_1)
10003580  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003584  a384610010           MOV [0x10006184],EAX
10003589  c3                   RET
; undefined 6 bytes at 1000358a

; ==== FUNCTION __FF_MSGBANNER entry=10003590 sig=void __cdecl __FF_MSGBANNER(void)
10003590  a180610010           MOV EAX,[0x10006180]
10003595  83f801               CMP EAX,0x1
10003598  740d                 JZ 0x100035a7
1000359a  85c0                 TEST EAX,EAX
1000359c  752e                 JNZ 0x100035cc
1000359e  833d8461001001       CMP dword ptr [0x10006184],0x1
100035a5  7525                 JNZ 0x100035cc
100035a7  68fc000000           PUSH 0xfc
100035ac  e81f000000           CALL 0x100035d0
100035b1  83c404               ADD ESP,0x4
100035b4  a168680010           MOV EAX,[0x10006868]
100035b9  85c0                 TEST EAX,EAX
100035bb  7402                 JZ 0x100035bf
100035bd  ffd0                 CALL EAX
100035bf  68ff000000           PUSH 0xff
100035c4  e807000000           CALL 0x100035d0
100035c9  83c404               ADD ESP,0x4
100035cc  c3                   RET
; undefined 3 bytes at 100035cd

; ==== FUNCTION FUN_100035d0 entry=100035d0 sig=undefined __cdecl FUN_100035d0(int param_1)
100035d0  81eca8010000         SUB ESP,0x1a8
100035d6  33c0                 XOR EAX,EAX
100035d8  b9e0670010           MOV ECX,0x100067e0
100035dd  53                   PUSH EBX
100035de  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
100035e5  56                   PUSH ESI
100035e6  57                   PUSH EDI
100035e7  55                   PUSH EBP
100035e8  3911                 CMP dword ptr [ECX],EDX
100035ea  740c                 JZ 0x100035f8
100035ec  83c108               ADD ECX,0x8
100035ef  40                   INC EAX
100035f0  81f968680010         CMP ECX,0x10006868
100035f6  72f0                 JC 0x100035e8
100035f8  3914c5e0670010       CMP dword ptr [EAX*0x8 + 0x100067e0],EDX
100035ff  8d1cc500000000       LEA EBX,[EAX*0x8 + 0x0]
10003606  0f85a7010000         JNZ 0x100037b3
1000360c  833d8061001001       CMP dword ptr [0x10006180],0x1
10003613  0f845f010000         JZ 0x10003778
10003619  833d8061001000       CMP dword ptr [0x10006180],0x0
10003620  750d                 JNZ 0x1000362f
10003622  833d8461001001       CMP dword ptr [0x10006184],0x1
10003629  0f8449010000         JZ 0x10003778
1000362f  81fafc000000         CMP EDX,0xfc
10003635  0f8478010000         JZ 0x100037b3
1000363b  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10003642  6804010000           PUSH 0x104
10003647  50                   PUSH EAX
10003648  8b2d74910010         MOV EBP,dword ptr [0x10009174]
1000364e  6a00                 PUSH 0x0
10003650  ffd5                 CALL EBP
10003652  85c0                 TEST EAX,EAX
10003654  7516                 JNZ 0x1000366c
10003656  becc620010           MOV ESI,0x100062cc
1000365b  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10003662  b905000000           MOV ECX,0x5
10003667  f3a5                 MOVSD.REP ES:EDI,ESI
10003669  66a5                 MOVSW ES:EDI,ESI
1000366b  a4                   MOVSB ES:EDI,ESI
1000366c  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10003673  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
1000367a  b9ffffffff           MOV ECX,0xffffffff
1000367f  2bc0                 SUB EAX,EAX
10003681  f2ae                 SCASB.REPNE ES:EDI
10003683  f7d1                 NOT ECX
10003685  83f93c               CMP ECX,0x3c
10003688  7626                 JBE 0x100036b0
1000368a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10003691  b9ffffffff           MOV ECX,0xffffffff
10003696  2bc0                 SUB EAX,EAX
10003698  6a03                 PUSH 0x3
1000369a  f2ae                 SCASB.REPNE ES:EDI
1000369c  f7d1                 NOT ECX
1000369e  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
100036a2  6868620010           PUSH 0x10006268
100036a7  55                   PUSH EBP
100036a8  e803050000           CALL 0x10003bb0
100036ad  83c40c               ADD ESP,0xc
100036b0  be6c680010           MOV ESI,0x1000686c
100036b5  8d7c2414             LEA EDI,[ESP + 0x14]
100036b9  b906000000           MOV ECX,0x6
100036be  f3a5                 MOVSD.REP ES:EDI,ESI
100036c0  66a5                 MOVSW ES:EDI,ESI
100036c2  8bfd                 MOV EDI,EBP
100036c4  b9ffffffff           MOV ECX,0xffffffff
100036c9  2bc0                 SUB EAX,EAX
100036cb  f2ae                 SCASB.REPNE ES:EDI
100036cd  f7d1                 NOT ECX
100036cf  2bf9                 SUB EDI,ECX
100036d1  8bd1                 MOV EDX,ECX
100036d3  8bf7                 MOV ESI,EDI
100036d5  b9ffffffff           MOV ECX,0xffffffff
100036da  8d7c2414             LEA EDI,[ESP + 0x14]
100036de  2bc0                 SUB EAX,EAX
100036e0  f2ae                 SCASB.REPNE ES:EDI
100036e2  4f                   DEC EDI
100036e3  8bca                 MOV ECX,EDX
100036e5  c1e902               SHR ECX,0x2
100036e8  f3a5                 MOVSD.REP ES:EDI,ESI
100036ea  8bca                 MOV ECX,EDX
100036ec  83e103               AND ECX,0x3
100036ef  f3a4                 MOVSB.REP ES:EDI,ESI
100036f1  bf60620010           MOV EDI,0x10006260
100036f6  b9ffffffff           MOV ECX,0xffffffff
100036fb  2bc0                 SUB EAX,EAX
100036fd  f2ae                 SCASB.REPNE ES:EDI
100036ff  f7d1                 NOT ECX
10003701  2bf9                 SUB EDI,ECX
10003703  8bd1                 MOV EDX,ECX
10003705  8bf7                 MOV ESI,EDI
10003707  b9ffffffff           MOV ECX,0xffffffff
1000370c  8d7c2414             LEA EDI,[ESP + 0x14]
10003710  2bc0                 SUB EAX,EAX
10003712  f2ae                 SCASB.REPNE ES:EDI
10003714  4f                   DEC EDI
10003715  8bca                 MOV ECX,EDX
10003717  c1e902               SHR ECX,0x2
1000371a  f3a5                 MOVSD.REP ES:EDI,ESI
1000371c  8bca                 MOV ECX,EDX
1000371e  83e103               AND ECX,0x3
10003721  f3a4                 MOVSB.REP ES:EDI,ESI
10003723  8bbbe4670010         MOV EDI,dword ptr [EBX + 0x100067e4]
10003729  b9ffffffff           MOV ECX,0xffffffff
1000372e  2bc0                 SUB EAX,EAX
10003730  f2ae                 SCASB.REPNE ES:EDI
10003732  f7d1                 NOT ECX
10003734  2bf9                 SUB EDI,ECX
10003736  8bf7                 MOV ESI,EDI
10003738  8bd1                 MOV EDX,ECX
1000373a  8d7c2414             LEA EDI,[ESP + 0x14]
1000373e  b9ffffffff           MOV ECX,0xffffffff
10003743  2bc0                 SUB EAX,EAX
10003745  f2ae                 SCASB.REPNE ES:EDI
10003747  4f                   DEC EDI
10003748  8bca                 MOV ECX,EDX
1000374a  c1e902               SHR ECX,0x2
1000374d  f3a5                 MOVSD.REP ES:EDI,ESI
1000374f  8bca                 MOV ECX,EDX
10003751  6810200100           PUSH 0x12010
10003756  83e103               AND ECX,0x3
10003759  68a4620010           PUSH 0x100062a4
1000375e  f3a4                 MOVSB.REP ES:EDI,ESI
10003760  8d44241c             LEA EAX,[ESP + 0x1c]
10003764  50                   PUSH EAX
10003765  e866030000           CALL 0x10003ad0
1000376a  83c40c               ADD ESP,0xc
1000376d  5d                   POP EBP
1000376e  5f                   POP EDI
1000376f  5e                   POP ESI
10003770  5b                   POP EBX
10003771  81c4a8010000         ADD ESP,0x1a8
10003777  c3                   RET
10003778  a160810010           MOV EAX,[0x10008160]
1000377d  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10003780  83feff               CMP ESI,-0x1
10003783  750a                 JNZ 0x1000378f
10003785  6af4                 PUSH -0xc
10003787  ff15a4910010         CALL dword ptr [0x100091a4]
1000378d  8bf0                 MOV ESI,EAX
1000378f  8b93e4670010         MOV EDX,dword ptr [EBX + 0x100067e4]
10003795  6a00                 PUSH 0x0
10003797  8d442414             LEA EAX,[ESP + 0x14]
1000379b  8bfa                 MOV EDI,EDX
1000379d  50                   PUSH EAX
1000379e  b9ffffffff           MOV ECX,0xffffffff
100037a3  2bc0                 SUB EAX,EAX
100037a5  f2ae                 SCASB.REPNE ES:EDI
100037a7  f7d1                 NOT ECX
100037a9  49                   DEC ECX
100037aa  51                   PUSH ECX
100037ab  52                   PUSH EDX
100037ac  56                   PUSH ESI
100037ad  ff15b8910010         CALL dword ptr [0x100091b8]
100037b3  5d                   POP EBP
100037b4  5f                   POP EDI
100037b5  5e                   POP ESI
100037b6  5b                   POP EBX
100037b7  81c4a8010000         ADD ESP,0x1a8
100037bd  c3                   RET
; undefined 2 bytes at 100037be

; ==== FUNCTION FUN_100037c0 entry=100037c0 sig=undefined __cdecl FUN_100037c0(LPVOID param_1)
100037c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100037c4  85c0                 TEST EAX,EAX
100037c6  740f                 JZ 0x100037d7
100037c8  50                   PUSH EAX
100037c9  6a00                 PUSH 0x0
100037cb  a160820010           MOV EAX,[0x10008260]
100037d0  50                   PUSH EAX
100037d1  ff15bc910010         CALL dword ptr [0x100091bc]
100037d7  c3                   RET
; undefined 8 bytes at 100037d8

; ==== FUNCTION FUN_100037e0 entry=100037e0 sig=undefined __cdecl FUN_100037e0(SIZE_T param_1)
100037e0  a10c6c0010           MOV EAX,[0x10006c0c]
100037e5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100037e9  50                   PUSH EAX
100037ea  51                   PUSH ECX
100037eb  e810000000           CALL 0x10003800
100037f0  83c408               ADD ESP,0x8
100037f3  c3                   RET
; undefined 12 bytes at 100037f4

; ==== FUNCTION FUN_10003800 entry=10003800 sig=int __cdecl FUN_10003800(SIZE_T param_1, int param_2)
10003800  56                   PUSH ESI
10003801  57                   PUSH EDI
10003802  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10003806  83ffe0               CMP EDI,-0x20
10003809  7605                 JBE 0x10003810
1000380b  33c0                 XOR EAX,EAX
1000380d  5f                   POP EDI
1000380e  5e                   POP ESI
1000380f  c3                   RET
10003810  85ff                 TEST EDI,EDI
10003812  7505                 JNZ 0x10003819
10003814  bf01000000           MOV EDI,0x1
10003819  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000381d  57                   PUSH EDI
1000381e  e81d000000           CALL 0x10003840
10003823  83c404               ADD ESP,0x4
10003826  85c0                 TEST EAX,EAX
10003828  7513                 JNZ 0x1000383d
1000382a  85f6                 TEST ESI,ESI
1000382c  740f                 JZ 0x1000383d
1000382e  57                   PUSH EDI
1000382f  e87ce9ffff           CALL 0x100021b0
10003834  83c404               ADD ESP,0x4
10003837  85c0                 TEST EAX,EAX
10003839  75e2                 JNZ 0x1000381d
1000383b  33c0                 XOR EAX,EAX
1000383d  5f                   POP EDI
1000383e  5e                   POP ESI
1000383f  c3                   RET

; ==== FUNCTION FUN_10003840 entry=10003840 sig=undefined __cdecl FUN_10003840(SIZE_T param_1)
10003840  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003844  8b0d60820010         MOV ECX,dword ptr [0x10008260]
1000384a  50                   PUSH EAX
1000384b  6a00                 PUSH 0x0
1000384d  51                   PUSH ECX
1000384e  ff15d0910010         CALL dword ptr [0x100091d0]
10003854  c3                   RET
; undefined 11 bytes at 10003855

; ==== FUNCTION FUN_10003860 entry=10003860 sig=undefined __stdcall FUN_10003860(void)
10003860  833d3c71001000       CMP dword ptr [0x1000713c],0x0
10003867  56                   PUSH ESI
10003868  750c                 JNZ 0x10003876
1000386a  c7053c71001000020000 MOV dword ptr [0x1000713c],0x200
10003874  eb13                 JMP 0x10003889
10003876  833d3c71001014       CMP dword ptr [0x1000713c],0x14
1000387d  7d0a                 JGE 0x10003889
1000387f  c7053c71001014000000 MOV dword ptr [0x1000713c],0x14
10003889  6a04                 PUSH 0x4
1000388b  a13c710010           MOV EAX,[0x1000713c]
10003890  50                   PUSH EAX
10003891  e84a030000           CALL 0x10003be0
10003896  83c408               ADD ESP,0x8
10003899  a340710010           MOV [0x10007140],EAX
1000389e  85c0                 TEST EAX,EAX
100038a0  7529                 JNZ 0x100038cb
100038a2  c7053c71001014000000 MOV dword ptr [0x1000713c],0x14
100038ac  6a04                 PUSH 0x4
100038ae  6a14                 PUSH 0x14
100038b0  e82b030000           CALL 0x10003be0
100038b5  83c408               ADD ESP,0x8
100038b8  a340710010           MOV [0x10007140],EAX
100038bd  85c0                 TEST EAX,EAX
100038bf  750a                 JNZ 0x100038cb
100038c1  6a1a                 PUSH 0x1a
100038c3  e8d8ecffff           CALL 0x100025a0
100038c8  83c404               ADD ESP,0x4
100038cb  b988680010           MOV ECX,0x10006888
100038d0  33c0                 XOR EAX,EAX
100038d2  8b1540710010         MOV EDX,dword ptr [0x10007140]
100038d8  83c004               ADD EAX,0x4
100038db  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
100038df  83c120               ADD ECX,0x20
100038e2  83f850               CMP EAX,0x50
100038e5  7ceb                 JL 0x100038d2
100038e7  33d2                 XOR EDX,EDX
100038e9  be98680010           MOV ESI,0x10006898
100038ee  8bc2                 MOV EAX,EDX
100038f0  8bca                 MOV ECX,EDX
100038f2  83e0e7               AND EAX,0xffffffe7
100038f5  83e11f               AND ECX,0x1f
100038f8  c1f803               SAR EAX,0x3
100038fb  c1e102               SHL ECX,0x2
100038fe  8b8060810010         MOV EAX,dword ptr [EAX + 0x10008160]
10003904  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10003907  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
1000390a  83f8ff               CMP EAX,-0x1
1000390d  7404                 JZ 0x10003913
1000390f  85c0                 TEST EAX,EAX
10003911  7506                 JNZ 0x10003919
10003913  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10003919  83c620               ADD ESI,0x20
1000391c  42                   INC EDX
1000391d  81fef8680010         CMP ESI,0x100068f8
10003923  72c9                 JC 0x100038ee
10003925  5e                   POP ESI
10003926  c3                   RET

; ==== FUNCTION FUN_10003927 entry=10003927 sig=undefined FUN_10003927(void)
10003927  cc                   INT3

; ==== FUNCTION FUN_10003928 entry=10003928 sig=undefined FUN_10003928(void)
10003928  cc                   INT3

; ==== FUNCTION FUN_10003929 entry=10003929 sig=undefined FUN_10003929(void)
10003929  cc                   INT3

; ==== FUNCTION FUN_1000392a entry=1000392a sig=undefined FUN_1000392a(void)
1000392a  cc                   INT3

; ==== FUNCTION FUN_1000392b entry=1000392b sig=undefined FUN_1000392b(void)
1000392b  cc                   INT3

; ==== FUNCTION FUN_1000392c entry=1000392c sig=undefined FUN_1000392c(void)
1000392c  cc                   INT3

; ==== FUNCTION FUN_1000392d entry=1000392d sig=undefined FUN_1000392d(void)
1000392d  cc                   INT3

; ==== FUNCTION FUN_1000392e entry=1000392e sig=undefined FUN_1000392e(void)
1000392e  cc                   INT3

; ==== FUNCTION FUN_1000392f entry=1000392f sig=undefined FUN_1000392f(void)
1000392f  cc                   INT3

; ==== FUNCTION FUN_10003930 entry=10003930 sig=undefined FUN_10003930(void)
10003930  e8cb000000           CALL 0x10003a00
10003935  803d1c63001000       CMP byte ptr [0x1000631c],0x0
1000393c  7405                 JZ 0x10003943
1000393e  e9fd020000           JMP 0x10003c40
10003943  c3                   RET

; ==== FUNCTION FUN_10003944 entry=10003944 sig=undefined FUN_10003944(void)
10003944  cc                   INT3

; ==== FUNCTION FUN_10003945 entry=10003945 sig=undefined FUN_10003945(void)
10003945  cc                   INT3

; ==== FUNCTION FUN_10003946 entry=10003946 sig=undefined FUN_10003946(void)
10003946  cc                   INT3

; ==== FUNCTION FUN_10003947 entry=10003947 sig=undefined FUN_10003947(void)
10003947  cc                   INT3

; ==== FUNCTION FUN_10003948 entry=10003948 sig=undefined FUN_10003948(void)
10003948  cc                   INT3

; ==== FUNCTION FUN_10003949 entry=10003949 sig=undefined FUN_10003949(void)
10003949  cc                   INT3

; ==== FUNCTION FUN_1000394a entry=1000394a sig=undefined FUN_1000394a(void)
1000394a  cc                   INT3

; ==== FUNCTION FUN_1000394b entry=1000394b sig=undefined FUN_1000394b(void)
1000394b  cc                   INT3

; ==== FUNCTION FUN_1000394c entry=1000394c sig=undefined FUN_1000394c(void)
1000394c  cc                   INT3

; ==== FUNCTION FUN_1000394d entry=1000394d sig=undefined FUN_1000394d(void)
1000394d  cc                   INT3

; ==== FUNCTION FUN_1000394e entry=1000394e sig=undefined FUN_1000394e(void)
1000394e  cc                   INT3

; ==== FUNCTION FUN_1000394f entry=1000394f sig=undefined FUN_1000394f(void)
1000394f  cc                   INT3

; ==== FUNCTION __fflush_lk entry=10003950 sig=int __cdecl __fflush_lk(FILE * param_1)
10003950  56                   PUSH ESI
10003951  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003955  56                   PUSH ESI
10003956  e835000000           CALL 0x10003990
1000395b  83c404               ADD ESP,0x4
1000395e  85c0                 TEST EAX,EAX
10003960  7407                 JZ 0x10003969
10003962  b8ffffffff           MOV EAX,0xffffffff
10003967  5e                   POP ESI
10003968  c3                   RET
10003969  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000396d  7419                 JZ 0x10003988
1000396f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003972  50                   PUSH EAX
10003973  e868030000           CALL 0x10003ce0
10003978  83c404               ADD ESP,0x4
1000397b  83f801               CMP EAX,0x1
1000397e  b800000000           MOV EAX,0x0
10003983  5e                   POP ESI
10003984  83d0ff               ADC EAX,-0x1
10003987  c3                   RET
10003988  33c0                 XOR EAX,EAX
1000398a  5e                   POP ESI
1000398b  c3                   RET
; undefined 4 bytes at 1000398c

; ==== FUNCTION __flush entry=10003990 sig=int __cdecl __flush(FILE * _File)
10003990  53                   PUSH EBX
10003991  56                   PUSH ESI
10003992  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003996  57                   PUSH EDI
10003997  33ff                 XOR EDI,EDI
10003999  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000399c  8bc8                 MOV ECX,EAX
1000399e  80e103               AND CL,0x3
100039a1  80f902               CMP CL,0x2
100039a4  753c                 JNZ 0x100039e2
100039a6  a908010000           TEST EAX,0x108
100039ab  7435                 JZ 0x100039e2
100039ad  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100039b0  8b1e                 MOV EBX,dword ptr [ESI]
100039b2  2bd8                 SUB EBX,EAX
100039b4  85db                 TEST EBX,EBX
100039b6  7e2a                 JLE 0x100039e2
100039b8  53                   PUSH EBX
100039b9  50                   PUSH EAX
100039ba  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100039bd  50                   PUSH EAX
100039be  e8cd030000           CALL 0x10003d90
100039c3  83c40c               ADD ESP,0xc
100039c6  3bc3                 CMP EAX,EBX
100039c8  750f                 JNZ 0x100039d9
100039ca  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100039cd  a880                 TEST AL,0x80
100039cf  7411                 JZ 0x100039e2
100039d1  83e0fd               AND EAX,0xfffffffd
100039d4  89460c               MOV dword ptr [ESI + 0xc],EAX
100039d7  eb09                 JMP 0x100039e2
100039d9  834e0c20             OR dword ptr [ESI + 0xc],0x20
100039dd  bfffffffff           MOV EDI,0xffffffff
100039e2  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100039e5  8906                 MOV dword ptr [ESI],EAX
100039e7  8bc7                 MOV EAX,EDI
100039e9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
100039f0  5f                   POP EDI
100039f1  5e                   POP ESI
100039f2  5b                   POP EBX
100039f3  c3                   RET
; undefined 12 bytes at 100039f4

; ==== FUNCTION FUN_10003a00 entry=10003a00 sig=undefined __stdcall FUN_10003a00(void)
10003a00  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10003a02 entry=10003a02 sig=undefined FUN_10003a02(void)
10003a02  e809000000           CALL 0x10003a10
10003a07  83c404               ADD ESP,0x4
10003a0a  c3                   RET

; ==== FUNCTION FUN_10003a0b entry=10003a0b sig=undefined FUN_10003a0b(void)
10003a0b  cc                   INT3

; ==== FUNCTION FUN_10003a0c entry=10003a0c sig=undefined FUN_10003a0c(void)
10003a0c  cc                   INT3

; ==== FUNCTION FUN_10003a0d entry=10003a0d sig=undefined FUN_10003a0d(void)
10003a0d  cc                   INT3

; ==== FUNCTION FUN_10003a0e entry=10003a0e sig=undefined FUN_10003a0e(void)
10003a0e  cc                   INT3

; ==== FUNCTION FUN_10003a0f entry=10003a0f sig=undefined FUN_10003a0f(void)
10003a0f  cc                   INT3

; ==== FUNCTION FUN_10003a10 entry=10003a10 sig=int __cdecl FUN_10003a10(int param_1)
10003a10  83ec04               SUB ESP,0x4
10003a13  53                   PUSH EBX
10003a14  56                   PUSH ESI
10003a15  57                   PUSH EDI
10003a16  55                   PUSH EBP
10003a17  33ff                 XOR EDI,EDI
10003a19  6a02                 PUSH 0x2
10003a1b  33f6                 XOR ESI,ESI
10003a1d  33db                 XOR EBX,EBX
10003a1f  897c2414             MOV dword ptr [ESP + 0x14],EDI
10003a23  e858ecffff           CALL 0x10002680
10003a28  8b6c241c             MOV EBP,dword ptr [ESP + 0x1c]
10003a2c  83c404               ADD ESP,0x4
10003a2f  a140710010           MOV EAX,[0x10007140]
10003a34  8b0418               MOV EAX,dword ptr [EAX + EBX*0x1]
10003a37  85c0                 TEST EAX,EAX
10003a39  7465                 JZ 0x10003aa0
10003a3b  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10003a3f  745f                 JZ 0x10003aa0
10003a41  50                   PUSH EAX
10003a42  56                   PUSH ESI
10003a43  e808edffff           CALL 0x10002750
10003a48  83c408               ADD ESP,0x8
10003a4b  a140710010           MOV EAX,[0x10007140]
10003a50  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10003a53  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10003a56  a883                 TEST AL,0x83
10003a58  7434                 JZ 0x10003a8e
10003a5a  83fd01               CMP EBP,0x1
10003a5d  7511                 JNZ 0x10003a70
10003a5f  51                   PUSH ECX
10003a60  e8ebfeffff           CALL 0x10003950
10003a65  83c404               ADD ESP,0x4
10003a68  83f8ff               CMP EAX,-0x1
10003a6b  7421                 JZ 0x10003a8e
10003a6d  47                   INC EDI
10003a6e  eb1e                 JMP 0x10003a8e
10003a70  85ed                 TEST EBP,EBP
10003a72  751a                 JNZ 0x10003a8e
10003a74  a802                 TEST AL,0x2
10003a76  7416                 JZ 0x10003a8e
10003a78  51                   PUSH ECX
10003a79  e8d2feffff           CALL 0x10003950
10003a7e  83c404               ADD ESP,0x4
10003a81  83f8ff               CMP EAX,-0x1
10003a84  7508                 JNZ 0x10003a8e
10003a86  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
10003a8e  a140710010           MOV EAX,[0x10007140]
10003a93  8b0c18               MOV ECX,dword ptr [EAX + EBX*0x1]
10003a96  51                   PUSH ECX
10003a97  56                   PUSH ESI
10003a98  e823edffff           CALL 0x100027c0
10003a9d  83c408               ADD ESP,0x8
10003aa0  83c304               ADD EBX,0x4
10003aa3  46                   INC ESI
10003aa4  81fb00080000         CMP EBX,0x800
10003aaa  7c83                 JL 0x10003a2f
10003aac  6a02                 PUSH 0x2
10003aae  e83decffff           CALL 0x100026f0
10003ab3  83c404               ADD ESP,0x4
10003ab6  8bc7                 MOV EAX,EDI
10003ab8  83fd01               CMP EBP,0x1
10003abb  7404                 JZ 0x10003ac1
10003abd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003ac1  5d                   POP EBP
10003ac2  5f                   POP EDI
10003ac3  5e                   POP ESI
10003ac4  5b                   POP EBX
10003ac5  83c404               ADD ESP,0x4
10003ac8  c3                   RET
; undefined 7 bytes at 10003ac9

; ==== FUNCTION ___crtMessageBoxA entry=10003ad0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10003ad0  53                   PUSH EBX
10003ad1  56                   PUSH ESI
10003ad2  57                   PUSH EDI
10003ad3  33f6                 XOR ESI,ESI
10003ad5  3935206b0010         CMP dword ptr [0x10006b20],ESI
10003adb  7542                 JNZ 0x10003b1f
10003add  685c6b0010           PUSH 0x10006b5c
10003ae2  ff15cc910010         CALL dword ptr [0x100091cc]
10003ae8  8bf8                 MOV EDI,EAX
10003aea  85ff                 TEST EDI,EDI
10003aec  746e                 JZ 0x10003b5c
10003aee  68506b0010           PUSH 0x10006b50
10003af3  8b1d54910010         MOV EBX,dword ptr [0x10009154]
10003af9  57                   PUSH EDI
10003afa  ffd3                 CALL EBX
10003afc  a3206b0010           MOV [0x10006b20],EAX
10003b01  85c0                 TEST EAX,EAX
10003b03  7457                 JZ 0x10003b5c
10003b05  68406b0010           PUSH 0x10006b40
10003b0a  57                   PUSH EDI
10003b0b  ffd3                 CALL EBX
10003b0d  682c6b0010           PUSH 0x10006b2c
10003b12  a3246b0010           MOV [0x10006b24],EAX
10003b17  57                   PUSH EDI
10003b18  ffd3                 CALL EBX
10003b1a  a3286b0010           MOV [0x10006b28],EAX
10003b1f  a1246b0010           MOV EAX,[0x10006b24]
10003b24  85c0                 TEST EAX,EAX
10003b26  7404                 JZ 0x10003b2c
10003b28  ffd0                 CALL EAX
10003b2a  8bf0                 MOV ESI,EAX
10003b2c  85f6                 TEST ESI,ESI
10003b2e  7412                 JZ 0x10003b42
10003b30  833d286b001000       CMP dword ptr [0x10006b28],0x0
10003b37  7409                 JZ 0x10003b42
10003b39  56                   PUSH ESI
10003b3a  ff15286b0010         CALL dword ptr [0x10006b28]
10003b40  8bf0                 MOV ESI,EAX
10003b42  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003b46  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003b4a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003b4e  50                   PUSH EAX
10003b4f  51                   PUSH ECX
10003b50  52                   PUSH EDX
10003b51  56                   PUSH ESI
10003b52  ff15206b0010         CALL dword ptr [0x10006b20]
10003b58  5f                   POP EDI
10003b59  5e                   POP ESI
10003b5a  5b                   POP EBX
10003b5b  c3                   RET
10003b5c  33c0                 XOR EAX,EAX
10003b5e  5f                   POP EDI
10003b5f  5e                   POP ESI
10003b60  5b                   POP EBX
10003b61  c3                   RET
; undefined 14 bytes at 10003b62

; ==== FUNCTION FUN_10003b70 entry=10003b70 sig=char * __cdecl FUN_10003b70(char * param_1, char * param_2, int param_3)
10003b70  55                   PUSH EBP
10003b71  8bec                 MOV EBP,ESP
10003b73  57                   PUSH EDI
10003b74  56                   PUSH ESI
10003b75  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003b78  8bd7                 MOV EDX,EDI
10003b7a  33c0                 XOR EAX,EAX
10003b7c  83c9ff               OR ECX,0xffffffff
10003b7f  f2ae                 SCASB.REPNE ES:EDI
10003b81  4f                   DEC EDI
10003b82  8bf7                 MOV ESI,EDI
10003b84  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10003b87  57                   PUSH EDI
10003b88  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10003b8b  f2ae                 SCASB.REPNE ES:EDI
10003b8d  7501                 JNZ 0x10003b90
10003b8f  41                   INC ECX
10003b90  2b4d10               SUB ECX,dword ptr [EBP + 0x10]
10003b93  f7d9                 NEG ECX
10003b95  8bfe                 MOV EDI,ESI
10003b97  5e                   POP ESI
10003b98  f3a4                 MOVSB.REP ES:EDI,ESI
10003b9a  aa                   STOSB ES:EDI
10003b9b  8bc2                 MOV EAX,EDX
10003b9d  5e                   POP ESI
10003b9e  5f                   POP EDI
10003b9f  c9                   LEAVE
10003ba0  c3                   RET
; undefined 15 bytes at 10003ba1

; ==== FUNCTION FUN_10003bb0 entry=10003bb0 sig=char * __cdecl FUN_10003bb0(char * param_1, char * param_2, int param_3)
10003bb0  55                   PUSH EBP
10003bb1  8bec                 MOV EBP,ESP
10003bb3  57                   PUSH EDI
10003bb4  56                   PUSH ESI
10003bb5  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10003bb8  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10003bbb  8bd7                 MOV EDX,EDI
10003bbd  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10003bc0  e30c                 JECXZ 0x10003bce
10003bc2  ac                   LODSB ESI
10003bc3  0ac0                 OR AL,AL
10003bc5  7403                 JZ 0x10003bca
10003bc7  aa                   STOSB ES:EDI
10003bc8  e2f8                 LOOP 0x10003bc2
10003bca  32c0                 XOR AL,AL
10003bcc  f3aa                 STOSB.REP ES:EDI
10003bce  8bc2                 MOV EAX,EDX
10003bd0  5e                   POP ESI
10003bd1  5f                   POP EDI
10003bd2  c9                   LEAVE
10003bd3  c3                   RET
; undefined 12 bytes at 10003bd4

; ==== FUNCTION FUN_10003be0 entry=10003be0 sig=LPVOID __cdecl FUN_10003be0(int param_1, int param_2)
10003be0  56                   PUSH ESI
10003be1  57                   PUSH EDI
10003be2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10003be6  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
10003beb  85ff                 TEST EDI,EDI
10003bed  7505                 JNZ 0x10003bf4
10003bef  bf01000000           MOV EDI,0x1
10003bf4  8b35d0910010         MOV ESI,dword ptr [0x100091d0]
10003bfa  a160820010           MOV EAX,[0x10008260]
10003bff  83ffe0               CMP EDI,-0x20
10003c02  7604                 JBE 0x10003c08
10003c04  33c0                 XOR EAX,EAX
10003c06  eb06                 JMP 0x10003c0e
10003c08  57                   PUSH EDI
10003c09  6a08                 PUSH 0x8
10003c0b  50                   PUSH EAX
10003c0c  ffd6                 CALL ESI
10003c0e  85c0                 TEST EAX,EAX
10003c10  751d                 JNZ 0x10003c2f
10003c12  833d0c6c001000       CMP dword ptr [0x10006c0c],0x0
10003c19  7414                 JZ 0x10003c2f
10003c1b  57                   PUSH EDI
10003c1c  e88fe5ffff           CALL 0x100021b0
10003c21  83c404               ADD ESP,0x4
10003c24  85c0                 TEST EAX,EAX
10003c26  a160820010           MOV EAX,[0x10008260]
10003c2b  75d2                 JNZ 0x10003bff
10003c2d  33c0                 XOR EAX,EAX
10003c2f  5f                   POP EDI
10003c30  5e                   POP ESI
10003c31  c3                   RET
; undefined 14 bytes at 10003c32

; ==== FUNCTION FUN_10003c40 entry=10003c40 sig=int __stdcall FUN_10003c40(void)
10003c40  53                   PUSH EBX
10003c41  56                   PUSH ESI
10003c42  57                   PUSH EDI
10003c43  33f6                 XOR ESI,ESI
10003c45  55                   PUSH EBP
10003c46  bf03000000           MOV EDI,0x3
10003c4b  6a02                 PUSH 0x2
10003c4d  e82eeaffff           CALL 0x10002680
10003c52  83c404               ADD ESP,0x4
10003c55  393d3c710010         CMP dword ptr [0x1000713c],EDI
10003c5b  7e6a                 JLE 0x10003cc7
10003c5d  bd0c000000           MOV EBP,0xc
10003c62  8b1d64910010         MOV EBX,dword ptr [0x10009164]
10003c68  a140710010           MOV EAX,[0x10007140]
10003c6d  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10003c70  85c0                 TEST EAX,EAX
10003c72  7447                 JZ 0x10003cbb
10003c74  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10003c78  740f                 JZ 0x10003c89
10003c7a  50                   PUSH EAX
10003c7b  e870040000           CALL 0x100040f0
10003c80  83c404               ADD ESP,0x4
10003c83  83f8ff               CMP EAX,-0x1
10003c86  7401                 JZ 0x10003c89
10003c88  46                   INC ESI
10003c89  83fd50               CMP EBP,0x50
10003c8c  7c2d                 JL 0x10003cbb
10003c8e  a140710010           MOV EAX,[0x10007140]
10003c93  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10003c96  83c020               ADD EAX,0x20
10003c99  50                   PUSH EAX
10003c9a  ffd3                 CALL EBX
10003c9c  8b0d40710010         MOV ECX,dword ptr [0x10007140]
10003ca2  8b1429               MOV EDX,dword ptr [ECX + EBP*0x1]
10003ca5  52                   PUSH EDX
10003ca6  e815fbffff           CALL 0x100037c0
10003cab  83c404               ADD ESP,0x4
10003cae  8b0d40710010         MOV ECX,dword ptr [0x10007140]
10003cb4  c7042900000000       MOV dword ptr [ECX + EBP*0x1],0x0
10003cbb  83c504               ADD EBP,0x4
10003cbe  47                   INC EDI
10003cbf  3b3d3c710010         CMP EDI,dword ptr [0x1000713c]
10003cc5  7ca1                 JL 0x10003c68
10003cc7  6a02                 PUSH 0x2
10003cc9  e822eaffff           CALL 0x100026f0
10003cce  83c404               ADD ESP,0x4
10003cd1  8bc6                 MOV EAX,ESI
10003cd3  5d                   POP EBP
10003cd4  5f                   POP EDI
10003cd5  5e                   POP ESI
10003cd6  5b                   POP EBX
10003cd7  c3                   RET
; undefined 8 bytes at 10003cd8

; ==== FUNCTION FUN_10003ce0 entry=10003ce0 sig=undefined4 __cdecl FUN_10003ce0(uint param_1)
10003ce0  53                   PUSH EBX
10003ce1  56                   PUSH ESI
10003ce2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003ce6  57                   PUSH EDI
10003ce7  393550810010         CMP dword ptr [0x10008150],ESI
10003ced  767f                 JBE 0x10003d6e
10003cef  8bc6                 MOV EAX,ESI
10003cf1  83e0e7               AND EAX,0xffffffe7
10003cf4  c1f803               SAR EAX,0x3
10003cf7  8d9860810010         LEA EBX,[EAX + 0x10008160]
10003cfd  8bc6                 MOV EAX,ESI
10003cff  83e01f               AND EAX,0x1f
10003d02  8b0b                 MOV ECX,dword ptr [EBX]
10003d04  c1e002               SHL EAX,0x2
10003d07  8d3cc0               LEA EDI,[EAX + EAX*0x8]
10003d0a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
10003d0f  745d                 JZ 0x10003d6e
10003d11  56                   PUSH ESI
10003d12  e869050000           CALL 0x10004280
10003d17  83c404               ADD ESP,0x4
10003d1a  8b03                 MOV EAX,dword ptr [EBX]
10003d1c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10003d21  742c                 JZ 0x10003d4f
10003d23  56                   PUSH ESI
10003d24  bf00000000           MOV EDI,0x0
10003d29  e802050000           CALL 0x10004230
10003d2e  83c404               ADD ESP,0x4
10003d31  50                   PUSH EAX
10003d32  ff1590910010         CALL dword ptr [0x10009190]
10003d38  85c0                 TEST EAX,EAX
10003d3a  7508                 JNZ 0x10003d44
10003d3c  ff1540910010         CALL dword ptr [0x10009140]
10003d42  8bf8                 MOV EDI,EAX
10003d44  85ff                 TEST EDI,EDI
10003d46  7417                 JZ 0x10003d5f
10003d48  e893030000           CALL 0x100040e0
10003d4d  8938                 MOV dword ptr [EAX],EDI
10003d4f  bfffffffff           MOV EDI,0xffffffff
10003d54  e877030000           CALL 0x100040d0
10003d59  c70009000000         MOV dword ptr [EAX],0x9
10003d5f  56                   PUSH ESI
10003d60  e88b050000           CALL 0x100042f0
10003d65  83c404               ADD ESP,0x4
10003d68  8bc7                 MOV EAX,EDI
10003d6a  5f                   POP EDI
10003d6b  5e                   POP ESI
10003d6c  5b                   POP EBX
10003d6d  c3                   RET
10003d6e  e85d030000           CALL 0x100040d0
10003d73  5f                   POP EDI
10003d74  c70009000000         MOV dword ptr [EAX],0x9
10003d7a  b8ffffffff           MOV EAX,0xffffffff
10003d7f  5e                   POP ESI
10003d80  5b                   POP EBX
10003d81  c3                   RET
; undefined 14 bytes at 10003d82

; ==== FUNCTION __write entry=10003d90 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
10003d90  56                   PUSH ESI
10003d91  57                   PUSH EDI
10003d92  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003d96  393550810010         CMP dword ptr [0x10008150],ESI
10003d9c  764c                 JBE 0x10003dea
10003d9e  8bc6                 MOV EAX,ESI
10003da0  8bce                 MOV ECX,ESI
10003da2  83e0e7               AND EAX,0xffffffe7
10003da5  83e11f               AND ECX,0x1f
10003da8  c1f803               SAR EAX,0x3
10003dab  c1e102               SHL ECX,0x2
10003dae  8b9060810010         MOV EDX,dword ptr [EAX + 0x10008160]
10003db4  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003db7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
10003dbc  742c                 JZ 0x10003dea
10003dbe  56                   PUSH ESI
10003dbf  e8bc040000           CALL 0x10004280
10003dc4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003dc8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003dcc  83c404               ADD ESP,0x4
10003dcf  50                   PUSH EAX
10003dd0  51                   PUSH ECX
10003dd1  56                   PUSH ESI
10003dd2  e839000000           CALL 0x10003e10
10003dd7  83c40c               ADD ESP,0xc
10003dda  8bf8                 MOV EDI,EAX
10003ddc  56                   PUSH ESI
10003ddd  e80e050000           CALL 0x100042f0
10003de2  83c404               ADD ESP,0x4
10003de5  8bc7                 MOV EAX,EDI
10003de7  5f                   POP EDI
10003de8  5e                   POP ESI
10003de9  c3                   RET
10003dea  e8e1020000           CALL 0x100040d0
10003def  c70009000000         MOV dword ptr [EAX],0x9
10003df5  e8e6020000           CALL 0x100040e0
10003dfa  5f                   POP EDI
10003dfb  c70000000000         MOV dword ptr [EAX],0x0
10003e01  b8ffffffff           MOV EAX,0xffffffff
10003e06  5e                   POP ESI
10003e07  c3                   RET
; undefined 8 bytes at 10003e08

; ==== FUNCTION __write_lk entry=10003e10 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
10003e10  81ec18040000         SUB ESP,0x418
10003e16  53                   PUSH EBX
10003e17  56                   PUSH ESI
10003e18  57                   PUSH EDI
10003e19  55                   PUSH EBP
10003e1a  33ff                 XOR EDI,EDI
10003e1c  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10003e23  897c2420             MOV dword ptr [ESP + 0x20],EDI
10003e27  3bef                 CMP EBP,EDI
10003e29  750d                 JNZ 0x10003e38
10003e2b  33c0                 XOR EAX,EAX
10003e2d  5d                   POP EBP
10003e2e  5f                   POP EDI
10003e2f  5e                   POP ESI
10003e30  5b                   POP EBX
10003e31  81c418040000         ADD ESP,0x418
10003e37  c3                   RET
10003e38  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
10003e3f  8bc2                 MOV EAX,EDX
10003e41  83e0e7               AND EAX,0xffffffe7
10003e44  c1f803               SAR EAX,0x3
10003e47  0560810010           ADD EAX,0x10008160
10003e4c  89442418             MOV dword ptr [ESP + 0x18],EAX
10003e50  8bc2                 MOV EAX,EDX
10003e52  83e01f               AND EAX,0x1f
10003e55  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003e59  c1e002               SHL EAX,0x2
10003e5c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
10003e5f  8b03                 MOV EAX,dword ptr [EBX]
10003e61  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10003e65  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
10003e6a  740d                 JZ 0x10003e79
10003e6c  6a02                 PUSH 0x2
10003e6e  6a00                 PUSH 0x0
10003e70  52                   PUSH EDX
10003e71  e8aa040000           CALL 0x10004320
10003e76  83c40c               ADD ESP,0xc
10003e79  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003e7d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003e81  0308                 ADD ECX,dword ptr [EAX]
10003e83  f6410480             TEST byte ptr [ECX + 0x4],0x80
10003e87  0f8488000000         JZ 0x10003f15
10003e8d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003e95  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
10003e9c  8bc3                 MOV EAX,EBX
10003e9e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10003ea5  3bc5                 CMP EAX,EBP
10003ea7  0f83a1000000         JNC 0x10003f4e
10003ead  8d742424             LEA ESI,[ESP + 0x24]
10003eb1  8bc3                 MOV EAX,EBX
10003eb3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
10003eba  3bc5                 CMP EAX,EBP
10003ebc  731e                 JNC 0x10003edc
10003ebe  8a03                 MOV AL,byte ptr [EBX]
10003ec0  43                   INC EBX
10003ec1  3c0a                 CMP AL,0xa
10003ec3  7505                 JNZ 0x10003eca
10003ec5  c6060d               MOV byte ptr [ESI],0xd
10003ec8  47                   INC EDI
10003ec9  46                   INC ESI
10003eca  8806                 MOV byte ptr [ESI],AL
10003ecc  46                   INC ESI
10003ecd  8bc6                 MOV EAX,ESI
10003ecf  8d4c2424             LEA ECX,[ESP + 0x24]
10003ed3  2bc1                 SUB EAX,ECX
10003ed5  3d00040000           CMP EAX,0x400
10003eda  7cd5                 JL 0x10003eb1
10003edc  8d442424             LEA EAX,[ESP + 0x24]
10003ee0  6a00                 PUSH 0x0
10003ee2  2bf0                 SUB ESI,EAX
10003ee4  8d4c2428             LEA ECX,[ESP + 0x28]
10003ee8  8d442418             LEA EAX,[ESP + 0x18]
10003eec  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003ef0  50                   PUSH EAX
10003ef1  56                   PUSH ESI
10003ef2  51                   PUSH ECX
10003ef3  8b02                 MOV EAX,dword ptr [EDX]
10003ef5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10003ef9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
10003efc  52                   PUSH EDX
10003efd  ff15b8910010         CALL dword ptr [0x100091b8]
10003f03  85c0                 TEST EAX,EAX
10003f05  743d                 JZ 0x10003f44
10003f07  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003f0b  01442420             ADD dword ptr [ESP + 0x20],EAX
10003f0f  3bc6                 CMP EAX,ESI
10003f11  7d89                 JGE 0x10003e9c
10003f13  eb39                 JMP 0x10003f4e
10003f15  8d442414             LEA EAX,[ESP + 0x14]
10003f19  6a00                 PUSH 0x0
10003f1b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10003f22  50                   PUSH EAX
10003f23  55                   PUSH EBP
10003f24  8b09                 MOV ECX,dword ptr [ECX]
10003f26  52                   PUSH EDX
10003f27  51                   PUSH ECX
10003f28  ff15b8910010         CALL dword ptr [0x100091b8]
10003f2e  85c0                 TEST EAX,EAX
10003f30  7412                 JZ 0x10003f44
10003f32  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10003f3a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003f3e  89442420             MOV dword ptr [ESP + 0x20],EAX
10003f42  eb0a                 JMP 0x10003f4e
10003f44  ff1540910010         CALL dword ptr [0x10009140]
10003f4a  89442410             MOV dword ptr [ESP + 0x10],EAX
10003f4e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10003f53  0f85a1000000         JNZ 0x10003ffa
10003f59  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003f5e  744a                 JZ 0x10003faa
10003f60  837c241005           CMP dword ptr [ESP + 0x10],0x5
10003f65  7526                 JNZ 0x10003f8d
10003f67  e864010000           CALL 0x100040d0
10003f6c  c70009000000         MOV dword ptr [EAX],0x9
10003f72  e869010000           CALL 0x100040e0
10003f77  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003f7b  5d                   POP EBP
10003f7c  5f                   POP EDI
10003f7d  8908                 MOV dword ptr [EAX],ECX
10003f7f  b8ffffffff           MOV EAX,0xffffffff
10003f84  5e                   POP ESI
10003f85  5b                   POP EBX
10003f86  81c418040000         ADD ESP,0x418
10003f8c  c3                   RET
10003f8d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003f91  51                   PUSH ECX
10003f92  e8b9000000           CALL 0x10004050
10003f97  83c404               ADD ESP,0x4
10003f9a  b8ffffffff           MOV EAX,0xffffffff
10003f9f  5d                   POP EBP
10003fa0  5f                   POP EDI
10003fa1  5e                   POP ESI
10003fa2  5b                   POP EBX
10003fa3  81c418040000         ADD ESP,0x418
10003fa9  c3                   RET
10003faa  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003fae  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10003fb2  8b10                 MOV EDX,dword ptr [EAX]
10003fb4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
10003fb9  7419                 JZ 0x10003fd4
10003fbb  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
10003fc2  80381a               CMP byte ptr [EAX],0x1a
10003fc5  750d                 JNZ 0x10003fd4
10003fc7  33c0                 XOR EAX,EAX
10003fc9  5d                   POP EBP
10003fca  5f                   POP EDI
10003fcb  5e                   POP ESI
10003fcc  5b                   POP EBX
10003fcd  81c418040000         ADD ESP,0x418
10003fd3  c3                   RET
10003fd4  e8f7000000           CALL 0x100040d0
10003fd9  c7001c000000         MOV dword ptr [EAX],0x1c
10003fdf  e8fc000000           CALL 0x100040e0
10003fe4  5d                   POP EBP
10003fe5  c70000000000         MOV dword ptr [EAX],0x0
10003feb  b8ffffffff           MOV EAX,0xffffffff
10003ff0  5f                   POP EDI
10003ff1  5e                   POP ESI
10003ff2  5b                   POP EBX
10003ff3  81c418040000         ADD ESP,0x418
10003ff9  c3                   RET
10003ffa  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003ffe  5d                   POP EBP
10003fff  2bc7                 SUB EAX,EDI
10004001  5f                   POP EDI
10004002  5e                   POP ESI
10004003  5b                   POP EBX
10004004  81c418040000         ADD ESP,0x418
1000400a  c3                   RET
; undefined 5 bytes at 1000400b

; ==== FUNCTION __freebuf entry=10004010 sig=void __cdecl __freebuf(FILE * _File)
10004010  56                   PUSH ESI
10004011  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10004015  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10004018  a883                 TEST AL,0x83
1000401a  742b                 JZ 0x10004047
1000401c  a808                 TEST AL,0x8
1000401e  7427                 JZ 0x10004047
10004020  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10004023  50                   PUSH EAX
10004024  e897f7ffff           CALL 0x100037c0
10004029  83c404               ADD ESP,0x4
1000402c  c70600000000         MOV dword ptr [ESI],0x0
10004032  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10004039  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10004040  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10004047  5e                   POP ESI
10004048  c3                   RET
; undefined 7 bytes at 10004049

; ==== FUNCTION __dosmaperr entry=10004050 sig=void __cdecl __dosmaperr(ulong param_1)
10004050  56                   PUSH ESI
10004051  e88a000000           CALL 0x100040e0
10004056  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000405a  33f6                 XOR ESI,ESI
1000405c  8908                 MOV dword ptr [EAX],ECX
1000405e  b8386c0010           MOV EAX,0x10006c38
10004063  3908                 CMP dword ptr [EAX],ECX
10004065  7422                 JZ 0x10004089
10004067  83c008               ADD EAX,0x8
1000406a  46                   INC ESI
1000406b  3da06d0010           CMP EAX,0x10006da0
10004070  72f1                 JC 0x10004063
10004072  83f913               CMP ECX,0x13
10004075  7222                 JC 0x10004099
10004077  83f924               CMP ECX,0x24
1000407a  771d                 JA 0x10004099
1000407c  e84f000000           CALL 0x100040d0
10004081  5e                   POP ESI
10004082  c7000d000000         MOV dword ptr [EAX],0xd
10004088  c3                   RET
10004089  e842000000           CALL 0x100040d0
1000408e  8b0cf53c6c0010       MOV ECX,dword ptr [ESI*0x8 + 0x10006c3c]
10004095  5e                   POP ESI
10004096  8908                 MOV dword ptr [EAX],ECX
10004098  c3                   RET
10004099  81f9bc000000         CMP ECX,0xbc
1000409f  7215                 JC 0x100040b6
100040a1  81f9ca000000         CMP ECX,0xca
100040a7  770d                 JA 0x100040b6
100040a9  e822000000           CALL 0x100040d0
100040ae  5e                   POP ESI
100040af  c70008000000         MOV dword ptr [EAX],0x8
100040b5  c3                   RET
100040b6  e815000000           CALL 0x100040d0
100040bb  5e                   POP ESI
100040bc  c70016000000         MOV dword ptr [EAX],0x16
100040c2  c3                   RET
; undefined 13 bytes at 100040c3

; ==== FUNCTION FUN_100040d0 entry=100040d0 sig=int * __stdcall FUN_100040d0(void)
100040d0  e8fbe8ffff           CALL 0x100029d0
100040d5  83c008               ADD EAX,0x8
100040d8  c3                   RET
; undefined 7 bytes at 100040d9

; ==== FUNCTION FUN_100040e0 entry=100040e0 sig=ulong * __stdcall FUN_100040e0(void)
100040e0  e8ebe8ffff           CALL 0x100029d0
100040e5  83c00c               ADD EAX,0xc
100040e8  c3                   RET
; undefined 7 bytes at 100040e9

; ==== FUNCTION _fclose entry=100040f0 sig=int __cdecl _fclose(FILE * _File)
100040f0  56                   PUSH ESI
100040f1  57                   PUSH EDI
100040f2  bfffffffff           MOV EDI,0xffffffff
100040f7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100040fb  f6460c40             TEST byte ptr [ESI + 0xc],0x40
100040ff  740c                 JZ 0x1000410d
10004101  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10004108  8bc7                 MOV EAX,EDI
1000410a  5f                   POP EDI
1000410b  5e                   POP ESI
1000410c  c3                   RET
1000410d  56                   PUSH ESI
1000410e  e8fde5ffff           CALL 0x10002710
10004113  83c404               ADD ESP,0x4
10004116  56                   PUSH ESI
10004117  e814000000           CALL 0x10004130
1000411c  83c404               ADD ESP,0x4
1000411f  8bf8                 MOV EDI,EAX
10004121  56                   PUSH ESI
10004122  e859e6ffff           CALL 0x10002780
10004127  83c404               ADD ESP,0x4
1000412a  8bc7                 MOV EAX,EDI
1000412c  5f                   POP EDI
1000412d  5e                   POP ESI
1000412e  c3                   RET
; undefined 1 bytes at 1000412f

; ==== FUNCTION __fclose_lk entry=10004130 sig=int __cdecl __fclose_lk(FILE * param_1)
10004130  56                   PUSH ESI
10004131  57                   PUSH EDI
10004132  bfffffffff           MOV EDI,0xffffffff
10004137  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000413b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000413f  7442                 JZ 0x10004183
10004141  56                   PUSH ESI
10004142  e849f8ffff           CALL 0x10003990
10004147  83c404               ADD ESP,0x4
1000414a  8bf8                 MOV EDI,EAX
1000414c  56                   PUSH ESI
1000414d  e8befeffff           CALL 0x10004010
10004152  83c404               ADD ESP,0x4
10004155  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10004158  50                   PUSH EAX
10004159  e842030000           CALL 0x100044a0
1000415e  83c404               ADD ESP,0x4
10004161  85c0                 TEST EAX,EAX
10004163  7d07                 JGE 0x1000416c
10004165  bfffffffff           MOV EDI,0xffffffff
1000416a  eb17                 JMP 0x10004183
1000416c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000416f  85c0                 TEST EAX,EAX
10004171  7410                 JZ 0x10004183
10004173  50                   PUSH EAX
10004174  e847f6ffff           CALL 0x100037c0
10004179  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
10004180  83c404               ADD ESP,0x4
10004183  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000418a  8bc7                 MOV EAX,EDI
1000418c  5f                   POP EDI
1000418d  5e                   POP ESI
1000418e  c3                   RET
; undefined 1 bytes at 1000418f

; ==== FUNCTION __free_osfhnd entry=10004190 sig=int __cdecl __free_osfhnd(int param_1)
10004190  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004194  56                   PUSH ESI
10004195  57                   PUSH EDI
10004196  390d50810010         CMP dword ptr [0x10008150],ECX
1000419c  7665                 JBE 0x10004203
1000419e  8bc1                 MOV EAX,ECX
100041a0  83e0e7               AND EAX,0xffffffe7
100041a3  c1f803               SAR EAX,0x3
100041a6  8db860810010         LEA EDI,[EAX + 0x10008160]
100041ac  8bc1                 MOV EAX,ECX
100041ae  83e01f               AND EAX,0x1f
100041b1  c1e002               SHL EAX,0x2
100041b4  8d34c0               LEA ESI,[EAX + EAX*0x8]
100041b7  8b07                 MOV EAX,dword ptr [EDI]
100041b9  03c6                 ADD EAX,ESI
100041bb  f6400401             TEST byte ptr [EAX + 0x4],0x1
100041bf  7442                 JZ 0x10004203
100041c1  8338ff               CMP dword ptr [EAX],-0x1
100041c4  743d                 JZ 0x10004203
100041c6  833d8461001001       CMP dword ptr [0x10006184],0x1
100041cd  7526                 JNZ 0x100041f5
100041cf  85c9                 TEST ECX,ECX
100041d1  740c                 JZ 0x100041df
100041d3  83f901               CMP ECX,0x1
100041d6  740d                 JZ 0x100041e5
100041d8  83f902               CMP ECX,0x2
100041db  740e                 JZ 0x100041eb
100041dd  eb16                 JMP 0x100041f5
100041df  6a00                 PUSH 0x0
100041e1  6af6                 PUSH -0xa
100041e3  eb0a                 JMP 0x100041ef
100041e5  6a00                 PUSH 0x0
100041e7  6af5                 PUSH -0xb
100041e9  eb04                 JMP 0x100041ef
100041eb  6a00                 PUSH 0x0
100041ed  6af4                 PUSH -0xc
100041ef  ff1544910010         CALL dword ptr [0x10009144]
100041f5  8b07                 MOV EAX,dword ptr [EDI]
100041f7  5f                   POP EDI
100041f8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
100041ff  33c0                 XOR EAX,EAX
10004201  5e                   POP ESI
10004202  c3                   RET
10004203  e8c8feffff           CALL 0x100040d0
10004208  c70009000000         MOV dword ptr [EAX],0x9
1000420e  e8cdfeffff           CALL 0x100040e0
10004213  5f                   POP EDI
10004214  c70000000000         MOV dword ptr [EAX],0x0
1000421a  b8ffffffff           MOV EAX,0xffffffff
1000421f  5e                   POP ESI
10004220  c3                   RET
; undefined 15 bytes at 10004221

; ==== FUNCTION FUN_10004230 entry=10004230 sig=undefined4 __cdecl FUN_10004230(uint param_1)
10004230  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10004234  390d50810010         CMP dword ptr [0x10008150],ECX
1000423a  7622                 JBE 0x1000425e
1000423c  8bc1                 MOV EAX,ECX
1000423e  83e11f               AND ECX,0x1f
10004241  c1e102               SHL ECX,0x2
10004244  83e0e7               AND EAX,0xffffffe7
10004247  c1f803               SAR EAX,0x3
1000424a  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000424d  8b8060810010         MOV EAX,dword ptr [EAX + 0x10008160]
10004253  03c2                 ADD EAX,EDX
10004255  f6400401             TEST byte ptr [EAX + 0x4],0x1
10004259  7403                 JZ 0x1000425e
1000425b  8b00                 MOV EAX,dword ptr [EAX]
1000425d  c3                   RET
1000425e  e86dfeffff           CALL 0x100040d0
10004263  c70009000000         MOV dword ptr [EAX],0x9
10004269  e872feffff           CALL 0x100040e0
1000426e  c70000000000         MOV dword ptr [EAX],0x0
10004274  b8ffffffff           MOV EAX,0xffffffff
10004279  c3                   RET
; undefined 6 bytes at 1000427a

; ==== FUNCTION __lock_fhandle entry=10004280 sig=int __cdecl __lock_fhandle(int _Filehandle)
10004280  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004284  53                   PUSH EBX
10004285  56                   PUSH ESI
10004286  8bc8                 MOV ECX,EAX
10004288  57                   PUSH EDI
10004289  83e1e7               AND ECX,0xffffffe7
1000428c  c1f903               SAR ECX,0x3
1000428f  83e01f               AND EAX,0x1f
10004292  c1e002               SHL EAX,0x2
10004295  8db960810010         LEA EDI,[ECX + 0x10008160]
1000429b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000429e  8b1f                 MOV EBX,dword ptr [EDI]
100042a0  03de                 ADD EBX,ESI
100042a2  837b0800             CMP dword ptr [EBX + 0x8],0x0
100042a6  7527                 JNZ 0x100042cf
100042a8  6a11                 PUSH 0x11
100042aa  e8d1e3ffff           CALL 0x10002680
100042af  83c404               ADD ESP,0x4
100042b2  837b0800             CMP dword ptr [EBX + 0x8],0x0
100042b6  750d                 JNZ 0x100042c5
100042b8  8d430c               LEA EAX,[EBX + 0xc]
100042bb  50                   PUSH EAX
100042bc  ff1560910010         CALL dword ptr [0x10009160]
100042c2  ff4308               INC dword ptr [EBX + 0x8]
100042c5  6a11                 PUSH 0x11
100042c7  e824e4ffff           CALL 0x100026f0
100042cc  83c404               ADD ESP,0x4
100042cf  8b07                 MOV EAX,dword ptr [EDI]
100042d1  03c6                 ADD EAX,ESI
100042d3  83c00c               ADD EAX,0xc
100042d6  50                   PUSH EAX
100042d7  ff1568910010         CALL dword ptr [0x10009168]
100042dd  5f                   POP EDI
100042de  5e                   POP ESI
100042df  5b                   POP EBX
100042e0  c3                   RET
; undefined 15 bytes at 100042e1

; ==== FUNCTION __unlock_fhandle entry=100042f0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
100042f0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100042f4  8bc1                 MOV EAX,ECX
100042f6  83e11f               AND ECX,0x1f
100042f9  c1e102               SHL ECX,0x2
100042fc  83e0e7               AND EAX,0xffffffe7
100042ff  c1f803               SAR EAX,0x3
10004302  8d14c9               LEA EDX,[ECX + ECX*0x8]
10004305  8b8060810010         MOV EAX,dword ptr [EAX + 0x10008160]
1000430b  03c2                 ADD EAX,EDX
1000430d  83c00c               ADD EAX,0xc
10004310  50                   PUSH EAX
10004311  ff156c910010         CALL dword ptr [0x1000916c]
10004317  c3                   RET
; undefined 8 bytes at 10004318

; ==== FUNCTION __lseek_lk entry=10004320 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10004320  56                   PUSH ESI
10004321  57                   PUSH EDI
10004322  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004326  56                   PUSH ESI
10004327  e804ffffff           CALL 0x10004230
1000432c  83c404               ADD ESP,0x4
1000432f  83f8ff               CMP EAX,-0x1
10004332  7513                 JNZ 0x10004347
10004334  e897fdffff           CALL 0x100040d0
10004339  5f                   POP EDI
1000433a  c70009000000         MOV dword ptr [EAX],0x9
10004340  b8ffffffff           MOV EAX,0xffffffff
10004345  5e                   POP ESI
10004346  c3                   RET
10004347  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000434b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000434f  51                   PUSH ECX
10004350  6a00                 PUSH 0x0
10004352  52                   PUSH EDX
10004353  50                   PUSH EAX
10004354  ff154c910010         CALL dword ptr [0x1000914c]
1000435a  83f8ff               CMP EAX,-0x1
1000435d  8bf8                 MOV EDI,EAX
1000435f  b800000000           MOV EAX,0x0
10004364  7506                 JNZ 0x1000436c
10004366  ff1540910010         CALL dword ptr [0x10009140]
1000436c  85c0                 TEST EAX,EAX
1000436e  7411                 JZ 0x10004381
10004370  50                   PUSH EAX
10004371  e8dafcffff           CALL 0x10004050
10004376  83c404               ADD ESP,0x4
10004379  b8ffffffff           MOV EAX,0xffffffff
1000437e  5f                   POP EDI
1000437f  5e                   POP ESI
10004380  c3                   RET
10004381  8bc6                 MOV EAX,ESI
10004383  83e61f               AND ESI,0x1f
10004386  c1e602               SHL ESI,0x2
10004389  83e0e7               AND EAX,0xffffffe7
1000438c  c1f803               SAR EAX,0x3
1000438f  8b8860810010         MOV ECX,dword ptr [EAX + 0x10008160]
10004395  8d04f6               LEA EAX,[ESI + ESI*0x8]
10004398  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000439d  8bc7                 MOV EAX,EDI
1000439f  5f                   POP EDI
100043a0  5e                   POP ESI
100043a1  c3                   RET
; undefined 14 bytes at 100043a2

; ==== FUNCTION FUN_100043b0 entry=100043b0 sig=undefined8 __stdcall FUN_100043b0(uint param_1, uint param_2, uint param_3, uint param_4)
100043b0  53                   PUSH EBX
100043b1  56                   PUSH ESI
100043b2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100043b6  0bc0                 OR EAX,EAX
100043b8  7518                 JNZ 0x100043d2
100043ba  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100043be  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100043c2  33d2                 XOR EDX,EDX
100043c4  f7f1                 DIV ECX
100043c6  8bd8                 MOV EBX,EAX
100043c8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100043cc  f7f1                 DIV ECX
100043ce  8bd3                 MOV EDX,EBX
100043d0  eb41                 JMP 0x10004413
100043d2  8bc8                 MOV ECX,EAX
100043d4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100043d8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100043dc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100043e0  d1e9                 SHR ECX,0x1
100043e2  d1db                 RCR EBX,0x1
100043e4  d1ea                 SHR EDX,0x1
100043e6  d1d8                 RCR EAX,0x1
100043e8  0bc9                 OR ECX,ECX
100043ea  75f4                 JNZ 0x100043e0
100043ec  f7f3                 DIV EBX
100043ee  8bf0                 MOV ESI,EAX
100043f0  f7642418             MUL dword ptr [ESP + 0x18]
100043f4  8bc8                 MOV ECX,EAX
100043f6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100043fa  f7e6                 MUL ESI
100043fc  03d1                 ADD EDX,ECX
100043fe  720e                 JC 0x1000440e
10004400  3b542410             CMP EDX,dword ptr [ESP + 0x10]
10004404  7708                 JA 0x1000440e
10004406  7207                 JC 0x1000440f
10004408  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000440c  7601                 JBE 0x1000440f
1000440e  4e                   DEC ESI
1000440f  33d2                 XOR EDX,EDX
10004411  8bc6                 MOV EAX,ESI
10004413  5e                   POP ESI
10004414  5b                   POP EBX
10004415  c21000               RET 0x10

; ==== FUNCTION FUN_10004418 entry=10004418 sig=undefined FUN_10004418(void)
10004418  cc                   INT3

; ==== FUNCTION FUN_10004419 entry=10004419 sig=undefined FUN_10004419(void)
10004419  cc                   INT3

; ==== FUNCTION FUN_1000441a entry=1000441a sig=undefined FUN_1000441a(void)
1000441a  cc                   INT3

; ==== FUNCTION FUN_1000441b entry=1000441b sig=undefined FUN_1000441b(void)
1000441b  cc                   INT3

; ==== FUNCTION FUN_1000441c entry=1000441c sig=undefined FUN_1000441c(void)
1000441c  cc                   INT3

; ==== FUNCTION FUN_1000441d entry=1000441d sig=undefined FUN_1000441d(void)
1000441d  cc                   INT3

; ==== FUNCTION FUN_1000441e entry=1000441e sig=undefined FUN_1000441e(void)
1000441e  cc                   INT3

; ==== FUNCTION FUN_1000441f entry=1000441f sig=undefined FUN_1000441f(void)
1000441f  cc                   INT3

; ==== FUNCTION FUN_10004420 entry=10004420 sig=undefined8 __stdcall FUN_10004420(uint param_1, uint param_2, uint param_3, uint param_4)
10004420  53                   PUSH EBX
10004421  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10004425  0bc0                 OR EAX,EAX
10004427  7518                 JNZ 0x10004441
10004429  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000442d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10004431  33d2                 XOR EDX,EDX
10004433  f7f1                 DIV ECX
10004435  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004439  f7f1                 DIV ECX
1000443b  8bc2                 MOV EAX,EDX
1000443d  33d2                 XOR EDX,EDX
1000443f  eb50                 JMP 0x10004491

; ==== FUNCTION FUN_10004441 entry=10004441 sig=undefined FUN_10004441(void)
10004441  8bc8                 MOV ECX,EAX
10004443  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10004447  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000444b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000444f  d1e9                 SHR ECX,0x1
10004451  d1db                 RCR EBX,0x1
10004453  d1ea                 SHR EDX,0x1
10004455  d1d8                 RCR EAX,0x1
10004457  0bc9                 OR ECX,ECX
10004459  75f4                 JNZ 0x1000444f
1000445b  f7f3                 DIV EBX
1000445d  8bc8                 MOV ECX,EAX
1000445f  f7642414             MUL dword ptr [ESP + 0x14]
10004463  91                   XCHG EAX,ECX
10004464  f7642410             MUL dword ptr [ESP + 0x10]
10004468  03d1                 ADD EDX,ECX
1000446a  720e                 JC 0x1000447a
1000446c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
10004470  7708                 JA 0x1000447a
10004472  720e                 JC 0x10004482
10004474  3b442408             CMP EAX,dword ptr [ESP + 0x8]
10004478  7608                 JBE 0x10004482
1000447a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000447e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
10004482  2b442408             SUB EAX,dword ptr [ESP + 0x8]
10004486  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000448a  f7da                 NEG EDX
1000448c  f7d8                 NEG EAX
1000448e  83da00               SBB EDX,0x0
10004491  5b                   POP EBX
10004492  c21000               RET 0x10

; ==== FUNCTION FUN_10004495 entry=10004495 sig=undefined FUN_10004495(void)
10004495  cc                   INT3

; ==== FUNCTION FUN_10004496 entry=10004496 sig=undefined FUN_10004496(void)
10004496  cc                   INT3

; ==== FUNCTION FUN_10004497 entry=10004497 sig=undefined FUN_10004497(void)
10004497  cc                   INT3

; ==== FUNCTION FUN_10004498 entry=10004498 sig=undefined FUN_10004498(void)
10004498  cc                   INT3

; ==== FUNCTION FUN_10004499 entry=10004499 sig=undefined FUN_10004499(void)
10004499  cc                   INT3

; ==== FUNCTION FUN_1000449a entry=1000449a sig=undefined FUN_1000449a(void)
1000449a  cc                   INT3

; ==== FUNCTION FUN_1000449b entry=1000449b sig=undefined FUN_1000449b(void)
1000449b  cc                   INT3

; ==== FUNCTION FUN_1000449c entry=1000449c sig=undefined FUN_1000449c(void)
1000449c  cc                   INT3

; ==== FUNCTION FUN_1000449d entry=1000449d sig=undefined FUN_1000449d(void)
1000449d  cc                   INT3

; ==== FUNCTION FUN_1000449e entry=1000449e sig=undefined FUN_1000449e(void)
1000449e  cc                   INT3

; ==== FUNCTION FUN_1000449f entry=1000449f sig=undefined FUN_1000449f(void)
1000449f  cc                   INT3

; ==== FUNCTION __close entry=100044a0 sig=int __cdecl __close(int _FileHandle)
100044a0  56                   PUSH ESI
100044a1  57                   PUSH EDI
100044a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100044a6  393550810010         CMP dword ptr [0x10008150],ESI
100044ac  7642                 JBE 0x100044f0
100044ae  8bc6                 MOV EAX,ESI
100044b0  8bce                 MOV ECX,ESI
100044b2  83e0e7               AND EAX,0xffffffe7
100044b5  83e11f               AND ECX,0x1f
100044b8  c1f803               SAR EAX,0x3
100044bb  c1e102               SHL ECX,0x2
100044be  8b9060810010         MOV EDX,dword ptr [EAX + 0x10008160]
100044c4  8d04c9               LEA EAX,[ECX + ECX*0x8]
100044c7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
100044cc  7422                 JZ 0x100044f0
100044ce  56                   PUSH ESI
100044cf  e8acfdffff           CALL 0x10004280
100044d4  83c404               ADD ESP,0x4
100044d7  56                   PUSH ESI
100044d8  e833000000           CALL 0x10004510
100044dd  83c404               ADD ESP,0x4
100044e0  8bf8                 MOV EDI,EAX
100044e2  56                   PUSH ESI
100044e3  e808feffff           CALL 0x100042f0
100044e8  83c404               ADD ESP,0x4
100044eb  8bc7                 MOV EAX,EDI
100044ed  5f                   POP EDI
100044ee  5e                   POP ESI
100044ef  c3                   RET
100044f0  e8dbfbffff           CALL 0x100040d0
100044f5  c70009000000         MOV dword ptr [EAX],0x9
100044fb  e8e0fbffff           CALL 0x100040e0
10004500  5f                   POP EDI
10004501  c70000000000         MOV dword ptr [EAX],0x0
10004507  b8ffffffff           MOV EAX,0xffffffff
1000450c  5e                   POP ESI
1000450d  c3                   RET
; undefined 2 bytes at 1000450e

; ==== FUNCTION __close_lk entry=10004510 sig=undefined4 __cdecl __close_lk(uint param_1)
10004510  56                   PUSH ESI
10004511  57                   PUSH EDI
10004512  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10004516  83fe01               CMP ESI,0x1
10004519  7405                 JZ 0x10004520
1000451b  83fe02               CMP ESI,0x2
1000451e  751a                 JNZ 0x1000453a
10004520  6a02                 PUSH 0x2
10004522  e809fdffff           CALL 0x10004230
10004527  83c404               ADD ESP,0x4
1000452a  8bf8                 MOV EDI,EAX
1000452c  6a01                 PUSH 0x1
1000452e  e8fdfcffff           CALL 0x10004230
10004533  83c404               ADD ESP,0x4
10004536  3bf8                 CMP EDI,EAX
10004538  741e                 JZ 0x10004558
1000453a  56                   PUSH ESI
1000453b  e8f0fcffff           CALL 0x10004230
10004540  83c404               ADD ESP,0x4
10004543  50                   PUSH EAX
10004544  ff1548910010         CALL dword ptr [0x10009148]
1000454a  85c0                 TEST EAX,EAX
1000454c  750a                 JNZ 0x10004558
1000454e  ff1540910010         CALL dword ptr [0x10009140]
10004554  8bf8                 MOV EDI,EAX
10004556  eb02                 JMP 0x1000455a
10004558  33ff                 XOR EDI,EDI
1000455a  56                   PUSH ESI
1000455b  e830fcffff           CALL 0x10004190
10004560  83c404               ADD ESP,0x4
10004563  85ff                 TEST EDI,EDI
10004565  7411                 JZ 0x10004578
10004567  57                   PUSH EDI
10004568  e8e3faffff           CALL 0x10004050
1000456d  83c404               ADD ESP,0x4
10004570  b8ffffffff           MOV EAX,0xffffffff
10004575  5f                   POP EDI
10004576  5e                   POP ESI
10004577  c3                   RET
10004578  8bc6                 MOV EAX,ESI
1000457a  83e61f               AND ESI,0x1f
1000457d  c1e602               SHL ESI,0x2
10004580  83e0e7               AND EAX,0xffffffe7
10004583  c1f803               SAR EAX,0x3
10004586  5f                   POP EDI
10004587  8b8860810010         MOV ECX,dword ptr [EAX + 0x10008160]
1000458d  8d04f6               LEA EAX,[ESI + ESI*0x8]
10004590  5e                   POP ESI
10004591  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10004596  33c0                 XOR EAX,EAX
10004598  c3                   RET
; undefined 7 bytes at 10004599

; ==== FUNCTION FUN_100045a0 entry=100045a0 sig=undefined __stdcall FUN_100045a0(void)
100045a0  6a02                 PUSH 0x2
100045a2  e8f9dfffff           CALL 0x100025a0
100045a7  83c404               ADD ESP,0x4
100045aa  c3                   RET
; undefined 85 bytes at 100045ab
10005000  undefined4 00000000h
10005004  undefined4 00000000h
10005008  undefined4 00000000h
1000500c  undefined4 00000000h
; undefined 32 bytes at 10005010
10005030  undefined4 00000001h
10005034  undefined4 00000000h
10005038  undefined4 000000C0h
1000503c  undefined4 46000000h
; undefined 672 bytes at 10005040
100052e0  addr 10001640
100052e4  addr 10001660
100052e8  addr 10001680
100052ec  addr 10001760
100052f0  addr 100017c0
100052f4  addr 100017e0
100052f8  addr 10001800
100052fc  addr 100018e0
10005300  addr 10001980
10005304  addr 100019a0
10005308  addr 100019c0
1000530c  addr 10001aa0
10005310  addr 10001bc0
10005314  addr 10001c20
10005318  addr 10001c80
1000531c  addr 10001ce0
10005320  addr 10001d40
10005324  addr 10001dc0
; undefined 104 bytes at 10005328
10005390  IMAGE_DIRECTORY_ENTRY_EXPORT 
100053b8  ibo32 100010d0
100053bc  ibo32 10001120
100053c0  ibo32 100013a0
100053c4  ibo32 100010c0
100053c8  ibo32 10001260
100053cc  ibo32 100053f6
100053d0  ibo32 10005406
100053d4  ibo32 10005416
100053d8  ibo32 10005426
100053dc  ibo32 10005438
100053e0  dw 0h
100053e2  dw 1h
100053e4  dw 2h
100053e6  dw 3h
100053e8  dw 4h
100053ea  ds "xresagt.x32"
100053f6  ds "DllCanUnloadNow"
10005406  ds "DllGetClassForm"
10005416  ds "DllGetClassInfo"
10005426  ds "DllGetClassObject"
10005438  ds "DllGetInterface"
; undefined 492 bytes at 10005448
10006034  undefined4 00000000h
10006038  ds "kRegKey_LegPipeClassID"
; undefined 1 bytes at 1000604f
10006050  ds "MimeType"
; undefined 3 bytes at 10006059
1000605c  ds "FileExts"
; undefined 3 bytes at 10006065
10006068  ds "MacScrapTypes"
; undefined 2 bytes at 10006076
10006078  ds "FileTypes"
; undefined 2 bytes at 10006082
10006084  ds "FileCreator"
10006090  ds "Format"
; undefined 9 bytes at 10006097
100060a0  ds "xRes TIFF"
; undefined 2 bytes at 100060aa
100060ac  ds "kMoaCfFormat_TIFF"
; undefined 10 bytes at 100060be
100060c8  ds "*.tiff;*.tif"
; undefined 3 bytes at 100060d5
100060d8  ds "image/tiff"
; undefined 1 bytes at 100060e3
100060e4  ds "xRes LRG"
; undefined 3 bytes at 100060ed
100060f0  ds "kMoaCfFormat_LRG"
; undefined 19 bytes at 10006101
10006114  ds "*.lrg"
; undefined 2 bytes at 1000611a
1000611c  ds "image/lrg"
; undefined 2 bytes at 10006126
10006128  ds "LocalServer32"
; undefined 3 bytes at 10006136
10006139  ds "LSID\\"
; undefined 21 bytes at 1000613f
10006154  ds "\\shell\\open\\command"
; undefined 8 bytes at 10006168
10006170  undefined4 00000000h
10006174  undefined4 00000000h
; undefined 4 bytes at 10006178
1000617c  addr 10002820
10006180  undefined4 00000000h
10006184  undefined4 00000000h
10006188  ds "IsTNT"
; undefined 2 bytes at 1000618e
10006190  ds "kernel32.dll"
; undefined 3 bytes at 1000619d
100061a0  undefined4 00000000h
100061a4  addr 10006ff0
; undefined 28 bytes at 100061a8
100061c4  addr 10006fd8
; undefined 12 bytes at 100061c8
100061d4  addr 10007008
; undefined 12 bytes at 100061d8
100061e4  addr 10007020
; undefined 120 bytes at 100061e8
10006260  undefined4 00000A0Ah
; undefined 12 bytes at 10006264
10006270  ds "Assertion failed: %s, file %s, line %d\n"
10006298  addr 10006268
1000629c  addr 10006264
100062a0  addr 10006260
100062a4  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 100062c9
100062cc  ds "<program name unknown>"
; undefined 4 bytes at 100062e4
100062e8  undefined4 00000000h
; undefined 48 bytes at 100062ec
1000631c  undefined1 00h
; undefined 3 bytes at 1000631d
10006320  undefined4 00000000h
10006324  undefined4 FFFFFFFFh
; undefined 48 bytes at 10006328
10006358  undefined4 00000000h
1000635c  undefined1 00h
; undefined 255 bytes at 1000635d
1000645c  undefined4 00000000h
; undefined 8 bytes at 10006460
10006468  undefined4 00000000h
1000646c  undefined4 00000000h
10006470  undefined4 00000000h
10006474  undefined4 00000000h
10006478  undefined1 01h
10006479  undefined1 02h
; undefined 6 bytes at 1000647a
10006480  undefined4 000003A4h
; undefined 44 bytes at 10006484
100064b0  undefined4 000003A8h
; undefined 192 bytes at 100064b4
10006574  undefined4 00000000h
10006578  ds "runtime error "
; undefined 4 bytes at 10006588
1000658c  ds "TLOSS error\r\n"
1000659c  ds "SING error\r\n"
100065ac  ds "DOMAIN error\r\n"
100065bc  ds "R6027\r\n- not enough space for lowio initialization\r\n"
100065f4  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000662c  ds "R6025\r\n- pure virtual function call\r\n"
10006654  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000668c  ds "R6019\r\n- unable to open console device\r\n"
100066b8  ds "R6018\r\n- unexpected heap error\r\n"
100066dc  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000670c  ds "R6016\r\n- not enough space for thread data\r\n"
10006738  ds "\r\nabnormal program termination\r\n"
1000675c  ds "R6009\r\n- not enough space for environment\r\n"
10006788  ds "R6008\r\n- not enough space for arguments\r\n"
100067b4  ds "R6002\r\n- floating point not loaded\r\n"
; undefined 4 bytes at 100067dc
100067e0  undefined4 00000002h
; undefined 4 bytes at 100067e4
100067e8  undefined4 00000008h
; undefined 4 bytes at 100067ec
100067f0  undefined4 00000009h
100067f4  addr 1000675c
; undefined 112 bytes at 100067f8
10006868  undefined4 00000000h
1000686c  ds "Runtime Error!\n\nProgram: "
10006888  addr 10007150
; undefined 12 bytes at 1000688c
10006898  undefined4 00000000h
; undefined 28 bytes at 1000689c
100068b8  undefined4 00000001h
; undefined 612 bytes at 100068bc
10006b20  undefined4 00000000h
10006b24  undefined4 00000000h
10006b28  undefined4 00000000h
10006b2c  ds "GetLastActivePopup"
; undefined 1 bytes at 10006b3f
10006b40  ds "GetActiveWindow"
10006b50  ds "MessageBoxA"
10006b5c  ds "user32.dll"
; undefined 161 bytes at 10006b67
10006c08  undefined4 00000000h
10006c0c  undefined4 00000000h
; undefined 8 bytes at 10006c10
10006c18  unicode u"(null)"
; undefined 2 bytes at 10006c26
10006c28  ds "(null)"
; undefined 1 bytes at 10006c2f
10006c30  addr 10006c28
10006c34  addr 10006c18
10006c38  undefined4 00000001h
; undefined 4 bytes at 10006c3c
10006c40  undefined4 00000002h
10006c44  undefined4 00000002h
; undefined 344 bytes at 10006c48
10006da0  addr 100045a0
10006da4  addr 100045a0
10006da8  addr 100045a0
10006dac  addr 100045a0
10006db0  addr 100045a0
10006db4  addr 100045a0
10006db8  addr 10006dc2
10006dbc  addr 10006dc2
; undefined 528 bytes at 10006dc0
10006fd0  undefined4 00000000h
; undefined 360 bytes at 10006fd4
1000713c  undefined4 00000000h
10007140  undefined4 00000000h
; undefined 4108 bytes at 10007144
10008150  undefined4 00000000h
; undefined 12 bytes at 10008154
10008160  undefined4 00000000h
10008164  undefined4 00000000h
; undefined 248 bytes at 10008168
10008260  undefined4 00000000h
10008264  undefined4 00000000h
10008268  undefined4 00000000h
1000826c  undefined4 00000000h
10008270  undefined4 00000000h
10008274  undefined4 00000000h
10009000  ddw 9078h
10009004  ddw 0h
10009008  ddw 0h
1000900c  ddw 91FAh
10009010  ddw 9138h
10009014  ddw 9118h
10009018  ddw 0h
1000901c  ddw 0h
10009020  ddw 9208h
10009024  ddw 91D8h
10009028  ddw 9064h
1000902c  ddw 0h
10009030  ddw 0h
10009034  ddw 9254h
10009038  ddw 9124h
1000903c  ddw 911Ch
10009040  ddw 0h
10009044  ddw 0h
10009048  ddw 9274h
1000904c  ddw 91DCh
; undefined 20 bytes at 10009050
10009064  ddw 9222h
10009068  ddw 9242h
1000906c  ddw 9232h
10009070  ddw 9214h
; undefined 4 bytes at 10009074
10009078  ddw 9386h
1000907c  ddw 93B4h
10009080  ddw 93A4h
10009084  ddw 94E2h
10009088  ddw 9504h
1000908c  ddw 94F2h
10009090  ddw 927Eh
10009094  ddw 9290h
10009098  ddw 92A2h
1000909c  ddw 92B6h
100090a0  ddw 92C4h
100090a4  ddw 92E0h
100090a8  ddw 92F8h
100090ac  ddw 9310h
100090b0  ddw 9328h
100090b4  ddw 9336h
100090b8  ddw 934Ch
100090bc  ddw 9362h
100090c0  ddw 9370h
100090c4  ddw 937Ch
100090c8  ddw 91E4h
100090cc  ddw 9396h
100090d0  ddw 94CEh
100090d4  ddw 9434h
100090d8  ddw 93C2h
100090dc  ddw 93D0h
100090e0  ddw 93E2h
100090e4  ddw 93F0h
100090e8  ddw 9400h
100090ec  ddw 9412h
100090f0  ddw 941Eh
100090f4  ddw 9428h
100090f8  ddw 949Ah
100090fc  ddw 94A6h
10009100  ddw 944Eh
10009104  ddw 9466h
10009108  ddw 9480h
1000910c  ddw 94BEh
10009110  ddw 94B2h
; undefined 8 bytes at 10009114
1000911c  ddw 9262h
; undefined 4 bytes at 10009120
10009124  addr 00009222
10009128  addr 00009242
1000912c  addr 00009232
10009130  addr 00009214
; undefined 4 bytes at 10009134
10009138  addr 00009386
1000913c  addr 000093b4
10009140  addr 000093a4
10009144  addr 000094e2
10009148  addr 00009504
1000914c  addr 000094f2
10009150  addr 0000927e
10009154  addr 00009290
10009158  addr 000092a2
1000915c  addr 000092b6
10009160  addr 000092c4
10009164  addr 000092e0
10009168  addr 000092f8
1000916c  addr 00009310
10009170  addr 00009328
10009174  addr 00009336
10009178  addr 0000934c
1000917c  addr 00009362
10009180  addr 00009370
10009184  addr 0000937c
10009188  addr 000091e4
1000918c  addr 00009396
10009190  addr 000094ce
10009194  addr 00009434
10009198  addr 000093c2
1000919c  addr 000093d0
100091a0  addr 000093e2
100091a4  addr 000093f0
100091a8  addr 00009400
100091ac  addr 00009412
100091b0  addr 0000941e
100091b4  addr 00009428
100091b8  addr 0000949a
100091bc  addr 000094a6
100091c0  addr 0000944e
100091c4  addr 00009466
100091c8  addr 00009480
100091cc  addr 000094be
100091d0  addr 000094b2
; undefined 8 bytes at 100091d4
100091dc  addr 00009262
; undefined 4 bytes at 100091e0
100091e4  dw 242h
100091e6  ds "WideCharToMultiByte"
100091fa  ds "KERNEL32.dll"
; undefined 1 bytes at 10009207
10009208  ds "USER32.dll"
; undefined 1 bytes at 10009213
10009214  dw C2h
10009216  ds "RegCloseKey"
10009222  dw EBh
10009224  ds "RegSetValueA"
; undefined 1 bytes at 10009231
10009232  dw C5h
10009234  ds "RegCreateKeyA"
10009242  dw E0h
10009244  ds "RegQueryValueA"
; undefined 1 bytes at 10009253
10009254  ds "ADVAPI32.dll"
; undefined 1 bytes at 10009261
10009262  dw 97h
10009264  ds "StringFromGUID2"
10009274  ds "ole32.dll"
1000927e  dw 9Fh
10009280  ds "GetCommandLineA"
10009290  dw 103h
10009292  ds "GetProcAddress"
; undefined 1 bytes at 100092a1
100092a2  dw EBh
100092a4  ds "GetModuleHandleA"
; undefined 1 bytes at 100092b5
100092b6  dw 137h
100092b8  ds "GetVersion"
; undefined 1 bytes at 100092c3
100092c4  dw 164h
100092c6  ds "InitializeCriticalSection"
100092e0  dw 44h
100092e2  ds "DeleteCriticalSection"
100092f8  dw 4Fh
100092fa  ds "EnterCriticalSection"
; undefined 1 bytes at 1000930f
10009310  dw 177h
10009312  ds "LeaveCriticalSection"
; undefined 1 bytes at 10009327
10009328  dw 62h
1000932a  ds "ExitProcess"
10009336  dw E9h
10009338  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000934b
1000934c  dw C7h
1000934e  ds "GetCurrentThreadId"
; undefined 1 bytes at 10009361
10009362  dw 222h
10009364  ds "TlsSetValue"
10009370  dw 21Fh
10009372  ds "TlsAlloc"
; undefined 1 bytes at 1000937b
1000937c  dw 220h
1000937e  ds "TlsFree"
10009386  dw 1FDh
10009388  ds "SetLastError"
; undefined 1 bytes at 10009395
10009396  dw 221h
10009398  ds "TlsGetValue"
100093a4  dw E1h
100093a6  ds "GetLastError"
; undefined 1 bytes at 100093b3
100093b4  dw 155h
100093b6  ds "HeapCreate"
; undefined 1 bytes at 100093c1
100093c2  dw 157h
100093c4  ds "HeapDestroy"
100093d0  dw 1FAh
100093d2  ds "SetHandleCount"
; undefined 1 bytes at 100093e1
100093e2  dw DCh
100093e4  ds "GetFileType"
100093f0  dw 116h
100093f2  ds "GetStdHandle"
; undefined 1 bytes at 100093ff
10009400  dw 114h
10009402  ds "GetStartupInfoA"
10009412  dw 98h
10009414  ds "GetCPInfo"
1000941e  dw 92h
10009420  ds "GetACP"
; undefined 1 bytes at 10009427
10009428  dw F6h
1000942a  ds "GetOEMCP"
; undefined 1 bytes at 10009433
10009434  dw 8Bh
10009436  ds "FreeEnvironmentStringsA"
1000944e  dw D0h
10009450  ds "GetEnvironmentStrings"
10009466  dw 8Ch
10009468  ds "FreeEnvironmentStringsW"
10009480  dw D2h
10009482  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10009499
1000949a  dw 24Fh
1000949c  ds "WriteFile"
100094a6  dw 159h
100094a8  ds "HeapFree"
; undefined 1 bytes at 100094b1
100094b2  dw 153h
100094b4  ds "HeapAlloc"
100094be  dw 178h
100094c0  ds "LoadLibraryA"
; undefined 1 bytes at 100094cd
100094ce  dw 83h
100094d0  ds "FlushFileBuffers"
; undefined 1 bytes at 100094e1
100094e2  dw 206h
100094e4  ds "SetStdHandle"
; undefined 1 bytes at 100094f1
100094f2  dw 1F8h
100094f4  ds "SetFilePointer"
; undefined 1 bytes at 10009503
10009504  dw 16h
10009506  ds "CloseHandle"
; undefined 238 bytes at 10009512
1000a000  IMAGE_RESOURCE_DIRECTORY 
1000a010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a018  IMAGE_RESOURCE_DIRECTORY 
1000a028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a030  IMAGE_RESOURCE_DIRECTORY 
1000a040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
1000a048  IMAGE_RESOURCE_DATA_ENTRY 
Rsrc_Version_1_409:
1000a058  VS_VERSION_INFO 
1000a0b4  StringFileInfo 
1000a0ba  unicode u"StringFileInfo"
1000a0d8  StringTable 
1000a0de  unicode u"040904b0"
1000a0f0  StringInfo 
1000a0f6  unicode u"CompanyName"
; undefined 2 bytes at 1000a10e
1000a110  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1000a132
1000a134  StringInfo 
1000a13a  unicode u"FileDescription"
; undefined 2 bytes at 1000a15a
1000a15c  unicode u"Macromedia Xres Import Xtra"
1000a194  StringInfo 
1000a19a  unicode u"FileVersion"
; undefined 2 bytes at 1000a1b2
1000a1b4  unicode u"1.0"
1000a1bc  StringInfo 
1000a1c2  unicode u"InternalName"
1000a1dc  unicode u"Xres Agent"
; undefined 2 bytes at 1000a1f2
1000a1f4  StringInfo 
1000a1fa  unicode u"LegalCopyright"
1000a218  unicode u"Copyright © 1995-1997 Macromedia, Inc."
; undefined 2 bytes at 1000a266
1000a268  StringInfo 
1000a26e  unicode u"LegalTrademarks"
; undefined 2 bytes at 1000a28e
1000a290  unicode u"Director® is a registered trademark of Macromedia"
1000a2f4  StringInfo 
1000a2fa  unicode u"OriginalFilename"
1000a31c  unicode u"Xresagt.x32"
1000a334  StringInfo 
1000a33a  unicode u"ProductName"
; undefined 2 bytes at 1000a352
1000a354  unicode u"Macromedia Director"
1000a37c  StringInfo 
1000a382  unicode u"ProductVersion"
1000a3a0  unicode u"6.0"
1000a3a8  VarFileInfo 
1000a3ae  unicode u"VarFileInfo"
; undefined 2 bytes at 1000a3c6
1000a3c8  Var 
1000a3ce  unicode u"Translation"
; undefined 2 bytes at 1000a3e6
1000a3e8  ddw 4B00409h
1000a3ec  ds "PADDINGXXPADDINGPADD"
; undefined 3068 bytes at 1000a404
1000b000  IMAGE_BASE_RELOCATION 
1000b008  dw 3005h
1000b00a  dw 30D2h
1000b00c  dw 314Ch
1000b00e  dw 317Eh
1000b010  dw 318Dh
1000b012  dw 3192h
1000b014  dw 31AAh
1000b016  dw 31AFh
1000b018  dw 31B8h
1000b01a  dw 31D6h
1000b01c  dw 31DDh
1000b01e  dw 31E4h
1000b020  dw 31F2h
1000b022  dw 31F9h
1000b024  dw 3200h
1000b026  dw 320Eh
1000b028  dw 3215h
1000b02a  dw 321Ch
1000b02c  dw 327Dh
1000b02e  dw 32F0h
1000b030  dw 33BAh
1000b032  dw 33BFh
1000b034  dw 3403h
1000b036  dw 3408h
1000b038  dw 3418h
1000b03a  dw 3420h
1000b03c  dw 3439h
1000b03e  dw 3480h
1000b040  dw 3489h
1000b042  dw 34A8h
1000b044  dw 34CFh
1000b046  dw 34F6h
1000b048  dw 351Dh
1000b04a  dw 3544h
1000b04c  dw 356Bh
1000b04e  dw 3592h
1000b050  dw 35B9h
1000b052  dw 3616h
1000b054  dw 3632h
1000b056  dw 36AFh
1000b058  dw 370Dh
1000b05a  dw 3768h
1000b05c  dw 3796h
1000b05e  dw 37B2h
1000b060  dw 382Fh
1000b062  dw 388Dh
1000b064  dw 38FBh
1000b066  dw 391Fh
1000b068  dw 3956h
1000b06a  dw 3972h
1000b06c  dw 39EFh
1000b06e  dw 3A4Dh
1000b070  dw 3B22h
1000b072  dw 3B27h
1000b074  dw 3E2Dh
1000b076  dw 3E32h
1000b078  dw 3E3Bh
1000b07a  dw 3E44h
1000b07c  dw 3E4Dh
1000b07e  dw 3E52h
1000b080  dw 3E57h
1000b082  dw 3E5Ch
1000b084  dw 3E69h
1000b086  dw 3E6Eh
1000b088  dw 3E73h
1000b08a  dw 3E78h
1000b08c  dw 3E7Dh
1000b08e  dw 3E82h
1000b090  dw 3E87h
1000b092  dw 3E8Ch
1000b094  dw 3ECDh
1000b096  dw 3ED3h
1000b098  dw 3EEDh
1000b09a  dw 3EF6h
1000b09c  dw 3F66h
1000b09e  dw 3F72h
1000b0a0  dw 3F92h
1000b0a2  dw 3FA9h
1000b0a4  dw 3FB0h
1000b0a6  dw 3FBCh
1000b0a8  dw 3FC8h
1000b0aa  dw 0h
1000b0ac  IMAGE_BASE_RELOCATION 
1000b0b4  dw 3018h
1000b0b6  dw 3046h
1000b0b8  dw 3065h
1000b0ba  dw 3092h
1000b0bc  dw 30A4h
1000b0be  dw 3167h
1000b0c0  dw 3191h
1000b0c2  dw 3198h
1000b0c4  dw 31BBh
1000b0c6  dw 3263h
1000b0c8  dw 3268h
1000b0ca  dw 326Ch
1000b0cc  dw 3270h
1000b0ce  dw 3274h
1000b0d0  dw 32C9h
1000b0d2  dw 32FCh
1000b0d4  dw 3300h
1000b0d6  dw 3304h
1000b0d8  dw 3308h
1000b0da  dw 330Ch
1000b0dc  dw 336Fh
1000b0de  dw 338Fh
1000b0e0  dw 3395h
1000b0e2  dw 339Bh
1000b0e4  dw 33B7h
1000b0e6  dw 33BDh
1000b0e8  dw 33C6h
1000b0ea  dw 33CDh
1000b0ec  dw 33E8h
1000b0ee  dw 33F7h
1000b0f0  dw 3400h
1000b0f2  dw 3405h
1000b0f4  dw 340Bh
1000b0f6  dw 3415h
1000b0f8  dw 342Eh
1000b0fa  dw 3433h
1000b0fc  dw 343Eh
1000b0fe  dw 3444h
1000b100  dw 347Eh
1000b102  dw 3489h
1000b104  dw 348Fh
1000b106  dw 34E3h
1000b108  dw 34F2h
1000b10a  dw 3510h
1000b10c  dw 351Ah
1000b10e  dw 3586h
1000b110  dw 35A1h
1000b112  dw 35B0h
1000b114  dw 35D0h
1000b116  dw 35E2h
1000b118  dw 35E9h
1000b11a  dw 35F1h
1000b11c  dw 35F9h
1000b11e  dw 3601h
1000b120  dw 3615h
1000b122  dw 361Eh
1000b124  dw 3651h
1000b126  dw 3659h
1000b128  dw 3661h
1000b12a  dw 3669h
1000b12c  dw 368Ch
1000b12e  dw 36C1h
1000b130  dw 36E0h
1000b132  dw 36FAh
1000b134  dw 3701h
1000b136  dw 3718h
1000b138  dw 371Fh
1000b13a  dw 3726h
1000b13c  dw 3740h
1000b13e  dw 3772h
1000b140  dw 3788h
1000b142  dw 378Fh
1000b144  dw 3796h
1000b146  dw 37B0h
1000b148  dw 37E2h
1000b14a  dw 37F1h
1000b14c  dw 37FCh
1000b14e  dw 3801h
1000b150  dw 380Eh
1000b152  dw 3813h
1000b154  dw 3859h
1000b156  dw 386Ch
1000b158  dw 3874h
1000b15a  dw 387Dh
1000b15c  dw 3886h
1000b15e  dw 3899h
1000b160  dw 38A0h
1000b162  dw 38A5h
1000b164  dw 38B2h
1000b166  dw 38B7h
1000b168  dw 38D6h
1000b16a  dw 3928h
1000b16c  dw 392Dh
1000b16e  dw 394Eh
1000b170  dw 3955h
1000b172  dw 3968h
1000b174  dw 3986h
1000b176  dw 3992h
1000b178  dw 3998h
1000b17a  dw 39B7h
1000b17c  dw 39D4h
1000b17e  dw 39DBh
1000b180  dw 39E2h
1000b182  dw 3A00h
1000b184  dw 3A07h
1000b186  dw 3A1Ah
1000b188  dw 3A36h
1000b18a  dw 3A42h
1000b18c  dw 3A57h
1000b18e  dw 3A5Eh
1000b190  dw 3AD4h
1000b192  dw 3ADBh
1000b194  dw 3AFBh
1000b196  dw 3B00h
1000b198  dw 3B11h
1000b19a  dw 3B18h
1000b19c  dw 3B4Ch
1000b19e  dw 3B52h
1000b1a0  dw 3B79h
1000b1a2  dw 3B8Dh
1000b1a4  dw 3BC4h
1000b1a6  dw 3BCBh
1000b1a8  dw 3BEAh
1000b1aa  dw 3C1Ah
1000b1ac  dw 3C24h
1000b1ae  dw 3C3Dh
1000b1b0  dw 3C57h
1000b1b2  dw 3C78h
1000b1b4  dw 3CA1h
1000b1b6  dw 3CAFh
1000b1b8  dw 3CE8h
1000b1ba  dw 3CEFh
1000b1bc  dw 3D04h
1000b1be  dw 3D0Bh
1000b1c0  dw 3D4Ah
1000b1c2  dw 3D65h
1000b1c4  dw 3D9Ch
1000b1c6  dw 3DB5h
1000b1c8  dw 3E20h
1000b1ca  dw 3E4Bh
1000b1cc  dw 3E54h
1000b1ce  dw 3E59h
1000b1d0  dw 3E5Fh
1000b1d2  dw 3E6Ah
1000b1d4  dw 3ECCh
1000b1d6  dw 3ED2h
1000b1d8  dw 3F2Bh
1000b1da  dw 3F6Fh
1000b1dc  IMAGE_BASE_RELOCATION 
1000b1e4  dw 3054h
1000b1e6  dw 3075h
1000b1e8  dw 30E2h
1000b1ea  dw 3122h
1000b1ec  dw 3136h
1000b1ee  dw 3144h
1000b1f0  dw 3152h
1000b1f2  dw 318Ah
1000b1f4  dw 31A8h
1000b1f6  dw 31B8h
1000b1f8  dw 31CAh
1000b1fa  dw 31ECh
1000b1fc  dw 320Ah
1000b1fe  dw 3210h
1000b200  dw 322Fh
1000b202  dw 323Ch
1000b204  dw 3241h
1000b206  dw 324Fh
1000b208  dw 3258h
1000b20a  dw 327Eh
1000b20c  dw 3283h
1000b20e  dw 328Ah
1000b210  dw 32ACh
1000b212  dw 32F2h
1000b214  dw 3305h
1000b216  dw 330Fh
1000b218  dw 331Ah
1000b21a  dw 3324h
1000b21c  dw 332Fh
1000b21e  dw 3338h
1000b220  dw 3352h
1000b222  dw 3359h
1000b224  dw 3378h
1000b226  dw 337Ch
1000b228  dw 3380h
1000b22a  dw 3384h
1000b22c  dw 3388h
1000b22e  dw 33A4h
1000b230  dw 33B1h
1000b232  dw 33B6h
1000b234  dw 33BCh
1000b236  dw 33C1h
1000b238  dw 33E5h
1000b23a  dw 33F2h
1000b23c  dw 3400h
1000b23e  dw 3410h
1000b240  dw 341Ch
1000b242  dw 343Ah
1000b244  dw 3440h
1000b246  dw 3491h
1000b248  dw 34B8h
1000b24a  dw 34CEh
1000b24c  dw 34DFh
1000b24e  dw 34EFh
1000b250  dw 34FCh
1000b252  dw 353Ch
1000b254  dw 3561h
1000b256  dw 3585h
1000b258  dw 3591h
1000b25a  dw 35A0h
1000b25c  dw 35B5h
1000b25e  dw 35D9h
1000b260  dw 35F2h
1000b262  dw 35FBh
1000b264  dw 360Eh
1000b266  dw 361Bh
1000b268  dw 3624h
1000b26a  dw 364Ah
1000b26c  dw 3657h
1000b26e  dw 36A3h
1000b270  dw 36B1h
1000b272  dw 36F2h
1000b274  dw 3725h
1000b276  dw 375Ah
1000b278  dw 3779h
1000b27a  dw 3789h
1000b27c  dw 3791h
1000b27e  dw 37AFh
1000b280  dw 37CCh
1000b282  dw 37D3h
1000b284  dw 37E1h
1000b286  dw 3846h
1000b288  dw 3850h
1000b28a  dw 3862h
1000b28c  dw 386Ch
1000b28e  dw 3878h
1000b290  dw 3881h
1000b292  dw 388Ch
1000b294  dw 389Ah
1000b296  dw 38A4h
1000b298  dw 38B9h
1000b29a  dw 38CCh
1000b29c  dw 38D4h
1000b29e  dw 38EAh
1000b2a0  dw 3900h
1000b2a2  dw 391Fh
1000b2a4  dw 3937h
1000b2a6  dw 3A30h
1000b2a8  dw 3A4Ch
1000b2aa  dw 3A8Fh
1000b2ac  dw 3AD7h
1000b2ae  dw 3ADEh
1000b2b0  dw 3AE4h
1000b2b2  dw 3AEFh
1000b2b4  dw 3AF5h
1000b2b6  dw 3AFDh
1000b2b8  dw 3B06h
1000b2ba  dw 3B0Eh
1000b2bc  dw 3B13h
1000b2be  dw 3B1Bh
1000b2c0  dw 3B20h
1000b2c2  dw 3B32h
1000b2c4  dw 3B3Ch
1000b2c6  dw 3B54h
1000b2c8  dw 3BF6h
1000b2ca  dw 3BFBh
1000b2cc  dw 3C14h
1000b2ce  dw 3C27h
1000b2d0  dw 3C57h
1000b2d2  dw 3C64h
1000b2d4  dw 3C69h
1000b2d6  dw 3C8Fh
1000b2d8  dw 3C9Eh
1000b2da  dw 3CB0h
1000b2dc  dw 3CC1h
1000b2de  dw 3CE9h
1000b2e0  dw 3CF9h
1000b2e2  dw 3D34h
1000b2e4  dw 3D3Eh
1000b2e6  dw 3D98h
1000b2e8  dw 3DB0h
1000b2ea  dw 3E48h
1000b2ec  dw 3EFFh
1000b2ee  dw 3F2Ah
1000b2f0  dw 3F46h
1000b2f2  dw 0h
1000b2f4  IMAGE_BASE_RELOCATION 
1000b2fc  dw 305Fh
1000b2fe  dw 306Ch
1000b300  dw 3091h
1000b302  dw 3198h
1000b304  dw 31A8h
1000b306  dw 31C8h
1000b308  dw 31F1h
1000b30a  dw 3236h
1000b30c  dw 324Fh
1000b30e  dw 3297h
1000b310  dw 32BEh
1000b312  dw 32D9h
1000b314  dw 3307h
1000b316  dw 3313h
1000b318  dw 3356h
1000b31a  dw 3368h
1000b31c  dw 3391h
1000b31e  dw 34A8h
1000b320  dw 34C0h
1000b322  dw 3546h
1000b324  dw 3550h
1000b326  dw 3589h
1000b328  IMAGE_BASE_RELOCATION 
1000b330  dw 32E0h
1000b332  dw 32E4h
1000b334  dw 32E8h
1000b336  dw 32ECh
1000b338  dw 32F0h
1000b33a  dw 32F4h
1000b33c  dw 32F8h
1000b33e  dw 32FCh
1000b340  dw 3300h
1000b342  dw 3304h
1000b344  dw 3308h
1000b346  dw 330Ch
1000b348  dw 3310h
1000b34a  dw 3314h
1000b34c  dw 3318h
1000b34e  dw 331Ch
1000b350  dw 3320h
1000b352  dw 3324h
1000b354  IMAGE_BASE_RELOCATION 
1000b35c  dw 300Ch
1000b35e  dw 3018h
1000b360  dw 317Ch
1000b362  dw 31A4h
1000b364  dw 31C4h
1000b366  dw 31D4h
1000b368  dw 31E4h
1000b36a  dw 3298h
1000b36c  dw 329Ch
1000b36e  dw 32A0h
1000b370  dw 37E4h
1000b372  dw 37ECh
1000b374  dw 37F4h
1000b376  dw 37FCh
1000b378  dw 3804h
1000b37a  dw 380Ch
1000b37c  dw 3814h
1000b37e  dw 381Ch
1000b380  dw 3824h
1000b382  dw 382Ch
1000b384  dw 3834h
1000b386  dw 383Ch
1000b388  dw 3844h
1000b38a  dw 384Ch
1000b38c  dw 3854h
1000b38e  dw 385Ch
1000b390  dw 3864h
1000b392  dw 3888h
1000b394  dw 3890h
1000b396  dw 3C30h
1000b398  dw 3C34h
1000b39a  dw 3DA0h
1000b39c  dw 3DA4h
1000b39e  dw 3DA8h
1000b3a0  dw 3DACh
1000b3a2  dw 3DB0h
1000b3a4  dw 3DB4h
1000b3a6  dw 3DB8h
1000b3a8  dw 3DBCh
1000b3aa  dw 0h
; undefined 596 bytes at 1000b3ac
