; Ghidra listing for PHOTOS~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=undefined4 * __fastcall FUN_10001000(undefined4 * param_1)
10001000  57                   PUSH EDI
10001001  8bd1                 MOV EDX,ECX
10001003  8bfa                 MOV EDI,EDX
10001005  33c0                 XOR EAX,EAX
10001007  b90a000000           MOV ECX,0xa
1000100c  f3ab                 STOSD.REP ES:EDI
1000100e  5f                   POP EDI
1000100f  894218               MOV dword ptr [EDX + 0x18],EAX
10001012  c7421c00005240       MOV dword ptr [EDX + 0x1c],0x40520000
10001019  894228               MOV dword ptr [EDX + 0x28],EAX
1000101c  8bc2                 MOV EAX,EDX
1000101e  c3                   RET
; undefined 1 bytes at 1000101f

; ==== FUNCTION FUN_10001020 entry=10001020 sig=undefined __fastcall FUN_10001020(int param_1)
10001020  56                   PUSH ESI
10001021  8bf1                 MOV ESI,ECX
10001023  8b492c               MOV ECX,dword ptr [ECX + 0x2c]
10001026  85c9                 TEST ECX,ECX
10001028  740a                 JZ 0x10001034
1000102a  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000102d  51                   PUSH ECX
1000102e  50                   PUSH EAX
1000102f  8b00                 MOV EAX,dword ptr [EAX]
10001031  ff5014               CALL dword ptr [EAX + 0x14]
10001034  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001037  85c0                 TEST EAX,EAX
10001039  7406                 JZ 0x10001041
1000103b  50                   PUSH EAX
1000103c  8b00                 MOV EAX,dword ptr [EAX]
1000103e  ff5008               CALL dword ptr [EAX + 0x8]
10001041  5e                   POP ESI
10001042  c3                   RET
; undefined 13 bytes at 10001043

; ==== FUNCTION FUN_10001050 entry=10001050 sig=undefined4 __thiscall FUN_10001050(void * this, int * param_1)
10001050  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001054  50                   PUSH EAX
10001055  894130               MOV dword ptr [ECX + 0x30],EAX
10001058  8b00                 MOV EAX,dword ptr [EAX]
1000105a  ff5004               CALL dword ptr [EAX + 0x4]
1000105d  33c0                 XOR EAX,EAX
1000105f  c20400               RET 0x4
; undefined 14 bytes at 10001062

; ==== FUNCTION FUN_10001070 entry=10001070 sig=undefined4 __fastcall FUN_10001070(short * param_1)
10001070  833d1003011000       CMP dword ptr [0x10010310],0x0
10001077  7506                 JNZ 0x1000107f
10001079  b8c3120480           MOV EAX,0x800412c3
1000107e  c3                   RET
1000107f  e93c070000           JMP 0x100017c0
; undefined 12 bytes at 10001084

; ==== FUNCTION FUN_10001090 entry=10001090 sig=int * __thiscall FUN_10001090(void * this, undefined4 * param_1, undefined2 * param_2, undefined4 * param_3)
10001090  83ec1c               SUB ESP,0x1c
10001093  53                   PUSH EBX
10001094  56                   PUSH ESI
10001095  57                   PUSH EDI
10001096  55                   PUSH EBP
10001097  8bf9                 MOV EDI,ECX
10001099  e822070000           CALL 0x100017c0
1000109e  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100010a2  85c0                 TEST EAX,EAX
100010a4  750b                 JNZ 0x100010b1
100010a6  8bcf                 MOV ECX,EDI
100010a8  e843080000           CALL 0x100018f0
100010ad  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100010b1  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
100010b6  0f8593040000         JNZ 0x1000154f
100010bc  8bcf                 MOV ECX,EDI
100010be  e8fd090000           CALL 0x10001ac0
100010c3  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100010c7  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
100010cc  0f857d040000         JNZ 0x1000154f
100010d2  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100010d5  8b742430             MOV ESI,dword ptr [ESP + 0x30]
100010d9  894604               MOV dword ptr [ESI + 0x4],EAX
100010dc  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
100010df  890e                 MOV dword ptr [ESI],ECX
100010e1  dd4718               FLD double ptr [EDI + 0x18]
100010e4  e8df250000           CALL 0x100036c8
100010e9  89460c               MOV dword ptr [ESI + 0xc],EAX
100010ec  dd4718               FLD double ptr [EDI + 0x18]
100010ef  e8d4250000           CALL 0x100036c8
100010f4  894608               MOV dword ptr [ESI + 0x8],EAX
100010f7  0fbf07               MOVSX EAX,word ptr [EDI]
100010fa  0faf4708             IMUL EAX,dword ptr [EDI + 0x8]
100010fe  894610               MOV dword ptr [ESI + 0x10],EAX
10001101  668b0f               MOV CX,word ptr [EDI]
10001104  66894e18             MOV word ptr [ESI + 0x18],CX
10001108  668b5f0c             MOV BX,word ptr [EDI + 0xc]
1000110c  c7462000000000       MOV dword ptr [ESI + 0x20],0x0
10001113  c7462400010000       MOV dword ptr [ESI + 0x24],0x100
1000111a  66c7461cffff         MOV word ptr [ESI + 0x1c],0xffff
10001120  66895e1a             MOV word ptr [ESI + 0x1a],BX
10001124  8b4710               MOV EAX,dword ptr [EDI + 0x10]
10001127  83f808               CMP EAX,0x8
1000112a  7707                 JA 0x10001133
switchD_1000112c::switchD:
1000112c  ff248560150010       JMP dword ptr [EAX*0x4 + 0x10001560]
switchD_1000112c::caseD_5:
10001133  c744241cc3120480     MOV dword ptr [ESP + 0x1c],0x800412c3
1000113b  e90f040000           JMP 0x1000154f
switchD_1000112c::caseD_0:
10001140  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001144  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10001148  c7461407000000       MOV dword ptr [ESI + 0x14],0x7
1000114f  66c746180100         MOV word ptr [ESI + 0x18],0x1
10001155  66c7461a0100         MOV word ptr [ESI + 0x1a],0x1
1000115b  66c7000300           MOV word ptr [EAX],0x3
10001160  c7410402000000       MOV dword ptr [ECX + 0x4],0x2
10001167  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
1000116e  c70107000000         MOV dword ptr [ECX],0x7
10001174  e9d6030000           JMP 0x1000154f
switchD_1000112c::caseD_1:
10001179  6685db               TEST BX,BX
1000117c  b802000000           MOV EAX,0x2
10001181  0fbfcb               MOVSX ECX,BX
10001184  8bd1                 MOV EDX,ECX
10001186  7d02                 JGE 0x1000118a
10001188  f7da                 NEG EDX
1000118a  bd01000000           MOV EBP,0x1
1000118f  f6c201               TEST DL,0x1
10001192  7403                 JZ 0x10001197
10001194  0fafe8               IMUL EBP,EAX
10001197  c1fa01               SAR EDX,0x1
1000119a  85d2                 TEST EDX,EDX
1000119c  7405                 JZ 0x100011a3
1000119e  0fafc0               IMUL EAX,EAX
100011a1  ebec                 JMP 0x1000118f
100011a3  6685db               TEST BX,BX
100011a6  7c0a                 JL 0x100011b2
100011a8  896c2414             MOV dword ptr [ESP + 0x14],EBP
100011ac  db442414             FILD dword ptr [ESP + 0x14]
100011b0  eb10                 JMP 0x100011c2
100011b2  b801000000           MOV EAX,0x1
100011b7  99                   CDQ
100011b8  f7fd                 IDIV EBP
100011ba  89442414             MOV dword ptr [ESP + 0x14],EAX
100011be  db442414             FILD dword ptr [ESP + 0x14]
100011c2  dd5c2414             FSTP double ptr [ESP + 0x14]
100011c6  dd442414             FLD double ptr [ESP + 0x14]
100011ca  dc1d08c00010         FCOMP double ptr [0x1000c008]
100011d0  dfe0                 FNSTSW AX
100011d2  f6c401               TEST AH,0x1
100011d5  7512                 JNZ 0x100011e9
100011d7  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
100011df  c744241800007040     MOV dword ptr [ESP + 0x18],0x40700000
100011e7  eb48                 JMP 0x10001231
100011e9  6685db               TEST BX,BX
100011ec  b802000000           MOV EAX,0x2
100011f1  7d02                 JGE 0x100011f5
100011f3  f7d9                 NEG ECX
100011f5  bd01000000           MOV EBP,0x1
100011fa  f6c101               TEST CL,0x1
100011fd  7403                 JZ 0x10001202
100011ff  0fafe8               IMUL EBP,EAX
10001202  c1f901               SAR ECX,0x1
10001205  85c9                 TEST ECX,ECX
10001207  7405                 JZ 0x1000120e
10001209  0fafc0               IMUL EAX,EAX
1000120c  ebec                 JMP 0x100011fa
1000120e  6685db               TEST BX,BX
10001211  7c0a                 JL 0x1000121d
10001213  896c2414             MOV dword ptr [ESP + 0x14],EBP
10001217  db442414             FILD dword ptr [ESP + 0x14]
1000121b  eb10                 JMP 0x1000122d
1000121d  b801000000           MOV EAX,0x1
10001222  99                   CDQ
10001223  f7fd                 IDIV EBP
10001225  89442414             MOV dword ptr [ESP + 0x14],EAX
10001229  db442414             FILD dword ptr [ESP + 0x14]
1000122d  dd5c2414             FSTP double ptr [ESP + 0x14]
10001231  dd442414             FLD double ptr [ESP + 0x14]
10001235  e88e240000           CALL 0x100036c8
1000123a  89442414             MOV dword ptr [ESP + 0x14],EAX
1000123e  6800030000           PUSH 0x300
10001243  c7461402000000       MOV dword ptr [ESI + 0x14],0x2
1000124a  c7462400010000       MOV dword ptr [ESI + 0x24],0x100
10001251  894620               MOV dword ptr [ESI + 0x20],EAX
10001254  8b4730               MOV EAX,dword ptr [EDI + 0x30]
10001257  50                   PUSH EAX
10001258  8b18                 MOV EBX,dword ptr [EAX]
1000125a  ff530c               CALL dword ptr [EBX + 0xc]
1000125d  8bc8                 MOV ECX,EAX
1000125f  89472c               MOV dword ptr [EDI + 0x2c],EAX
10001262  85c9                 TEST ECX,ECX
10001264  750f                 JNZ 0x10001275
10001266  b802000480           MOV EAX,0x80040002
1000126b  5d                   POP EBP
1000126c  5f                   POP EDI
1000126d  5e                   POP ESI
1000126e  5b                   POP EBX
1000126f  83c41c               ADD ESP,0x1c
10001272  c20c00               RET 0xc
10001275  8b4730               MOV EAX,dword ptr [EDI + 0x30]
10001278  51                   PUSH ECX
10001279  50                   PUSH EAX
1000127a  8b18                 MOV EBX,dword ptr [EAX]
1000127c  ff5320               CALL dword ptr [EBX + 0x20]
1000127f  6633c9               XOR CX,CX
10001282  894714               MOV dword ptr [EDI + 0x14],EAX
10001285  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000128a  7e5b                 JLE 0x100012e7
1000128c  0fbfd9               MOVSX EBX,CX
1000128f  6641                 INC CX
10001291  8bc3                 MOV EAX,EBX
10001293  c1e010               SHL EAX,0x10
10001296  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000129a  2bc3                 SUB EAX,EBX
1000129c  4d                   DEC EBP
1000129d  99                   CDQ
1000129e  66c744de280000       MOV word ptr [ESI + EBX*0x8 + 0x28],0x0
100012a5  f7fd                 IDIV EBP
100012a7  668944de2a           MOV word ptr [ESI + EBX*0x8 + 0x2a],AX
100012ac  668944de2c           MOV word ptr [ESI + EBX*0x8 + 0x2c],AX
100012b1  668b54de2a           MOV DX,word ptr [ESI + EBX*0x8 + 0x2a]
100012b6  668954de2e           MOV word ptr [ESI + EBX*0x8 + 0x2e],DX
100012bb  8d145b               LEA EDX,[EBX + EBX*0x2]
100012be  8a44de2a             MOV AL,byte ptr [ESI + EBX*0x8 + 0x2a]
100012c2  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
100012c5  880413               MOV byte ptr [EBX + EDX*0x1],AL
100012c8  8b6f14               MOV EBP,dword ptr [EDI + 0x14]
100012cb  8d5c1500             LEA EBX,[EBP + EDX*0x1]
100012cf  8a03                 MOV AL,byte ptr [EBX]
100012d1  884301               MOV byte ptr [EBX + 0x1],AL
100012d4  8b6f14               MOV EBP,dword ptr [EDI + 0x14]
100012d7  03d5                 ADD EDX,EBP
100012d9  8a02                 MOV AL,byte ptr [EDX]
100012db  884202               MOV byte ptr [EDX + 0x2],AL
100012de  0fbfd1               MOVSX EDX,CX
100012e1  3b542414             CMP EDX,dword ptr [ESP + 0x14]
100012e5  7ca5                 JL 0x1000128c
100012e7  668b442414           MOV AX,word ptr [ESP + 0x14]
100012ec  6689442412           MOV word ptr [ESP + 0x12],AX
100012f1  663d0001             CMP AX,0x100
100012f5  7d7a                 JGE 0x10001371
100012f7  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100012fb  8d4cee22             LEA ECX,[ESI + EBP*0x8 + 0x22]
100012ff  8d54ee24             LEA EDX,[ESI + EBP*0x8 + 0x24]
10001303  8d04ee               LEA EAX,[ESI + EBP*0x8]
10001306  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000130a  83c026               ADD EAX,0x26
1000130d  89542420             MOV dword ptr [ESP + 0x20],EDX
10001311  89442424             MOV dword ptr [ESP + 0x24],EAX
10001315  33c0                 XOR EAX,EAX
10001317  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000131b  668b01               MOV AX,word ptr [ECX]
1000131e  33d2                 XOR EDX,EDX
10001320  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10001324  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10001328  668b11               MOV DX,word ptr [ECX]
1000132b  33c9                 XOR ECX,ECX
1000132d  668b0b               MOV CX,word ptr [EBX]
10001330  0fbf5c2412           MOVSX EBX,word ptr [ESP + 0x12]
10001335  66c744de280000       MOV word ptr [ESI + EBX*0x8 + 0x28],0x0
1000133c  66ff442412           INC word ptr [ESP + 0x12]
10001341  668944de2a           MOV word ptr [ESI + EBX*0x8 + 0x2a],AX
10001346  66817c24120001       CMP word ptr [ESP + 0x12],0x100
1000134d  668954de2c           MOV word ptr [ESI + EBX*0x8 + 0x2c],DX
10001352  66894cde2e           MOV word ptr [ESI + EBX*0x8 + 0x2e],CX
10001357  8d1c5b               LEA EBX,[EBX + EBX*0x2]
1000135a  8b6f14               MOV EBP,dword ptr [EDI + 0x14]
1000135d  88441d00             MOV byte ptr [EBP + EBX*0x1],AL
10001361  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10001364  88541801             MOV byte ptr [EAX + EBX*0x1 + 0x1],DL
10001368  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000136b  884c1802             MOV byte ptr [EAX + EBX*0x1 + 0x2],CL
1000136f  7ca4                 JL 0x10001315
10001371  66c746180100         MOV word ptr [ESI + 0x18],0x1
10001377  668b470c             MOV AX,word ptr [EDI + 0xc]
1000137b  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
1000137f  6689461a             MOV word ptr [ESI + 0x1a],AX
10001383  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001387  66c7000200           MOV word ptr [EAX],0x2
1000138c  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
10001393  c70102000000         MOV dword ptr [ECX],0x2
10001399  66833f02             CMP word ptr [EDI],0x2
1000139d  0f85ac010000         JNZ 0x1000154f
100013a3  c7461403000000       MOV dword ptr [ESI + 0x14],0x3
100013aa  66c746180200         MOV word ptr [ESI + 0x18],0x2
100013b0  66c7000300           MOV word ptr [EAX],0x3
100013b5  c7410402000000       MOV dword ptr [ECX + 0x4],0x2
100013bc  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
100013c3  c70101000000         MOV dword ptr [ECX],0x1
100013c9  e981010000           JMP 0x1000154f
switchD_1000112c::caseD_2:
100013ce  6683f901             CMP CX,0x1
100013d2  7523                 JNZ 0x100013f7
100013d4  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100013d8  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100013dc  c7461402000000       MOV dword ptr [ESI + 0x14],0x2
100013e3  66c7000200           MOV word ptr [EAX],0x2
100013e8  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
100013ef  c70102000000         MOV dword ptr [ECX],0x2
100013f5  eb35                 JMP 0x1000142c
100013f7  7e33                 JLE 0x1000142c
100013f9  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100013fd  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10001401  c7461403000000       MOV dword ptr [ESI + 0x14],0x3
10001408  834f2810             OR dword ptr [EDI + 0x28],0x10
1000140c  66c7000400           MOV word ptr [EAX],0x4
10001411  c7410401000000       MOV dword ptr [ECX + 0x4],0x1
10001418  c7410802000000       MOV dword ptr [ECX + 0x8],0x2
1000141f  c7410c00000000       MOV dword ptr [ECX + 0xc],0x0
10001426  c70103000000         MOV dword ptr [ECX],0x3
1000142c  c7462000010000       MOV dword ptr [ESI + 0x20],0x100
10001433  c7462400010000       MOV dword ptr [ESI + 0x24],0x100
1000143a  66c74424120000       MOV word ptr [ESP + 0x12],0x0
10001441  0fbf442412           MOVSX EAX,word ptr [ESP + 0x12]
10001446  66ff442412           INC word ptr [ESP + 0x12]
1000144b  8d54c62a             LEA EDX,[ESI + EAX*0x8 + 0x2a]
1000144f  8d6cc62c             LEA EBP,[ESI + EAX*0x8 + 0x2c]
10001453  8d1cc6               LEA EBX,[ESI + EAX*0x8]
10001456  66c743280000         MOV word ptr [EBX + 0x28],0x0
1000145c  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
1000145f  83c32e               ADD EBX,0x2e
10001462  8d0440               LEA EAX,[EAX + EAX*0x2]
10001465  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10001468  880a                 MOV byte ptr [EDX],CL
1000146a  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
1000146d  8a4c0101             MOV CL,byte ptr [ECX + EAX*0x1 + 0x1]
10001471  884d00               MOV byte ptr [EBP],CL
10001474  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
10001477  8a4c0102             MOV CL,byte ptr [ECX + EAX*0x1 + 0x2]
1000147b  880b                 MOV byte ptr [EBX],CL
1000147d  8b4f14               MOV ECX,dword ptr [EDI + 0x14]
10001480  8a0c01               MOV CL,byte ptr [ECX + EAX*0x1]
10001483  884a01               MOV byte ptr [EDX + 0x1],CL
10001486  8b5714               MOV EDX,dword ptr [EDI + 0x14]
10001489  8a4c0201             MOV CL,byte ptr [EDX + EAX*0x1 + 0x1]
1000148d  884d01               MOV byte ptr [EBP + 0x1],CL
10001490  8b5714               MOV EDX,dword ptr [EDI + 0x14]
10001493  0fbf4c2412           MOVSX ECX,word ptr [ESP + 0x12]
10001498  8a440202             MOV AL,byte ptr [EDX + EAX*0x1 + 0x2]
1000149c  884301               MOV byte ptr [EBX + 0x1],AL
1000149f  3b4e20               CMP ECX,dword ptr [ESI + 0x20]
100014a2  7c9d                 JL 0x10001441
100014a4  e9a6000000           JMP 0x1000154f
switchD_1000112c::caseD_3:
100014a9  6683fb10             CMP BX,0x10
100014ad  7541                 JNZ 0x100014f0
100014af  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100014b3  c7461406000000       MOV dword ptr [ESI + 0x14],0x6
100014ba  c70106000000         MOV dword ptr [ECX],0x6
100014c0  668b4618             MOV AX,word ptr [ESI + 0x18]
100014c4  663d0300             CMP AX,0x3
100014c8  750b                 JNZ 0x100014d5
100014ca  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100014ce  66c7000200           MOV word ptr [EAX],0x2
100014d3  eb73                 JMP 0x10001548
100014d5  7e78                 JLE 0x1000154f
100014d7  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100014db  66c7000300           MOV word ptr [EAX],0x3
100014e0  c7410401000000       MOV dword ptr [ECX + 0x4],0x1
100014e7  c7410800000000       MOV dword ptr [ECX + 0x8],0x0
100014ee  eb5f                 JMP 0x1000154f
100014f0  6683f903             CMP CX,0x3
100014f4  7e1c                 JLE 0x10001512
100014f6  8b442434             MOV EAX,dword ptr [ESP + 0x34]
100014fa  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100014fe  c7461401000000       MOV dword ptr [ESI + 0x14],0x1
10001505  66c7000200           MOV word ptr [EAX],0x2
1000150a  c70101000000         MOV dword ptr [ECX],0x1
10001510  eb36                 JMP 0x10001548
10001512  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001516  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
1000151a  c7461400000000       MOV dword ptr [ESI + 0x14],0x0
10001521  66c7000100           MOV word ptr [EAX],0x1
10001526  c70100000000         MOV dword ptr [ECX],0x0
1000152c  eb21                 JMP 0x1000154f
switchD_1000112c::caseD_4:
1000152e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10001532  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10001536  c7461404000000       MOV dword ptr [ESI + 0x14],0x4
1000153d  66c7000200           MOV word ptr [EAX],0x2
10001542  c70104000000         MOV dword ptr [ECX],0x4
10001548  c7410400000000       MOV dword ptr [ECX + 0x4],0x0
1000154f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001553  5d                   POP EBP
10001554  5f                   POP EDI
10001555  5e                   POP ESI
10001556  5b                   POP EBX
10001557  83c41c               ADD ESP,0x1c
1000155a  c20c00               RET 0xc

; ==== FUNCTION FUN_1000155d entry=1000155d sig=undefined __fastcall FUN_1000155d(undefined4 * param_1, byte param_2)
1000155d  8d4900               LEA ECX,[ECX]
switchD_1000112c::switchdataD_10001560:
10001560  addr 10001140
10001564  addr 10001179
10001568  addr 100013ce
1000156c  addr 100014a9
10001570  addr 1000152e
10001574  addr 10001133
10001578  addr 10001133
1000157c  addr 10001133
10001580  addr 10001179
; undefined 12 bytes at 10001584

; ==== FUNCTION FUN_10001590 entry=10001590 sig=undefined __thiscall FUN_10001590(void * this, int param_1, int param_2)
10001590  53                   PUSH EBX
10001591  56                   PUSH ESI
10001592  57                   PUSH EDI
10001593  8bd9                 MOV EBX,ECX
10001595  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001599  55                   PUSH EBP
1000159a  85f6                 TEST ESI,ESI
1000159c  743b                 JZ 0x100015d9
1000159e  83fe01               CMP ESI,0x1
100015a1  0f84b6000000         JZ 0x1000165d
100015a7  83fe02               CMP ESI,0x2
100015aa  0f84e7000000         JZ 0x10001697
100015b0  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
switchD_100015e6::caseD_5:
100015b4  897714               MOV dword ptr [EDI + 0x14],ESI
100015b7  83fe07               CMP ESI,0x7
100015ba  0f85a3010000         JNZ 0x10001763
100015c0  8b4704               MOV EAX,dword ptr [EDI + 0x4]
100015c3  5d                   POP EBP
100015c4  83c007               ADD EAX,0x7
100015c7  99                   CDQ
100015c8  83e207               AND EDX,0x7
100015cb  03c2                 ADD EAX,EDX
100015cd  c1f803               SAR EAX,0x3
100015d0  894710               MOV dword ptr [EDI + 0x10],EAX
100015d3  5f                   POP EDI
100015d4  5e                   POP ESI
100015d5  5b                   POP EBX
100015d6  c20800               RET 0x8
100015d9  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100015dd  8b4714               MOV EAX,dword ptr [EDI + 0x14]
100015e0  48                   DEC EAX
100015e1  83f806               CMP EAX,0x6
100015e4  77ce                 JA 0x100015b4
switchD_100015e6::switchD:
100015e6  ff248578170010       JMP dword ptr [EAX*0x4 + 0x10001778]
switchD_100015e6::caseD_1:
100015ed  66c747180300         MOV word ptr [EDI + 0x18],0x3
100015f3  834b2808             OR dword ptr [EBX + 0x28],0x8
100015f7  ebbb                 JMP 0x100015b4
switchD_100015e6::caseD_2:
100015f9  66c747180300         MOV word ptr [EDI + 0x18],0x3
100015ff  834b2804             OR dword ptr [EBX + 0x28],0x4
10001603  ebaf                 JMP 0x100015b4
switchD_100015e6::caseD_3:
10001605  66c747180300         MOV word ptr [EDI + 0x18],0x3
1000160b  8b4328               MOV EAX,dword ptr [EBX + 0x28]
1000160e  83c804               OR EAX,0x4
10001611  894328               MOV dword ptr [EBX + 0x28],EAX
10001614  83c808               OR EAX,0x8
10001617  894328               MOV dword ptr [EBX + 0x28],EAX
1000161a  eb98                 JMP 0x100015b4
switchD_100015e6::caseD_4:
1000161c  66c747180300         MOV word ptr [EDI + 0x18],0x3
10001622  834b2820             OR dword ptr [EBX + 0x28],0x20
10001626  eb8c                 JMP 0x100015b4
switchD_100015e6::caseD_6:
10001628  66c747180300         MOV word ptr [EDI + 0x18],0x3
1000162e  66c7471a0800         MOV word ptr [EDI + 0x1a],0x8
10001634  8b4328               MOV EAX,dword ptr [EBX + 0x28]
10001637  83c808               OR EAX,0x8
1000163a  894328               MOV dword ptr [EBX + 0x28],EAX
1000163d  83c801               OR EAX,0x1
10001640  894328               MOV dword ptr [EBX + 0x28],EAX
10001643  e96cffffff           JMP 0x100015b4
switchD_100015e6::caseD_7:
10001648  66c747180300         MOV word ptr [EDI + 0x18],0x3
1000164e  66c7471a0800         MOV word ptr [EDI + 0x1a],0x8
10001654  834b2840             OR dword ptr [EBX + 0x28],0x40
10001658  e957ffffff           JMP 0x100015b4
1000165d  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10001661  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10001664  83f803               CMP EAX,0x3
10001667  740a                 JZ 0x10001673
10001669  83f806               CMP EAX,0x6
1000166c  7414                 JZ 0x10001682
1000166e  e941ffffff           JMP 0x100015b4
10001673  66c747180400         MOV word ptr [EDI + 0x18],0x4
10001679  834b2802             OR dword ptr [EBX + 0x28],0x2
1000167d  e932ffffff           JMP 0x100015b4
10001682  66c7471a0800         MOV word ptr [EDI + 0x1a],0x8
10001688  66c747180400         MOV word ptr [EDI + 0x18],0x4
1000168e  834b2801             OR dword ptr [EBX + 0x28],0x1
10001692  e91dffffff           JMP 0x100015b4
10001697  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
1000169b  8b4714               MOV EAX,dword ptr [EDI + 0x14]
1000169e  83f803               CMP EAX,0x3
100016a1  750f                 JNZ 0x100016b2
100016a3  66c747180100         MOV word ptr [EDI + 0x18],0x1
100016a9  834b2808             OR dword ptr [EBX + 0x28],0x8
100016ad  e902ffffff           JMP 0x100015b4
100016b2  83f807               CMP EAX,0x7
100016b5  0f85f9feffff         JNZ 0x100015b4
100016bb  66c7471a0800         MOV word ptr [EDI + 0x1a],0x8
100016c1  8b4330               MOV EAX,dword ptr [EBX + 0x30]
100016c4  6800030000           PUSH 0x300
100016c9  814b2880000000       OR dword ptr [EBX + 0x28],0x80
100016d0  50                   PUSH EAX
100016d1  8b28                 MOV EBP,dword ptr [EAX]
100016d3  ff550c               CALL dword ptr [EBP + 0xc]
100016d6  89432c               MOV dword ptr [EBX + 0x2c],EAX
100016d9  8b4330               MOV EAX,dword ptr [EBX + 0x30]
100016dc  8b4b2c               MOV ECX,dword ptr [EBX + 0x2c]
100016df  8b28                 MOV EBP,dword ptr [EAX]
100016e1  51                   PUSH ECX
100016e2  50                   PUSH EAX
100016e3  ff5520               CALL dword ptr [EBP + 0x20]
100016e6  894314               MOV dword ptr [EBX + 0x14],EAX
100016e9  33c0                 XOR EAX,EAX
100016eb  c7472002000000       MOV dword ptr [EDI + 0x20],0x2
100016f2  c7472400010000       MOV dword ptr [EDI + 0x24],0x100
100016f9  66894728             MOV word ptr [EDI + 0x28],AX
100016fd  6689472a             MOV word ptr [EDI + 0x2a],AX
10001701  6689472c             MOV word ptr [EDI + 0x2c],AX
10001705  6689472e             MOV word ptr [EDI + 0x2e],AX
10001709  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
1000170c  8801                 MOV byte ptr [ECX],AL
1000170e  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
10001711  baffff0000           MOV EDX,0xffff
10001716  884101               MOV byte ptr [ECX + 0x1],AL
10001719  8b4b14               MOV ECX,dword ptr [EBX + 0x14]
1000171c  884102               MOV byte ptr [ECX + 0x2],AL
1000171f  b903000000           MOV ECX,0x3
10001724  8d4730               LEA EAX,[EDI + 0x30]
10001727  66c7000000           MOV word ptr [EAX],0x0
1000172c  83c103               ADD ECX,0x3
1000172f  66895002             MOV word ptr [EAX + 0x2],DX
10001733  83c008               ADD EAX,0x8
10001736  668950fc             MOV word ptr [EAX + -0x4],DX
1000173a  81f900030000         CMP ECX,0x300
10001740  668950fe             MOV word ptr [EAX + -0x2],DX
10001744  8b6b14               MOV EBP,dword ptr [EBX + 0x14]
10001747  c6440dfdff           MOV byte ptr [EBP + ECX*0x1 + -0x3],0xff
1000174c  8b6b14               MOV EBP,dword ptr [EBX + 0x14]
1000174f  c6440dfeff           MOV byte ptr [EBP + ECX*0x1 + -0x2],0xff
10001754  8b6b14               MOV EBP,dword ptr [EBX + 0x14]
10001757  c6440dffff           MOV byte ptr [EBP + ECX*0x1 + -0x1],0xff
1000175c  7cc9                 JL 0x10001727
1000175e  e951feffff           JMP 0x100015b4
10001763  0fbf4718             MOVSX EAX,word ptr [EDI + 0x18]
10001767  0faf4704             IMUL EAX,dword ptr [EDI + 0x4]
1000176b  5d                   POP EBP
1000176c  894710               MOV dword ptr [EDI + 0x10],EAX
1000176f  5f                   POP EDI
10001770  5e                   POP ESI
10001771  5b                   POP EBX
10001772  c20800               RET 0x8

; ==== FUNCTION FUN_10001775 entry=10001775 sig=undefined __fastcall FUN_10001775(undefined4 param_1, undefined2 param_2)
10001775  8d4900               LEA ECX,[ECX]
switchD_100015e6::switchdataD_10001778:
10001778  addr 100015ed
1000177c  addr 100015f9
10001780  addr 10001605
10001784  addr 1000161c
10001788  addr 100015b4
1000178c  addr 10001628
10001790  addr 10001648
; undefined 12 bytes at 10001794

; ==== FUNCTION FUN_100017a0 entry=100017a0 sig=undefined __thiscall FUN_100017a0(void * this, undefined4 param_1, int * param_2)
100017a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100017a4  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100017a8  50                   PUSH EAX
100017a9  52                   PUSH EDX
100017aa  e8c1040000           CALL 0x10001c70
100017af  c20800               RET 0x8
; undefined 14 bytes at 100017b2

; ==== FUNCTION FUN_100017c0 entry=100017c0 sig=undefined4 __fastcall FUN_100017c0(short * param_1)
100017c0  83ec20               SUB ESP,0x20
100017c3  8d44241c             LEA EAX,[ESP + 0x1c]
100017c7  56                   PUSH ESI
100017c8  8bf1                 MOV ESI,ECX
100017ca  50                   PUSH EAX
100017cb  8d4c2408             LEA ECX,[ESP + 0x8]
100017cf  6a1a                 PUSH 0x1a
100017d1  51                   PUSH ECX
100017d2  8b1510030110         MOV EDX,dword ptr [0x10010310]
100017d8  52                   PUSH EDX
100017d9  8b02                 MOV EAX,dword ptr [EDX]
100017db  ff5014               CALL dword ptr [EAX + 0x14]
100017de  85c0                 TEST EAX,EAX
100017e0  0f85fa000000         JNZ 0x100018e0
100017e6  807c240438           CMP byte ptr [ESP + 0x4],0x38
100017eb  0f85e5000000         JNZ 0x100018d6
100017f1  807c240542           CMP byte ptr [ESP + 0x5],0x42
100017f6  0f85da000000         JNZ 0x100018d6
100017fc  807c240650           CMP byte ptr [ESP + 0x6],0x50
10001801  0f85cf000000         JNZ 0x100018d6
10001807  807c240753           CMP byte ptr [ESP + 0x7],0x53
1000180c  0f85c4000000         JNZ 0x100018d6
10001812  660fbe442408         MOVSX AX,byte ptr [ESP + 0x8]
10001818  66c1e008             SHL AX,0x8
1000181c  660fbe4c2409         MOVSX CX,byte ptr [ESP + 0x9]
10001822  6603c1               ADD AX,CX
10001825  663d0100             CMP AX,0x1
10001829  740a                 JZ 0x10001835
1000182b  b8c3120480           MOV EAX,0x800412c3
10001830  5e                   POP ESI
10001831  83c420               ADD ESP,0x20
10001834  c3                   RET
10001835  660fbe442410         MOVSX AX,byte ptr [ESP + 0x10]
1000183b  66c1e008             SHL AX,0x8
1000183f  660fbe4c2411         MOVSX CX,byte ptr [ESP + 0x11]
10001845  6603c1               ADD AX,CX
10001848  33c9                 XOR ECX,ECX
1000184a  668906               MOV word ptr [ESI],AX
1000184d  8a4c2412             MOV CL,byte ptr [ESP + 0x12]
10001851  c1e108               SHL ECX,0x8
10001854  33c0                 XOR EAX,EAX
10001856  8a442413             MOV AL,byte ptr [ESP + 0x13]
1000185a  03c8                 ADD ECX,EAX
1000185c  33c0                 XOR EAX,EAX
1000185e  c1e108               SHL ECX,0x8
10001861  8a442414             MOV AL,byte ptr [ESP + 0x14]
10001865  03c8                 ADD ECX,EAX
10001867  33c0                 XOR EAX,EAX
10001869  c1e108               SHL ECX,0x8
1000186c  8a442415             MOV AL,byte ptr [ESP + 0x15]
10001870  03c8                 ADD ECX,EAX
10001872  33c0                 XOR EAX,EAX
10001874  8a442417             MOV AL,byte ptr [ESP + 0x17]
10001878  894e04               MOV dword ptr [ESI + 0x4],ECX
1000187b  33c9                 XOR ECX,ECX
1000187d  8a4c2416             MOV CL,byte ptr [ESP + 0x16]
10001881  c1e108               SHL ECX,0x8
10001884  03c8                 ADD ECX,EAX
10001886  33c0                 XOR EAX,EAX
10001888  c1e108               SHL ECX,0x8
1000188b  8a442418             MOV AL,byte ptr [ESP + 0x18]
1000188f  03c8                 ADD ECX,EAX
10001891  33c0                 XOR EAX,EAX
10001893  c1e108               SHL ECX,0x8
10001896  8a442419             MOV AL,byte ptr [ESP + 0x19]
1000189a  03c8                 ADD ECX,EAX
1000189c  660fbe44241a         MOVSX AX,byte ptr [ESP + 0x1a]
100018a2  66c1e008             SHL AX,0x8
100018a6  894e08               MOV dword ptr [ESI + 0x8],ECX
100018a9  660fbe4c241b         MOVSX CX,byte ptr [ESP + 0x1b]
100018af  6603c1               ADD AX,CX
100018b2  6689460c             MOV word ptr [ESI + 0xc],AX
100018b6  660fbe4c241d         MOVSX CX,byte ptr [ESP + 0x1d]
100018bc  660fbe44241c         MOVSX AX,byte ptr [ESP + 0x1c]
100018c2  66c1e008             SHL AX,0x8
100018c6  6603c1               ADD AX,CX
100018c9  0fb7d0               MOVZX EDX,AX
100018cc  33c0                 XOR EAX,EAX
100018ce  895610               MOV dword ptr [ESI + 0x10],EDX
100018d1  5e                   POP ESI
100018d2  83c420               ADD ESP,0x20
100018d5  c3                   RET
100018d6  b8c3120480           MOV EAX,0x800412c3
100018db  5e                   POP ESI
100018dc  83c420               ADD ESP,0x20
100018df  c3                   RET
100018e0  b853000480           MOV EAX,0x80040053
100018e5  5e                   POP ESI
100018e6  83c420               ADD ESP,0x20
100018e9  c3                   RET
; undefined 6 bytes at 100018ea

; ==== FUNCTION FUN_100018f0 entry=100018f0 sig=undefined4 __fastcall FUN_100018f0(int param_1)
100018f0  81ec0c010000         SUB ESP,0x10c
100018f6  8d442400             LEA EAX,[ESP]
100018fa  53                   PUSH EBX
100018fb  56                   PUSH ESI
100018fc  57                   PUSH EDI
100018fd  55                   PUSH EBP
100018fe  8bf1                 MOV ESI,ECX
10001900  50                   PUSH EAX
10001901  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001907  51                   PUSH ECX
10001908  e8f30b0000           CALL 0x10002500
1000190d  83c408               ADD ESP,0x8
10001910  85c0                 TEST EAX,EAX
10001912  0f858e010000         JNZ 0x10001aa6
10001918  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000191b  83f802               CMP EAX,0x2
1000191e  0f8595000000         JNZ 0x100019b9
10001924  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001927  6800030000           PUSH 0x300
1000192c  50                   PUSH EAX
1000192d  8b18                 MOV EBX,dword ptr [EAX]
1000192f  ff530c               CALL dword ptr [EBX + 0xc]
10001932  8bc8                 MOV ECX,EAX
10001934  89462c               MOV dword ptr [ESI + 0x2c],EAX
10001937  85c9                 TEST ECX,ECX
10001939  7510                 JNZ 0x1000194b
1000193b  b802000480           MOV EAX,0x80040002
10001940  5d                   POP EBP
10001941  5f                   POP EDI
10001942  5e                   POP ESI
10001943  5b                   POP EBX
10001944  81c40c010000         ADD ESP,0x10c
1000194a  c3                   RET
1000194b  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000194e  51                   PUSH ECX
1000194f  8b18                 MOV EBX,dword ptr [EAX]
10001951  50                   PUSH EAX
10001952  33ff                 XOR EDI,EDI
10001954  ff5320               CALL dword ptr [EBX + 0x20]
10001957  894614               MOV dword ptr [ESI + 0x14],EAX
1000195a  8d442414             LEA EAX,[ESP + 0x14]
1000195e  8d4c241c             LEA ECX,[ESP + 0x1c]
10001962  50                   PUSH EAX
10001963  8b1510030110         MOV EDX,dword ptr [0x10010310]
10001969  6800010000           PUSH 0x100
1000196e  51                   PUSH ECX
1000196f  52                   PUSH EDX
10001970  8b02                 MOV EAX,dword ptr [EDX]
10001972  ff5014               CALL dword ptr [EAX + 0x14]
10001975  85c0                 TEST EAX,EAX
10001977  7530                 JNZ 0x100019a9
10001979  33c0                 XOR EAX,EAX
1000197b  33d2                 XOR EDX,EDX
1000197d  8a4c041c             MOV CL,byte ptr [ESP + EAX*0x1 + 0x1c]
10001981  8b5e14               MOV EBX,dword ptr [ESI + 0x14]
10001984  03df                 ADD EBX,EDI
10001986  83c203               ADD EDX,0x3
10001989  40                   INC EAX
1000198a  884c13fd             MOV byte ptr [EBX + EDX*0x1 + -0x3],CL
1000198e  81fa00030000         CMP EDX,0x300
10001994  7ce7                 JL 0x1000197d
10001996  47                   INC EDI
10001997  83ff03               CMP EDI,0x3
1000199a  7cbe                 JL 0x1000195a
1000199c  33c0                 XOR EAX,EAX
1000199e  5d                   POP EBP
1000199f  5f                   POP EDI
100019a0  5e                   POP ESI
100019a1  5b                   POP EBX
100019a2  81c40c010000         ADD ESP,0x10c
100019a8  c3                   RET
100019a9  b853000480           MOV EAX,0x80040053
100019ae  5d                   POP EBP
100019af  5f                   POP EDI
100019b0  5e                   POP ESI
100019b1  5b                   POP EBX
100019b2  81c40c010000         ADD ESP,0x10c
100019b8  c3                   RET
100019b9  83f808               CMP EAX,0x8
100019bc  0f85a9000000         JNZ 0x10001a6b
100019c2  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100019c5  6800030000           PUSH 0x300
100019ca  50                   PUSH EAX
100019cb  8b18                 MOV EBX,dword ptr [EAX]
100019cd  ff530c               CALL dword ptr [EBX + 0xc]
100019d0  8bc8                 MOV ECX,EAX
100019d2  89462c               MOV dword ptr [ESI + 0x2c],EAX
100019d5  85c9                 TEST ECX,ECX
100019d7  7510                 JNZ 0x100019e9
100019d9  b802000480           MOV EAX,0x80040002
100019de  5d                   POP EBP
100019df  5f                   POP EDI
100019e0  5e                   POP ESI
100019e1  5b                   POP EBX
100019e2  81c40c010000         ADD ESP,0x10c
100019e8  c3                   RET
100019e9  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100019ec  51                   PUSH ECX
100019ed  8b18                 MOV EBX,dword ptr [EAX]
100019ef  50                   PUSH EAX
100019f0  33ff                 XOR EDI,EDI
100019f2  ff5320               CALL dword ptr [EBX + 0x20]
100019f5  894614               MOV dword ptr [ESI + 0x14],EAX
100019f8  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100019fc  8bc7                 MOV EAX,EDI
100019fe  c1e008               SHL EAX,0x8
10001a01  2bd8                 SUB EBX,EAX
10001a03  81fb00010000         CMP EBX,0x100
10001a09  7205                 JC 0x10001a10
10001a0b  bb00010000           MOV EBX,0x100
10001a10  8d442414             LEA EAX,[ESP + 0x14]
10001a14  8d4c241c             LEA ECX,[ESP + 0x1c]
10001a18  50                   PUSH EAX
10001a19  8b1510030110         MOV EDX,dword ptr [0x10010310]
10001a1f  53                   PUSH EBX
10001a20  51                   PUSH ECX
10001a21  52                   PUSH EDX
10001a22  8b02                 MOV EAX,dword ptr [EDX]
10001a24  ff5014               CALL dword ptr [EAX + 0x14]
10001a27  85c0                 TEST EAX,EAX
10001a29  7530                 JNZ 0x10001a5b
10001a2b  33d2                 XOR EDX,EDX
10001a2d  33c9                 XOR ECX,ECX
10001a2f  85db                 TEST EBX,EBX
10001a31  7e15                 JLE 0x10001a48
10001a33  8a440c1c             MOV AL,byte ptr [ESP + ECX*0x1 + 0x1c]
10001a37  8b6e14               MOV EBP,dword ptr [ESI + 0x14]
10001a3a  03ea                 ADD EBP,EDX
10001a3c  41                   INC ECX
10001a3d  83c203               ADD EDX,0x3
10001a40  88443d00             MOV byte ptr [EBP + EDI*0x1],AL
10001a44  3bcb                 CMP ECX,EBX
10001a46  7ceb                 JL 0x10001a33
10001a48  47                   INC EDI
10001a49  83ff03               CMP EDI,0x3
10001a4c  7caa                 JL 0x100019f8
10001a4e  33c0                 XOR EAX,EAX
10001a50  5d                   POP EBP
10001a51  5f                   POP EDI
10001a52  5e                   POP ESI
10001a53  5b                   POP EBX
10001a54  81c40c010000         ADD ESP,0x10c
10001a5a  c3                   RET
10001a5b  b853000480           MOV EAX,0x80040053
10001a60  5d                   POP EBP
10001a61  5f                   POP EDI
10001a62  5e                   POP ESI
10001a63  5b                   POP EBX
10001a64  81c40c010000         ADD ESP,0x10c
10001a6a  c3                   RET
10001a6b  33c0                 XOR EAX,EAX
10001a6d  8d4c2418             LEA ECX,[ESP + 0x18]
10001a71  51                   PUSH ECX
10001a72  89462c               MOV dword ptr [ESI + 0x2c],EAX
10001a75  894614               MOV dword ptr [ESI + 0x14],EAX
10001a78  8b1510030110         MOV EDX,dword ptr [0x10010310]
10001a7e  52                   PUSH EDX
10001a7f  8b02                 MOV EAX,dword ptr [EDX]
10001a81  ff5020               CALL dword ptr [EAX + 0x20]
10001a84  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10001a88  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001a8e  03442410             ADD EAX,dword ptr [ESP + 0x10]
10001a92  50                   PUSH EAX
10001a93  51                   PUSH ECX
10001a94  8b01                 MOV EAX,dword ptr [ECX]
10001a96  ff5024               CALL dword ptr [EAX + 0x24]
10001a99  33c0                 XOR EAX,EAX
10001a9b  5d                   POP EBP
10001a9c  5f                   POP EDI
10001a9d  5e                   POP ESI
10001a9e  5b                   POP EBX
10001a9f  81c40c010000         ADD ESP,0x10c
10001aa5  c3                   RET
10001aa6  b853000480           MOV EAX,0x80040053
10001aab  5d                   POP EBP
10001aac  5f                   POP EDI
10001aad  5e                   POP ESI
10001aae  5b                   POP EBX
10001aaf  81c40c010000         ADD ESP,0x10c
10001ab5  c3                   RET
; undefined 10 bytes at 10001ab6

; ==== FUNCTION FUN_10001ac0 entry=10001ac0 sig=int * __fastcall FUN_10001ac0(void * param_1)
10001ac0  83ec08               SUB ESP,0x8
10001ac3  8d442400             LEA EAX,[ESP]
10001ac7  53                   PUSH EBX
10001ac8  56                   PUSH ESI
10001ac9  57                   PUSH EDI
10001aca  8bf1                 MOV ESI,ECX
10001acc  50                   PUSH EAX
10001acd  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001ad3  51                   PUSH ECX
10001ad4  e8270a0000           CALL 0x10002500
10001ad9  83c408               ADD ESP,0x8
10001adc  85c0                 TEST EAX,EAX
10001ade  756e                 JNZ 0x10001b4e
10001ae0  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001ae3  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001ae7  8b18                 MOV EBX,dword ptr [EAX]
10001ae9  51                   PUSH ECX
10001aea  50                   PUSH EAX
10001aeb  ff530c               CALL dword ptr [EBX + 0xc]
10001aee  50                   PUSH EAX
10001aef  8bd8                 MOV EBX,EAX
10001af1  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001af4  50                   PUSH EAX
10001af5  8b38                 MOV EDI,dword ptr [EAX]
10001af7  ff5720               CALL dword ptr [EDI + 0x20]
10001afa  8bf8                 MOV EDI,EAX
10001afc  8d442410             LEA EAX,[ESP + 0x10]
10001b00  50                   PUSH EAX
10001b01  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001b07  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001b0b  25ffff0000           AND EAX,0xffff
10001b10  50                   PUSH EAX
10001b11  57                   PUSH EDI
10001b12  51                   PUSH ECX
10001b13  8b01                 MOV EAX,dword ptr [ECX]
10001b15  ff5014               CALL dword ptr [EAX + 0x14]
10001b18  85c0                 TEST EAX,EAX
10001b1a  7511                 JNZ 0x10001b2d
10001b1c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001b20  8bce                 MOV ECX,ESI
10001b22  50                   PUSH EAX
10001b23  57                   PUSH EDI
10001b24  e837000000           CALL 0x10001b60
10001b29  8bf8                 MOV EDI,EAX
10001b2b  eb04                 JMP 0x10001b31
10001b2d  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001b31  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001b34  53                   PUSH EBX
10001b35  50                   PUSH EAX
10001b36  8b00                 MOV EAX,dword ptr [EAX]
10001b38  ff5024               CALL dword ptr [EAX + 0x24]
10001b3b  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001b3e  53                   PUSH EBX
10001b3f  50                   PUSH EAX
10001b40  8b18                 MOV EBX,dword ptr [EAX]
10001b42  ff5314               CALL dword ptr [EBX + 0x14]
10001b45  8bc7                 MOV EAX,EDI
10001b47  5f                   POP EDI
10001b48  5e                   POP ESI
10001b49  5b                   POP EBX
10001b4a  83c408               ADD ESP,0x8
10001b4d  c3                   RET
10001b4e  bf53000480           MOV EDI,0x80040053
10001b53  8bc7                 MOV EAX,EDI
10001b55  5f                   POP EDI
10001b56  5e                   POP ESI
10001b57  5b                   POP EBX
10001b58  83c408               ADD ESP,0x8
10001b5b  c3                   RET
; undefined 4 bytes at 10001b5c

; ==== FUNCTION FUN_10001b60 entry=10001b60 sig=undefined4 __thiscall FUN_10001b60(void * this, int param_1, int param_2)
10001b60  83ec04               SUB ESP,0x4
10001b63  53                   PUSH EBX
10001b64  56                   PUSH ESI
10001b65  57                   PUSH EDI
10001b66  33f6                 XOR ESI,ESI
10001b68  39742418             CMP dword ptr [ESP + 0x18],ESI
10001b6c  55                   PUSH EBP
10001b6d  0f8ea1000000         JLE 0x10001c14
10001b73  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001b77  8d443204             LEA EAX,[EDX + ESI*0x1 + 0x4]
10001b7b  83c604               ADD ESI,0x4
10001b7e  660fbe38             MOVSX DI,byte ptr [EAX]
10001b82  66c1e708             SHL DI,0x8
10001b86  83c602               ADD ESI,0x2
10001b89  660fbe4001           MOVSX AX,byte ptr [EAX + 0x1]
10001b8e  6603f8               ADD DI,AX
10001b91  8a0432               MOV AL,byte ptr [EDX + ESI*0x1]
10001b94  0fb7ff               MOVZX EDI,DI
10001b97  84c0                 TEST AL,AL
10001b99  7505                 JNZ 0x10001ba0
10001b9b  83c602               ADD ESI,0x2
10001b9e  eb06                 JMP 0x10001ba6
10001ba0  0fbec0               MOVSX EAX,AL
10001ba3  03f0                 ADD ESI,EAX
10001ba5  46                   INC ESI
10001ba6  0fbe5c3201           MOVSX EBX,byte ptr [EDX + ESI*0x1 + 0x1]
10001bab  8d0432               LEA EAX,[EDX + ESI*0x1]
10001bae  0fbe28               MOVSX EBP,byte ptr [EAX]
10001bb1  c1e508               SHL EBP,0x8
10001bb4  03dd                 ADD EBX,EBP
10001bb6  0fbe6802             MOVSX EBP,byte ptr [EAX + 0x2]
10001bba  0fbe4003             MOVSX EAX,byte ptr [EAX + 0x3]
10001bbe  c1e308               SHL EBX,0x8
10001bc1  03dd                 ADD EBX,EBP
10001bc3  c1e308               SHL EBX,0x8
10001bc6  03d8                 ADD EBX,EAX
10001bc8  744a                 JZ 0x10001c14
10001bca  83c604               ADD ESI,0x4
10001bcd  81ffed030000         CMP EDI,0x3ed
10001bd3  7533                 JNZ 0x10001c08
10001bd5  0fbe7c3201           MOVSX EDI,byte ptr [EDX + ESI*0x1 + 0x1]
10001bda  8d0432               LEA EAX,[EDX + ESI*0x1]
10001bdd  0fbe28               MOVSX EBP,byte ptr [EAX]
10001be0  c1e508               SHL EBP,0x8
10001be3  03fd                 ADD EDI,EBP
10001be5  0fbe6802             MOVSX EBP,byte ptr [EAX + 0x2]
10001be9  0fbe4003             MOVSX EAX,byte ptr [EAX + 0x3]
10001bed  c1e708               SHL EDI,0x8
10001bf0  03fd                 ADD EDI,EBP
10001bf2  c1e708               SHL EDI,0x8
10001bf5  03f8                 ADD EDI,EAX
10001bf7  897c2410             MOV dword ptr [ESP + 0x10],EDI
10001bfb  db442410             FILD dword ptr [ESP + 0x10]
10001bff  dc0d10c00010         FMUL double ptr [0x1000c010]
10001c05  dd5918               FSTP double ptr [ECX + 0x18]
10001c08  03f3                 ADD ESI,EBX
10001c0a  3b74241c             CMP ESI,dword ptr [ESP + 0x1c]
10001c0e  0f8c63ffffff         JL 0x10001b77
10001c14  33c0                 XOR EAX,EAX
10001c16  5d                   POP EBP
10001c17  5f                   POP EDI
10001c18  5e                   POP ESI
10001c19  5b                   POP EBX
10001c1a  83c404               ADD ESP,0x4
10001c1d  c20800               RET 0x8

; ==== FUNCTION FUN_10001c20 entry=10001c20 sig=undefined4 __stdcall FUN_10001c20(void)
10001c20  83ec08               SUB ESP,0x8
10001c23  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001c29  8d442400             LEA EAX,[ESP]
10001c2d  50                   PUSH EAX
10001c2e  51                   PUSH ECX
10001c2f  e8cc080000           CALL 0x10002500
10001c34  83c408               ADD ESP,0x8
10001c37  85c0                 TEST EAX,EAX
10001c39  752c                 JNZ 0x10001c67
10001c3b  8d442404             LEA EAX,[ESP + 0x4]
10001c3f  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001c45  50                   PUSH EAX
10001c46  51                   PUSH ECX
10001c47  8b01                 MOV EAX,dword ptr [ECX]
10001c49  ff5020               CALL dword ptr [EAX + 0x20]
10001c4c  8b442400             MOV EAX,dword ptr [ESP]
10001c50  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001c56  03442404             ADD EAX,dword ptr [ESP + 0x4]
10001c5a  50                   PUSH EAX
10001c5b  51                   PUSH ECX
10001c5c  8b01                 MOV EAX,dword ptr [ECX]
10001c5e  ff5024               CALL dword ptr [EAX + 0x24]
10001c61  33c0                 XOR EAX,EAX
10001c63  83c408               ADD ESP,0x8
10001c66  c3                   RET
10001c67  b853000480           MOV EAX,0x80040053
10001c6c  83c408               ADD ESP,0x8
10001c6f  c3                   RET

; ==== FUNCTION FUN_10001c70 entry=10001c70 sig=int __thiscall FUN_10001c70(void * this, undefined4 param_1, int * param_2)
10001c70  83ec04               SUB ESP,0x4
10001c73  53                   PUSH EBX
10001c74  56                   PUSH ESI
10001c75  57                   PUSH EDI
10001c76  8bf1                 MOV ESI,ECX
10001c78  55                   PUSH EBP
10001c79  e8a2ffffff           CALL 0x10001c20
10001c7e  8d7e20               LEA EDI,[ESI + 0x20]
10001c81  a110030110           MOV EAX,[0x10010310]
10001c86  57                   PUSH EDI
10001c87  50                   PUSH EAX
10001c88  e8c3080000           CALL 0x10002550
10001c8d  83c408               ADD ESP,0x8
10001c90  85c0                 TEST EAX,EAX
10001c92  0f85b9000000         JNZ 0x10001d51
10001c98  668b07               MOV AX,word ptr [EDI]
10001c9b  663d0100             CMP AX,0x1
10001c9f  7429                 JZ 0x10001cca
10001ca1  0fb7c0               MOVZX EAX,AX
10001ca4  250000ffff           AND EAX,0xffff0000
10001ca9  3d00000100           CMP EAX,0x10000
10001cae  741a                 JZ 0x10001cca
10001cb0  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001cb4  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001cb8  50                   PUSH EAX
10001cb9  51                   PUSH ECX
10001cba  6a00                 PUSH 0x0
10001cbc  8bce                 MOV ECX,ESI
10001cbe  e8ad000000           CALL 0x10001d70
10001cc3  8bf8                 MOV EDI,EAX
10001cc5  e98c000000           JMP 0x10001d56
10001cca  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001ccd  8b4e30               MOV ECX,dword ptr [ESI + 0x30]
10001cd0  660faf06             IMUL AX,word ptr [ESI]
10001cd4  6603c0               ADD AX,AX
10001cd7  0fb7f8               MOVZX EDI,AX
10001cda  57                   PUSH EDI
10001cdb  8b01                 MOV EAX,dword ptr [ECX]
10001cdd  51                   PUSH ECX
10001cde  ff500c               CALL dword ptr [EAX + 0xc]
10001ce1  8bd8                 MOV EBX,EAX
10001ce3  85db                 TEST EBX,EBX
10001ce5  7527                 JNZ 0x10001d0e
10001ce7  8b4e2c               MOV ECX,dword ptr [ESI + 0x2c]
10001cea  85c9                 TEST ECX,ECX
10001cec  740a                 JZ 0x10001cf8
10001cee  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001cf1  51                   PUSH ECX
10001cf2  50                   PUSH EAX
10001cf3  8b18                 MOV EBX,dword ptr [EAX]
10001cf5  ff5314               CALL dword ptr [EBX + 0x14]
10001cf8  b802000480           MOV EAX,0x80040002
10001cfd  5d                   POP EBP
10001cfe  c7462c00000000       MOV dword ptr [ESI + 0x2c],0x0
10001d05  5f                   POP EDI
10001d06  5e                   POP ESI
10001d07  5b                   POP EBX
10001d08  83c404               ADD ESP,0x4
10001d0b  c20800               RET 0x8
10001d0e  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001d11  53                   PUSH EBX
10001d12  50                   PUSH EAX
10001d13  8b28                 MOV EBP,dword ptr [EAX]
10001d15  ff5520               CALL dword ptr [EBP + 0x20]
10001d18  8be8                 MOV EBP,EAX
10001d1a  8b0d10030110         MOV ECX,dword ptr [0x10010310]
10001d20  8d442410             LEA EAX,[ESP + 0x10]
10001d24  50                   PUSH EAX
10001d25  57                   PUSH EDI
10001d26  55                   PUSH EBP
10001d27  8b01                 MOV EAX,dword ptr [ECX]
10001d29  51                   PUSH ECX
10001d2a  ff5014               CALL dword ptr [EAX + 0x14]
10001d2d  85c0                 TEST EAX,EAX
10001d2f  7520                 JNZ 0x10001d51
10001d31  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10001d35  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001d39  50                   PUSH EAX
10001d3a  51                   PUSH ECX
10001d3b  55                   PUSH EBP
10001d3c  8bce                 MOV ECX,ESI
10001d3e  e82d000000           CALL 0x10001d70
10001d43  8bf8                 MOV EDI,EAX
10001d45  53                   PUSH EBX
10001d46  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10001d49  50                   PUSH EAX
10001d4a  8b18                 MOV EBX,dword ptr [EAX]
10001d4c  ff5314               CALL dword ptr [EBX + 0x14]
10001d4f  eb05                 JMP 0x10001d56
10001d51  bf53000480           MOV EDI,0x80040053
10001d56  8bc7                 MOV EAX,EDI
10001d58  5d                   POP EBP
10001d59  5f                   POP EDI
10001d5a  5e                   POP ESI
10001d5b  5b                   POP EBX
10001d5c  83c404               ADD ESP,0x4
10001d5f  c20800               RET 0x8
; undefined 14 bytes at 10001d62

; ==== FUNCTION FUN_10001d70 entry=10001d70 sig=int __thiscall FUN_10001d70(void * this, byte * param_1, undefined4 param_2, int * param_3)
10001d70  83ec20               SUB ESP,0x20
10001d73  33c0                 XOR EAX,EAX
10001d75  8944240c             MOV dword ptr [ESP + 0xc],EAX
10001d79  53                   PUSH EBX
10001d7a  89442418             MOV dword ptr [ESP + 0x18],EAX
10001d7e  56                   PUSH ESI
10001d7f  57                   PUSH EDI
10001d80  b808000000           MOV EAX,0x8
10001d85  99                   CDQ
10001d86  55                   PUSH EBP
10001d87  8b7108               MOV ESI,dword ptr [ECX + 0x8]
10001d8a  8be9                 MOV EBP,ECX
10001d8c  0fbf4d0c             MOVSX ECX,word ptr [EBP + 0xc]
10001d90  2bf1                 SUB ESI,ECX
10001d92  8b5c243c             MOV EBX,dword ptr [ESP + 0x3c]
10001d96  f7f9                 IDIV ECX
10001d98  8bc8                 MOV ECX,EAX
10001d9a  8d4608               LEA EAX,[ESI + 0x8]
10001d9d  99                   CDQ
10001d9e  f7f9                 IDIV ECX
10001da0  8903                 MOV dword ptr [EBX],EAX
10001da2  f6452880             TEST byte ptr [EBP + 0x28],0x80
10001da6  7405                 JZ 0x10001dad
10001da8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001dab  8903                 MOV dword ptr [EBX],EAX
10001dad  837c243400           CMP dword ptr [ESP + 0x34],0x0
10001db2  7437                 JZ 0x10001deb
10001db4  6633d2               XOR DX,DX
10001db7  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10001dbb  0fbf7d00             MOVSX EDI,word ptr [EBP]
10001dbf  0faf7d04             IMUL EDI,dword ptr [EBP + 0x4]
10001dc3  85ff                 TEST EDI,EDI
10001dc5  7e24                 JLE 0x10001deb
10001dc7  33c0                 XOR EAX,EAX
10001dc9  33c9                 XOR ECX,ECX
10001dcb  8a4601               MOV AL,byte ptr [ESI + 0x1]
10001dce  8a0e                 MOV CL,byte ptr [ESI]
10001dd0  c1e108               SHL ECX,0x8
10001dd3  83c602               ADD ESI,0x2
10001dd6  03c1                 ADD EAX,ECX
10001dd8  8b0b                 MOV ECX,dword ptr [EBX]
10001dda  3bc8                 CMP ECX,EAX
10001ddc  7f02                 JG 0x10001de0
10001dde  8bc8                 MOV ECX,EAX
10001de0  6642                 INC DX
10001de2  890b                 MOV dword ptr [EBX],ECX
10001de4  0fbfc2               MOVSX EAX,DX
10001de7  3bc7                 CMP EAX,EDI
10001de9  7cdc                 JL 0x10001dc7
10001deb  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001dee  8b0b                 MOV ECX,dword ptr [EBX]
10001df0  8b30                 MOV ESI,dword ptr [EAX]
10001df2  51                   PUSH ECX
10001df3  50                   PUSH EAX
10001df4  ff560c               CALL dword ptr [ESI + 0xc]
10001df7  89442414             MOV dword ptr [ESP + 0x14],EAX
10001dfb  85c0                 TEST EAX,EAX
10001dfd  7527                 JNZ 0x10001e26
10001dff  8b4d2c               MOV ECX,dword ptr [EBP + 0x2c]
10001e02  85c9                 TEST ECX,ECX
10001e04  740a                 JZ 0x10001e10
10001e06  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001e09  51                   PUSH ECX
10001e0a  50                   PUSH EAX
10001e0b  8b18                 MOV EBX,dword ptr [EAX]
10001e0d  ff5314               CALL dword ptr [EBX + 0x14]
10001e10  c7452c00000000       MOV dword ptr [EBP + 0x2c],0x0
10001e17  b802000480           MOV EAX,0x80040002
10001e1c  5d                   POP EBP
10001e1d  5f                   POP EDI
10001e1e  5e                   POP ESI
10001e1f  5b                   POP EBX
10001e20  83c420               ADD ESP,0x20
10001e23  c20c00               RET 0xc
10001e26  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001e29  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001e2d  8b30                 MOV ESI,dword ptr [EAX]
10001e2f  51                   PUSH ECX
10001e30  50                   PUSH EAX
10001e31  ff5620               CALL dword ptr [ESI + 0x20]
10001e34  8b0b                 MOV ECX,dword ptr [EBX]
10001e36  8944242c             MOV dword ptr [ESP + 0x2c],EAX
10001e3a  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001e3d  51                   PUSH ECX
10001e3e  50                   PUSH EAX
10001e3f  8b30                 MOV ESI,dword ptr [EAX]
10001e41  ff560c               CALL dword ptr [ESI + 0xc]
10001e44  89442418             MOV dword ptr [ESP + 0x18],EAX
10001e48  85c0                 TEST EAX,EAX
10001e4a  7535                 JNZ 0x10001e81
10001e4c  8b452c               MOV EAX,dword ptr [EBP + 0x2c]
10001e4f  85c0                 TEST EAX,EAX
10001e51  740a                 JZ 0x10001e5d
10001e53  8b4d30               MOV ECX,dword ptr [EBP + 0x30]
10001e56  50                   PUSH EAX
10001e57  51                   PUSH ECX
10001e58  8b01                 MOV EAX,dword ptr [ECX]
10001e5a  ff5014               CALL dword ptr [EAX + 0x14]
10001e5d  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001e60  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001e64  c7452c00000000       MOV dword ptr [EBP + 0x2c],0x0
10001e6b  51                   PUSH ECX
10001e6c  8b18                 MOV EBX,dword ptr [EAX]
10001e6e  50                   PUSH EAX
10001e6f  ff5314               CALL dword ptr [EBX + 0x14]
10001e72  b802000480           MOV EAX,0x80040002
10001e77  5d                   POP EBP
10001e78  5f                   POP EDI
10001e79  5e                   POP ESI
10001e7a  5b                   POP EBX
10001e7b  83c420               ADD ESP,0x20
10001e7e  c20c00               RET 0xc
10001e81  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001e84  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001e88  8b30                 MOV ESI,dword ptr [EAX]
10001e8a  51                   PUSH ECX
10001e8b  50                   PUSH EAX
10001e8c  ff5620               CALL dword ptr [ESI + 0x20]
10001e8f  8b4d28               MOV ECX,dword ptr [EBP + 0x28]
10001e92  89442428             MOV dword ptr [ESP + 0x28],EAX
10001e96  8bc1                 MOV EAX,ECX
10001e98  83e008               AND EAX,0x8
10001e9b  7405                 JZ 0x10001ea2
10001e9d  f6c104               TEST CL,0x4
10001ea0  7542                 JNZ 0x10001ee4
10001ea2  85c0                 TEST EAX,EAX
10001ea4  7420                 JZ 0x10001ec6
10001ea6  837d1002             CMP dword ptr [EBP + 0x10],0x2
10001eaa  7511                 JNZ 0x10001ebd
10001eac  66837d0001           CMP word ptr [EBP],0x1
10001eb1  7e0a                 JLE 0x10001ebd
10001eb3  c744241001000000     MOV dword ptr [ESP + 0x10],0x1
10001ebb  eb2f                 JMP 0x10001eec
10001ebd  85c0                 TEST EAX,EAX
10001ebf  7405                 JZ 0x10001ec6
10001ec1  f6c104               TEST CL,0x4
10001ec4  741e                 JZ 0x10001ee4
10001ec6  f6c102               TEST CL,0x2
10001ec9  740a                 JZ 0x10001ed5
10001ecb  c744241004000000     MOV dword ptr [ESP + 0x10],0x4
10001ed3  eb17                 JMP 0x10001eec
10001ed5  f6c164               TEST CL,0x64
10001ed8  750a                 JNZ 0x10001ee4
10001eda  0fbf4500             MOVSX EAX,word ptr [EBP]
10001ede  89442410             MOV dword ptr [ESP + 0x10],EAX
10001ee2  eb08                 JMP 0x10001eec
10001ee4  c744241003000000     MOV dword ptr [ESP + 0x10],0x3
10001eec  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001eef  8b0b                 MOV ECX,dword ptr [EBX]
10001ef1  0faf4d04             IMUL ECX,dword ptr [EBP + 0x4]
10001ef5  0faf4c2410           IMUL ECX,dword ptr [ESP + 0x10]
10001efa  51                   PUSH ECX
10001efb  50                   PUSH EAX
10001efc  8b00                 MOV EAX,dword ptr [EAX]
10001efe  ff500c               CALL dword ptr [EAX + 0xc]
10001f01  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10001f05  8901                 MOV dword ptr [ECX],EAX
10001f07  8bc8                 MOV ECX,EAX
10001f09  85c9                 TEST ECX,ECX
10001f0b  7551                 JNZ 0x10001f5e
10001f0d  837c241400           CMP dword ptr [ESP + 0x14],0x0
10001f12  740e                 JZ 0x10001f22
10001f14  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001f17  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10001f1b  8b18                 MOV EBX,dword ptr [EAX]
10001f1d  51                   PUSH ECX
10001f1e  50                   PUSH EAX
10001f1f  ff5314               CALL dword ptr [EBX + 0x14]
10001f22  837c241800           CMP dword ptr [ESP + 0x18],0x0
10001f27  740e                 JZ 0x10001f37
10001f29  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001f2c  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10001f30  8b18                 MOV EBX,dword ptr [EAX]
10001f32  51                   PUSH ECX
10001f33  50                   PUSH EAX
10001f34  ff5314               CALL dword ptr [EBX + 0x14]
10001f37  8b4d2c               MOV ECX,dword ptr [EBP + 0x2c]
10001f3a  85c9                 TEST ECX,ECX
10001f3c  740a                 JZ 0x10001f48
10001f3e  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001f41  51                   PUSH ECX
10001f42  50                   PUSH EAX
10001f43  8b18                 MOV EBX,dword ptr [EAX]
10001f45  ff5314               CALL dword ptr [EBX + 0x14]
10001f48  c7452c00000000       MOV dword ptr [EBP + 0x2c],0x0
10001f4f  b802000480           MOV EAX,0x80040002
10001f54  5d                   POP EBP
10001f55  5f                   POP EDI
10001f56  5e                   POP ESI
10001f57  5b                   POP EBX
10001f58  83c420               ADD ESP,0x20
10001f5b  c20c00               RET 0xc
10001f5e  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10001f61  51                   PUSH ECX
10001f62  50                   PUSH EAX
10001f63  8b30                 MOV ESI,dword ptr [EAX]
10001f65  ff5620               CALL dword ptr [ESI + 0x20]
10001f68  66837d0000           CMP word ptr [EBP],0x0
10001f6d  8b742434             MOV ESI,dword ptr [ESP + 0x34]
10001f71  c744242000000000     MOV dword ptr [ESP + 0x20],0x0
10001f79  89442424             MOV dword ptr [ESP + 0x24],EAX
10001f7d  0f8e9c000000         JLE 0x1000201f
10001f83  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10001f88  0f8591000000         JNZ 0x1000201f
10001f8e  33ff                 XOR EDI,EDI
10001f90  397d04               CMP dword ptr [EBP + 0x4],EDI
10001f93  7e78                 JLE 0x1000200d
10001f95  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
10001f9a  7571                 JNZ 0x1000200d
10001f9c  837c243400           CMP dword ptr [ESP + 0x34],0x0
10001fa1  7413                 JZ 0x10001fb6
10001fa3  33c0                 XOR EAX,EAX
10001fa5  33c9                 XOR ECX,ECX
10001fa7  8a06                 MOV AL,byte ptr [ESI]
10001fa9  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10001fac  c1e008               SHL EAX,0x8
10001faf  83c602               ADD ESI,0x2
10001fb2  03c1                 ADD EAX,ECX
10001fb4  eb02                 JMP 0x10001fb8
10001fb6  8b03                 MOV EAX,dword ptr [EBX]
10001fb8  66837d2000           CMP word ptr [EBP + 0x20],0x0
10001fbd  7502                 JNZ 0x10001fc1
10001fbf  8b03                 MOV EAX,dword ptr [EBX]
10001fc1  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10001fc5  50                   PUSH EAX
10001fc6  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10001fca  50                   PUSH EAX
10001fcb  51                   PUSH ECX
10001fcc  8bcd                 MOV ECX,EBP
10001fce  e89d020000           CALL 0x10002270
10001fd3  85c0                 TEST EAX,EAX
10001fd5  750d                 JNZ 0x10001fe4
10001fd7  8b03                 MOV EAX,dword ptr [EBX]
10001fd9  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10001fdc  3bc1                 CMP EAX,ECX
10001fde  7c02                 JL 0x10001fe2
10001fe0  8bc1                 MOV EAX,ECX
10001fe2  8903                 MOV dword ptr [EBX],EAX
10001fe4  8d442424             LEA EAX,[ESP + 0x24]
10001fe8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001fec  50                   PUSH EAX
10001fed  8b13                 MOV EDX,dword ptr [EBX]
10001fef  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10001ff3  51                   PUSH ECX
10001ff4  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
10001ff8  52                   PUSH EDX
10001ff9  50                   PUSH EAX
10001ffa  51                   PUSH ECX
10001ffb  57                   PUSH EDI
10001ffc  8bcd                 MOV ECX,EBP
10001ffe  47                   INC EDI
10001fff  e86c000000           CALL 0x10002070
10002004  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10002008  397d04               CMP dword ptr [EBP + 0x4],EDI
1000200b  7f88                 JG 0x10001f95
1000200d  0fbf4500             MOVSX EAX,word ptr [EBP]
10002011  ff442420             INC dword ptr [ESP + 0x20]
10002015  3b442420             CMP EAX,dword ptr [ESP + 0x20]
10002019  0f8f64ffffff         JG 0x10001f83
1000201f  8b03                 MOV EAX,dword ptr [EBX]
10002021  0faf442410           IMUL EAX,dword ptr [ESP + 0x10]
10002026  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000202b  8903                 MOV dword ptr [EBX],EAX
1000202d  740e                 JZ 0x1000203d
1000202f  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10002032  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002036  8b18                 MOV EBX,dword ptr [EAX]
10002038  51                   PUSH ECX
10002039  50                   PUSH EAX
1000203a  ff5314               CALL dword ptr [EBX + 0x14]
1000203d  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002042  740e                 JZ 0x10002052
10002044  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10002047  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000204b  8b18                 MOV EBX,dword ptr [EAX]
1000204d  51                   PUSH ECX
1000204e  50                   PUSH EAX
1000204f  ff5314               CALL dword ptr [EBX + 0x14]
10002052  8b4530               MOV EAX,dword ptr [EBP + 0x30]
10002055  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
10002059  8b11                 MOV EDX,dword ptr [ECX]
1000205b  52                   PUSH EDX
1000205c  50                   PUSH EAX
1000205d  8b00                 MOV EAX,dword ptr [EAX]
1000205f  ff5024               CALL dword ptr [EAX + 0x24]
10002062  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002066  5d                   POP EBP
10002067  5f                   POP EDI
10002068  5e                   POP ESI
10002069  5b                   POP EBX
1000206a  83c420               ADD ESP,0x20
1000206d  c20c00               RET 0xc

; ==== FUNCTION FUN_10002070 entry=10002070 sig=undefined4 __thiscall FUN_10002070(void * this, int param_1, int param_2, undefined1 * param_3, int param_4, int param_5, int * param_6)
10002070  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002074  83ec10               SUB ESP,0x10
10002077  53                   PUSH EBX
10002078  56                   PUSH ESI
10002079  8b542430             MOV EDX,dword ptr [ESP + 0x30]
1000207d  57                   PUSH EDI
1000207e  66bf0100             MOV DI,0x1
10002082  55                   PUSH EBP
10002083  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10002087  0fafc5               IMUL EAX,EBP
1000208a  0faf442434           IMUL EAX,dword ptr [ESP + 0x34]
1000208f  0302                 ADD EAX,dword ptr [EDX]
10002091  8b5128               MOV EDX,dword ptr [ECX + 0x28]
10002094  f6c201               TEST DL,0x1
10002097  7404                 JZ 0x1000209d
10002099  66bf0200             MOV DI,0x2
1000209d  f6c206               TEST DL,0x6
100020a0  0f8529010000         JNZ 0x100021cf
100020a6  f6c208               TEST DL,0x8
100020a9  7431                 JZ 0x100020dc
100020ab  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100020af  3b742434             CMP ESI,dword ptr [ESP + 0x34]
100020b3  0f8da7010000         JGE 0x10002260
100020b9  85ed                 TEST EBP,EBP
100020bb  0f8e9f010000         JLE 0x10002260
100020c1  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100020c5  03c6                 ADD EAX,ESI
100020c7  0fbfff               MOVSX EDI,DI
100020ca  8a0a                 MOV CL,byte ptr [EDX]
100020cc  03d7                 ADD EDX,EDI
100020ce  8808                 MOV byte ptr [EAX],CL
100020d0  03442434             ADD EAX,dword ptr [ESP + 0x34]
100020d4  4d                   DEC EBP
100020d5  75f3                 JNZ 0x100020ca
100020d7  e984010000           JMP 0x10002260
100020dc  f6c220               TEST DL,0x20
100020df  0f8495000000         JZ 0x1000217a
100020e5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100020e9  3b742434             CMP ESI,dword ptr [ESP + 0x34]
100020ed  7d25                 JGE 0x10002114
100020ef  33ff                 XOR EDI,EDI
100020f1  85ed                 TEST EBP,EBP
100020f3  0f8e67010000         JLE 0x10002260
100020f9  03c6                 ADD EAX,ESI
100020fb  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100020ff  b1ff                 MOV CL,0xff
10002101  2a0c3a               SUB CL,byte ptr [EDX + EDI*0x1]
10002104  47                   INC EDI
10002105  8808                 MOV byte ptr [EAX],CL
10002107  03442434             ADD EAX,dword ptr [ESP + 0x34]
1000210b  3bfd                 CMP EDI,EBP
1000210d  7cf0                 JL 0x100020ff
1000210f  e94c010000           JMP 0x10002260
10002114  0f8546010000         JNZ 0x10002260
1000211a  33f6                 XOR ESI,ESI
1000211c  85ed                 TEST EBP,EBP
1000211e  0f8e3c010000         JLE 0x10002260
10002124  40                   INC EAX
10002125  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10002129  8a08                 MOV CL,byte ptr [EAX]
1000212b  8a5801               MOV BL,byte ptr [EAX + 0x1]
1000212e  884c2410             MOV byte ptr [ESP + 0x10],CL
10002132  885c2414             MOV byte ptr [ESP + 0x14],BL
10002136  33c9                 XOR ECX,ECX
10002138  33db                 XOR EBX,EBX
1000213a  8a0c32               MOV CL,byte ptr [EDX + ESI*0x1]
1000213d  8a58ff               MOV BL,byte ptr [EAX + -0x1]
10002140  2bd9                 SUB EBX,ECX
10002142  85db                 TEST EBX,EBX
10002144  7f02                 JG 0x10002148
10002146  33db                 XOR EBX,EBX
10002148  8858ff               MOV byte ptr [EAX + -0x1],BL
1000214b  33db                 XOR EBX,EBX
1000214d  8a5c2410             MOV BL,byte ptr [ESP + 0x10]
10002151  2bd9                 SUB EBX,ECX
10002153  85db                 TEST EBX,EBX
10002155  7f02                 JG 0x10002159
10002157  33db                 XOR EBX,EBX
10002159  8818                 MOV byte ptr [EAX],BL
1000215b  33db                 XOR EBX,EBX
1000215d  8a5c2414             MOV BL,byte ptr [ESP + 0x14]
10002161  2bd9                 SUB EBX,ECX
10002163  85db                 TEST EBX,EBX
10002165  7f02                 JG 0x10002169
10002167  33db                 XOR EBX,EBX
10002169  46                   INC ESI
1000216a  885801               MOV byte ptr [EAX + 0x1],BL
1000216d  03442434             ADD EAX,dword ptr [ESP + 0x34]
10002171  3bf5                 CMP ESI,EBP
10002173  7cb4                 JL 0x10002129
10002175  e9e6000000           JMP 0x10002260
1000217a  f6c240               TEST DL,0x40
1000217d  742b                 JZ 0x100021aa
1000217f  33ff                 XOR EDI,EDI
10002181  85ed                 TEST EBP,EBP
10002183  0f8ed7000000         JLE 0x10002260
10002189  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000218d  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10002191  03f0                 ADD ESI,EAX
10002193  8a043a               MOV AL,byte ptr [EDX + EDI*0x1]
10002196  b1ff                 MOV CL,0xff
10002198  f6e9                 IMUL CL
1000219a  47                   INC EDI
1000219b  8806                 MOV byte ptr [ESI],AL
1000219d  03742434             ADD ESI,dword ptr [ESP + 0x34]
100021a1  3bfd                 CMP EDI,EBP
100021a3  7cee                 JL 0x10002193
100021a5  e9b6000000           JMP 0x10002260
100021aa  85ed                 TEST EBP,EBP
100021ac  0f8eae000000         JLE 0x10002260
100021b2  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100021b6  03442428             ADD EAX,dword ptr [ESP + 0x28]
100021ba  0fbfff               MOVSX EDI,DI
100021bd  8a0a                 MOV CL,byte ptr [EDX]
100021bf  03d7                 ADD EDX,EDI
100021c1  8808                 MOV byte ptr [EAX],CL
100021c3  03442434             ADD EAX,dword ptr [ESP + 0x34]
100021c7  4d                   DEC EBP
100021c8  75f3                 JNZ 0x100021bd
100021ca  e991000000           JMP 0x10002260
100021cf  8b742428             MOV ESI,dword ptr [ESP + 0x28]
100021d3  33ff                 XOR EDI,EDI
100021d5  85f6                 TEST ESI,ESI
100021d7  7562                 JNZ 0x1000223b
100021d9  897c241c             MOV dword ptr [ESP + 0x1c],EDI
100021dd  85ed                 TEST EBP,EBP
100021df  7e7f                 JLE 0x10002260
100021e1  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
100021e5  897c2414             MOV dword ptr [ESP + 0x14],EDI
100021e9  8b742414             MOV ESI,dword ptr [ESP + 0x14]
100021ed  33db                 XOR EBX,EBX
100021ef  03f0                 ADD ESI,EAX
100021f1  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
100021f5  89742418             MOV dword ptr [ESP + 0x18],ESI
100021f9  ff44241c             INC dword ptr [ESP + 0x1c]
100021fd  8a1c3a               MOV BL,byte ptr [EDX + EDI*0x1]
10002200  8b7114               MOV ESI,dword ptr [ECX + 0x14]
10002203  8d3c5b               LEA EDI,[EBX + EBX*0x2]
10002206  8a1c3e               MOV BL,byte ptr [ESI + EDI*0x1]
10002209  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000220d  881e                 MOV byte ptr [ESI],BL
1000220f  8b7114               MOV ESI,dword ptr [ECX + 0x14]
10002212  8a5c3e01             MOV BL,byte ptr [ESI + EDI*0x1 + 0x1]
10002216  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000221a  885e01               MOV byte ptr [ESI + 0x1],BL
1000221d  8b7114               MOV ESI,dword ptr [ECX + 0x14]
10002220  8a5c3e02             MOV BL,byte ptr [ESI + EDI*0x1 + 0x2]
10002224  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10002228  8b742434             MOV ESI,dword ptr [ESP + 0x34]
1000222c  885f02               MOV byte ptr [EDI + 0x2],BL
1000222f  01742414             ADD dword ptr [ESP + 0x14],ESI
10002233  396c241c             CMP dword ptr [ESP + 0x1c],EBP
10002237  7cb0                 JL 0x100021e9
10002239  eb25                 JMP 0x10002260
1000223b  83fe01               CMP ESI,0x1
1000223e  7520                 JNZ 0x10002260
10002240  f6c208               TEST DL,0x8
10002243  751b                 JNZ 0x10002260
10002245  33f6                 XOR ESI,ESI
10002247  85ed                 TEST EBP,EBP
10002249  7e15                 JLE 0x10002260
1000224b  83c003               ADD EAX,0x3
1000224e  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10002252  8a0c32               MOV CL,byte ptr [EDX + ESI*0x1]
10002255  46                   INC ESI
10002256  8808                 MOV byte ptr [EAX],CL
10002258  03442434             ADD EAX,dword ptr [ESP + 0x34]
1000225c  3bf5                 CMP ESI,EBP
1000225e  7cf2                 JL 0x10002252
10002260  33c0                 XOR EAX,EAX
10002262  5d                   POP EBP
10002263  5f                   POP EDI
10002264  5e                   POP ESI
10002265  5b                   POP EBX
10002266  83c410               ADD ESP,0x10
10002269  c21800               RET 0x18
; undefined 4 bytes at 1000226c

; ==== FUNCTION FUN_10002270 entry=10002270 sig=undefined4 __thiscall FUN_10002270(void * this, char * param_1, char * param_2, undefined4 param_3)
10002270  83ec10               SUB ESP,0x10
10002273  668b410c             MOV AX,word ptr [ECX + 0xc]
10002277  53                   PUSH EBX
10002278  663d0100             CMP AX,0x1
1000227c  56                   PUSH ESI
1000227d  894c2408             MOV dword ptr [ESP + 0x8],ECX
10002281  57                   PUSH EDI
10002282  c744241400000000     MOV dword ptr [ESP + 0x14],0x0
1000228a  55                   PUSH EBP
1000228b  0f850a010000         JNZ 0x1000239b
10002291  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10002294  8d4c241c             LEA ECX,[ESP + 0x1c]
10002298  83c007               ADD EAX,0x7
1000229b  51                   PUSH ECX
1000229c  99                   CDQ
1000229d  83e207               AND EDX,0x7
100022a0  8b5c2428             MOV EBX,dword ptr [ESP + 0x28]
100022a4  03c2                 ADD EAX,EDX
100022a6  8b0d10030110         MOV ECX,dword ptr [0x10010310]
100022ac  c1f803               SAR EAX,0x3
100022af  89442418             MOV dword ptr [ESP + 0x18],EAX
100022b3  25ffff0000           AND EAX,0xffff
100022b8  50                   PUSH EAX
100022b9  53                   PUSH EBX
100022ba  51                   PUSH ECX
100022bb  8b01                 MOV EAX,dword ptr [ECX]
100022bd  ff5014               CALL dword ptr [EAX + 0x14]
100022c0  85c0                 TEST EAX,EAX
100022c2  0f85c6000000         JNZ 0x1000238e
100022c8  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100022cc  8b4028               MOV EAX,dword ptr [EAX + 0x28]
100022cf  85c0                 TEST EAX,EAX
100022d1  7528                 JNZ 0x100022fb
100022d3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100022d7  6683782001           CMP word ptr [EAX + 0x20],0x1
100022dc  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100022e0  0f855d010000         JNZ 0x10002443
100022e6  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100022ea  50                   PUSH EAX
100022eb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100022ef  55                   PUSH EBP
100022f0  53                   PUSH EBX
100022f1  e87a010000           CALL 0x10002470
100022f6  e95e010000           JMP 0x10002459
100022fb  a8c0                 TEST AL,0xc0
100022fd  0f8456010000         JZ 0x10002459
10002303  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002307  6683782001           CMP word ptr [EAX + 0x20],0x1
1000230c  752c                 JNZ 0x1000233a
1000230e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002312  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10002316  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000231a  50                   PUSH EAX
1000231b  55                   PUSH EBP
1000231c  8bfb                 MOV EDI,EBX
1000231e  53                   PUSH EBX
1000231f  8bf5                 MOV ESI,EBP
10002321  e84a010000           CALL 0x10002470
10002326  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000232a  8bc8                 MOV ECX,EAX
1000232c  c1e902               SHR ECX,0x2
1000232f  f3a5                 MOVSD.REP ES:EDI,ESI
10002331  8bc8                 MOV ECX,EAX
10002333  83e103               AND ECX,0x3
10002336  f3a4                 MOVSB.REP ES:EDI,ESI
10002338  eb04                 JMP 0x1000233e
1000233a  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
1000233e  33f6                 XOR ESI,ESI
10002340  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002344  66ba8000             MOV DX,0x80
10002348  b907000000           MOV ECX,0x7
1000234d  397008               CMP dword ptr [EAX + 0x8],ESI
10002350  0f8e03010000         JLE 0x10002459
10002356  660fbe03             MOVSX AX,byte ptr [EBX]
1000235a  6685c2               TEST DX,AX
1000235d  7406                 JZ 0x10002365
1000235f  c6450000             MOV byte ptr [EBP],0x0
10002363  eb04                 JMP 0x10002369
10002365  c6450001             MOV byte ptr [EBP],0x1
10002369  45                   INC EBP
1000236a  85c9                 TEST ECX,ECX
1000236c  750c                 JNZ 0x1000237a
1000236e  66ba8000             MOV DX,0x80
10002372  b907000000           MOV ECX,0x7
10002377  43                   INC EBX
10002378  eb05                 JMP 0x1000237f
1000237a  66c1fa01             SAR DX,0x1
1000237e  49                   DEC ECX
1000237f  46                   INC ESI
10002380  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002384  397008               CMP dword ptr [EAX + 0x8],ESI
10002387  7fcd                 JG 0x10002356
10002389  e9cb000000           JMP 0x10002459
1000238e  c744241853000480     MOV dword ptr [ESP + 0x18],0x80040053
10002396  e9be000000           JMP 0x10002459
1000239b  663d0800             CMP AX,0x8
1000239f  0f85b4000000         JNZ 0x10002459
100023a5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100023a9  8d54241c             LEA EDX,[ESP + 0x1c]
100023ad  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100023b1  52                   PUSH EDX
100023b2  8b4808               MOV ECX,dword ptr [EAX + 0x8]
100023b5  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100023b9  894c2418             MOV dword ptr [ESP + 0x18],ECX
100023bd  50                   PUSH EAX
100023be  53                   PUSH EBX
100023bf  8b0d10030110         MOV ECX,dword ptr [0x10010310]
100023c5  51                   PUSH ECX
100023c6  8b01                 MOV EAX,dword ptr [ECX]
100023c8  ff5014               CALL dword ptr [EAX + 0x14]
100023cb  85c0                 TEST EAX,EAX
100023cd  0f8586000000         JNZ 0x10002459
100023d3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100023d7  6683782001           CMP word ptr [EAX + 0x20],0x1
100023dc  7539                 JNZ 0x10002417
100023de  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100023e2  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
100023e6  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100023ea  50                   PUSH EAX
100023eb  55                   PUSH EBP
100023ec  53                   PUSH EBX
100023ed  e87e000000           CALL 0x10002470
100023f2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100023f6  83791004             CMP dword ptr [ECX + 0x10],0x4
100023fa  755d                 JNZ 0x10002459
100023fc  33c0                 XOR EAX,EAX
100023fe  39442414             CMP dword ptr [ESP + 0x14],EAX
10002402  7e55                 JLE 0x10002459
10002404  8d4c0500             LEA ECX,[EBP + EAX*0x1]
10002408  b2ff                 MOV DL,0xff
1000240a  40                   INC EAX
1000240b  2a11                 SUB DL,byte ptr [ECX]
1000240d  8811                 MOV byte ptr [ECX],DL
1000240f  3b442414             CMP EAX,dword ptr [ESP + 0x14]
10002413  7cef                 JL 0x10002404
10002415  eb42                 JMP 0x10002459
10002417  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000241b  83781004             CMP dword ptr [EAX + 0x10],0x4
1000241f  751e                 JNZ 0x1000243f
10002421  33c0                 XOR EAX,EAX
10002423  39442414             CMP dword ptr [ESP + 0x14],EAX
10002427  7e30                 JLE 0x10002459
10002429  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
1000242d  b1ff                 MOV CL,0xff
1000242f  2a0c18               SUB CL,byte ptr [EAX + EBX*0x1]
10002432  40                   INC EAX
10002433  39442414             CMP dword ptr [ESP + 0x14],EAX
10002437  884c28ff             MOV byte ptr [EAX + EBP*0x1 + -0x1],CL
1000243b  7ff0                 JG 0x1000242d
1000243d  eb1a                 JMP 0x10002459
1000243f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002443  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10002447  8bf3                 MOV ESI,EBX
10002449  8bfd                 MOV EDI,EBP
1000244b  8bc8                 MOV ECX,EAX
1000244d  c1e902               SHR ECX,0x2
10002450  f3a5                 MOVSD.REP ES:EDI,ESI
10002452  8bc8                 MOV ECX,EAX
10002454  83e103               AND ECX,0x3
10002457  f3a4                 MOVSB.REP ES:EDI,ESI
10002459  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000245d  5d                   POP EBP
1000245e  5f                   POP EDI
1000245f  5e                   POP ESI
10002460  5b                   POP EBX
10002461  83c410               ADD ESP,0x10
10002464  c20c00               RET 0xc
; undefined 9 bytes at 10002467

; ==== FUNCTION FUN_10002470 entry=10002470 sig=undefined __stdcall FUN_10002470(char * param_1, char * param_2, int param_3)
10002470  53                   PUSH EBX
10002471  33d2                 XOR EDX,EDX
10002473  8b5c2408             MOV EBX,dword ptr [ESP + 0x8]
10002477  56                   PUSH ESI
10002478  39542414             CMP dword ptr [ESP + 0x14],EDX
1000247c  57                   PUSH EDI
1000247d  55                   PUSH EBP
1000247e  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10002482  7e72                 JLE 0x100024f6
10002484  0fbe0b               MOVSX ECX,byte ptr [EBX]
10002487  8bc3                 MOV EAX,EBX
10002489  43                   INC EBX
1000248a  85c9                 TEST ECX,ECX
1000248c  7c27                 JL 0x100024b5
1000248e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002492  41                   INC ECX
10002493  2bc2                 SUB EAX,EDX
10002495  3bc1                 CMP EAX,ECX
10002497  7c02                 JL 0x1000249b
10002499  8bc1                 MOV EAX,ECX
1000249b  8bfd                 MOV EDI,EBP
1000249d  8bf3                 MOV ESI,EBX
1000249f  8bc8                 MOV ECX,EAX
100024a1  03e8                 ADD EBP,EAX
100024a3  c1e902               SHR ECX,0x2
100024a6  03d8                 ADD EBX,EAX
100024a8  f3a5                 MOVSD.REP ES:EDI,ESI
100024aa  8bc8                 MOV ECX,EAX
100024ac  03d0                 ADD EDX,EAX
100024ae  83e103               AND ECX,0x3
100024b1  f3a4                 MOVSB.REP ES:EDI,ESI
100024b3  eb3b                 JMP 0x100024f0
100024b5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100024b9  b801000000           MOV EAX,0x1
100024be  2bf2                 SUB ESI,EDX
100024c0  2bc1                 SUB EAX,ECX
100024c2  3bf0                 CMP ESI,EAX
100024c4  7c02                 JL 0x100024c8
100024c6  8bf0                 MOV ESI,EAX
100024c8  8a03                 MOV AL,byte ptr [EBX]
100024ca  43                   INC EBX
100024cb  0fbec0               MOVSX EAX,AL
100024ce  8ac8                 MOV CL,AL
100024d0  8bfd                 MOV EDI,EBP
100024d2  8ae9                 MOV CH,CL
100024d4  8ac8                 MOV CL,AL
100024d6  8bc1                 MOV EAX,ECX
100024d8  c1e010               SHL EAX,0x10
100024db  668bc1               MOV AX,CX
100024de  8bce                 MOV ECX,ESI
100024e0  c1e902               SHR ECX,0x2
100024e3  f3ab                 STOSD.REP ES:EDI
100024e5  8bce                 MOV ECX,ESI
100024e7  83e103               AND ECX,0x3
100024ea  f3aa                 STOSB.REP ES:EDI
100024ec  03ee                 ADD EBP,ESI
100024ee  03d6                 ADD EDX,ESI
100024f0  3954241c             CMP dword ptr [ESP + 0x1c],EDX
100024f4  7f8e                 JG 0x10002484
100024f6  5d                   POP EBP
100024f7  5f                   POP EDI
100024f8  5e                   POP ESI
100024f9  5b                   POP EBX
100024fa  c20c00               RET 0xc
; undefined 3 bytes at 100024fd

; ==== FUNCTION FUN_10002500 entry=10002500 sig=undefined __cdecl FUN_10002500(int * param_1)
10002500  83ec08               SUB ESP,0x8
10002503  8d442400             LEA EAX,[ESP]
10002507  8d4c2404             LEA ECX,[ESP + 0x4]
1000250b  50                   PUSH EAX
1000250c  6a04                 PUSH 0x4
1000250e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002512  51                   PUSH ECX
10002513  50                   PUSH EAX
10002514  8b00                 MOV EAX,dword ptr [EAX]
10002516  ff5014               CALL dword ptr [EAX + 0x14]
10002519  85c0                 TEST EAX,EAX
1000251b  752a                 JNZ 0x10002547
1000251d  8a4c2407             MOV CL,byte ptr [ESP + 0x7]
10002521  8a542406             MOV DL,byte ptr [ESP + 0x6]
10002525  884c2400             MOV byte ptr [ESP],CL
10002529  8a4c2405             MOV CL,byte ptr [ESP + 0x5]
1000252d  88542401             MOV byte ptr [ESP + 0x1],DL
10002531  8a542404             MOV DL,byte ptr [ESP + 0x4]
10002535  884c2402             MOV byte ptr [ESP + 0x2],CL
10002539  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000253d  88542403             MOV byte ptr [ESP + 0x3],DL
10002541  8b542400             MOV EDX,dword ptr [ESP]
10002545  8911                 MOV dword ptr [ECX],EDX
10002547  83c408               ADD ESP,0x8
1000254a  c3                   RET
; undefined 5 bytes at 1000254b

; ==== FUNCTION FUN_10002550 entry=10002550 sig=undefined __cdecl FUN_10002550(int * param_1)
10002550  83ec08               SUB ESP,0x8
10002553  8d442400             LEA EAX,[ESP]
10002557  8d4c2404             LEA ECX,[ESP + 0x4]
1000255b  50                   PUSH EAX
1000255c  6a02                 PUSH 0x2
1000255e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002562  51                   PUSH ECX
10002563  50                   PUSH EAX
10002564  8b00                 MOV EAX,dword ptr [EAX]
10002566  ff5014               CALL dword ptr [EAX + 0x14]
10002569  85c0                 TEST EAX,EAX
1000256b  751c                 JNZ 0x10002589
1000256d  8a4c2405             MOV CL,byte ptr [ESP + 0x5]
10002571  8a542404             MOV DL,byte ptr [ESP + 0x4]
10002575  884c2400             MOV byte ptr [ESP],CL
10002579  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000257d  88542401             MOV byte ptr [ESP + 0x1],DL
10002581  668b542400           MOV DX,word ptr [ESP]
10002586  668911               MOV word ptr [ECX],DX
10002589  83c408               ADD ESP,0x8
1000258c  c3                   RET
; undefined 3 bytes at 1000258d

; ==== FUNCTION FUN_10002590 entry=10002590 sig=undefined4 __stdcall FUN_10002590(undefined4 param_1)
10002590  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002594  a330e00010           MOV [0x1000e030],EAX
10002599  b801000000           MOV EAX,0x1
1000259e  c20c00               RET 0xc
; undefined 15 bytes at 100025a1

; ==== FUNCTION FUN_100025b0 entry=100025b0 sig=undefined4 __stdcall FUN_100025b0(int * param_1, int * param_2)
100025b0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100025b4  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100025b8  8b02                 MOV EAX,dword ptr [EDX]
100025ba  3901                 CMP dword ptr [ECX],EAX
100025bc  7520                 JNZ 0x100025de
100025be  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100025c1  394204               CMP dword ptr [EDX + 0x4],EAX
100025c4  7518                 JNZ 0x100025de
100025c6  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100025c9  394208               CMP dword ptr [EDX + 0x8],EAX
100025cc  7510                 JNZ 0x100025de
100025ce  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100025d1  39420c               CMP dword ptr [EDX + 0xc],EAX
100025d4  7508                 JNZ 0x100025de
100025d6  b801000000           MOV EAX,0x1
100025db  c20800               RET 0x8
100025de  33c0                 XOR EAX,EAX
100025e0  c20800               RET 0x8
; undefined 13 bytes at 100025e3

; ==== FUNCTION FUN_100025f0 entry=100025f0 sig=int __cdecl FUN_100025f0(undefined4 param_1, int * param_2)
100025f0  53                   PUSH EBX
100025f1  56                   PUSH ESI
100025f2  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100025f6  57                   PUSH EDI
100025f7  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100025fb  55                   PUSH EBP
100025fc  8b03                 MOV EAX,dword ptr [EBX]
100025fe  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10002601  57                   PUSH EDI
10002602  53                   PUSH EBX
10002603  ffd6                 CALL ESI
10002605  85c0                 TEST EAX,EAX
10002607  7523                 JNZ 0x1000262c
10002609  6a00                 PUSH 0x0
1000260b  e8e0100000           CALL 0x100036f0
10002610  83c404               ADD ESP,0x4
10002613  8be8                 MOV EBP,EAX
10002615  55                   PUSH EBP
10002616  e8d5100000           CALL 0x100036f0
1000261b  83c404               ADD ESP,0x4
1000261e  85ed                 TEST EBP,EBP
10002620  7408                 JZ 0x1000262a
10002622  57                   PUSH EDI
10002623  ffd5                 CALL EBP
10002625  83c404               ADD ESP,0x4
10002628  ebd7                 JMP 0x10002601
1000262a  33c0                 XOR EAX,EAX
1000262c  5d                   POP EBP
1000262d  5f                   POP EDI
1000262e  5e                   POP ESI
1000262f  5b                   POP EBX
10002630  c3                   RET
; undefined 15 bytes at 10002631

; ==== FUNCTION FUN_10002640 entry=10002640 sig=undefined __cdecl FUN_10002640(undefined4 param_1, int * param_2)
10002640  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002644  50                   PUSH EAX
10002645  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002649  50                   PUSH EAX
1000264a  8b00                 MOV EAX,dword ptr [EAX]
1000264c  ff5010               CALL dword ptr [EAX + 0x10]
1000264f  c3                   RET

; ==== FUNCTION DllGetClassObject entry=10002650 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10002650  b805000480           MOV EAX,0x80040005
10002655  c20c00               RET 0xc
; undefined 8 bytes at 10002658

; ==== FUNCTION DllCanUnloadNow entry=10002660 sig=HRESULT __stdcall DllCanUnloadNow(void)
10002660  833d34e0001001       CMP dword ptr [0x1000e034],0x1
10002667  b800000000           MOV EAX,0x0
1000266c  83d0ff               ADC EAX,-0x1
1000266f  2503000480           AND EAX,0x80040003
10002674  c3                   RET
; undefined 11 bytes at 10002675

; ==== FUNCTION FUN_10002680 entry=10002680 sig=undefined4 __stdcall FUN_10002680(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10002680  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002684  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002688  8b0a                 MOV ECX,dword ptr [EDX]
1000268a  8901                 MOV dword ptr [ECX],EAX
1000268c  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000268f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002693  8901                 MOV dword ptr [ECX],EAX
10002695  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10002698  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000269c  8901                 MOV dword ptr [ECX],EAX
1000269e  b801000000           MOV EAX,0x1
100026a3  c6420c01             MOV byte ptr [EDX + 0xc],0x1
100026a7  c21800               RET 0x18
; undefined 6 bytes at 100026aa

; ==== FUNCTION DllGetClassForm entry=100026b0 sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100026b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100026b4  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100026b8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100026bc  83ec10               SUB ESP,0x10
100026bf  89442400             MOV dword ptr [ESP],EAX
100026c3  894c2404             MOV dword ptr [ESP + 0x4],ECX
100026c7  8d442400             LEA EAX,[ESP]
100026cb  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100026cf  89542408             MOV dword ptr [ESP + 0x8],EDX
100026d3  50                   PUSH EAX
100026d4  c644241000           MOV byte ptr [ESP + 0x10],0x0
100026d9  6a00                 PUSH 0x0
100026db  6880260010           PUSH 0x10002680
100026e0  51                   PUSH ECX
100026e1  e81a000000           CALL 0x10002700
100026e6  83c410               ADD ESP,0x10
100026e9  807c240c01           CMP byte ptr [ESP + 0xc],0x1
100026ee  1bc0                 SBB EAX,EAX
100026f0  83c410               ADD ESP,0x10
100026f3  2505000480           AND EAX,0x80040005
100026f8  c21000               RET 0x10
; undefined 5 bytes at 100026fb

; ==== FUNCTION FUN_10002700 entry=10002700 sig=int __cdecl FUN_10002700(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
10002700  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002704  53                   PUSH EBX
10002705  56                   PUSH ESI
10002706  57                   PUSH EDI
10002707  33ff                 XOR EDI,EDI
10002709  3bc7                 CMP EAX,EDI
1000270b  741f                 JZ 0x1000272c
1000270d  6818c30010           PUSH 0x1000c318
10002712  50                   PUSH EAX
10002713  e898feffff           CALL 0x100025b0
10002718  85c0                 TEST EAX,EAX
1000271a  7510                 JNZ 0x1000272c
1000271c  b818c30010           MOV EAX,0x1000c318
10002721  3d28c00010           CMP EAX,0x1000c028
10002726  0f8588000000         JNZ 0x100027b4
1000272c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002730  85c0                 TEST EAX,EAX
10002732  741e                 JZ 0x10002752
10002734  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10002738  53                   PUSH EBX
10002739  68102a0010           PUSH 0x10002a10
1000273e  68002a0010           PUSH 0x10002a00
10002743  6a18                 PUSH 0x18
10002745  6a01                 PUSH 0x1
10002747  6818c30010           PUSH 0x1000c318
1000274c  ffd0                 CALL EAX
1000274e  8bf8                 MOV EDI,EAX
10002750  eb06                 JMP 0x10002758
10002752  33ff                 XOR EDI,EDI
10002754  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
10002758  85ff                 TEST EDI,EDI
1000275a  7558                 JNZ 0x100027b4
1000275c  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002760  85f6                 TEST ESI,ESI
10002762  7450                 JZ 0x100027b4
10002764  53                   PUSH EBX
10002765  68e02a0010           PUSH 0x10002ae0
1000276a  6a01                 PUSH 0x1
1000276c  68b8c00010           PUSH 0x1000c0b8
10002771  6a01                 PUSH 0x1
10002773  6818c30010           PUSH 0x1000c318
10002778  ffd6                 CALL ESI
1000277a  8bf8                 MOV EDI,EAX
1000277c  85ff                 TEST EDI,EDI
1000277e  7534                 JNZ 0x100027b4
10002780  53                   PUSH EBX
10002781  68902d0010           PUSH 0x10002d90
10002786  6a01                 PUSH 0x1
10002788  68a8c10010           PUSH 0x1000c1a8
1000278d  6a01                 PUSH 0x1
1000278f  6818c30010           PUSH 0x1000c318
10002794  ffd6                 CALL ESI
10002796  8bf8                 MOV EDI,EAX
10002798  85ff                 TEST EDI,EDI
1000279a  7518                 JNZ 0x100027b4
1000279c  53                   PUSH EBX
1000279d  68c02e0010           PUSH 0x10002ec0
100027a2  6a01                 PUSH 0x1
100027a4  68b8c10010           PUSH 0x1000c1b8
100027a9  6a01                 PUSH 0x1
100027ab  6818c30010           PUSH 0x1000c318
100027b0  ffd6                 CALL ESI
100027b2  8bf8                 MOV EDI,EAX
100027b4  8bc7                 MOV EAX,EDI
100027b6  5f                   POP EDI
100027b7  5e                   POP ESI
100027b8  5b                   POP EBX
100027b9  c3                   RET
; undefined 6 bytes at 100027ba

; ==== FUNCTION FUN_100027c0 entry=100027c0 sig=undefined4 __stdcall FUN_100027c0(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100027c0  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100027c4  56                   PUSH ESI
100027c5  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100027c9  8b06                 MOV EAX,dword ptr [ESI]
100027cb  50                   PUSH EAX
100027cc  51                   PUSH ECX
100027cd  e8defdffff           CALL 0x100025b0
100027d2  85c0                 TEST EAX,EAX
100027d4  7410                 JZ 0x100027e6
100027d6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100027da  894604               MOV dword ptr [ESI + 0x4],EAX
100027dd  b801000000           MOV EAX,0x1
100027e2  5e                   POP ESI
100027e3  c21800               RET 0x18
100027e6  33c0                 XOR EAX,EAX
100027e8  5e                   POP ESI
100027e9  c21800               RET 0x18
; undefined 4 bytes at 100027ec

; ==== FUNCTION DllGetInterface entry=100027f0 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100027f0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100027f4  83ec08               SUB ESP,0x8
100027f7  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100027fb  89442400             MOV dword ptr [ESP],EAX
100027ff  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10002807  8d442400             LEA EAX,[ESP]
1000280b  50                   PUSH EAX
1000280c  68c0270010           PUSH 0x100027c0
10002811  6a00                 PUSH 0x0
10002813  51                   PUSH ECX
10002814  e8e7feffff           CALL 0x10002700
10002819  83c410               ADD ESP,0x10
1000281c  837c240400           CMP dword ptr [ESP + 0x4],0x0
10002821  7414                 JZ 0x10002837
10002823  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002827  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000282b  50                   PUSH EAX
1000282c  51                   PUSH ECX
1000282d  ff54240c             CALL dword ptr [ESP + 0xc]
10002831  83c408               ADD ESP,0x8
10002834  c21000               RET 0x10
10002837  b804000480           MOV EAX,0x80040004
1000283c  83c408               ADD ESP,0x8
1000283f  c21000               RET 0x10
; undefined 14 bytes at 10002842

; ==== FUNCTION FUN_10002850 entry=10002850 sig=undefined4 __stdcall FUN_10002850(undefined4 * param_1, undefined4 param_2)
10002850  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002854  56                   PUSH ESI
10002855  8b7104               MOV ESI,dword ptr [ECX + 0x4]
10002858  ff01                 INC dword ptr [ECX]
1000285a  85f6                 TEST ESI,ESI
1000285c  7454                 JZ 0x100028b2
1000285e  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002862  8b02                 MOV EAX,dword ptr [EDX]
10002864  8906                 MOV dword ptr [ESI],EAX
10002866  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002869  894604               MOV dword ptr [ESI + 0x4],EAX
1000286c  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000286f  894608               MOV dword ptr [ESI + 0x8],EAX
10002872  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002876  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002879  89560c               MOV dword ptr [ESI + 0xc],EDX
1000287c  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000287f  ba48c00010           MOV EDX,0x1000c048
10002884  894610               MOV dword ptr [ESI + 0x10],EAX
10002887  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000288a  8b02                 MOV EAX,dword ptr [EDX]
1000288c  894614               MOV dword ptr [ESI + 0x14],EAX
1000288f  83c614               ADD ESI,0x14
10002892  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002895  894604               MOV dword ptr [ESI + 0x4],EAX
10002898  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000289b  894608               MOV dword ptr [ESI + 0x8],EAX
1000289e  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100028a1  89560c               MOV dword ptr [ESI + 0xc],EDX
100028a4  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028a7  c7462401000000       MOV dword ptr [ESI + 0x24],0x1
100028ae  83410428             ADD dword ptr [ECX + 0x4],0x28
100028b2  33c0                 XOR EAX,EAX
100028b4  5e                   POP ESI
100028b5  c21800               RET 0x18
; undefined 8 bytes at 100028b8

; ==== FUNCTION FUN_100028c0 entry=100028c0 sig=undefined4 __stdcall FUN_100028c0(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
100028c0  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100028c4  56                   PUSH ESI
100028c5  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028c8  ff01                 INC dword ptr [ECX]
100028ca  85f6                 TEST ESI,ESI
100028cc  7453                 JZ 0x10002921
100028ce  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100028d2  8b02                 MOV EAX,dword ptr [EDX]
100028d4  8906                 MOV dword ptr [ESI],EAX
100028d6  8b4204               MOV EAX,dword ptr [EDX + 0x4]
100028d9  894604               MOV dword ptr [ESI + 0x4],EAX
100028dc  8b4208               MOV EAX,dword ptr [EDX + 0x8]
100028df  894608               MOV dword ptr [ESI + 0x8],EAX
100028e2  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100028e6  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100028e9  89560c               MOV dword ptr [ESI + 0xc],EDX
100028ec  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028ef  8b542410             MOV EDX,dword ptr [ESP + 0x10]
100028f3  894610               MOV dword ptr [ESI + 0x10],EAX
100028f6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100028f9  8b02                 MOV EAX,dword ptr [EDX]
100028fb  894614               MOV dword ptr [ESI + 0x14],EAX
100028fe  83c614               ADD ESI,0x14
10002901  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10002904  894604               MOV dword ptr [ESI + 0x4],EAX
10002907  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000290a  894608               MOV dword ptr [ESI + 0x8],EAX
1000290d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10002911  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10002914  89560c               MOV dword ptr [ESI + 0xc],EDX
10002917  8b7104               MOV ESI,dword ptr [ECX + 0x4]
1000291a  894624               MOV dword ptr [ESI + 0x24],EAX
1000291d  83410428             ADD dword ptr [ECX + 0x4],0x28
10002921  33c0                 XOR EAX,EAX
10002923  5e                   POP ESI
10002924  c21800               RET 0x18
; undefined 9 bytes at 10002927

; ==== FUNCTION DllGetClassInfo entry=10002930 sig=undefined4 __stdcall DllGetClassInfo(int * param_1)
10002930  83ec08               SUB ESP,0x8
10002933  8d442400             LEA EAX,[ESP]
10002937  56                   PUSH ESI
10002938  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
10002940  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10002948  50                   PUSH EAX
10002949  68c0280010           PUSH 0x100028c0
1000294e  6850280010           PUSH 0x10002850
10002953  6a00                 PUSH 0x0
10002955  e8a6fdffff           CALL 0x10002700
1000295a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000295e  83c410               ADD ESP,0x10
10002961  8d448005             LEA EAX,[EAX + EAX*0x4 + 0x5]
10002965  c1e003               SHL EAX,0x3
10002968  50                   PUSH EAX
10002969  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000296d  50                   PUSH EAX
1000296e  8b30                 MOV ESI,dword ptr [EAX]
10002970  ff560c               CALL dword ptr [ESI + 0xc]
10002973  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10002977  85c0                 TEST EAX,EAX
10002979  8901                 MOV dword ptr [ECX],EAX
1000297b  750c                 JNZ 0x10002989
1000297d  b802000480           MOV EAX,0x80040002
10002982  5e                   POP ESI
10002983  83c408               ADD ESP,0x8
10002986  c20800               RET 0x8
10002989  89442408             MOV dword ptr [ESP + 0x8],EAX
1000298d  8d442404             LEA EAX,[ESP + 0x4]
10002991  50                   PUSH EAX
10002992  68c0280010           PUSH 0x100028c0
10002997  6850280010           PUSH 0x10002850
1000299c  6a00                 PUSH 0x0
1000299e  e85dfdffff           CALL 0x10002700
100029a3  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100029a7  a118c00010           MOV EAX,[0x1000c018]
100029ac  83c410               ADD ESP,0x10
100029af  b918c00010           MOV ECX,0x1000c018
100029b4  8902                 MOV dword ptr [EDX],EAX
100029b6  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100029b9  897204               MOV dword ptr [EDX + 0x4],ESI
100029bc  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100029bf  894208               MOV dword ptr [EDX + 0x8],EAX
100029c2  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100029c5  894a0c               MOV dword ptr [EDX + 0xc],ECX
100029c8  b918c00010           MOV ECX,0x1000c018
100029cd  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100029d1  8b01                 MOV EAX,dword ptr [ECX]
100029d3  894214               MOV dword ptr [EDX + 0x14],EAX
100029d6  83c214               ADD EDX,0x14
100029d9  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100029dc  897204               MOV dword ptr [EDX + 0x4],ESI
100029df  5e                   POP ESI
100029e0  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100029e3  894208               MOV dword ptr [EDX + 0x8],EAX
100029e6  33c0                 XOR EAX,EAX
100029e8  8b490c               MOV ECX,dword ptr [ECX + 0xc]
100029eb  894a0c               MOV dword ptr [EDX + 0xc],ECX
100029ee  83c408               ADD ESP,0x8
100029f1  c20800               RET 0x8
; undefined 12 bytes at 100029f4

; ==== FUNCTION FUN_10002a00 entry=10002a00 sig=undefined4 __stdcall FUN_10002a00(void)
10002a00  33c0                 XOR EAX,EAX
10002a02  c20400               RET 0x4
; undefined 11 bytes at 10002a05

; ==== FUNCTION FUN_10002a10 entry=10002a10 sig=undefined __stdcall FUN_10002a10(void)
10002a10  c20400               RET 0x4

; ==== FUNCTION FUN_10002a13 entry=10002a13 sig=undefined FUN_10002a13(void)
10002a13  cc                   INT3

; ==== FUNCTION FUN_10002a14 entry=10002a14 sig=undefined FUN_10002a14(void)
10002a14  cc                   INT3

; ==== FUNCTION FUN_10002a15 entry=10002a15 sig=undefined FUN_10002a15(void)
10002a15  cc                   INT3

; ==== FUNCTION FUN_10002a16 entry=10002a16 sig=undefined FUN_10002a16(void)
10002a16  cc                   INT3

; ==== FUNCTION FUN_10002a17 entry=10002a17 sig=undefined FUN_10002a17(void)
10002a17  cc                   INT3

; ==== FUNCTION FUN_10002a18 entry=10002a18 sig=undefined FUN_10002a18(void)
10002a18  cc                   INT3

; ==== FUNCTION FUN_10002a19 entry=10002a19 sig=undefined FUN_10002a19(void)
10002a19  cc                   INT3

; ==== FUNCTION FUN_10002a1a entry=10002a1a sig=undefined FUN_10002a1a(void)
10002a1a  cc                   INT3

; ==== FUNCTION FUN_10002a1b entry=10002a1b sig=undefined FUN_10002a1b(void)
10002a1b  cc                   INT3

; ==== FUNCTION FUN_10002a1c entry=10002a1c sig=undefined FUN_10002a1c(void)
10002a1c  cc                   INT3

; ==== FUNCTION FUN_10002a1d entry=10002a1d sig=undefined FUN_10002a1d(void)
10002a1d  cc                   INT3

; ==== FUNCTION FUN_10002a1e entry=10002a1e sig=undefined FUN_10002a1e(void)
10002a1e  cc                   INT3

; ==== FUNCTION FUN_10002a1f entry=10002a1f sig=undefined FUN_10002a1f(void)
10002a1f  cc                   INT3

; ==== FUNCTION FUN_10002a20 entry=10002a20 sig=undefined4 * __thiscall FUN_10002a20(void * this, undefined4 * param_1)
10002a20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a24  c70128c30010         MOV dword ptr [ECX],0x1000c328
10002a2a  c70000000000         MOV dword ptr [EAX],0x0
10002a30  8bc1                 MOV EAX,ECX
10002a32  c20400               RET 0x4
; undefined 11 bytes at 10002a35

; ==== FUNCTION FUN_10002a40 entry=10002a40 sig=undefined __fastcall FUN_10002a40(undefined4 * param_1)
10002a40  c70128c30010         MOV dword ptr [ECX],0x1000c328
10002a46  c3                   RET
; undefined 9 bytes at 10002a47

; ==== FUNCTION FUN_10002a50 entry=10002a50 sig=undefined __stdcall FUN_10002a50(int param_1, undefined4 param_2, undefined4 param_3)
10002a50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002a54  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002a58  52                   PUSH EDX
10002a59  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002a5c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002a60  50                   PUSH EAX
10002a61  51                   PUSH ECX
10002a62  8b01                 MOV EAX,dword ptr [ECX]
10002a64  ff10                 CALL dword ptr [EAX]
10002a66  c20c00               RET 0xc
; undefined 7 bytes at 10002a69

; ==== FUNCTION FUN_10002a70 entry=10002a70 sig=undefined __stdcall FUN_10002a70(int param_1)
10002a70  56                   PUSH ESI
10002a71  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002a75  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002a78  50                   PUSH EAX
10002a79  8b00                 MOV EAX,dword ptr [EAX]
10002a7b  ff5004               CALL dword ptr [EAX + 0x4]
10002a7e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002a81  40                   INC EAX
10002a82  894608               MOV dword ptr [ESI + 0x8],EAX
10002a85  5e                   POP ESI
10002a86  c20400               RET 0x4
; undefined 7 bytes at 10002a89

; ==== FUNCTION FUN_10002a90 entry=10002a90 sig=int __stdcall FUN_10002a90(undefined4 * param_1)
10002a90  53                   PUSH EBX
10002a91  56                   PUSH ESI
10002a92  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002a96  57                   PUSH EDI
10002a97  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002a9a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002a9d  4e                   DEC ESI
10002a9e  897308               MOV dword ptr [EBX + 0x8],ESI
10002aa1  7524                 JNZ 0x10002ac7
10002aa3  85db                 TEST EBX,EBX
10002aa5  7407                 JZ 0x10002aae
10002aa7  8bcb                 MOV ECX,EBX
10002aa9  e892ffffff           CALL 0x10002a40
10002aae  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002ab1  50                   PUSH EAX
10002ab2  53                   PUSH EBX
10002ab3  e888fbffff           CALL 0x10002640
10002ab8  83c408               ADD ESP,0x8
10002abb  ff0d34e00010         DEC dword ptr [0x1000e034]
10002ac1  8b07                 MOV EAX,dword ptr [EDI]
10002ac3  57                   PUSH EDI
10002ac4  ff5008               CALL dword ptr [EAX + 0x8]
10002ac7  57                   PUSH EDI
10002ac8  8b07                 MOV EAX,dword ptr [EDI]
10002aca  ff5008               CALL dword ptr [EAX + 0x8]
10002acd  8bc6                 MOV EAX,ESI
10002acf  5f                   POP EDI
10002ad0  5e                   POP ESI
10002ad1  5b                   POP EBX
10002ad2  c20400               RET 0x4
; undefined 11 bytes at 10002ad5

; ==== FUNCTION FUN_10002ae0 entry=10002ae0 sig=int __stdcall FUN_10002ae0(int * param_1, undefined4 * param_2)
10002ae0  83ec04               SUB ESP,0x4
10002ae3  c744240000000000     MOV dword ptr [ESP],0x0
10002aeb  53                   PUSH EBX
10002aec  56                   PUSH ESI
10002aed  57                   PUSH EDI
10002aee  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002af2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002af5  50                   PUSH EAX
10002af6  6a0c                 PUSH 0xc
10002af8  e8f3faffff           CALL 0x100025f0
10002afd  83c408               ADD ESP,0x8
10002b00  8bf0                 MOV ESI,EAX
10002b02  85f6                 TEST ESI,ESI
10002b04  742d                 JZ 0x10002b33
10002b06  57                   PUSH EDI
10002b07  897e04               MOV dword ptr [ESI + 0x4],EDI
10002b0a  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002b11  8b07                 MOV EAX,dword ptr [EDI]
10002b13  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002b16  ffd3                 CALL EBX
10002b18  57                   PUSH EDI
10002b19  ffd3                 CALL EBX
10002b1b  ff0534e00010         INC dword ptr [0x1000e034]
10002b21  85f6                 TEST ESI,ESI
10002b23  740e                 JZ 0x10002b33
10002b25  8d44240c             LEA EAX,[ESP + 0xc]
10002b29  8bce                 MOV ECX,ESI
10002b2b  50                   PUSH EAX
10002b2c  e8effeffff           CALL 0x10002a20
10002b31  eb02                 JMP 0x10002b35
10002b33  33c0                 XOR EAX,EAX
10002b35  85c0                 TEST EAX,EAX
10002b37  7411                 JZ 0x10002b4a
10002b39  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002b3e  7412                 JZ 0x10002b52
10002b40  50                   PUSH EAX
10002b41  8b00                 MOV EAX,dword ptr [EAX]
10002b43  ff5008               CALL dword ptr [EAX + 0x8]
10002b46  33c0                 XOR EAX,EAX
10002b48  eb08                 JMP 0x10002b52
10002b4a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002b52  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002b56  8901                 MOV dword ptr [ECX],EAX
10002b58  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002b5c  5f                   POP EDI
10002b5d  5e                   POP ESI
10002b5e  5b                   POP EBX
10002b5f  83c404               ADD ESP,0x4
10002b62  c20800               RET 0x8
; undefined 11 bytes at 10002b65

; ==== FUNCTION FUN_10002b70 entry=10002b70 sig=int __stdcall FUN_10002b70(undefined4 param_1, int * param_2, undefined4 param_3)
10002b70  83ec24               SUB ESP,0x24
10002b73  53                   PUSH EBX
10002b74  56                   PUSH ESI
10002b75  57                   PUSH EDI
10002b76  33f6                 XOR ESI,ESI
10002b78  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10002b7c  55                   PUSH EBP
10002b7d  8d4c2410             LEA ECX,[ESP + 0x10]
10002b81  8b6c2440             MOV EBP,dword ptr [ESP + 0x40]
10002b85  8b07                 MOV EAX,dword ptr [EDI]
10002b87  51                   PUSH ECX
10002b88  68a8c10010           PUSH 0x1000c1a8
10002b8d  6818c30010           PUSH 0x1000c318
10002b92  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
10002b95  55                   PUSH EBP
10002b96  57                   PUSH EDI
10002b97  ffd3                 CALL EBX
10002b99  85c0                 TEST EAX,EAX
10002b9b  0f8513010000         JNZ 0x10002cb4
10002ba1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002ba5  68b4e00010           PUSH 0x1000e0b4
10002baa  6a00                 PUSH 0x0
10002bac  68bce00010           PUSH 0x1000e0bc
10002bb1  6a09                 PUSH 0x9
10002bb3  50                   PUSH EAX
10002bb4  8b00                 MOV EAX,dword ptr [EAX]
10002bb6  ff5018               CALL dword ptr [EAX + 0x18]
10002bb9  85c0                 TEST EAX,EAX
10002bbb  0f85f3000000         JNZ 0x10002cb4
10002bc1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002bc5  6898e00010           PUSH 0x1000e098
10002bca  6a00                 PUSH 0x0
10002bcc  68a0e00010           PUSH 0x1000e0a0
10002bd1  6a09                 PUSH 0x9
10002bd3  50                   PUSH EAX
10002bd4  8b00                 MOV EAX,dword ptr [EAX]
10002bd6  ff5018               CALL dword ptr [EAX + 0x18]
10002bd9  85c0                 TEST EAX,EAX
10002bdb  0f85d3000000         JNZ 0x10002cb4
10002be1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002be5  6884e00010           PUSH 0x1000e084
10002bea  6a00                 PUSH 0x0
10002bec  6890e00010           PUSH 0x1000e090
10002bf1  6a09                 PUSH 0x9
10002bf3  50                   PUSH EAX
10002bf4  8b00                 MOV EAX,dword ptr [EAX]
10002bf6  ff5018               CALL dword ptr [EAX + 0x18]
10002bf9  85c0                 TEST EAX,EAX
10002bfb  0f85b3000000         JNZ 0x10002cb4
10002c01  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002c05  6870e00010           PUSH 0x1000e070
10002c0a  6a00                 PUSH 0x0
10002c0c  687ce00010           PUSH 0x1000e07c
10002c11  6a09                 PUSH 0x9
10002c13  50                   PUSH EAX
10002c14  8b00                 MOV EAX,dword ptr [EAX]
10002c16  ff5018               CALL dword ptr [EAX + 0x18]
10002c19  85c0                 TEST EAX,EAX
10002c1b  0f8593000000         JNZ 0x10002cb4
10002c21  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002c25  6860e00010           PUSH 0x1000e060
10002c2a  6a00                 PUSH 0x0
10002c2c  687ce00010           PUSH 0x1000e07c
10002c31  6a09                 PUSH 0x9
10002c33  50                   PUSH EAX
10002c34  8b00                 MOV EAX,dword ptr [EAX]
10002c36  ff5018               CALL dword ptr [EAX + 0x18]
10002c39  85c0                 TEST EAX,EAX
10002c3b  7577                 JNZ 0x10002cb4
10002c3d  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002c41  684ce00010           PUSH 0x1000e04c
10002c46  6a00                 PUSH 0x0
10002c48  6858e00010           PUSH 0x1000e058
10002c4d  6a09                 PUSH 0x9
10002c4f  50                   PUSH EAX
10002c50  8b00                 MOV EAX,dword ptr [EAX]
10002c52  ff5018               CALL dword ptr [EAX + 0x18]
10002c55  85c0                 TEST EAX,EAX
10002c57  755b                 JNZ 0x10002cb4
10002c59  8d442410             LEA EAX,[ESP + 0x10]
10002c5d  50                   PUSH EAX
10002c5e  68b8c10010           PUSH 0x1000c1b8
10002c63  6818c30010           PUSH 0x1000c318
10002c68  55                   PUSH EBP
10002c69  57                   PUSH EDI
10002c6a  ffd3                 CALL EBX
10002c6c  85c0                 TEST EAX,EAX
10002c6e  7544                 JNZ 0x10002cb4
10002c70  a108c30010           MOV EAX,[0x1000c308]
10002c75  8b1d0cc30010         MOV EBX,dword ptr [0x1000c30c]
10002c7b  8b2d10c30010         MOV EBP,dword ptr [0x1000c310]
10002c81  b908c30010           MOV ECX,0x1000c308
10002c86  8d542414             LEA EDX,[ESP + 0x14]
10002c8a  6838e00010           PUSH 0x1000e038
10002c8f  6a10                 PUSH 0x10
10002c91  8902                 MOV dword ptr [EDX],EAX
10002c93  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002c96  895a04               MOV dword ptr [EDX + 0x4],EBX
10002c99  896a08               MOV dword ptr [EDX + 0x8],EBP
10002c9c  89420c               MOV dword ptr [EDX + 0xc],EAX
10002c9f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10002ca3  8d54241c             LEA EDX,[ESP + 0x1c]
10002ca7  8b18                 MOV EBX,dword ptr [EAX]
10002ca9  52                   PUSH EDX
10002caa  6a08                 PUSH 0x8
10002cac  50                   PUSH EAX
10002cad  ff5318               CALL dword ptr [EBX + 0x18]
10002cb0  85c0                 TEST EAX,EAX
10002cb2  7402                 JZ 0x10002cb6
10002cb4  8bf0                 MOV ESI,EAX
10002cb6  8bc6                 MOV EAX,ESI
10002cb8  5d                   POP EBP
10002cb9  5f                   POP EDI
10002cba  5e                   POP ESI
10002cbb  5b                   POP EBX
10002cbc  83c424               ADD ESP,0x24
10002cbf  c20c00               RET 0xc
; undefined 14 bytes at 10002cc2

; ==== FUNCTION FUN_10002cd0 entry=10002cd0 sig=undefined4 * __thiscall FUN_10002cd0(void * this, undefined4 * param_1)
10002cd0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002cd4  c70138c30010         MOV dword ptr [ECX],0x1000c338
10002cda  c70000000000         MOV dword ptr [EAX],0x0
10002ce0  8bc1                 MOV EAX,ECX
10002ce2  c20400               RET 0x4
; undefined 11 bytes at 10002ce5

; ==== FUNCTION FUN_10002cf0 entry=10002cf0 sig=undefined __fastcall FUN_10002cf0(undefined4 * param_1)
10002cf0  c70138c30010         MOV dword ptr [ECX],0x1000c338
10002cf6  c3                   RET
; undefined 9 bytes at 10002cf7

; ==== FUNCTION FUN_10002d00 entry=10002d00 sig=undefined __stdcall FUN_10002d00(int param_1, undefined4 param_2, undefined4 param_3)
10002d00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002d04  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002d08  52                   PUSH EDX
10002d09  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002d0c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002d10  50                   PUSH EAX
10002d11  51                   PUSH ECX
10002d12  8b01                 MOV EAX,dword ptr [ECX]
10002d14  ff10                 CALL dword ptr [EAX]
10002d16  c20c00               RET 0xc
; undefined 7 bytes at 10002d19

; ==== FUNCTION FUN_10002d20 entry=10002d20 sig=undefined __stdcall FUN_10002d20(int param_1)
10002d20  56                   PUSH ESI
10002d21  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002d25  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002d28  50                   PUSH EAX
10002d29  8b00                 MOV EAX,dword ptr [EAX]
10002d2b  ff5004               CALL dword ptr [EAX + 0x4]
10002d2e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002d31  40                   INC EAX
10002d32  894608               MOV dword ptr [ESI + 0x8],EAX
10002d35  5e                   POP ESI
10002d36  c20400               RET 0x4
; undefined 7 bytes at 10002d39

; ==== FUNCTION FUN_10002d40 entry=10002d40 sig=int __stdcall FUN_10002d40(undefined4 * param_1)
10002d40  53                   PUSH EBX
10002d41  56                   PUSH ESI
10002d42  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002d46  57                   PUSH EDI
10002d47  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002d4a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002d4d  4e                   DEC ESI
10002d4e  897308               MOV dword ptr [EBX + 0x8],ESI
10002d51  7524                 JNZ 0x10002d77
10002d53  85db                 TEST EBX,EBX
10002d55  7407                 JZ 0x10002d5e
10002d57  8bcb                 MOV ECX,EBX
10002d59  e892ffffff           CALL 0x10002cf0
10002d5e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002d61  50                   PUSH EAX
10002d62  53                   PUSH EBX
10002d63  e8d8f8ffff           CALL 0x10002640
10002d68  83c408               ADD ESP,0x8
10002d6b  ff0d34e00010         DEC dword ptr [0x1000e034]
10002d71  8b07                 MOV EAX,dword ptr [EDI]
10002d73  57                   PUSH EDI
10002d74  ff5008               CALL dword ptr [EAX + 0x8]
10002d77  57                   PUSH EDI
10002d78  8b07                 MOV EAX,dword ptr [EDI]
10002d7a  ff5008               CALL dword ptr [EAX + 0x8]
10002d7d  8bc6                 MOV EAX,ESI
10002d7f  5f                   POP EDI
10002d80  5e                   POP ESI
10002d81  5b                   POP EBX
10002d82  c20400               RET 0x4
; undefined 11 bytes at 10002d85

; ==== FUNCTION FUN_10002d90 entry=10002d90 sig=int __stdcall FUN_10002d90(int * param_1, undefined4 * param_2)
10002d90  83ec04               SUB ESP,0x4
10002d93  c744240000000000     MOV dword ptr [ESP],0x0
10002d9b  53                   PUSH EBX
10002d9c  56                   PUSH ESI
10002d9d  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10002da1  57                   PUSH EDI
10002da2  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002da5  50                   PUSH EAX
10002da6  6a0c                 PUSH 0xc
10002da8  e843f8ffff           CALL 0x100025f0
10002dad  83c408               ADD ESP,0x8
10002db0  8bf8                 MOV EDI,EAX
10002db2  85ff                 TEST EDI,EDI
10002db4  742d                 JZ 0x10002de3
10002db6  56                   PUSH ESI
10002db7  897704               MOV dword ptr [EDI + 0x4],ESI
10002dba  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002dc1  8b06                 MOV EAX,dword ptr [ESI]
10002dc3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002dc6  ffd3                 CALL EBX
10002dc8  56                   PUSH ESI
10002dc9  ffd3                 CALL EBX
10002dcb  ff0534e00010         INC dword ptr [0x1000e034]
10002dd1  85ff                 TEST EDI,EDI
10002dd3  740e                 JZ 0x10002de3
10002dd5  8d44240c             LEA EAX,[ESP + 0xc]
10002dd9  8bcf                 MOV ECX,EDI
10002ddb  50                   PUSH EAX
10002ddc  e8effeffff           CALL 0x10002cd0
10002de1  eb02                 JMP 0x10002de5
10002de3  33c0                 XOR EAX,EAX
10002de5  85c0                 TEST EAX,EAX
10002de7  7411                 JZ 0x10002dfa
10002de9  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002dee  7412                 JZ 0x10002e02
10002df0  50                   PUSH EAX
10002df1  8b00                 MOV EAX,dword ptr [EAX]
10002df3  ff5008               CALL dword ptr [EAX + 0x8]
10002df6  33c0                 XOR EAX,EAX
10002df8  eb08                 JMP 0x10002e02
10002dfa  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002e02  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002e06  8901                 MOV dword ptr [ECX],EAX
10002e08  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e0c  5f                   POP EDI
10002e0d  5e                   POP ESI
10002e0e  5b                   POP EBX
10002e0f  83c404               ADD ESP,0x4
10002e12  c20800               RET 0x8
; undefined 11 bytes at 10002e15

; ==== FUNCTION FUN_10002e20 entry=10002e20 sig=undefined4 __stdcall FUN_10002e20(void)
10002e20  33c0                 XOR EAX,EAX
10002e22  c20800               RET 0x8
; undefined 11 bytes at 10002e25

; ==== FUNCTION FUN_10002e30 entry=10002e30 sig=undefined __stdcall FUN_10002e30(int param_1, undefined4 param_2, undefined4 param_3)
10002e30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002e34  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10002e38  52                   PUSH EDX
10002e39  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10002e3c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002e40  50                   PUSH EAX
10002e41  51                   PUSH ECX
10002e42  8b01                 MOV EAX,dword ptr [ECX]
10002e44  ff10                 CALL dword ptr [EAX]
10002e46  c20c00               RET 0xc
; undefined 7 bytes at 10002e49

; ==== FUNCTION FUN_10002e50 entry=10002e50 sig=undefined __stdcall FUN_10002e50(int param_1)
10002e50  56                   PUSH ESI
10002e51  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002e55  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002e58  50                   PUSH EAX
10002e59  8b00                 MOV EAX,dword ptr [EAX]
10002e5b  ff5004               CALL dword ptr [EAX + 0x4]
10002e5e  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10002e61  40                   INC EAX
10002e62  894608               MOV dword ptr [ESI + 0x8],EAX
10002e65  5e                   POP ESI
10002e66  c20400               RET 0x4
; undefined 7 bytes at 10002e69

; ==== FUNCTION FUN_10002e70 entry=10002e70 sig=int __stdcall FUN_10002e70(undefined4 * param_1)
10002e70  53                   PUSH EBX
10002e71  56                   PUSH ESI
10002e72  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10002e76  57                   PUSH EDI
10002e77  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002e7a  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002e7d  4e                   DEC ESI
10002e7e  897308               MOV dword ptr [EBX + 0x8],ESI
10002e81  7524                 JNZ 0x10002ea7
10002e83  85db                 TEST EBX,EBX
10002e85  7407                 JZ 0x10002e8e
10002e87  8bcb                 MOV ECX,EBX
10002e89  e842010000           CALL 0x10002fd0
10002e8e  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002e91  50                   PUSH EAX
10002e92  53                   PUSH EBX
10002e93  e8a8f7ffff           CALL 0x10002640
10002e98  83c408               ADD ESP,0x8
10002e9b  ff0d34e00010         DEC dword ptr [0x1000e034]
10002ea1  8b07                 MOV EAX,dword ptr [EDI]
10002ea3  57                   PUSH EDI
10002ea4  ff5008               CALL dword ptr [EAX + 0x8]
10002ea7  57                   PUSH EDI
10002ea8  8b07                 MOV EAX,dword ptr [EDI]
10002eaa  ff5008               CALL dword ptr [EAX + 0x8]
10002ead  8bc6                 MOV EAX,ESI
10002eaf  5f                   POP EDI
10002eb0  5e                   POP ESI
10002eb1  5b                   POP EBX
10002eb2  c20400               RET 0x4
; undefined 11 bytes at 10002eb5

; ==== FUNCTION FUN_10002ec0 entry=10002ec0 sig=int __stdcall FUN_10002ec0(int * param_1, undefined4 * param_2)
10002ec0  83ec04               SUB ESP,0x4
10002ec3  c744240000000000     MOV dword ptr [ESP],0x0
10002ecb  53                   PUSH EBX
10002ecc  56                   PUSH ESI
10002ecd  57                   PUSH EDI
10002ece  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002ed2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10002ed5  50                   PUSH EAX
10002ed6  6a58                 PUSH 0x58
10002ed8  e813f7ffff           CALL 0x100025f0
10002edd  83c408               ADD ESP,0x8
10002ee0  8bf0                 MOV ESI,EAX
10002ee2  85f6                 TEST ESI,ESI
10002ee4  742d                 JZ 0x10002f13
10002ee6  57                   PUSH EDI
10002ee7  897e04               MOV dword ptr [ESI + 0x4],EDI
10002eea  c7460801000000       MOV dword ptr [ESI + 0x8],0x1
10002ef1  8b07                 MOV EAX,dword ptr [EDI]
10002ef3  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10002ef6  ffd3                 CALL EBX
10002ef8  57                   PUSH EDI
10002ef9  ffd3                 CALL EBX
10002efb  ff0534e00010         INC dword ptr [0x1000e034]
10002f01  85f6                 TEST ESI,ESI
10002f03  740e                 JZ 0x10002f13
10002f05  8d44240c             LEA EAX,[ESP + 0xc]
10002f09  8bce                 MOV ECX,ESI
10002f0b  50                   PUSH EAX
10002f0c  e83f000000           CALL 0x10002f50
10002f11  eb02                 JMP 0x10002f15
10002f13  33c0                 XOR EAX,EAX
10002f15  85c0                 TEST EAX,EAX
10002f17  7411                 JZ 0x10002f2a
10002f19  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10002f1e  7412                 JZ 0x10002f32
10002f20  50                   PUSH EAX
10002f21  8b00                 MOV EAX,dword ptr [EAX]
10002f23  ff5008               CALL dword ptr [EAX + 0x8]
10002f26  33c0                 XOR EAX,EAX
10002f28  eb08                 JMP 0x10002f32
10002f2a  c744240c02000480     MOV dword ptr [ESP + 0xc],0x80040002
10002f32  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10002f36  8901                 MOV dword ptr [ECX],EAX
10002f38  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10002f3c  5f                   POP EDI
10002f3d  5e                   POP ESI
10002f3e  5b                   POP EBX
10002f3f  83c404               ADD ESP,0x4
10002f42  c20800               RET 0x8
; undefined 11 bytes at 10002f45

; ==== FUNCTION FUN_10002f50 entry=10002f50 sig=undefined4 * __thiscall FUN_10002f50(void * this, undefined4 * param_1)
10002f50  64a100000000         MOV EAX,FS:[0x0]
10002f56  55                   PUSH EBP
10002f57  8bec                 MOV EBP,ESP
10002f59  6aff                 PUSH -0x1
10002f5b  68b52f0010           PUSH 0x10002fb5
10002f60  50                   PUSH EAX
10002f61  64892500000000       MOV dword ptr FS:[0x0],ESP
10002f68  83ec04               SUB ESP,0x4
10002f6b  56                   PUSH ESI
10002f6c  894df0               MOV dword ptr [EBP + -0x10],ECX
10002f6f  c70148c30010         MOV dword ptr [ECX],0x1000c348
10002f75  8bf1                 MOV ESI,ECX
10002f77  8d4918               LEA ECX,[ECX + 0x18]
10002f7a  e881e0ffff           CALL 0x10001000
10002f7f  33c9                 XOR ECX,ECX
10002f81  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002f84  894dfc               MOV dword ptr [EBP + -0x4],ECX
10002f87  c70688c30010         MOV dword ptr [ESI],0x1000c388
10002f8d  894e0c               MOV dword ptr [ESI + 0xc],ECX
10002f90  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10002f97  894e10               MOV dword ptr [ESI + 0x10],ECX
10002f9a  890d10030110         MOV dword ptr [0x10010310],ECX
10002fa0  8908                 MOV dword ptr [EAX],ECX
10002fa2  8bc6                 MOV EAX,ESI
10002fa4  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10002fa7  5e                   POP ESI
10002fa8  64890d00000000       MOV dword ptr FS:[0x0],ECX
10002faf  8be5                 MOV ESP,EBP
10002fb1  5d                   POP EBP
10002fb2  c20400               RET 0x4

; ==== FUNCTION FUN_10002fb5 entry=10002fb5 sig=undefined __cdecl FUN_10002fb5(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10002fb5  b838cf0010           MOV EAX,0x1000cf38
10002fba  e981080000           JMP 0x10003840

; ==== FUNCTION FUN_10002fbf entry=10002fbf sig=undefined __stdcall FUN_10002fbf(void)
10002fbf  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10002fc2  83c118               ADD ECX,0x18
10002fc5  e956e0ffff           JMP 0x10001020

; ==== FUNCTION FUN_10002fca entry=10002fca sig=undefined FUN_10002fca(void)
10002fca  cc                   INT3

; ==== FUNCTION FUN_10002fcb entry=10002fcb sig=undefined FUN_10002fcb(void)
10002fcb  cc                   INT3

; ==== FUNCTION FUN_10002fcc entry=10002fcc sig=undefined FUN_10002fcc(void)
10002fcc  cc                   INT3

; ==== FUNCTION FUN_10002fcd entry=10002fcd sig=undefined FUN_10002fcd(void)
10002fcd  cc                   INT3

; ==== FUNCTION FUN_10002fce entry=10002fce sig=undefined FUN_10002fce(void)
10002fce  cc                   INT3

; ==== FUNCTION FUN_10002fcf entry=10002fcf sig=undefined FUN_10002fcf(void)
10002fcf  cc                   INT3

; ==== FUNCTION FUN_10002fd0 entry=10002fd0 sig=undefined __fastcall FUN_10002fd0(undefined4 * param_1)
10002fd0  64a100000000         MOV EAX,FS:[0x0]
10002fd6  55                   PUSH EBP
10002fd7  8bec                 MOV EBP,ESP
10002fd9  6aff                 PUSH -0x1
10002fdb  6877300010           PUSH 0x10003077
10002fe0  c70188c30010         MOV dword ptr [ECX],0x1000c388
10002fe6  50                   PUSH EAX
10002fe7  64892500000000       MOV dword ptr FS:[0x0],ESP
10002fee  83ec04               SUB ESP,0x4
10002ff1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10002ff8  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10002ffb  894df0               MOV dword ptr [EBP + -0x10],ECX
10002ffe  85c0                 TEST EAX,EAX
10003000  7406                 JZ 0x10003008
10003002  50                   PUSH EAX
10003003  8b00                 MOV EAX,dword ptr [EAX]
10003005  ff5008               CALL dword ptr [EAX + 0x8]
10003008  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
1000300b  c7400c00000000       MOV dword ptr [EAX + 0xc],0x0
10003012  8b4010               MOV EAX,dword ptr [EAX + 0x10]
10003015  85c0                 TEST EAX,EAX
10003017  7406                 JZ 0x1000301f
10003019  50                   PUSH EAX
1000301a  8b00                 MOV EAX,dword ptr [EAX]
1000301c  ff5008               CALL dword ptr [EAX + 0x8]
1000301f  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10003022  c7401000000000       MOV dword ptr [EAX + 0x10],0x0
10003029  8b4050               MOV EAX,dword ptr [EAX + 0x50]
1000302c  85c0                 TEST EAX,EAX
1000302e  7410                 JZ 0x10003040
10003030  50                   PUSH EAX
10003031  8b00                 MOV EAX,dword ptr [EAX]
10003033  ff5008               CALL dword ptr [EAX + 0x8]
10003036  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10003039  c7405000000000       MOV dword ptr [EAX + 0x50],0x0
10003040  833d1003011000       CMP dword ptr [0x10010310],0x0
10003047  740b                 JZ 0x10003054
10003049  a110030110           MOV EAX,[0x10010310]
1000304e  50                   PUSH EAX
1000304f  8b00                 MOV EAX,dword ptr [EAX]
10003051  ff5008               CALL dword ptr [EAX + 0x8]
10003054  c7051003011000000000 MOV dword ptr [0x10010310],0x0
1000305e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10003065  e817000000           CALL 0x10003081
1000306a  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
1000306d  8be5                 MOV ESP,EBP
1000306f  64a300000000         MOV FS:[0x0],EAX
10003075  5d                   POP EBP
10003076  c3                   RET

; ==== FUNCTION FUN_10003077 entry=10003077 sig=undefined __cdecl FUN_10003077(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10003077  b860cf0010           MOV EAX,0x1000cf60
1000307c  e9bf070000           JMP 0x10003840

; ==== FUNCTION FUN_10003081 entry=10003081 sig=undefined __stdcall FUN_10003081(void)
10003081  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10003084  83c118               ADD ECX,0x18
10003087  e994dfffff           JMP 0x10001020
; undefined 4 bytes at 1000308c

; ==== FUNCTION FUN_10003090 entry=10003090 sig=undefined4 __stdcall FUN_10003090(void)
10003090  33c0                 XOR EAX,EAX
10003092  c20800               RET 0x8
; undefined 11 bytes at 10003095

; ==== FUNCTION FUN_100030a0 entry=100030a0 sig=int __stdcall FUN_100030a0(int * param_1, undefined4 param_2)
100030a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100030a4  56                   PUSH ESI
100030a5  33f6                 XOR ESI,ESI
100030a7  50                   PUSH EAX
100030a8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100030ac  50                   PUSH EAX
100030ad  8b00                 MOV EAX,dword ptr [EAX]
100030af  ff5020               CALL dword ptr [EAX + 0x20]
100030b2  85c0                 TEST EAX,EAX
100030b4  7402                 JZ 0x100030b8
100030b6  8bf0                 MOV ESI,EAX
100030b8  8bc6                 MOV EAX,ESI
100030ba  5e                   POP ESI
100030bb  c20800               RET 0x8
; undefined 2 bytes at 100030be

; ==== FUNCTION FUN_100030c0 entry=100030c0 sig=int __stdcall FUN_100030c0(int param_1)
100030c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100030c4  83ec04               SUB ESP,0x4
100030c7  56                   PUSH ESI
100030c8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100030cb  57                   PUSH EDI
100030cc  33f6                 XOR ESI,ESI
100030ce  8d542408             LEA EDX,[ESP + 0x8]
100030d2  89742408             MOV dword ptr [ESP + 0x8],ESI
100030d6  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100030d9  52                   PUSH EDX
100030da  68b8c20010           PUSH 0x1000c2b8
100030df  68f8c10010           PUSH 0x1000c1f8
100030e4  50                   PUSH EAX
100030e5  8b38                 MOV EDI,dword ptr [EAX]
100030e7  ff570c               CALL dword ptr [EDI + 0xc]
100030ea  85c0                 TEST EAX,EAX
100030ec  7408                 JZ 0x100030f6
100030ee  8bf0                 MOV ESI,EAX
100030f0  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100030f4  eb15                 JMP 0x1000310b
100030f6  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100030fa  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100030fe  57                   PUSH EDI
100030ff  50                   PUSH EAX
10003100  8b00                 MOV EAX,dword ptr [EAX]
10003102  ff500c               CALL dword ptr [EAX + 0xc]
10003105  85c0                 TEST EAX,EAX
10003107  7414                 JZ 0x1000311d
10003109  8bf0                 MOV ESI,EAX
1000310b  8b07                 MOV EAX,dword ptr [EDI]
1000310d  85c0                 TEST EAX,EAX
1000310f  7406                 JZ 0x10003117
10003111  50                   PUSH EAX
10003112  8b00                 MOV EAX,dword ptr [EAX]
10003114  ff5008               CALL dword ptr [EAX + 0x8]
10003117  c70700000000         MOV dword ptr [EDI],0x0
1000311d  837c240800           CMP dword ptr [ESP + 0x8],0x0
10003122  740a                 JZ 0x1000312e
10003124  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003128  50                   PUSH EAX
10003129  8b38                 MOV EDI,dword ptr [EAX]
1000312b  ff5708               CALL dword ptr [EDI + 0x8]
1000312e  8bc6                 MOV EAX,ESI
10003130  5f                   POP EDI
10003131  5e                   POP ESI
10003132  83c404               ADD ESP,0x4
10003135  c20800               RET 0x8
; undefined 8 bytes at 10003138

; ==== FUNCTION FUN_10003140 entry=10003140 sig=undefined4 __stdcall FUN_10003140(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
10003140  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003144  c70000000000         MOV dword ptr [EAX],0x0
1000314a  b801000480           MOV EAX,0x80040001
1000314f  c20c00               RET 0xc
; undefined 14 bytes at 10003152

; ==== FUNCTION FUN_10003160 entry=10003160 sig=int __stdcall FUN_10003160(int param_1)
10003160  83ec04               SUB ESP,0x4
10003163  8d4c2400             LEA ECX,[ESP]
10003167  56                   PUSH ESI
10003168  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000316c  57                   PUSH EDI
1000316d  51                   PUSH ECX
1000316e  6898c20010           PUSH 0x1000c298
10003173  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10003176  68f8c10010           PUSH 0x1000c1f8
1000317b  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000317e  50                   PUSH EAX
1000317f  8b38                 MOV EDI,dword ptr [EAX]
10003181  ff570c               CALL dword ptr [EDI + 0xc]
10003184  85c0                 TEST EAX,EAX
10003186  7404                 JZ 0x1000318c
10003188  8bf8                 MOV EDI,EAX
1000318a  eb31                 JMP 0x100031bd
1000318c  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003190  6810030110           PUSH 0x10010310
10003195  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003199  50                   PUSH EAX
1000319a  51                   PUSH ECX
1000319b  8b01                 MOV EAX,dword ptr [ECX]
1000319d  ff5028               CALL dword ptr [EAX + 0x28]
100031a0  85c0                 TEST EAX,EAX
100031a2  7404                 JZ 0x100031a8
100031a4  8bf8                 MOV EDI,EAX
100031a6  eb15                 JMP 0x100031bd
100031a8  6a01                 PUSH 0x1
100031aa  a110030110           MOV EAX,[0x10010310]
100031af  8b38                 MOV EDI,dword ptr [EAX]
100031b1  6a00                 PUSH 0x0
100031b3  50                   PUSH EAX
100031b4  ff570c               CALL dword ptr [EDI + 0xc]
100031b7  8bf8                 MOV EDI,EAX
100031b9  85ff                 TEST EDI,EDI
100031bb  7445                 JZ 0x10003202
100031bd  837c240800           CMP dword ptr [ESP + 0x8],0x0
100031c2  740a                 JZ 0x100031ce
100031c4  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100031c8  50                   PUSH EAX
100031c9  8b30                 MOV ESI,dword ptr [EAX]
100031cb  ff5608               CALL dword ptr [ESI + 0x8]
100031ce  833d1003011000       CMP dword ptr [0x10010310],0x0
100031d5  7421                 JZ 0x100031f8
100031d7  a110030110           MOV EAX,[0x10010310]
100031dc  50                   PUSH EAX
100031dd  8b30                 MOV ESI,dword ptr [EAX]
100031df  ff5610               CALL dword ptr [ESI + 0x10]
100031e2  8b0d10030110         MOV ECX,dword ptr [0x10010310]
100031e8  51                   PUSH ECX
100031e9  8b01                 MOV EAX,dword ptr [ECX]
100031eb  ff5008               CALL dword ptr [EAX + 0x8]
100031ee  c7051003011000000000 MOV dword ptr [0x10010310],0x0
100031f8  8bc7                 MOV EAX,EDI
100031fa  5f                   POP EDI
100031fb  5e                   POP ESI
100031fc  83c404               ADD ESP,0x4
100031ff  c20c00               RET 0xc
10003202  8d4e18               LEA ECX,[ESI + 0x18]
10003205  e866deffff           CALL 0x10001070
1000320a  5f                   POP EDI
1000320b  5e                   POP ESI
1000320c  83c404               ADD ESP,0x4
1000320f  c20c00               RET 0xc
; undefined 14 bytes at 10003212

; ==== FUNCTION FUN_10003220 entry=10003220 sig=undefined4 __stdcall FUN_10003220(int param_1, int * param_2)
10003220  56                   PUSH ESI
10003221  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003225  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003228  85c0                 TEST EAX,EAX
1000322a  7406                 JZ 0x10003232
1000322c  50                   PUSH EAX
1000322d  8b00                 MOV EAX,dword ptr [EAX]
1000322f  ff5008               CALL dword ptr [EAX + 0x8]
10003232  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003236  89460c               MOV dword ptr [ESI + 0xc],EAX
10003239  85c0                 TEST EAX,EAX
1000323b  7406                 JZ 0x10003243
1000323d  50                   PUSH EAX
1000323e  8b00                 MOV EAX,dword ptr [EAX]
10003240  ff5004               CALL dword ptr [EAX + 0x4]
10003243  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10003246  85c0                 TEST EAX,EAX
10003248  7406                 JZ 0x10003250
1000324a  50                   PUSH EAX
1000324b  8b00                 MOV EAX,dword ptr [EAX]
1000324d  ff5008               CALL dword ptr [EAX + 0x8]
10003250  c7461000000000       MOV dword ptr [ESI + 0x10],0x0
10003257  33c0                 XOR EAX,EAX
10003259  5e                   POP ESI
1000325a  c20800               RET 0x8
; undefined 3 bytes at 1000325d

; ==== FUNCTION FUN_10003260 entry=10003260 sig=undefined4 __stdcall FUN_10003260(undefined4 param_1, undefined4 * param_2)
10003260  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003264  c70000000000         MOV dword ptr [EAX],0x0
1000326a  b801000480           MOV EAX,0x80040001
1000326f  c20800               RET 0x8
; undefined 14 bytes at 10003272

; ==== FUNCTION FUN_10003280 entry=10003280 sig=undefined4 __stdcall FUN_10003280(void)
10003280  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003284  c70000000000         MOV dword ptr [EAX],0x0
1000328a  b801000480           MOV EAX,0x80040001
1000328f  c21000               RET 0x10
; undefined 14 bytes at 10003292

; ==== FUNCTION FUN_100032a0 entry=100032a0 sig=undefined4 __stdcall FUN_100032a0(void)
100032a0  b801000480           MOV EAX,0x80040001
100032a5  c20800               RET 0x8
; undefined 8 bytes at 100032a8

; ==== FUNCTION FUN_100032b0 entry=100032b0 sig=undefined4 __stdcall FUN_100032b0(undefined4 param_1, undefined4 * param_2)
100032b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100032b4  c70001000000         MOV dword ptr [EAX],0x1
100032ba  33c0                 XOR EAX,EAX
100032bc  c20800               RET 0x8
; undefined 1 bytes at 100032bf

; ==== FUNCTION FUN_100032c0 entry=100032c0 sig=undefined4 __stdcall FUN_100032c0(undefined4 param_1, int param_2, undefined4 * param_3)
100032c0  56                   PUSH ESI
100032c1  33c0                 XOR EAX,EAX
100032c3  3944240c             CMP dword ptr [ESP + 0xc],EAX
100032c7  7409                 JZ 0x100032d2
100032c9  b801000480           MOV EAX,0x80040001
100032ce  5e                   POP ESI
100032cf  c20c00               RET 0xc
100032d2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100032d6  8b0d08c30010         MOV ECX,dword ptr [0x1000c308]
100032dc  ba08c30010           MOV EDX,0x1000c308
100032e1  890e                 MOV dword ptr [ESI],ECX
100032e3  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100032e6  894e04               MOV dword ptr [ESI + 0x4],ECX
100032e9  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100032ec  894e08               MOV dword ptr [ESI + 0x8],ECX
100032ef  8b520c               MOV EDX,dword ptr [EDX + 0xc]
100032f2  89560c               MOV dword ptr [ESI + 0xc],EDX
100032f5  5e                   POP ESI
100032f6  c20c00               RET 0xc
; undefined 7 bytes at 100032f9

; ==== FUNCTION FUN_10003300 entry=10003300 sig=int * __stdcall FUN_10003300(int param_1)
10003300  81ec5c080000         SUB ESP,0x85c
10003306  53                   PUSH EBX
10003307  56                   PUSH ESI
10003308  57                   PUSH EDI
10003309  33f6                 XOR ESI,ESI
1000330b  8b8c246c080000       MOV ECX,dword ptr [ESP + 0x86c]
10003312  55                   PUSH EBP
10003313  89742414             MOV dword ptr [ESP + 0x14],ESI
10003317  8974241c             MOV dword ptr [ESP + 0x1c],ESI
1000331b  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000331e  897150               MOV dword ptr [ECX + 0x50],ESI
10003321  83c150               ADD ECX,0x50
10003324  89742418             MOV dword ptr [ESP + 0x18],ESI
10003328  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000332b  51                   PUSH ECX
1000332c  6888c00010           PUSH 0x1000c088
10003331  50                   PUSH EAX
10003332  8b00                 MOV EAX,dword ptr [EAX]
10003334  ff10                 CALL dword ptr [EAX]
10003336  85c0                 TEST EAX,EAX
10003338  740e                 JZ 0x10003348
1000333a  8bf0                 MOV ESI,EAX
1000333c  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
10003343  e96b010000           JMP 0x100034b3
10003348  8b8c2470080000       MOV ECX,dword ptr [ESP + 0x870]
1000334f  8b4150               MOV EAX,dword ptr [ECX + 0x50]
10003352  85c0                 TEST EAX,EAX
10003354  741b                 JZ 0x10003371
10003356  83c118               ADD ECX,0x18
10003359  50                   PUSH EAX
1000335a  e8f1dcffff           CALL 0x10001050
1000335f  85c0                 TEST EAX,EAX
10003361  740e                 JZ 0x10003371
10003363  8bf0                 MOV ESI,EAX
10003365  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
1000336c  e942010000           JMP 0x100034b3
10003371  8b842478080000       MOV EAX,dword ptr [ESP + 0x878]
10003378  6808c30010           PUSH 0x1000c308
1000337d  50                   PUSH EAX
1000337e  e82df2ffff           CALL 0x100025b0
10003383  85c0                 TEST EAX,EAX
10003385  7511                 JNZ 0x10003398
10003387  be01000480           MOV ESI,0x80040001
1000338c  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
10003393  e91b010000           JMP 0x100034b3
10003398  833d1003011000       CMP dword ptr [0x10010310],0x0
1000339f  7523                 JNZ 0x100033c4
100033a1  8b8c2470080000       MOV ECX,dword ptr [ESP + 0x870]
100033a8  6810030110           PUSH 0x10010310
100033ad  e87e010000           CALL 0x10003530
100033b2  85c0                 TEST EAX,EAX
100033b4  740e                 JZ 0x100033c4
100033b6  8bf0                 MOV ESI,EAX
100033b8  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
100033bf  e9ef000000           JMP 0x100034b3
100033c4  8b9c2470080000       MOV EBX,dword ptr [ESP + 0x870]
100033cb  8d442424             LEA EAX,[ESP + 0x24]
100033cf  83c318               ADD EBX,0x18
100033d2  50                   PUSH EAX
100033d3  8d4c2416             LEA ECX,[ESP + 0x16]
100033d7  8d542448             LEA EDX,[ESP + 0x48]
100033db  51                   PUSH ECX
100033dc  52                   PUSH EDX
100033dd  8bcb                 MOV ECX,EBX
100033df  e8acdcffff           CALL 0x10001090
100033e4  85c0                 TEST EAX,EAX
100033e6  740e                 JZ 0x100033f6
100033e8  8bf0                 MOV ESI,EAX
100033ea  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
100033f1  e9bd000000           JMP 0x100034b3
100033f6  8bbc2474080000       MOV EDI,dword ptr [ESP + 0x874]
100033fd  8d442418             LEA EAX,[ESP + 0x18]
10003401  8d4c2444             LEA ECX,[ESP + 0x44]
10003405  50                   PUSH EAX
10003406  8d542428             LEA EDX,[ESP + 0x28]
1000340a  6a01                 PUSH 0x1
1000340c  0fbf44241a           MOVSX EAX,word ptr [ESP + 0x1a]
10003411  6a00                 PUSH 0x0
10003413  8b2f                 MOV EBP,dword ptr [EDI]
10003415  51                   PUSH ECX
10003416  6a01                 PUSH 0x1
10003418  52                   PUSH EDX
10003419  50                   PUSH EAX
1000341a  57                   PUSH EDI
1000341b  ff5514               CALL dword ptr [EBP + 0x14]
1000341e  85c0                 TEST EAX,EAX
10003420  0f858b000000         JNZ 0x100034b1
10003426  8d442444             LEA EAX,[ESP + 0x44]
1000342a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000342e  50                   PUSH EAX
1000342f  51                   PUSH ECX
10003430  8bcb                 MOV ECX,EBX
10003432  e859e1ffff           CALL 0x10001590
10003437  8d4c2444             LEA ECX,[ESP + 0x44]
1000343b  8b2f                 MOV EBP,dword ptr [EDI]
1000343d  51                   PUSH ECX
1000343e  57                   PUSH EDI
1000343f  ff5518               CALL dword ptr [EBP + 0x18]
10003442  85c0                 TEST EAX,EAX
10003444  756b                 JNZ 0x100034b1
10003446  8d44241c             LEA EAX,[ESP + 0x1c]
1000344a  8d4c2414             LEA ECX,[ESP + 0x14]
1000344e  50                   PUSH EAX
1000344f  51                   PUSH ECX
10003450  8bcb                 MOV ECX,EBX
10003452  e849e3ffff           CALL 0x100017a0
10003457  85c0                 TEST EAX,EAX
10003459  7556                 JNZ 0x100034b1
1000345b  8b8c2470080000       MOV ECX,dword ptr [ESP + 0x870]
10003462  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10003466  6633ed               XOR BP,BP
10003469  52                   PUSH EDX
1000346a  8b4150               MOV EAX,dword ptr [ECX + 0x50]
1000346d  50                   PUSH EAX
1000346e  8b18                 MOV EBX,dword ptr [EAX]
10003470  ff5320               CALL dword ptr [EBX + 0x20]
10003473  837c244400           CMP dword ptr [ESP + 0x44],0x0
10003478  8bd8                 MOV EBX,EAX
1000347a  7e2b                 JLE 0x100034a7
1000347c  8b07                 MOV EAX,dword ptr [EDI]
1000347e  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
10003481  894c2420             MOV dword ptr [ESP + 0x20],ECX
10003485  0fbfcd               MOVSX ECX,BP
10003488  8b442454             MOV EAX,dword ptr [ESP + 0x54]
1000348c  50                   PUSH EAX
1000348d  53                   PUSH EBX
1000348e  51                   PUSH ECX
1000348f  57                   PUSH EDI
10003490  ff542430             CALL dword ptr [ESP + 0x30]
10003494  85c0                 TEST EAX,EAX
10003496  7519                 JNZ 0x100034b1
10003498  6645                 INC BP
1000349a  035c2454             ADD EBX,dword ptr [ESP + 0x54]
1000349e  0fbfc5               MOVSX EAX,BP
100034a1  3b442444             CMP EAX,dword ptr [ESP + 0x44]
100034a5  7cde                 JL 0x10003485
100034a7  57                   PUSH EDI
100034a8  8b07                 MOV EAX,dword ptr [EDI]
100034aa  ff5020               CALL dword ptr [EAX + 0x20]
100034ad  85c0                 TEST EAX,EAX
100034af  7424                 JZ 0x100034d5
100034b1  8bf0                 MOV ESI,EAX
100034b3  81fe54000480         CMP ESI,0x80040054
100034b9  751a                 JNZ 0x100034d5
100034bb  8b07                 MOV EAX,dword ptr [EDI]
100034bd  8b5820               MOV EBX,dword ptr [EAX + 0x20]
100034c0  57                   PUSH EDI
100034c1  ffd3                 CALL EBX
100034c3  8bf0                 MOV ESI,EAX
100034c5  85f6                 TEST ESI,ESI
100034c7  740a                 JZ 0x100034d3
100034c9  81fe54000480         CMP ESI,0x80040054
100034cf  74ef                 JZ 0x100034c0
100034d1  eb02                 JMP 0x100034d5
100034d3  33f6                 XOR ESI,ESI
100034d5  8b8c2470080000       MOV ECX,dword ptr [ESP + 0x870]
100034dc  8b4150               MOV EAX,dword ptr [ECX + 0x50]
100034df  85c0                 TEST EAX,EAX
100034e1  7412                 JZ 0x100034f5
100034e3  837c241400           CMP dword ptr [ESP + 0x14],0x0
100034e8  740b                 JZ 0x100034f5
100034ea  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100034ee  51                   PUSH ECX
100034ef  50                   PUSH EAX
100034f0  8b00                 MOV EAX,dword ptr [EAX]
100034f2  ff5014               CALL dword ptr [EAX + 0x14]
100034f5  833d1003011000       CMP dword ptr [0x10010310],0x0
100034fc  7421                 JZ 0x1000351f
100034fe  a110030110           MOV EAX,[0x10010310]
10003503  50                   PUSH EAX
10003504  8b18                 MOV EBX,dword ptr [EAX]
10003506  ff5310               CALL dword ptr [EBX + 0x10]
10003509  8b0d10030110         MOV ECX,dword ptr [0x10010310]
1000350f  51                   PUSH ECX
10003510  8b01                 MOV EAX,dword ptr [ECX]
10003512  ff5008               CALL dword ptr [EAX + 0x8]
10003515  c7051003011000000000 MOV dword ptr [0x10010310],0x0
1000351f  8bc6                 MOV EAX,ESI
10003521  5d                   POP EBP
10003522  5f                   POP EDI
10003523  5e                   POP ESI
10003524  5b                   POP EBX
10003525  81c45c080000         ADD ESP,0x85c
1000352b  c20c00               RET 0xc
; undefined 2 bytes at 1000352e

; ==== FUNCTION FUN_10003530 entry=10003530 sig=int __thiscall FUN_10003530(void * this, int * param_1)
10003530  83ec1c               SUB ESP,0x1c
10003533  53                   PUSH EBX
10003534  56                   PUSH ESI
10003535  57                   PUSH EDI
10003536  8bd9                 MOV EBX,ECX
10003538  55                   PUSH EBP
10003539  33f6                 XOR ESI,ESI
1000353b  89742414             MOV dword ptr [ESP + 0x14],ESI
1000353f  89742410             MOV dword ptr [ESP + 0x10],ESI
10003543  39730c               CMP dword ptr [EBX + 0xc],ESI
10003546  750a                 JNZ 0x10003552
10003548  be02000480           MOV ESI,0x80040002
1000354d  e9db000000           JMP 0x1000362d
10003552  8d7b10               LEA EDI,[EBX + 0x10]
10003555  833f00               CMP dword ptr [EDI],0x0
10003558  0f85ab000000         JNZ 0x10003609
1000355e  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10003561  8d4c2414             LEA ECX,[ESP + 0x14]
10003565  51                   PUSH ECX
10003566  6898c20010           PUSH 0x1000c298
1000356b  8b4008               MOV EAX,dword ptr [EAX + 0x8]
1000356e  68f8c10010           PUSH 0x1000c1f8
10003573  50                   PUSH EAX
10003574  8b28                 MOV EBP,dword ptr [EAX]
10003576  ff550c               CALL dword ptr [EBP + 0xc]
10003579  85c0                 TEST EAX,EAX
1000357b  7407                 JZ 0x10003584
1000357d  8bf0                 MOV ESI,EAX
1000357f  e9a9000000           JMP 0x1000362d
10003584  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10003587  8d4c2410             LEA ECX,[ESP + 0x10]
1000358b  51                   PUSH ECX
1000358c  6858c20010           PUSH 0x1000c258
10003591  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10003594  68f8c10010           PUSH 0x1000c1f8
10003599  50                   PUSH EAX
1000359a  8b28                 MOV EBP,dword ptr [EAX]
1000359c  ff550c               CALL dword ptr [EBP + 0xc]
1000359f  85c0                 TEST EAX,EAX
100035a1  7407                 JZ 0x100035aa
100035a3  8bf0                 MOV ESI,EAX
100035a5  e983000000           JMP 0x1000362d
100035aa  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
100035b2  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100035ba  8d442418             LEA EAX,[ESP + 0x18]
100035be  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100035c2  c7442424ffffffff     MOV dword ptr [ESP + 0x24],0xffffffff
100035ca  c7442428ffffff7f     MOV dword ptr [ESP + 0x28],0x7fffffff
100035d2  66c74424180000       MOV word ptr [ESP + 0x18],0x0
100035d9  50                   PUSH EAX
100035da  68a0e00010           PUSH 0x1000e0a0
100035df  51                   PUSH ECX
100035e0  8b01                 MOV EAX,dword ptr [ECX]
100035e2  ff500c               CALL dword ptr [EAX + 0xc]
100035e5  85c0                 TEST EAX,EAX
100035e7  7404                 JZ 0x100035ed
100035e9  8bf0                 MOV ESI,EAX
100035eb  eb40                 JMP 0x1000362d
100035ed  8d442418             LEA EAX,[ESP + 0x18]
100035f1  57                   PUSH EDI
100035f2  50                   PUSH EAX
100035f3  8b4b0c               MOV ECX,dword ptr [EBX + 0xc]
100035f6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100035fa  51                   PUSH ECX
100035fb  52                   PUSH EDX
100035fc  8b02                 MOV EAX,dword ptr [EDX]
100035fe  ff5024               CALL dword ptr [EAX + 0x24]
10003601  85c0                 TEST EAX,EAX
10003603  7404                 JZ 0x10003609
10003605  8bf0                 MOV ESI,EAX
10003607  eb24                 JMP 0x1000362d
10003609  8b07                 MOV EAX,dword ptr [EDI]
1000360b  6a01                 PUSH 0x1
1000360d  8b18                 MOV EBX,dword ptr [EAX]
1000360f  6a00                 PUSH 0x0
10003611  50                   PUSH EAX
10003612  ff530c               CALL dword ptr [EBX + 0xc]
10003615  85c0                 TEST EAX,EAX
10003617  7404                 JZ 0x1000361d
10003619  8bf0                 MOV ESI,EAX
1000361b  eb10                 JMP 0x1000362d
1000361d  8b0f                 MOV ECX,dword ptr [EDI]
1000361f  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10003623  8908                 MOV dword ptr [EAX],ECX
10003625  8b07                 MOV EAX,dword ptr [EDI]
10003627  50                   PUSH EAX
10003628  8b18                 MOV EBX,dword ptr [EAX]
1000362a  ff5304               CALL dword ptr [EBX + 0x4]
1000362d  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003632  740a                 JZ 0x1000363e
10003634  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003638  50                   PUSH EAX
10003639  8b18                 MOV EBX,dword ptr [EAX]
1000363b  ff5308               CALL dword ptr [EBX + 0x8]
1000363e  837c241400           CMP dword ptr [ESP + 0x14],0x0
10003643  740a                 JZ 0x1000364f
10003645  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10003649  50                   PUSH EAX
1000364a  8b18                 MOV EBX,dword ptr [EAX]
1000364c  ff5308               CALL dword ptr [EBX + 0x8]
1000364f  8bc6                 MOV EAX,ESI
10003651  5d                   POP EBP
10003652  5f                   POP EDI
10003653  5e                   POP ESI
10003654  5b                   POP EBX
10003655  83c41c               ADD ESP,0x1c
10003658  c20400               RET 0x4
; undefined 5 bytes at 1000365b

; ==== FUNCTION __fpmath entry=10003660 sig=void __cdecl __fpmath(int param_1)
10003660  e82b000000           CALL 0x10003690
10003665  e8c6070000           CALL 0x10003e30
1000366a  a3d8e00010           MOV [0x1000e0d8],EAX
1000366f  e84c070000           CALL 0x10003dc0
10003674  dbe2                 FNCLEX
10003676  c3                   RET
; undefined 9 bytes at 10003677

; ==== FUNCTION FUN_10003680 entry=10003680 sig=undefined __stdcall FUN_10003680(void)
10003680  c3                   RET
; undefined 15 bytes at 10003681

; ==== FUNCTION FUN_10003690 entry=10003690 sig=undefined __stdcall FUN_10003690(void)
10003690  c70514e10010d03e0010 MOV dword ptr [0x1000e114],0x10003ed0
1000369a  c70518e10010503f0010 MOV dword ptr [0x1000e118],0x10003f50
100036a4  c7051ce10010603e0010 MOV dword ptr [0x1000e11c],0x10003e60
100036ae  c70520e10010303f0010 MOV dword ptr [0x1000e120],0x10003f30
100036b8  b8f0420010           MOV EAX,0x100042f0
100036bd  a310e10010           MOV [0x1000e110],EAX
100036c2  a324e10010           MOV [0x1000e124],EAX
100036c7  c3                   RET

; ==== FUNCTION __ftol entry=100036c8 sig=longlong __stdcall __ftol(void)
100036c8  55                   PUSH EBP
100036c9  8bec                 MOV EBP,ESP
100036cb  83c4f4               ADD ESP,-0xc
100036ce  9bd97dfe             FSTCW word ptr [EBP + -0x2]
100036d2  9b                   WAIT
100036d3  668b45fe             MOV AX,word ptr [EBP + -0x2]
100036d7  80cc0c               OR AH,0xc
100036da  668945fc             MOV word ptr [EBP + -0x4],AX
100036de  d96dfc               FLDCW word ptr [EBP + -0x4]
100036e1  df7df4               FISTP qword ptr [EBP + -0xc]
100036e4  d96dfe               FLDCW word ptr [EBP + -0x2]
100036e7  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
100036ea  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
100036ed  c9                   LEAVE
100036ee  c3                   RET
; undefined 1 bytes at 100036ef

; ==== FUNCTION FUN_100036f0 entry=100036f0 sig=undefined4 __cdecl FUN_100036f0(undefined4 param_1)
100036f0  56                   PUSH ESI
100036f1  6a09                 PUSH 0x9
100036f3  e8380d0000           CALL 0x10004430
100036f8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100036fc  83c404               ADD ESP,0x4
100036ff  8b3514030110         MOV ESI,dword ptr [0x10010314]
10003705  6a09                 PUSH 0x9
10003707  a314030110           MOV [0x10010314],EAX
1000370c  e88f0d0000           CALL 0x100044a0
10003711  83c404               ADD ESP,0x4
10003714  8bc6                 MOV EAX,ESI
10003716  5e                   POP ESI
10003717  c3                   RET
; undefined 8 bytes at 10003718

; ==== FUNCTION __callnewh entry=10003720 sig=int __cdecl __callnewh(size_t _Size)
10003720  6a09                 PUSH 0x9
10003722  e8090d0000           CALL 0x10004430
10003727  83c404               ADD ESP,0x4
1000372a  a114030110           MOV EAX,[0x10010314]
1000372f  85c0                 TEST EAX,EAX
10003731  741e                 JZ 0x10003751
10003733  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003737  51                   PUSH ECX
10003738  ffd0                 CALL EAX
1000373a  83c404               ADD ESP,0x4
1000373d  85c0                 TEST EAX,EAX
1000373f  7410                 JZ 0x10003751
10003741  6a09                 PUSH 0x9
10003743  e8580d0000           CALL 0x100044a0
10003748  83c404               ADD ESP,0x4
1000374b  b801000000           MOV EAX,0x1
10003750  c3                   RET
10003751  6a09                 PUSH 0x9
10003753  e8480d0000           CALL 0x100044a0
10003758  83c404               ADD ESP,0x4
1000375b  33c0                 XOR EAX,EAX
1000375d  c3                   RET
; undefined 2 bytes at 1000375e

; ==== FUNCTION FUN_10003760 entry=10003760 sig=undefined __stdcall FUN_10003760(void)
10003760  6a19                 PUSH 0x19
10003762  e819060000           CALL 0x10003d80
10003767  83c404               ADD ESP,0x4
1000376a  c3                   RET
; undefined 5 bytes at 1000376b

; ==== FUNCTION _JumpToContinuation entry=10003770 sig=void __stdcall _JumpToContinuation(void * param_1, EHRegistrationNode * param_2)
10003770  55                   PUSH EBP
10003771  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003775  8bec                 MOV EBP,ESP
10003777  83c00c               ADD EAX,0xc
1000377a  83ec04               SUB ESP,0x4
1000377d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003780  53                   PUSH EBX
10003781  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
10003788  8b03                 MOV EAX,dword ptr [EBX]
1000378a  64a300000000         MOV FS:[0x0],EAX
10003790  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003793  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003796  8b63fc               MOV ESP,dword ptr [EBX + -0x4]
10003799  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000379c  ffe0                 JMP EAX

; ==== FUNCTION FUN_1000379e entry=1000379e sig=undefined __stdcall FUN_1000379e(void)
1000379e  5b                   POP EBX
1000379f  8be5                 MOV ESP,EBP
100037a1  5d                   POP EBP
100037a2  c20800               RET 0x8

; ==== FUNCTION FUN_100037a5 entry=100037a5 sig=undefined FUN_100037a5(void)
100037a5  cc                   INT3

; ==== FUNCTION FUN_100037a6 entry=100037a6 sig=undefined FUN_100037a6(void)
100037a6  cc                   INT3

; ==== FUNCTION FUN_100037a7 entry=100037a7 sig=undefined FUN_100037a7(void)
100037a7  cc                   INT3

; ==== FUNCTION FUN_100037a8 entry=100037a8 sig=undefined FUN_100037a8(void)
100037a8  cc                   INT3

; ==== FUNCTION FUN_100037a9 entry=100037a9 sig=undefined FUN_100037a9(void)
100037a9  cc                   INT3

; ==== FUNCTION FUN_100037aa entry=100037aa sig=undefined FUN_100037aa(void)
100037aa  cc                   INT3

; ==== FUNCTION FUN_100037ab entry=100037ab sig=undefined FUN_100037ab(void)
100037ab  cc                   INT3

; ==== FUNCTION FUN_100037ac entry=100037ac sig=undefined FUN_100037ac(void)
100037ac  cc                   INT3

; ==== FUNCTION FUN_100037ad entry=100037ad sig=undefined FUN_100037ad(void)
100037ad  cc                   INT3

; ==== FUNCTION FUN_100037ae entry=100037ae sig=undefined FUN_100037ae(void)
100037ae  cc                   INT3

; ==== FUNCTION FUN_100037af entry=100037af sig=undefined FUN_100037af(void)
100037af  cc                   INT3

; ==== FUNCTION _CallMemberFunction0 entry=100037b0 sig=void __stdcall _CallMemberFunction0(void * param_1, void * param_2)
100037b0  58                   POP EAX
100037b1  59                   POP ECX
100037b2  870424               XCHG dword ptr [ESP],EAX
100037b5  ffe0                 JMP EAX
; undefined 9 bytes at 100037b7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=100037c0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
100037c0  58                   POP EAX
100037c1  59                   POP ECX
100037c2  870424               XCHG dword ptr [ESP],EAX
100037c5  ffe0                 JMP EAX
; undefined 9 bytes at 100037c7

; ==== FUNCTION FID_conflict:_CallMemberFunction1 entry=100037d0 sig=undefined __stdcall FID_conflict:_CallMemberFunction1(undefined4 param_1, undefined * UNRECOVERED_JUMPTABLE)
100037d0  58                   POP EAX
100037d1  59                   POP ECX
100037d2  870424               XCHG dword ptr [ESP],EAX
100037d5  ffe0                 JMP EAX
; undefined 9 bytes at 100037d7

; ==== FUNCTION _UnwindNestedFrames entry=100037e0 sig=void __stdcall _UnwindNestedFrames(EHRegistrationNode * param_1, EHExceptionRecord * param_2)
100037e0  55                   PUSH EBP
100037e1  8bec                 MOV EBP,ESP
100037e3  83ec08               SUB ESP,0x8
100037e6  53                   PUSH EBX
100037e7  56                   PUSH ESI
100037e8  57                   PUSH EDI
100037e9  64a100000000         MOV EAX,FS:[0x0]
100037ef  8945f8               MOV dword ptr [EBP + -0x8],EAX
100037f2  c745fc0c380010       MOV dword ptr [EBP + -0x4],0x1000380c
100037f9  6a00                 PUSH 0x0
100037fb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100037fe  50                   PUSH EAX
100037ff  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003802  50                   PUSH EAX
10003803  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003806  50                   PUSH EAX
10003807  e834820000           CALL 0x1000ba40
1000380c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000380f  836004fd             AND dword ptr [EAX + 0x4],0xfffffffd
10003813  64a100000000         MOV EAX,FS:[0x0]
10003819  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
1000381c  8903                 MOV dword ptr [EBX],EAX
1000381e  64891d00000000       MOV dword ptr FS:[0x0],EBX
10003825  e900000000           JMP 0x1000382a
1000382a  5f                   POP EDI
1000382b  5e                   POP ESI
1000382c  5b                   POP EBX
1000382d  c9                   LEAVE
1000382e  c20800               RET 0x8
; undefined 15 bytes at 10003831

; ==== FUNCTION ___CxxFrameHandler entry=10003840 sig=undefined4 __cdecl ___CxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4)
10003840  55                   PUSH EBP
10003841  8bec                 MOV EBP,ESP
10003843  83ec08               SUB ESP,0x8
10003846  53                   PUSH EBX
10003847  56                   PUSH ESI
10003848  57                   PUSH EDI
10003849  fc                   CLD
1000384a  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000384d  6a00                 PUSH 0x0
1000384f  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003852  6a00                 PUSH 0x0
10003854  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10003857  6a00                 PUSH 0x0
10003859  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000385c  50                   PUSH EAX
1000385d  51                   PUSH ECX
1000385e  52                   PUSH EDX
1000385f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003862  50                   PUSH EAX
10003863  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003866  51                   PUSH ECX
10003867  e8340d0000           CALL 0x100045a0
1000386c  83c420               ADD ESP,0x20
1000386f  8945fc               MOV dword ptr [EBP + -0x4],EAX
10003872  5f                   POP EDI
10003873  5e                   POP ESI
10003874  5b                   POP EBX
10003875  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003878  8be5                 MOV ESP,EBP
1000387a  5d                   POP EBP
1000387b  c3                   RET
; undefined 4 bytes at 1000387c

; ==== FUNCTION _CallCatchBlock2 entry=10003880 sig=void * __cdecl _CallCatchBlock2(EHRegistrationNode * param_1, _s_FuncInfo * param_2, void * param_3, int param_4, ulong param_5)
10003880  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003884  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003888  83ec14               SUB ESP,0x14
1000388b  89442408             MOV dword ptr [ESP + 0x8],EAX
1000388f  894c240c             MOV dword ptr [ESP + 0xc],ECX
10003893  c744240000000000     MOV dword ptr [ESP],0x0
1000389b  c7442404f0380010     MOV dword ptr [ESP + 0x4],0x100038f0
100038a3  8b442424             MOV EAX,dword ptr [ESP + 0x24]
100038a7  40                   INC EAX
100038a8  89442410             MOV dword ptr [ESP + 0x10],EAX
100038ac  64a100000000         MOV EAX,FS:[0x0]
100038b2  89442400             MOV dword ptr [ESP],EAX
100038b6  8d442400             LEA EAX,[ESP]
100038ba  64a300000000         MOV FS:[0x0],EAX
100038c0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100038c4  50                   PUSH EAX
100038c5  51                   PUSH ECX
100038c6  8b4c2428             MOV ECX,dword ptr [ESP + 0x28]
100038ca  51                   PUSH ECX
100038cb  e840170000           CALL 0x10005010
100038d0  8bc8                 MOV ECX,EAX
100038d2  8b442400             MOV EAX,dword ptr [ESP]
100038d6  64a300000000         MOV FS:[0x0],EAX
100038dc  8bc1                 MOV EAX,ECX
100038de  83c414               ADD ESP,0x14
100038e1  c3                   RET
; undefined 14 bytes at 100038e2

; ==== FUNCTION FUN_100038f0 entry=100038f0 sig=undefined __cdecl FUN_100038f0(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3)
100038f0  fc                   CLD
100038f1  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100038f5  6a00                 PUSH 0x0
100038f7  51                   PUSH ECX
100038f8  8b4110               MOV EAX,dword ptr [ECX + 0x10]
100038fb  50                   PUSH EAX
100038fc  8b5108               MOV EDX,dword ptr [ECX + 0x8]
100038ff  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003903  52                   PUSH EDX
10003904  6a00                 PUSH 0x0
10003906  8b490c               MOV ECX,dword ptr [ECX + 0xc]
10003909  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000390d  50                   PUSH EAX
1000390e  51                   PUSH ECX
1000390f  52                   PUSH EDX
10003910  e88b0c0000           CALL 0x100045a0
10003915  83c420               ADD ESP,0x20
10003918  c3                   RET
; undefined 7 bytes at 10003919

; ==== FUNCTION _CallSETranslator entry=10003920 sig=int __cdecl _CallSETranslator(EHExceptionRecord * param_1, EHRegistrationNode * param_2, void * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7)
10003920  55                   PUSH EBP
10003921  8bec                 MOV EBP,ESP
10003923  83ec34               SUB ESP,0x34
10003926  53                   PUSH EBX
10003927  56                   PUSH ESI
10003928  57                   PUSH EDI
10003929  c745d800000000       MOV dword ptr [EBP + -0x28],0x0
10003930  c745dc003a0010       MOV dword ptr [EBP + -0x24],0x10003a00
10003937  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000393a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000393d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003940  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10003943  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10003946  8945e8               MOV dword ptr [EBP + -0x18],EAX
10003949  8b4520               MOV EAX,dword ptr [EBP + 0x20]
1000394c  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000394f  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
10003956  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
1000395d  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10003964  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000396b  c745f0b9390010       MOV dword ptr [EBP + -0x10],0x100039b9
10003972  8965f4               MOV dword ptr [EBP + -0xc],ESP
10003975  896df8               MOV dword ptr [EBP + -0x8],EBP
10003978  64a100000000         MOV EAX,FS:[0x0]
1000397e  8945d8               MOV dword ptr [EBP + -0x28],EAX
10003981  8d45d8               LEA EAX,[EBP + -0x28]
10003984  64a300000000         MOV FS:[0x0],EAX
1000398a  c745cc01000000       MOV dword ptr [EBP + -0x34],0x1
10003991  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10003994  8945d0               MOV dword ptr [EBP + -0x30],EAX
10003997  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000399a  8945d4               MOV dword ptr [EBP + -0x2c],EAX
1000399d  8d45d0               LEA EAX,[EBP + -0x30]
100039a0  50                   PUSH EAX
100039a1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100039a4  8b00                 MOV EAX,dword ptr [EAX]
100039a6  50                   PUSH EAX
100039a7  e864170000           CALL 0x10005110
100039ac  ff5068               CALL dword ptr [EAX + 0x68]
100039af  83c408               ADD ESP,0x8
100039b2  c745cc00000000       MOV dword ptr [EBP + -0x34],0x0
100039b9  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100039bd  0f841a000000         JZ 0x100039dd
100039c3  648b1d00000000       MOV EBX,dword ptr FS:[0x0]
100039ca  8b03                 MOV EAX,dword ptr [EBX]
100039cc  8b5dd8               MOV EBX,dword ptr [EBP + -0x28]
100039cf  8903                 MOV dword ptr [EBX],EAX
100039d1  64891d00000000       MOV dword ptr FS:[0x0],EBX
100039d8  e909000000           JMP 0x100039e6
100039dd  8b45d8               MOV EAX,dword ptr [EBP + -0x28]
100039e0  64a300000000         MOV FS:[0x0],EAX
100039e6  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
100039e9  e900000000           JMP 0x100039ee
100039ee  5f                   POP EDI
100039ef  5e                   POP ESI
100039f0  5b                   POP EBX
100039f1  c9                   LEAVE
100039f2  c3                   RET
; undefined 13 bytes at 100039f3

; ==== FUNCTION TranslatorGuardHandler entry=10003a00 sig=_EXCEPTION_DISPOSITION __cdecl TranslatorGuardHandler(EHExceptionRecord * param_1, TranslatorGuardRN * param_2, void * param_3, void * param_4)
10003a00  55                   PUSH EBP
10003a01  8bec                 MOV EBP,ESP
10003a03  53                   PUSH EBX
10003a04  56                   PUSH ESI
10003a05  fc                   CLD
10003a06  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10003a09  f6460466             TEST byte ptr [ESI + 0x4],0x66
10003a0d  7413                 JZ 0x10003a22
10003a0f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003a12  5e                   POP ESI
10003a13  5b                   POP EBX
10003a14  5d                   POP EBP
10003a15  c7402401000000       MOV dword ptr [EAX + 0x24],0x1
10003a1c  b801000000           MOV EAX,0x1
10003a21  c3                   RET
10003a22  6a01                 PUSH 0x1
10003a24  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003a27  8b4814               MOV ECX,dword ptr [EAX + 0x14]
10003a2a  8b5010               MOV EDX,dword ptr [EAX + 0x10]
10003a2d  51                   PUSH ECX
10003a2e  52                   PUSH EDX
10003a2f  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10003a32  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10003a35  51                   PUSH ECX
10003a36  6a00                 PUSH 0x0
10003a38  52                   PUSH EDX
10003a39  8b480c               MOV ECX,dword ptr [EAX + 0xc]
10003a3c  51                   PUSH ECX
10003a3d  56                   PUSH ESI
10003a3e  e85d0b0000           CALL 0x100045a0
10003a43  83c420               ADD ESP,0x20
10003a46  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10003a49  83792400             CMP dword ptr [ECX + 0x24],0x0
10003a4d  7507                 JNZ 0x10003a56
10003a4f  56                   PUSH ESI
10003a50  51                   PUSH ECX
10003a51  e88afdffff           CALL 0x100037e0
10003a56  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10003a59  8b631c               MOV ESP,dword ptr [EBX + 0x1c]
10003a5c  8b6b20               MOV EBP,dword ptr [EBX + 0x20]
10003a5f  ff6318               JMP dword ptr [EBX + 0x18]

; ==== FUNCTION FUN_10003a62 entry=10003a62 sig=undefined4 __stdcall FUN_10003a62(void)
10003a62  b801000000           MOV EAX,0x1
10003a67  5e                   POP ESI
10003a68  5b                   POP EBX
10003a69  5d                   POP EBP
10003a6a  c3                   RET

; ==== FUNCTION FUN_10003a6b entry=10003a6b sig=undefined FUN_10003a6b(void)
10003a6b  cc                   INT3

; ==== FUNCTION __global_unwind2 entry=10003a6c sig=undefined __cdecl __global_unwind2(PVOID param_1)
10003a6c  55                   PUSH EBP
10003a6d  8bec                 MOV EBP,ESP
10003a6f  53                   PUSH EBX
10003a70  56                   PUSH ESI
10003a71  57                   PUSH EDI
10003a72  55                   PUSH EBP
10003a73  6a00                 PUSH 0x0
10003a75  6a00                 PUSH 0x0
10003a77  68843a0010           PUSH 0x10003a84
10003a7c  ff7508               PUSH dword ptr [EBP + 0x8]
10003a7f  e8bc7f0000           CALL 0x1000ba40
10003a84  5d                   POP EBP
10003a85  5f                   POP EDI
10003a86  5e                   POP ESI
10003a87  5b                   POP EBX
10003a88  8be5                 MOV ESP,EBP
10003a8a  5d                   POP EBP
10003a8b  c3                   RET

; ==== FUNCTION FUN_10003a8c entry=10003a8c sig=undefined4 __cdecl FUN_10003a8c(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
10003a8c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003a90  f7410406000000       TEST dword ptr [ECX + 0x4],0x6
10003a97  b801000000           MOV EAX,0x1
10003a9c  740f                 JZ 0x10003aad
10003a9e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003aa2  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003aa6  8902                 MOV dword ptr [EDX],EAX
10003aa8  b803000000           MOV EAX,0x3
10003aad  c3                   RET

; ==== FUNCTION __local_unwind2 entry=10003aae sig=undefined __cdecl __local_unwind2(int param_1, int param_2)
10003aae  53                   PUSH EBX
10003aaf  56                   PUSH ESI
10003ab0  57                   PUSH EDI
10003ab1  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003ab5  50                   PUSH EAX
10003ab6  6afe                 PUSH -0x2
10003ab8  688c3a0010           PUSH 0x10003a8c
10003abd  64ff3500000000       PUSH dword ptr FS:[0x0]
10003ac4  64892500000000       MOV dword ptr FS:[0x0],ESP
10003acb  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10003acf  8b5808               MOV EBX,dword ptr [EAX + 0x8]
10003ad2  8b700c               MOV ESI,dword ptr [EAX + 0xc]
10003ad5  83feff               CMP ESI,-0x1
10003ad8  742e                 JZ 0x10003b08
10003ada  3b742424             CMP ESI,dword ptr [ESP + 0x24]
10003ade  7428                 JZ 0x10003b08
10003ae0  8d3476               LEA ESI,[ESI + ESI*0x2]
10003ae3  8b0cb3               MOV ECX,dword ptr [EBX + ESI*0x4]
10003ae6  894c2408             MOV dword ptr [ESP + 0x8],ECX
10003aea  89480c               MOV dword ptr [EAX + 0xc],ECX
10003aed  837cb30400           CMP dword ptr [EBX + ESI*0x4 + 0x4],0x0
10003af2  7512                 JNZ 0x10003b06
10003af4  6801010000           PUSH 0x101
10003af9  8b44b308             MOV EAX,dword ptr [EBX + ESI*0x4 + 0x8]
10003afd  e840000000           CALL 0x10003b42
10003b02  ff54b308             CALL dword ptr [EBX + ESI*0x4 + 0x8]
10003b06  ebc3                 JMP 0x10003acb
10003b08  648f0500000000       POP dword ptr FS:[0x0]
10003b0f  83c40c               ADD ESP,0xc
10003b12  5f                   POP EDI
10003b13  5e                   POP ESI
10003b14  5b                   POP EBX
10003b15  c3                   RET

; ==== FUNCTION __abnormal_termination entry=10003b16 sig=int __cdecl __abnormal_termination(void)
10003b16  33c0                 XOR EAX,EAX
10003b18  648b0d00000000       MOV ECX,dword ptr FS:[0x0]
10003b1f  8179048c3a0010       CMP dword ptr [ECX + 0x4],0x10003a8c
10003b26  7510                 JNZ 0x10003b38
10003b28  8b510c               MOV EDX,dword ptr [ECX + 0xc]
10003b2b  8b520c               MOV EDX,dword ptr [EDX + 0xc]
10003b2e  395108               CMP dword ptr [ECX + 0x8],EDX
10003b31  7505                 JNZ 0x10003b38
10003b33  b801000000           MOV EAX,0x1
10003b38  c3                   RET

; ==== FUNCTION FUN_10003b39 entry=10003b39 sig=undefined __fastcall FUN_10003b39(undefined4 param_1)
10003b39  53                   PUSH EBX
10003b3a  51                   PUSH ECX
10003b3b  bbe8e00010           MOV EBX,0x1000e0e8
10003b40  eb0a                 JMP 0x10003b4c

; ==== FUNCTION FUN_10003b42 entry=10003b42 sig=undefined __stdcall FUN_10003b42(void)
10003b42  53                   PUSH EBX
10003b43  51                   PUSH ECX
10003b44  bbe8e00010           MOV EBX,0x1000e0e8
10003b49  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003b4c  894b08               MOV dword ptr [EBX + 0x8],ECX
10003b4f  894304               MOV dword ptr [EBX + 0x4],EAX
10003b52  896b0c               MOV dword ptr [EBX + 0xc],EBP
10003b55  59                   POP ECX
10003b56  5b                   POP EBX
10003b57  c20400               RET 0x4
; undefined 6 bytes at 10003b5a

; ==== FUNCTION __CRT_INIT@12 entry=10003b60 sig=undefined4 __stdcall __CRT_INIT@12(undefined4 param_1, int param_2)
10003b60  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003b64  83f801               CMP EAX,0x1
10003b67  0f85fa000000         JNZ 0x10003c67
10003b6d  ff1540210110         CALL dword ptr [0x10012140]
10003b73  833d0ce1001000       CMP dword ptr [0x1000e10c],0x0
10003b7a  a3f8e10010           MOV [0x1000e1f8],EAX
10003b7f  753e                 JNZ 0x10003bbf
10003b81  3c03                 CMP AL,0x3
10003b83  7511                 JNZ 0x10003b96
10003b85  a900000080           TEST EAX,0x80000000
10003b8a  740a                 JZ 0x10003b96
10003b8c  6a02                 PUSH 0x2
10003b8e  e8cd220000           CALL 0x10005e60
10003b93  83c404               ADD ESP,0x4
10003b96  68ccc30010           PUSH 0x1000c3cc
10003b9b  ff153c210110         CALL dword ptr [0x1001213c]
10003ba1  85c0                 TEST EAX,EAX
10003ba3  741a                 JZ 0x10003bbf
10003ba5  68c4c30010           PUSH 0x1000c3c4
10003baa  50                   PUSH EAX
10003bab  ff1538210110         CALL dword ptr [0x10012138]
10003bb1  85c0                 TEST EAX,EAX
10003bb3  740a                 JZ 0x10003bbf
10003bb5  6a01                 PUSH 0x1
10003bb7  e8a4220000           CALL 0x10005e60
10003bbc  83c404               ADD ESP,0x4
10003bbf  e8cc170000           CALL 0x10005390
10003bc4  85c0                 TEST EAX,EAX
10003bc6  7505                 JNZ 0x10003bcd
10003bc8  33c0                 XOR EAX,EAX
10003bca  c20c00               RET 0xc
10003bcd  33d2                 XOR EDX,EDX
10003bcf  8b0df8e10010         MOV ECX,dword ptr [0x1000e1f8]
10003bd5  8ad5                 MOV DL,CH
10003bd7  8bc1                 MOV EAX,ECX
10003bd9  c1e910               SHR ECX,0x10
10003bdc  25ff000000           AND EAX,0xff
10003be1  891504e20010         MOV dword ptr [0x1000e204],EDX
10003be7  a300e20010           MOV [0x1000e200],EAX
10003bec  c1e008               SHL EAX,0x8
10003bef  890df8e10010         MOV dword ptr [0x1000e1f8],ECX
10003bf5  03c2                 ADD EAX,EDX
10003bf7  a3fce10010           MOV [0x1000e1fc],EAX
10003bfc  e85f140000           CALL 0x10005060
10003c01  85c0                 TEST EAX,EAX
10003c03  750a                 JNZ 0x10003c0f
10003c05  e8c6170000           CALL 0x100053d0
10003c0a  33c0                 XOR EAX,EAX
10003c0c  c20c00               RET 0xc
10003c0f  ff1534210110         CALL dword ptr [0x10012134]
10003c15  a370160110           MOV [0x10011670],EAX
10003c1a  e8b1200000           CALL 0x10005cd0
10003c1f  833d7016011000       CMP dword ptr [0x10011670],0x0
10003c26  a3fce00010           MOV [0x1000e0fc],EAX
10003c2b  742b                 JZ 0x10003c58
10003c2d  85c0                 TEST EAX,EAX
10003c2f  7427                 JZ 0x10003c58
10003c31  e8da170000           CALL 0x10005410
10003c36  e885200000           CALL 0x10005cc0
10003c3b  e8001b0000           CALL 0x10005740
10003c40  e80b1a0000           CALL 0x10005650
10003c45  e8e6150000           CALL 0x10005230
10003c4a  b801000000           MOV EAX,0x1
10003c4f  ff05f8e00010         INC dword ptr [0x1000e0f8]
10003c55  c20c00               RET 0xc
10003c58  e863140000           CALL 0x100050c0
10003c5d  e86e170000           CALL 0x100053d0
10003c62  33c0                 XOR EAX,EAX
10003c64  c20c00               RET 0xc
10003c67  85c0                 TEST EAX,EAX
10003c69  7539                 JNZ 0x10003ca4
10003c6b  a1f8e00010           MOV EAX,[0x1000e0f8]
10003c70  85c0                 TEST EAX,EAX
10003c72  7e2b                 JLE 0x10003c9f
10003c74  48                   DEC EAX
10003c75  833d30e2001000       CMP dword ptr [0x1000e230],0x0
10003c7c  a3f8e00010           MOV [0x1000e0f8],EAX
10003c81  7505                 JNZ 0x10003c88
10003c83  e8f8150000           CALL 0x10005280
10003c88  e863190000           CALL 0x100055f0
10003c8d  e82e140000           CALL 0x100050c0
10003c92  e839170000           CALL 0x100053d0
10003c97  b801000000           MOV EAX,0x1
10003c9c  c20c00               RET 0xc
10003c9f  33c0                 XOR EAX,EAX
10003ca1  c20c00               RET 0xc
10003ca4  83f803               CMP EAX,0x3
10003ca7  750a                 JNZ 0x10003cb3
10003ca9  6a00                 PUSH 0x0
10003cab  e8d0140000           CALL 0x10005180
10003cb0  83c404               ADD ESP,0x4
10003cb3  b801000000           MOV EAX,0x1
10003cb8  c20c00               RET 0xc
; undefined 5 bytes at 10003cbb

; ==== FUNCTION entry entry=10003cc0 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10003cc0  53                   PUSH EBX
10003cc1  b801000000           MOV EAX,0x1
10003cc6  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10003cca  56                   PUSH ESI
10003ccb  57                   PUSH EDI
10003ccc  85db                 TEST EBX,EBX
10003cce  55                   PUSH EBP
10003ccf  7512                 JNZ 0x10003ce3
10003cd1  833df8e0001000       CMP dword ptr [0x1000e0f8],0x0
10003cd8  7509                 JNZ 0x10003ce3
10003cda  33c0                 XOR EAX,EAX
10003cdc  5d                   POP EBP
10003cdd  5f                   POP EDI
10003cde  5e                   POP ESI
10003cdf  5b                   POP EBX
10003ce0  c20c00               RET 0xc
10003ce3  83fb01               CMP EBX,0x1
10003ce6  7405                 JZ 0x10003ced
10003ce8  83fb02               CMP EBX,0x2
10003ceb  753a                 JNZ 0x10003d27
10003ced  8b0d74160110         MOV ECX,dword ptr [0x10011674]
10003cf3  85c9                 TEST ECX,ECX
10003cf5  740f                 JZ 0x10003d06
10003cf7  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003cfb  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003cff  57                   PUSH EDI
10003d00  53                   PUSH EBX
10003d01  56                   PUSH ESI
10003d02  ffd1                 CALL ECX
10003d04  eb08                 JMP 0x10003d0e
10003d06  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003d0a  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003d0e  85c0                 TEST EAX,EAX
10003d10  740c                 JZ 0x10003d1e
10003d12  57                   PUSH EDI
10003d13  53                   PUSH EBX
10003d14  56                   PUSH ESI
10003d15  e846feffff           CALL 0x10003b60
10003d1a  85c0                 TEST EAX,EAX
10003d1c  7511                 JNZ 0x10003d2f
10003d1e  33c0                 XOR EAX,EAX
10003d20  5d                   POP EBP
10003d21  5f                   POP EDI
10003d22  5e                   POP ESI
10003d23  5b                   POP EBX
10003d24  c20c00               RET 0xc
10003d27  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003d2b  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10003d2f  57                   PUSH EDI
10003d30  53                   PUSH EBX
10003d31  56                   PUSH ESI
10003d32  e859e8ffff           CALL 0x10002590
10003d37  8be8                 MOV EBP,EAX
10003d39  83fb01               CMP EBX,0x1
10003d3c  750d                 JNZ 0x10003d4b
10003d3e  85ed                 TEST EBP,EBP
10003d40  7509                 JNZ 0x10003d4b
10003d42  57                   PUSH EDI
10003d43  6a00                 PUSH 0x0
10003d45  56                   PUSH ESI
10003d46  e815feffff           CALL 0x10003b60
10003d4b  85db                 TEST EBX,EBX
10003d4d  7405                 JZ 0x10003d54
10003d4f  83fb03               CMP EBX,0x3
10003d52  7522                 JNZ 0x10003d76
10003d54  57                   PUSH EDI
10003d55  53                   PUSH EBX
10003d56  56                   PUSH ESI
10003d57  e804feffff           CALL 0x10003b60
10003d5c  85c0                 TEST EAX,EAX
10003d5e  7502                 JNZ 0x10003d62
10003d60  33ed                 XOR EBP,EBP
10003d62  85ed                 TEST EBP,EBP
10003d64  7410                 JZ 0x10003d76
10003d66  a174160110           MOV EAX,[0x10011674]
10003d6b  85c0                 TEST EAX,EAX
10003d6d  7407                 JZ 0x10003d76
10003d6f  57                   PUSH EDI
10003d70  53                   PUSH EBX
10003d71  56                   PUSH ESI
10003d72  ffd0                 CALL EAX
10003d74  8be8                 MOV EBP,EAX
10003d76  8bc5                 MOV EAX,EBP
10003d78  5d                   POP EBP
10003d79  5f                   POP EDI
10003d7a  5e                   POP ESI
10003d7b  5b                   POP EBX
10003d7c  c20c00               RET 0xc
; undefined 1 bytes at 10003d7f

; ==== FUNCTION __amsg_exit entry=10003d80 sig=void __cdecl __amsg_exit(int param_1)
10003d80  a108e10010           MOV EAX,[0x1000e108]
10003d85  83f801               CMP EAX,0x1
10003d88  740d                 JZ 0x10003d97
10003d8a  85c0                 TEST EAX,EAX
10003d8c  750e                 JNZ 0x10003d9c
10003d8e  833d0ce1001001       CMP dword ptr [0x1000e10c],0x1
10003d95  7505                 JNZ 0x10003d9c
10003d97  e8d4200000           CALL 0x10005e70
10003d9c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003da0  50                   PUSH EAX
10003da1  e80a210000           CALL 0x10005eb0
10003da6  83c404               ADD ESP,0x4
10003da9  68ff000000           PUSH 0xff
10003dae  ff1504e10010         CALL dword ptr [0x1000e104]
10003db4  83c404               ADD ESP,0x4
10003db7  c3                   RET
; undefined 8 bytes at 10003db8

; ==== FUNCTION __setdefaultprecision entry=10003dc0 sig=undefined __stdcall __setdefaultprecision(void)
10003dc0  6800000300           PUSH 0x30000
10003dc5  6800000100           PUSH 0x10000
10003dca  e821230000           CALL 0x100060f0
10003dcf  83c408               ADD ESP,0x8
10003dd2  c3                   RET
; undefined 13 bytes at 10003dd3

; ==== FUNCTION __ms_p5_test_fdiv entry=10003de0 sig=undefined1 __stdcall __ms_p5_test_fdiv(void)
10003de0  83ec18               SUB ESP,0x18
10003de3  c744240800000080     MOV dword ptr [ESP + 0x8],0x80000000
10003deb  c744240cffff4741     MOV dword ptr [ESP + 0xc],0x4147ffff
10003df3  c7442400000000c0     MOV dword ptr [ESP],0xc0000000
10003dfb  c74424047e015041     MOV dword ptr [ESP + 0x4],0x4150017e
10003e03  dd442400             FLD double ptr [ESP]
10003e07  dc742408             FDIV double ptr [ESP + 0x8]
10003e0b  dc4c2408             FMUL double ptr [ESP + 0x8]
10003e0f  dc6c2400             FSUBR double ptr [ESP]
10003e13  dd5c2410             FSTP double ptr [ESP + 0x10]
10003e17  d9e8                 FLD1
10003e19  dc5c2410             FCOMP double ptr [ESP + 0x10]
10003e1d  dfe0                 FNSTSW AX
10003e1f  f6c401               TEST AH,0x1
10003e22  b801000000           MOV EAX,0x1
10003e27  7502                 JNZ 0x10003e2b
10003e29  33c0                 XOR EAX,EAX
10003e2b  83c418               ADD ESP,0x18
10003e2e  c3                   RET
; undefined 1 bytes at 10003e2f

; ==== FUNCTION __ms_p5_mp_test_fdiv entry=10003e30 sig=undefined __stdcall __ms_p5_mp_test_fdiv(void)
10003e30  6814c40010           PUSH 0x1000c414
10003e35  ff153c210110         CALL dword ptr [0x1001213c]
10003e3b  85c0                 TEST EAX,EAX
10003e3d  7415                 JZ 0x10003e54
10003e3f  68f8c30010           PUSH 0x1000c3f8
10003e44  50                   PUSH EAX
10003e45  ff1538210110         CALL dword ptr [0x10012138]
10003e4b  85c0                 TEST EAX,EAX
10003e4d  7405                 JZ 0x10003e54
10003e4f  6a00                 PUSH 0x0
10003e51  ffd0                 CALL EAX
10003e53  c3                   RET
10003e54  e987ffffff           JMP 0x10003de0
; undefined 7 bytes at 10003e59

; ==== FUNCTION FUN_10003e60 entry=10003e60 sig=undefined __cdecl FUN_10003e60(char * param_1)
10003e60  56                   PUSH ESI
10003e61  57                   PUSH EDI
10003e62  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003e66  0fbe06               MOVSX EAX,byte ptr [ESI]
10003e69  50                   PUSH EAX
10003e6a  e891240000           CALL 0x10006300
10003e6f  83c404               ADD ESP,0x4
10003e72  83f865               CMP EAX,0x65
10003e75  7434                 JZ 0x10003eab
10003e77  bf01000000           MOV EDI,0x1
10003e7c  46                   INC ESI
10003e7d  393d1ce50010         CMP dword ptr [0x1000e51c],EDI
10003e83  7e10                 JLE 0x10003e95
10003e85  0fbe06               MOVSX EAX,byte ptr [ESI]
10003e88  6a04                 PUSH 0x4
10003e8a  50                   PUSH EAX
10003e8b  e8d0230000           CALL 0x10006260
10003e90  83c408               ADD ESP,0x8
10003e93  eb12                 JMP 0x10003ea7
10003e95  0fbe0e               MOVSX ECX,byte ptr [ESI]
10003e98  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
10003e9e  33c0                 XOR EAX,EAX
10003ea0  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10003ea4  83e004               AND EAX,0x4
10003ea7  85c0                 TEST EAX,EAX
10003ea9  75d1                 JNZ 0x10003e7c
10003eab  8a0e                 MOV CL,byte ptr [ESI]
10003ead  a020e50010           MOV AL,[0x1000e520]
10003eb2  8806                 MOV byte ptr [ESI],AL
10003eb4  46                   INC ESI
10003eb5  8a16                 MOV DL,byte ptr [ESI]
10003eb7  8ac1                 MOV AL,CL
10003eb9  8806                 MOV byte ptr [ESI],AL
10003ebb  8aca                 MOV CL,DL
10003ebd  46                   INC ESI
10003ebe  84c0                 TEST AL,AL
10003ec0  75f3                 JNZ 0x10003eb5
10003ec2  5f                   POP EDI
10003ec3  5e                   POP ESI
10003ec4  c3                   RET
; undefined 11 bytes at 10003ec5

; ==== FUNCTION FUN_10003ed0 entry=10003ed0 sig=undefined __cdecl FUN_10003ed0(char * param_1)
10003ed0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10003ed4  803a00               CMP byte ptr [EDX],0x0
10003ed7  740f                 JZ 0x10003ee8
10003ed9  a020e50010           MOV AL,[0x1000e520]
10003ede  3802                 CMP byte ptr [EDX],AL
10003ee0  7406                 JZ 0x10003ee8
10003ee2  42                   INC EDX
10003ee3  803a00               CMP byte ptr [EDX],0x0
10003ee6  75f1                 JNZ 0x10003ed9
10003ee8  8bc2                 MOV EAX,EDX
10003eea  42                   INC EDX
10003eeb  803800               CMP byte ptr [EAX],0x0
10003eee  7438                 JZ 0x10003f28
10003ef0  803a00               CMP byte ptr [EDX],0x0
10003ef3  7410                 JZ 0x10003f05
10003ef5  8a02                 MOV AL,byte ptr [EDX]
10003ef7  3c65                 CMP AL,0x65
10003ef9  740a                 JZ 0x10003f05
10003efb  3c45                 CMP AL,0x45
10003efd  7406                 JZ 0x10003f05
10003eff  42                   INC EDX
10003f00  803a00               CMP byte ptr [EDX],0x0
10003f03  75f0                 JNZ 0x10003ef5
10003f05  8bc2                 MOV EAX,EDX
10003f07  4a                   DEC EDX
10003f08  803a30               CMP byte ptr [EDX],0x30
10003f0b  7506                 JNZ 0x10003f13
10003f0d  4a                   DEC EDX
10003f0e  803a30               CMP byte ptr [EDX],0x30
10003f11  74fa                 JZ 0x10003f0d
10003f13  8a0d20e50010         MOV CL,byte ptr [0x1000e520]
10003f19  380a                 CMP byte ptr [EDX],CL
10003f1b  7501                 JNZ 0x10003f1e
10003f1d  4a                   DEC EDX
10003f1e  8a08                 MOV CL,byte ptr [EAX]
10003f20  42                   INC EDX
10003f21  40                   INC EAX
10003f22  880a                 MOV byte ptr [EDX],CL
10003f24  84c9                 TEST CL,CL
10003f26  75f6                 JNZ 0x10003f1e
10003f28  c3                   RET
; undefined 7 bytes at 10003f29

; ==== FUNCTION FUN_10003f30 entry=10003f30 sig=bool __cdecl FUN_10003f30(double * param_1)
10003f30  d9ee                 FLDZ
10003f32  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003f36  dc18                 FCOMP double ptr [EAX]
10003f38  dfe0                 FNSTSW AX
10003f3a  f6c441               TEST AH,0x41
10003f3d  b801000000           MOV EAX,0x1
10003f42  7502                 JNZ 0x10003f46
10003f44  33c0                 XOR EAX,EAX
10003f46  c3                   RET
; undefined 9 bytes at 10003f47

; ==== FUNCTION FUN_10003f50 entry=10003f50 sig=undefined __cdecl FUN_10003f50(int param_1, float * param_2, char * param_3)
10003f50  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f54  83ec0c               SUB ESP,0xc
10003f57  837c241000           CMP dword ptr [ESP + 0x10],0x0
10003f5c  50                   PUSH EAX
10003f5d  7422                 JZ 0x10003f81
10003f5f  8d4c2408             LEA ECX,[ESP + 0x8]
10003f63  51                   PUSH ECX
10003f64  e897290000           CALL 0x10006900
10003f69  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003f6d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10003f71  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003f75  83c408               ADD ESP,0x8
10003f78  8902                 MOV dword ptr [EDX],EAX
10003f7a  894a04               MOV dword ptr [EDX + 0x4],ECX
10003f7d  83c40c               ADD ESP,0xc
10003f80  c3                   RET
10003f81  8d4c2404             LEA ECX,[ESP + 0x4]
10003f85  51                   PUSH ECX
10003f86  e8b5290000           CALL 0x10006940
10003f8b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003f8f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003f93  83c408               ADD ESP,0x8
10003f96  890a                 MOV dword ptr [EDX],ECX
10003f98  83c40c               ADD ESP,0xc
10003f9b  c3                   RET
; undefined 4 bytes at 10003f9c

; ==== FUNCTION __cftoe entry=10003fa0 sig=errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
10003fa0  83ec28               SUB ESP,0x28
10003fa3  8d442410             LEA EAX,[ESP + 0x10]
10003fa7  56                   PUSH ESI
10003fa8  8d4c2404             LEA ECX,[ESP + 0x4]
10003fac  57                   PUSH EDI
10003fad  50                   PUSH EAX
10003fae  51                   PUSH ECX
10003faf  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10003fb3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10003fb6  8b08                 MOV ECX,dword ptr [EAX]
10003fb8  52                   PUSH EDX
10003fb9  51                   PUSH ECX
10003fba  e8512a0000           CALL 0x10006a10
10003fbf  8d4c2418             LEA ECX,[ESP + 0x18]
10003fc3  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10003fc7  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
10003fcb  83c410               ADD ESP,0x10
10003fce  8d4601               LEA EAX,[ESI + 0x1]
10003fd1  85f6                 TEST ESI,ESI
10003fd3  51                   PUSH ECX
10003fd4  50                   PUSH EAX
10003fd5  b901000000           MOV ECX,0x1
10003fda  7f02                 JG 0x10003fde
10003fdc  33c9                 XOR ECX,ECX
10003fde  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003fe2  83e82d               SUB EAX,0x2d
10003fe5  83f801               CMP EAX,0x1
10003fe8  1bc0                 SBB EAX,EAX
10003fea  f7d8                 NEG EAX
10003fec  03c8                 ADD ECX,EAX
10003fee  03cf                 ADD ECX,EDI
10003ff0  51                   PUSH ECX
10003ff1  e88a290000           CALL 0x10006980
10003ff6  8d4c2414             LEA ECX,[ESP + 0x14]
10003ffa  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10003ffe  83c40c               ADD ESP,0xc
10004001  6a00                 PUSH 0x0
10004003  51                   PUSH ECX
10004004  52                   PUSH EDX
10004005  56                   PUSH ESI
10004006  57                   PUSH EDI
10004007  e814000000           CALL 0x10004020
1000400c  83c414               ADD ESP,0x14
1000400f  8bc7                 MOV EAX,EDI
10004011  5f                   POP EDI
10004012  5e                   POP ESI
10004013  83c428               ADD ESP,0x28
10004016  c3                   RET
; undefined 9 bytes at 10004017

; ==== FUNCTION __cftoe2 entry=10004020 sig=undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
10004020  807c241400           CMP byte ptr [ESP + 0x14],0x0
10004025  53                   PUSH EBX
10004026  56                   PUSH ESI
10004027  57                   PUSH EDI
10004028  7431                 JZ 0x1000405b
1000402a  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
1000402e  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10004032  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004036  8b06                 MOV EAX,dword ptr [ESI]
10004038  83e82d               SUB EAX,0x2d
1000403b  b901000000           MOV ECX,0x1
10004040  83f801               CMP EAX,0x1
10004043  1bc0                 SBB EAX,EAX
10004045  f7d8                 NEG EAX
10004047  03c7                 ADD EAX,EDI
10004049  85db                 TEST EBX,EBX
1000404b  7f02                 JG 0x1000404f
1000404d  33c9                 XOR ECX,ECX
1000404f  51                   PUSH ECX
10004050  50                   PUSH EAX
10004051  e80a030000           CALL 0x10004360
10004056  83c408               ADD ESP,0x8
10004059  eb0c                 JMP 0x10004067
1000405b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000405f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004063  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10004067  8bcf                 MOV ECX,EDI
10004069  833e2d               CMP dword ptr [ESI],0x2d
1000406c  7506                 JNZ 0x10004074
1000406e  8d4f01               LEA ECX,[EDI + 0x1]
10004071  c6072d               MOV byte ptr [EDI],0x2d
10004074  85db                 TEST EBX,EBX
10004076  7e10                 JLE 0x10004088
10004078  8d5101               LEA EDX,[ECX + 0x1]
1000407b  8a02                 MOV AL,byte ptr [EDX]
1000407d  8801                 MOV byte ptr [ECX],AL
1000407f  8bca                 MOV ECX,EDX
10004081  a020e50010           MOV AL,[0x1000e520]
10004086  8802                 MOV byte ptr [EDX],AL
10004088  807c242001           CMP byte ptr [ESP + 0x20],0x1
1000408d  1bc0                 SBB EAX,EAX
1000408f  f7d8                 NEG EAX
10004091  03c1                 ADD EAX,ECX
10004093  03d8                 ADD EBX,EAX
10004095  8b0d28c40010         MOV ECX,dword ptr [0x1000c428]
1000409b  b828c40010           MOV EAX,0x1000c428
100040a0  890b                 MOV dword ptr [EBX],ECX
100040a2  837c241800           CMP dword ptr [ESP + 0x18],0x0
100040a7  668b4004             MOV AX,word ptr [EAX + 0x4]
100040ab  66894304             MOV word ptr [EBX + 0x4],AX
100040af  7403                 JZ 0x100040b4
100040b1  c60345               MOV byte ptr [EBX],0x45
100040b4  43                   INC EBX
100040b5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100040b8  803830               CMP byte ptr [EAX],0x30
100040bb  7440                 JZ 0x100040fd
100040bd  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
100040c0  49                   DEC ECX
100040c1  7905                 JNS 0x100040c8
100040c3  f7d9                 NEG ECX
100040c5  c6032d               MOV byte ptr [EBX],0x2d
100040c8  43                   INC EBX
100040c9  83f964               CMP ECX,0x64
100040cc  7c13                 JL 0x100040e1
100040ce  be64000000           MOV ESI,0x64
100040d3  8bc1                 MOV EAX,ECX
100040d5  99                   CDQ
100040d6  f7fe                 IDIV ESI
100040d8  0003                 ADD byte ptr [EBX],AL
100040da  8bc1                 MOV EAX,ECX
100040dc  99                   CDQ
100040dd  f7fe                 IDIV ESI
100040df  8bca                 MOV ECX,EDX
100040e1  43                   INC EBX
100040e2  83f90a               CMP ECX,0xa
100040e5  7c13                 JL 0x100040fa
100040e7  be0a000000           MOV ESI,0xa
100040ec  8bc1                 MOV EAX,ECX
100040ee  99                   CDQ
100040ef  f7fe                 IDIV ESI
100040f1  0003                 ADD byte ptr [EBX],AL
100040f3  8bc1                 MOV EAX,ECX
100040f5  99                   CDQ
100040f6  f7fe                 IDIV ESI
100040f8  8bca                 MOV ECX,EDX
100040fa  004b01               ADD byte ptr [EBX + 0x1],CL
100040fd  8bc7                 MOV EAX,EDI
100040ff  5f                   POP EDI
10004100  5e                   POP ESI
10004101  5b                   POP EBX
10004102  c3                   RET
; undefined 13 bytes at 10004103

; ==== FUNCTION __cftof entry=10004110 sig=errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
10004110  83ec28               SUB ESP,0x28
10004113  8d442410             LEA EAX,[ESP + 0x10]
10004117  56                   PUSH ESI
10004118  8d4c2404             LEA ECX,[ESP + 0x4]
1000411c  57                   PUSH EDI
1000411d  50                   PUSH EAX
1000411e  51                   PUSH ECX
1000411f  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10004123  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004126  8b08                 MOV ECX,dword ptr [EAX]
10004128  52                   PUSH EDX
10004129  51                   PUSH ECX
1000412a  e8e1280000           CALL 0x10006a10
1000412f  8d4c2418             LEA ECX,[ESP + 0x18]
10004133  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004137  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
1000413b  83c410               ADD ESP,0x10
1000413e  03c6                 ADD EAX,ESI
10004140  51                   PUSH ECX
10004141  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10004145  50                   PUSH EAX
10004146  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000414a  83e82d               SUB EAX,0x2d
1000414d  83f801               CMP EAX,0x1
10004150  1bc0                 SBB EAX,EAX
10004152  f7d8                 NEG EAX
10004154  03c7                 ADD EAX,EDI
10004156  50                   PUSH EAX
10004157  e824280000           CALL 0x10006980
1000415c  8d442414             LEA EAX,[ESP + 0x14]
10004160  83c40c               ADD ESP,0xc
10004163  6a00                 PUSH 0x0
10004165  50                   PUSH EAX
10004166  56                   PUSH ESI
10004167  57                   PUSH EDI
10004168  e813000000           CALL 0x10004180
1000416d  83c410               ADD ESP,0x10
10004170  8bc7                 MOV EAX,EDI
10004172  5f                   POP EDI
10004173  5e                   POP ESI
10004174  83c428               ADD ESP,0x28
10004177  c3                   RET
; undefined 8 bytes at 10004178

; ==== FUNCTION __cftof2 entry=10004180 sig=char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
10004180  53                   PUSH EBX
10004181  56                   PUSH ESI
10004182  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004186  57                   PUSH EDI
10004187  55                   PUSH EBP
10004188  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000418b  49                   DEC ECX
1000418c  807c242000           CMP byte ptr [ESP + 0x20],0x0
10004191  7425                 JZ 0x100041b8
10004193  8b06                 MOV EAX,dword ptr [ESI]
10004195  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10004199  83e82d               SUB EAX,0x2d
1000419c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100041a0  83f801               CMP EAX,0x1
100041a3  1bc0                 SBB EAX,EAX
100041a5  f7d8                 NEG EAX
100041a7  03c3                 ADD EAX,EBX
100041a9  3be9                 CMP EBP,ECX
100041ab  7513                 JNZ 0x100041c0
100041ad  03c1                 ADD EAX,ECX
100041af  c60030               MOV byte ptr [EAX],0x30
100041b2  c6400100             MOV byte ptr [EAX + 0x1],0x0
100041b6  eb08                 JMP 0x100041c0
100041b8  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100041bc  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
100041c0  8bfb                 MOV EDI,EBX
100041c2  833e2d               CMP dword ptr [ESI],0x2d
100041c5  7506                 JNZ 0x100041cd
100041c7  8d7b01               LEA EDI,[EBX + 0x1]
100041ca  c6032d               MOV byte ptr [EBX],0x2d
100041cd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100041d0  85c0                 TEST EAX,EAX
100041d2  7f12                 JG 0x100041e6
100041d4  6a01                 PUSH 0x1
100041d6  57                   PUSH EDI
100041d7  47                   INC EDI
100041d8  e883010000           CALL 0x10004360
100041dd  83c408               ADD ESP,0x8
100041e0  c647ff30             MOV byte ptr [EDI + -0x1],0x30
100041e4  eb02                 JMP 0x100041e8
100041e6  03f8                 ADD EDI,EAX
100041e8  85ed                 TEST EBP,EBP
100041ea  7e4b                 JLE 0x10004237
100041ec  6a01                 PUSH 0x1
100041ee  57                   PUSH EDI
100041ef  47                   INC EDI
100041f0  e86b010000           CALL 0x10004360
100041f5  83c408               ADD ESP,0x8
100041f8  a020e50010           MOV AL,[0x1000e520]
100041fd  8847ff               MOV byte ptr [EDI + -0x1],AL
10004200  8b7604               MOV ESI,dword ptr [ESI + 0x4]
10004203  85f6                 TEST ESI,ESI
10004205  7d30                 JGE 0x10004237
10004207  807c242000           CMP byte ptr [ESP + 0x20],0x0
1000420c  7404                 JZ 0x10004212
1000420e  f7de                 NEG ESI
10004210  eb08                 JMP 0x1000421a
10004212  f7de                 NEG ESI
10004214  3bf5                 CMP ESI,EBP
10004216  7c02                 JL 0x1000421a
10004218  8bf5                 MOV ESI,EBP
1000421a  56                   PUSH ESI
1000421b  57                   PUSH EDI
1000421c  e83f010000           CALL 0x10004360
10004221  83c408               ADD ESP,0x8
10004224  b830303030           MOV EAX,0x30303030
10004229  8bce                 MOV ECX,ESI
1000422b  c1e902               SHR ECX,0x2
1000422e  f3ab                 STOSD.REP ES:EDI
10004230  8bce                 MOV ECX,ESI
10004232  83e103               AND ECX,0x3
10004235  f3aa                 STOSB.REP ES:EDI
10004237  8bc3                 MOV EAX,EBX
10004239  5d                   POP EBP
1000423a  5f                   POP EDI
1000423b  5e                   POP ESI
1000423c  5b                   POP EBX
1000423d  c3                   RET
; undefined 2 bytes at 1000423e

; ==== FUNCTION __cftog entry=10004240 sig=undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
10004240  83ec28               SUB ESP,0x28
10004243  8d442410             LEA EAX,[ESP + 0x10]
10004247  53                   PUSH EBX
10004248  8d4c2404             LEA ECX,[ESP + 0x4]
1000424c  56                   PUSH ESI
1000424d  57                   PUSH EDI
1000424e  55                   PUSH EBP
1000424f  50                   PUSH EAX
10004250  51                   PUSH ECX
10004251  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10004255  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10004258  8b08                 MOV ECX,dword ptr [EAX]
1000425a  52                   PUSH EDX
1000425b  51                   PUSH ECX
1000425c  e8af270000           CALL 0x10006a10
10004261  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10004265  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004269  8b742450             MOV ESI,dword ptr [ESP + 0x50]
1000426d  83c410               ADD ESP,0x10
10004270  4b                   DEC EBX
10004271  83e82d               SUB EAX,0x2d
10004274  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
10004278  83f801               CMP EAX,0x1
1000427b  1bc0                 SBB EAX,EAX
1000427d  f7d8                 NEG EAX
1000427f  8d2c30               LEA EBP,[EAX + ESI*0x1]
10004282  8d442410             LEA EAX,[ESP + 0x10]
10004286  50                   PUSH EAX
10004287  57                   PUSH EDI
10004288  55                   PUSH EBP
10004289  e8f2260000           CALL 0x10006980
1000428e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004292  83c40c               ADD ESP,0xc
10004295  49                   DEC ECX
10004296  3bd9                 CMP EBX,ECX
10004298  0f9cc0               SETL AL
1000429b  83f9fc               CMP ECX,-0x4
1000429e  7c2d                 JL 0x100042cd
100042a0  3bf9                 CMP EDI,ECX
100042a2  7e29                 JLE 0x100042cd
100042a4  84c0                 TEST AL,AL
100042a6  740c                 JZ 0x100042b4
100042a8  8bc5                 MOV EAX,EBP
100042aa  45                   INC EBP
100042ab  803800               CMP byte ptr [EAX],0x0
100042ae  75f8                 JNZ 0x100042a8
100042b0  c645fe00             MOV byte ptr [EBP + -0x2],0x0
100042b4  8d442410             LEA EAX,[ESP + 0x10]
100042b8  6a01                 PUSH 0x1
100042ba  50                   PUSH EAX
100042bb  57                   PUSH EDI
100042bc  56                   PUSH ESI
100042bd  e8befeffff           CALL 0x10004180
100042c2  83c410               ADD ESP,0x10
100042c5  5d                   POP EBP
100042c6  5f                   POP EDI
100042c7  5e                   POP ESI
100042c8  5b                   POP EBX
100042c9  83c428               ADD ESP,0x28
100042cc  c3                   RET
100042cd  8d442410             LEA EAX,[ESP + 0x10]
100042d1  6a01                 PUSH 0x1
100042d3  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
100042d7  50                   PUSH EAX
100042d8  51                   PUSH ECX
100042d9  57                   PUSH EDI
100042da  56                   PUSH ESI
100042db  e840fdffff           CALL 0x10004020
100042e0  83c414               ADD ESP,0x14
100042e3  5d                   POP EBP
100042e4  5f                   POP EDI
100042e5  5e                   POP ESI
100042e6  5b                   POP EBX
100042e7  83c428               ADD ESP,0x28
100042ea  c3                   RET
; undefined 5 bytes at 100042eb

; ==== FUNCTION FUN_100042f0 entry=100042f0 sig=undefined __cdecl FUN_100042f0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
100042f0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100042f4  83f865               CMP EAX,0x65
100042f7  743f                 JZ 0x10004338
100042f9  83f845               CMP EAX,0x45
100042fc  743a                 JZ 0x10004338
100042fe  83f866               CMP EAX,0x66
10004301  7518                 JNZ 0x1000431b
10004303  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10004307  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000430b  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000430f  50                   PUSH EAX
10004310  51                   PUSH ECX
10004311  52                   PUSH EDX
10004312  e8f9fdffff           CALL 0x10004110
10004317  83c40c               ADD ESP,0xc
1000431a  c3                   RET
1000431b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000431f  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004323  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004327  50                   PUSH EAX
10004328  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000432c  51                   PUSH ECX
1000432d  52                   PUSH EDX
1000432e  50                   PUSH EAX
1000432f  e80cffffff           CALL 0x10004240
10004334  83c410               ADD ESP,0x10
10004337  c3                   RET
10004338  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000433c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004340  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004344  50                   PUSH EAX
10004345  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004349  51                   PUSH ECX
1000434a  52                   PUSH EDX
1000434b  50                   PUSH EAX
1000434c  e84ffcffff           CALL 0x10003fa0
10004351  83c410               ADD ESP,0x10
10004354  c3                   RET
; undefined 11 bytes at 10004355

; ==== FUNCTION __shift entry=10004360 sig=undefined __cdecl __shift(char * param_1, int param_2)
10004360  56                   PUSH ESI
10004361  57                   PUSH EDI
10004362  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10004366  85f6                 TEST ESI,ESI
10004368  741e                 JZ 0x10004388
1000436a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000436e  b9ffffffff           MOV ECX,0xffffffff
10004373  8bfa                 MOV EDI,EDX
10004375  2bc0                 SUB EAX,EAX
10004377  f2ae                 SCASB.REPNE ES:EDI
10004379  f7d1                 NOT ECX
1000437b  51                   PUSH ECX
1000437c  52                   PUSH EDX
1000437d  03d6                 ADD EDX,ESI
1000437f  52                   PUSH EDX
10004380  e8db270000           CALL 0x10006b60
10004385  83c40c               ADD ESP,0xc
10004388  5f                   POP EDI
10004389  5e                   POP ESI
1000438a  c3                   RET
; undefined 5 bytes at 1000438b

; ==== FUNCTION __mtinitlocks entry=10004390 sig=int __cdecl __mtinitlocks(void)
10004390  56                   PUSH ESI
10004391  a16ce10010           MOV EAX,[0x1000e16c]
10004396  50                   PUSH EAX
10004397  8b3544210110         MOV ESI,dword ptr [0x10012144]
1000439d  ffd6                 CALL ESI
1000439f  8b0d5ce10010         MOV ECX,dword ptr [0x1000e15c]
100043a5  51                   PUSH ECX
100043a6  ffd6                 CALL ESI
100043a8  a14ce10010           MOV EAX,[0x1000e14c]
100043ad  50                   PUSH EAX
100043ae  ffd6                 CALL ESI
100043b0  a12ce10010           MOV EAX,[0x1000e12c]
100043b5  50                   PUSH EAX
100043b6  ffd6                 CALL ESI
100043b8  5e                   POP ESI
100043b9  c3                   RET
; undefined 6 bytes at 100043ba

; ==== FUNCTION __mtdeletelocks entry=100043c0 sig=void __cdecl __mtdeletelocks(void)
100043c0  53                   PUSH EBX
100043c1  56                   PUSH ESI
100043c2  57                   PUSH EDI
100043c3  8b3548210110         MOV ESI,dword ptr [0x10012148]
100043c9  33ff                 XOR EDI,EDI
100043cb  8d1cbd28e10010       LEA EBX,[EDI*0x4 + 0x1000e128]
100043d2  8b03                 MOV EAX,dword ptr [EBX]
100043d4  85c0                 TEST EAX,EAX
100043d6  7422                 JZ 0x100043fa
100043d8  83ff11               CMP EDI,0x11
100043db  741d                 JZ 0x100043fa
100043dd  83ff0d               CMP EDI,0xd
100043e0  7418                 JZ 0x100043fa
100043e2  83ff09               CMP EDI,0x9
100043e5  7413                 JZ 0x100043fa
100043e7  83ff01               CMP EDI,0x1
100043ea  740e                 JZ 0x100043fa
100043ec  50                   PUSH EAX
100043ed  ffd6                 CALL ESI
100043ef  8b03                 MOV EAX,dword ptr [EBX]
100043f1  50                   PUSH EAX
100043f2  e8b9280000           CALL 0x10006cb0
100043f7  83c404               ADD ESP,0x4
100043fa  47                   INC EDI
100043fb  83ff30               CMP EDI,0x30
100043fe  7ccb                 JL 0x100043cb
10004400  a14ce10010           MOV EAX,[0x1000e14c]
10004405  50                   PUSH EAX
10004406  ffd6                 CALL ESI
10004408  a15ce10010           MOV EAX,[0x1000e15c]
1000440d  50                   PUSH EAX
1000440e  ffd6                 CALL ESI
10004410  a16ce10010           MOV EAX,[0x1000e16c]
10004415  50                   PUSH EAX
10004416  ffd6                 CALL ESI
10004418  a12ce10010           MOV EAX,[0x1000e12c]
1000441d  50                   PUSH EAX
1000441e  ffd6                 CALL ESI
10004420  5f                   POP EDI
10004421  5e                   POP ESI
10004422  5b                   POP EBX
10004423  c3                   RET
; undefined 12 bytes at 10004424

; ==== FUNCTION __lock entry=10004430 sig=void __cdecl __lock(int _File)
10004430  55                   PUSH EBP
10004431  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004435  8bec                 MOV EBP,ESP
10004437  56                   PUSH ESI
10004438  57                   PUSH EDI
10004439  8d3c8528e10010       LEA EDI,[EAX*0x4 + 0x1000e128]
10004440  833f00               CMP dword ptr [EDI],0x0
10004443  7546                 JNZ 0x1000448b
10004445  6a18                 PUSH 0x18
10004447  e8d4280000           CALL 0x10006d20
1000444c  83c404               ADD ESP,0x4
1000444f  8bf0                 MOV ESI,EAX
10004451  85f6                 TEST ESI,ESI
10004453  750a                 JNZ 0x1000445f
10004455  6a11                 PUSH 0x11
10004457  e824f9ffff           CALL 0x10003d80
1000445c  83c404               ADD ESP,0x4
1000445f  6a11                 PUSH 0x11
10004461  e8caffffff           CALL 0x10004430
10004466  83c404               ADD ESP,0x4
10004469  833f00               CMP dword ptr [EDI],0x0
1000446c  56                   PUSH ESI
1000446d  750a                 JNZ 0x10004479
1000446f  ff1544210110         CALL dword ptr [0x10012144]
10004475  8937                 MOV dword ptr [EDI],ESI
10004477  eb08                 JMP 0x10004481
10004479  e832280000           CALL 0x10006cb0
1000447e  83c404               ADD ESP,0x4
10004481  6a11                 PUSH 0x11
10004483  e818000000           CALL 0x100044a0
10004488  83c404               ADD ESP,0x4
1000448b  8b07                 MOV EAX,dword ptr [EDI]
1000448d  50                   PUSH EAX
1000448e  ff154c210110         CALL dword ptr [0x1001214c]
10004494  5f                   POP EDI
10004495  5e                   POP ESI
10004496  5d                   POP EBP
10004497  c3                   RET
; undefined 8 bytes at 10004498

; ==== FUNCTION FUN_100044a0 entry=100044a0 sig=undefined __cdecl FUN_100044a0(int param_1)
100044a0  55                   PUSH EBP
100044a1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100044a5  8bec                 MOV EBP,ESP
100044a7  8b0c8528e10010       MOV ECX,dword ptr [EAX*0x4 + 0x1000e128]
100044ae  51                   PUSH ECX
100044af  ff1550210110         CALL dword ptr [0x10012150]
100044b5  5d                   POP EBP
100044b6  c3                   RET
; undefined 9 bytes at 100044b7

; ==== FUNCTION FID_conflict:__lock_file entry=100044c0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
100044c0  55                   PUSH EBP
100044c1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100044c5  8bec                 MOV EBP,ESP
100044c7  3d70e70010           CMP EAX,0x1000e770
100044cc  721c                 JC 0x100044ea
100044ce  3dd0e90010           CMP EAX,0x1000e9d0
100044d3  7715                 JA 0x100044ea
100044d5  2d70e70010           SUB EAX,0x1000e770
100044da  c1f805               SAR EAX,0x5
100044dd  83c01c               ADD EAX,0x1c
100044e0  50                   PUSH EAX
100044e1  e84affffff           CALL 0x10004430
100044e6  8be5                 MOV ESP,EBP
100044e8  5d                   POP EBP
100044e9  c3                   RET
100044ea  83c020               ADD EAX,0x20
100044ed  50                   PUSH EAX
100044ee  ff154c210110         CALL dword ptr [0x1001214c]
100044f4  5d                   POP EBP
100044f5  c3                   RET
; undefined 10 bytes at 100044f6

; ==== FUNCTION FID_conflict:__lock_file2 entry=10004500 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10004500  55                   PUSH EBP
10004501  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004505  8bec                 MOV EBP,ESP
10004507  83f814               CMP EAX,0x14
1000450a  7d0d                 JGE 0x10004519
1000450c  83c01c               ADD EAX,0x1c
1000450f  50                   PUSH EAX
10004510  e81bffffff           CALL 0x10004430
10004515  8be5                 MOV ESP,EBP
10004517  5d                   POP EBP
10004518  c3                   RET
10004519  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000451c  83c020               ADD EAX,0x20
1000451f  50                   PUSH EAX
10004520  ff154c210110         CALL dword ptr [0x1001214c]
10004526  5d                   POP EBP
10004527  c3                   RET
; undefined 8 bytes at 10004528

; ==== FUNCTION FID_conflict:__lock_file entry=10004530 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10004530  55                   PUSH EBP
10004531  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004535  8bec                 MOV EBP,ESP
10004537  3d70e70010           CMP EAX,0x1000e770
1000453c  721c                 JC 0x1000455a
1000453e  3dd0e90010           CMP EAX,0x1000e9d0
10004543  7715                 JA 0x1000455a
10004545  2d70e70010           SUB EAX,0x1000e770
1000454a  c1f805               SAR EAX,0x5
1000454d  83c01c               ADD EAX,0x1c
10004550  50                   PUSH EAX
10004551  e84affffff           CALL 0x100044a0
10004556  8be5                 MOV ESP,EBP
10004558  5d                   POP EBP
10004559  c3                   RET
1000455a  83c020               ADD EAX,0x20
1000455d  50                   PUSH EAX
1000455e  ff1550210110         CALL dword ptr [0x10012150]
10004564  5d                   POP EBP
10004565  c3                   RET
; undefined 10 bytes at 10004566

; ==== FUNCTION FID_conflict:__lock_file2 entry=10004570 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10004570  55                   PUSH EBP
10004571  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004575  8bec                 MOV EBP,ESP
10004577  83f814               CMP EAX,0x14
1000457a  7d0d                 JGE 0x10004589
1000457c  83c01c               ADD EAX,0x1c
1000457f  50                   PUSH EAX
10004580  e81bffffff           CALL 0x100044a0
10004585  8be5                 MOV ESP,EBP
10004587  5d                   POP EBP
10004588  c3                   RET
10004589  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000458c  83c020               ADD EAX,0x20
1000458f  50                   PUSH EAX
10004590  ff1550210110         CALL dword ptr [0x10012150]
10004596  5d                   POP EBP
10004597  c3                   RET
; undefined 8 bytes at 10004598

; ==== FUNCTION ___InternalCxxFrameHandler entry=100045a0 sig=undefined4 __cdecl ___InternalCxxFrameHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, EHRegistrationNode * param_7, undefined4 param_8)
100045a0  56                   PUSH ESI
100045a1  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100045a5  813e20059319         CMP dword ptr [ESI],0x19930520
100045ab  7405                 JZ 0x100045b2
100045ad  e84e2a0000           CALL 0x10007000
100045b2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100045b6  f6410466             TEST byte ptr [ECX + 0x4],0x66
100045ba  7429                 JZ 0x100045e5
100045bc  837e0400             CMP dword ptr [ESI + 0x4],0x0
100045c0  741c                 JZ 0x100045de
100045c2  837c241c00           CMP dword ptr [ESP + 0x1c],0x0
100045c7  7515                 JNZ 0x100045de
100045c9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100045cd  6aff                 PUSH -0x1
100045cf  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100045d3  56                   PUSH ESI
100045d4  50                   PUSH EAX
100045d5  51                   PUSH ECX
100045d6  e8a5040000           CALL 0x10004a80
100045db  83c410               ADD ESP,0x10
100045de  b801000000           MOV EAX,0x1
100045e3  5e                   POP ESI
100045e4  c3                   RET
100045e5  837e0c00             CMP dword ptr [ESI + 0xc],0x0
100045e9  746a                 JZ 0x10004655
100045eb  813963736de0         CMP dword ptr [ECX],0xe06d7363
100045f1  753a                 JNZ 0x1000462d
100045f3  81791420059319       CMP dword ptr [ECX + 0x14],0x19930520
100045fa  7631                 JBE 0x1000462d
100045fc  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100045ff  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10004602  85d2                 TEST EDX,EDX
10004604  7427                 JZ 0x1000462d
10004606  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000460a  50                   PUSH EAX
1000460b  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000460f  50                   PUSH EAX
10004610  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004614  50                   PUSH EAX
10004615  56                   PUSH ESI
10004616  8b742424             MOV ESI,dword ptr [ESP + 0x24]
1000461a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000461e  56                   PUSH ESI
1000461f  50                   PUSH EAX
10004620  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004624  56                   PUSH ESI
10004625  51                   PUSH ECX
10004626  ffd2                 CALL EDX
10004628  83c420               ADD ESP,0x20
1000462b  5e                   POP ESI
1000462c  c3                   RET
1000462d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004631  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10004635  50                   PUSH EAX
10004636  52                   PUSH EDX
10004637  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000463b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000463f  50                   PUSH EAX
10004640  56                   PUSH ESI
10004641  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10004645  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004649  56                   PUSH ESI
1000464a  52                   PUSH EDX
1000464b  50                   PUSH EAX
1000464c  51                   PUSH ECX
1000464d  e80e000000           CALL 0x10004660
10004652  83c420               ADD ESP,0x20
10004655  b801000000           MOV EAX,0x1
1000465a  5e                   POP ESI
1000465b  c3                   RET
; undefined 4 bytes at 1000465c

; ==== FUNCTION FindHandler entry=10004660 sig=void __cdecl FindHandler(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, uchar param_6, int param_7, EHRegistrationNode * param_8)
10004660  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004664  83ec18               SUB ESP,0x18
10004667  53                   PUSH EBX
10004668  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000466b  894c2408             MOV dword ptr [ESP + 0x8],ECX
1000466f  56                   PUSH ESI
10004670  57                   PUSH EDI
10004671  83f9ff               CMP ECX,-0x1
10004674  55                   PUSH EBP
10004675  7c09                 JL 0x10004680
10004677  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
1000467b  394804               CMP dword ptr [EAX + 0x4],ECX
1000467e  7f05                 JG 0x10004685
10004680  e87b290000           CALL 0x10007000
10004685  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004689  813863736de0         CMP dword ptr [EAX],0xe06d7363
1000468f  757a                 JNZ 0x1000470b
10004691  83781003             CMP dword ptr [EAX + 0x10],0x3
10004695  7574                 JNZ 0x1000470b
10004697  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000469e  756b                 JNZ 0x1000470b
100046a0  83781c00             CMP dword ptr [EAX + 0x1c],0x0
100046a4  7565                 JNZ 0x1000470b
100046a6  e8650a0000           CALL 0x10005110
100046ab  83786c00             CMP dword ptr [EAX + 0x6c],0x0
100046af  0f8441020000         JZ 0x100048f6
100046b5  e8560a0000           CALL 0x10005110
100046ba  8b406c               MOV EAX,dword ptr [EAX + 0x6c]
100046bd  8944242c             MOV dword ptr [ESP + 0x2c],EAX
100046c1  e84a0a0000           CALL 0x10005110
100046c6  8b4070               MOV EAX,dword ptr [EAX + 0x70]
100046c9  6a01                 PUSH 0x1
100046cb  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
100046cf  89442438             MOV dword ptr [ESP + 0x38],EAX
100046d3  51                   PUSH ECX
100046d4  e8a7290000           CALL 0x10007080
100046d9  83c408               ADD ESP,0x8
100046dc  85c0                 TEST EAX,EAX
100046de  7505                 JNZ 0x100046e5
100046e0  e81b290000           CALL 0x10007000
100046e5  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100046e9  813863736de0         CMP dword ptr [EAX],0xe06d7363
100046ef  751a                 JNZ 0x1000470b
100046f1  83781003             CMP dword ptr [EAX + 0x10],0x3
100046f5  7514                 JNZ 0x1000470b
100046f7  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
100046fe  750b                 JNZ 0x1000470b
10004700  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10004704  7505                 JNZ 0x1000470b
10004706  e8f5280000           CALL 0x10007000
1000470b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000470f  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004715  0f8597010000         JNZ 0x100048b2
1000471b  83781003             CMP dword ptr [EAX + 0x10],0x3
1000471f  0f858d010000         JNZ 0x100048b2
10004725  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
1000472c  0f8580010000         JNZ 0x100048b2
10004732  8d442420             LEA EAX,[ESP + 0x20]
10004736  8d4c241c             LEA ECX,[ESP + 0x1c]
1000473a  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000473e  50                   PUSH EAX
1000473f  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004743  51                   PUSH ECX
10004744  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004748  52                   PUSH EDX
10004749  50                   PUSH EAX
1000474a  51                   PUSH ECX
1000474b  e890020000           CALL 0x100049e0
10004750  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10004754  89442424             MOV dword ptr [ESP + 0x24],EAX
10004758  83c414               ADD ESP,0x14
1000475b  394c2420             CMP dword ptr [ESP + 0x20],ECX
1000475f  0f862f010000         JBE 0x10004894
10004765  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004769  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000476d  3908                 CMP dword ptr [EAX],ECX
1000476f  0f8f08010000         JG 0x1000487d
10004775  394804               CMP dword ptr [EAX + 0x4],ECX
10004778  0f8cff000000         JL 0x1000487d
1000477e  8b4810               MOV ECX,dword ptr [EAX + 0x10]
10004781  8b500c               MOV EDX,dword ptr [EAX + 0xc]
10004784  89542418             MOV dword ptr [ESP + 0x18],EDX
10004788  85d2                 TEST EDX,EDX
1000478a  0f84ed000000         JZ 0x1000487d
10004790  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004794  8b501c               MOV EDX,dword ptr [EAX + 0x1c]
10004797  8b420c               MOV EAX,dword ptr [EDX + 0xc]
1000479a  8d6804               LEA EBP,[EAX + 0x4]
1000479d  8b10                 MOV EDX,dword ptr [EAX]
1000479f  85d2                 TEST EDX,EDX
100047a1  0f848d000000         JZ 0x10004834
100047a7  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
100047ab  8b7104               MOV ESI,dword ptr [ECX + 0x4]
100047ae  85f6                 TEST ESI,ESI
100047b0  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
100047b3  8b4500               MOV EAX,dword ptr [EBP]
100047b6  895c2424             MOV dword ptr [ESP + 0x24],EBX
100047ba  7463                 JZ 0x1000481f
100047bc  807e0800             CMP byte ptr [ESI + 0x8],0x0
100047c0  745d                 JZ 0x1000481f
100047c2  3b7004               CMP ESI,dword ptr [EAX + 0x4]
100047c5  7432                 JZ 0x100047f9
100047c7  83c608               ADD ESI,0x8
100047ca  8b7804               MOV EDI,dword ptr [EAX + 0x4]
100047cd  83c708               ADD EDI,0x8
100047d0  8a1e                 MOV BL,byte ptr [ESI]
100047d2  3a1f                 CMP BL,byte ptr [EDI]
100047d4  751a                 JNZ 0x100047f0
100047d6  0adb                 OR BL,BL
100047d8  7412                 JZ 0x100047ec
100047da  8a5e01               MOV BL,byte ptr [ESI + 0x1]
100047dd  3a5f01               CMP BL,byte ptr [EDI + 0x1]
100047e0  750e                 JNZ 0x100047f0
100047e2  83c602               ADD ESI,0x2
100047e5  83c702               ADD EDI,0x2
100047e8  0adb                 OR BL,BL
100047ea  75e4                 JNZ 0x100047d0
100047ec  33f6                 XOR ESI,ESI
100047ee  eb05                 JMP 0x100047f5
100047f0  1bf6                 SBB ESI,ESI
100047f2  83deff               SBB ESI,-0x1
100047f5  85f6                 TEST ESI,ESI
100047f7  7522                 JNZ 0x1000481b
100047f9  f60002               TEST byte ptr [EAX],0x2
100047fc  7405                 JZ 0x10004803
100047fe  f60108               TEST byte ptr [ECX],0x8
10004801  7418                 JZ 0x1000481b
10004803  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10004807  8b00                 MOV EAX,dword ptr [EAX]
10004809  a801                 TEST AL,0x1
1000480b  7405                 JZ 0x10004812
1000480d  f60101               TEST byte ptr [ECX],0x1
10004810  7409                 JZ 0x1000481b
10004812  a802                 TEST AL,0x2
10004814  7409                 JZ 0x1000481f
10004816  f60102               TEST byte ptr [ECX],0x2
10004819  7504                 JNZ 0x1000481f
1000481b  33c0                 XOR EAX,EAX
1000481d  eb05                 JMP 0x10004824
1000481f  b801000000           MOV EAX,0x1
10004824  85c0                 TEST EAX,EAX
10004826  7520                 JNZ 0x10004848
10004828  4a                   DEC EDX
10004829  83c504               ADD EBP,0x4
1000482c  85d2                 TEST EDX,EDX
1000482e  0f8573ffffff         JNZ 0x100047a7
10004834  83c110               ADD ECX,0x10
10004837  ff4c2418             DEC dword ptr [ESP + 0x18]
1000483b  837c241800           CMP dword ptr [ESP + 0x18],0x0
10004840  0f854affffff         JNZ 0x10004790
10004846  eb35                 JMP 0x1000487d
10004848  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000484c  8b542444             MOV EDX,dword ptr [ESP + 0x44]
10004850  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10004854  50                   PUSH EAX
10004855  52                   PUSH EDX
10004856  8b4500               MOV EAX,dword ptr [EBP]
10004859  8b542440             MOV EDX,dword ptr [ESP + 0x40]
1000485d  53                   PUSH EBX
1000485e  50                   PUSH EAX
1000485f  51                   PUSH ECX
10004860  8b4c2450             MOV ECX,dword ptr [ESP + 0x50]
10004864  8b442448             MOV EAX,dword ptr [ESP + 0x48]
10004868  51                   PUSH ECX
10004869  52                   PUSH EDX
1000486a  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
1000486e  50                   PUSH EAX
1000486f  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
10004873  51                   PUSH ECX
10004874  52                   PUSH EDX
10004875  e8f6020000           CALL 0x10004b70
1000487a  83c428               ADD ESP,0x28
1000487d  8344241014           ADD dword ptr [ESP + 0x10],0x14
10004882  ff44241c             INC dword ptr [ESP + 0x1c]
10004886  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000488a  39442420             CMP dword ptr [ESP + 0x20],EAX
1000488e  0f87d1feffff         JA 0x10004765
10004894  807c244000           CMP byte ptr [ESP + 0x40],0x0
10004899  745b                 JZ 0x100048f6
1000489b  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000489f  6a01                 PUSH 0x1
100048a1  50                   PUSH EAX
100048a2  e8b9060000           CALL 0x10004f60
100048a7  83c408               ADD ESP,0x8
100048aa  5d                   POP EBP
100048ab  5f                   POP EDI
100048ac  5e                   POP ESI
100048ad  5b                   POP EBX
100048ae  83c418               ADD ESP,0x18
100048b1  c3                   RET
100048b2  807c244000           CMP byte ptr [ESP + 0x40],0x0
100048b7  7538                 JNZ 0x100048f1
100048b9  8b442448             MOV EAX,dword ptr [ESP + 0x48]
100048bd  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
100048c1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100048c5  50                   PUSH EAX
100048c6  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100048ca  51                   PUSH ECX
100048cb  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100048cf  52                   PUSH EDX
100048d0  8b542440             MOV EDX,dword ptr [ESP + 0x40]
100048d4  50                   PUSH EAX
100048d5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
100048d9  51                   PUSH ECX
100048da  8b4c2440             MOV ECX,dword ptr [ESP + 0x40]
100048de  52                   PUSH EDX
100048df  50                   PUSH EAX
100048e0  51                   PUSH ECX
100048e1  e81a000000           CALL 0x10004900
100048e6  83c420               ADD ESP,0x20
100048e9  5d                   POP EBP
100048ea  5f                   POP EDI
100048eb  5e                   POP ESI
100048ec  5b                   POP EBX
100048ed  83c418               ADD ESP,0x18
100048f0  c3                   RET
100048f1  e88a260000           CALL 0x10006f80
100048f6  5d                   POP EBP
100048f7  5f                   POP EDI
100048f8  5e                   POP ESI
100048f9  5b                   POP EBX
100048fa  83c418               ADD ESP,0x18
100048fd  c3                   RET
; undefined 2 bytes at 100048fe

; ==== FUNCTION FindHandlerForForeignException entry=10004900 sig=void __cdecl FindHandlerForForeignException(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, int param_6, int param_7, EHRegistrationNode * param_8)
10004900  83ec08               SUB ESP,0x8
10004903  53                   PUSH EBX
10004904  56                   PUSH ESI
10004905  57                   PUSH EDI
10004906  55                   PUSH EBP
10004907  e804080000           CALL 0x10005110
1000490c  83786800             CMP dword ptr [EAX + 0x68],0x0
10004910  7435                 JZ 0x10004947
10004912  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004916  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
1000491a  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000491e  50                   PUSH EAX
1000491f  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004923  57                   PUSH EDI
10004924  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10004928  56                   PUSH ESI
10004929  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000492d  50                   PUSH EAX
1000492e  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004932  51                   PUSH ECX
10004933  52                   PUSH EDX
10004934  50                   PUSH EAX
10004935  e8e6efffff           CALL 0x10003920
1000493a  83c41c               ADD ESP,0x1c
1000493d  85c0                 TEST EAX,EAX
1000493f  0f858a000000         JNZ 0x100049cf
10004945  eb08                 JMP 0x1000494f
10004947  8b74242c             MOV ESI,dword ptr [ESP + 0x2c]
1000494b  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
1000494f  8d442414             LEA EAX,[ESP + 0x14]
10004953  8d4c2410             LEA ECX,[ESP + 0x10]
10004957  8b5c2430             MOV EBX,dword ptr [ESP + 0x30]
1000495b  50                   PUSH EAX
1000495c  51                   PUSH ECX
1000495d  53                   PUSH EBX
1000495e  57                   PUSH EDI
1000495f  56                   PUSH ESI
10004960  e87b000000           CALL 0x100049e0
10004965  83c414               ADD ESP,0x14
10004968  8be8                 MOV EBP,EAX
1000496a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000496e  39442414             CMP dword ptr [ESP + 0x14],EAX
10004972  765b                 JBE 0x100049cf
10004974  395d00               CMP dword ptr [EBP],EBX
10004977  7f45                 JG 0x100049be
10004979  395d04               CMP dword ptr [EBP + 0x4],EBX
1000497c  7c40                 JL 0x100049be
1000497e  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004981  c1e104               SHL ECX,0x4
10004984  034d10               ADD ECX,dword ptr [EBP + 0x10]
10004987  8b41f4               MOV EAX,dword ptr [ECX + -0xc]
1000498a  85c0                 TEST EAX,EAX
1000498c  7406                 JZ 0x10004994
1000498e  80780800             CMP byte ptr [EAX + 0x8],0x0
10004992  752a                 JNZ 0x100049be
10004994  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004998  83e910               SUB ECX,0x10
1000499b  8b542428             MOV EDX,dword ptr [ESP + 0x28]
1000499f  50                   PUSH EAX
100049a0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100049a4  57                   PUSH EDI
100049a5  55                   PUSH EBP
100049a6  6a00                 PUSH 0x0
100049a8  51                   PUSH ECX
100049a9  56                   PUSH ESI
100049aa  8b4c2438             MOV ECX,dword ptr [ESP + 0x38]
100049ae  52                   PUSH EDX
100049af  8b542438             MOV EDX,dword ptr [ESP + 0x38]
100049b3  50                   PUSH EAX
100049b4  51                   PUSH ECX
100049b5  52                   PUSH EDX
100049b6  e8b5010000           CALL 0x10004b70
100049bb  83c428               ADD ESP,0x28
100049be  83c514               ADD EBP,0x14
100049c1  ff442410             INC dword ptr [ESP + 0x10]
100049c5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100049c9  39442414             CMP dword ptr [ESP + 0x14],EAX
100049cd  77a5                 JA 0x10004974
100049cf  5d                   POP EBP
100049d0  5f                   POP EDI
100049d1  5e                   POP ESI
100049d2  5b                   POP EBX
100049d3  83c408               ADD ESP,0x8
100049d6  c3                   RET
; undefined 9 bytes at 100049d7

; ==== FUNCTION GetRangeOfTrysToCheck entry=100049e0 sig=_s_TryBlockMapEntry * __cdecl GetRangeOfTrysToCheck(_s_FuncInfo * param_1, int param_2, int param_3, uint * param_4, uint * param_5)
100049e0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100049e4  83ec0c               SUB ESP,0xc
100049e7  53                   PUSH EBX
100049e8  8b4810               MOV ECX,dword ptr [EAX + 0x10]
100049eb  894c240c             MOV dword ptr [ESP + 0xc],ECX
100049ef  56                   PUSH ESI
100049f0  57                   PUSH EDI
100049f1  8b700c               MOV ESI,dword ptr [EAX + 0xc]
100049f4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100049f8  55                   PUSH EBP
100049f9  89742410             MOV dword ptr [ESP + 0x10],ESI
100049fd  89742414             MOV dword ptr [ESP + 0x14],ESI
10004a01  85ff                 TEST EDI,EDI
10004a03  7c43                 JL 0x10004a48
10004a05  8d0cb500000000       LEA ECX,[ESI*0x4 + 0x0]
10004a0c  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004a10  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10004a14  8d1489               LEA EDX,[ECX + ECX*0x4]
10004a17  8d5c0204             LEA EBX,[EDX + EAX*0x1 + 0x4]
10004a1b  83feff               CMP ESI,-0x1
10004a1e  7505                 JNZ 0x10004a25
10004a20  e8db250000           CALL 0x10007000
10004a25  83eb14               SUB EBX,0x14
10004a28  4e                   DEC ESI
10004a29  392b                 CMP dword ptr [EBX],EBP
10004a2b  7d05                 JGE 0x10004a32
10004a2d  396b04               CMP dword ptr [EBX + 0x4],EBP
10004a30  7d05                 JGE 0x10004a37
10004a32  83feff               CMP ESI,-0x1
10004a35  750d                 JNZ 0x10004a44
10004a37  4f                   DEC EDI
10004a38  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10004a3c  894c2410             MOV dword ptr [ESP + 0x10],ECX
10004a40  89742414             MOV dword ptr [ESP + 0x14],ESI
10004a44  85ff                 TEST EDI,EDI
10004a46  7dd3                 JGE 0x10004a1b
10004a48  46                   INC ESI
10004a49  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004a4d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004a51  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10004a55  8930                 MOV dword ptr [EAX],ESI
10004a57  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10004a5b  890a                 MOV dword ptr [EDX],ECX
10004a5d  39480c               CMP dword ptr [EAX + 0xc],ECX
10004a60  7204                 JC 0x10004a66
10004a62  3bce                 CMP ECX,ESI
10004a64  7305                 JNC 0x10004a6b
10004a66  e895250000           CALL 0x10007000
10004a6b  c1e602               SHL ESI,0x2
10004a6e  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10004a72  5d                   POP EBP
10004a73  5f                   POP EDI
10004a74  8d0cb6               LEA ECX,[ESI + ESI*0x4]
10004a77  5e                   POP ESI
10004a78  03c1                 ADD EAX,ECX
10004a7a  5b                   POP EBX
10004a7b  83c40c               ADD ESP,0xc
10004a7e  c3                   RET
; undefined 1 bytes at 10004a7f

; ==== FUNCTION ___FrameUnwindToState entry=10004a80 sig=undefined __cdecl ___FrameUnwindToState(int param_1, undefined4 param_2, int param_3, int param_4)
10004a80  64a100000000         MOV EAX,FS:[0x0]
10004a86  55                   PUSH EBP
10004a87  8bec                 MOV EBP,ESP
10004a89  6aff                 PUSH -0x1
10004a8b  6830c40010           PUSH 0x1000c430
10004a90  68e4700010           PUSH 0x100070e4
10004a95  50                   PUSH EAX
10004a96  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004a99  64892500000000       MOV dword ptr FS:[0x0],ESP
10004aa0  83c008               ADD EAX,0x8
10004aa3  83ec14               SUB ESP,0x14
10004aa6  8b08                 MOV ECX,dword ptr [EAX]
10004aa8  8945e0               MOV dword ptr [EBP + -0x20],EAX
10004aab  894de4               MOV dword ptr [EBP + -0x1c],ECX
10004aae  53                   PUSH EBX
10004aaf  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10004ab2  56                   PUSH ESI
10004ab3  57                   PUSH EDI
10004ab4  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004ab7  7470                 JZ 0x10004b29
10004ab9  837de4ff             CMP dword ptr [EBP + -0x1c],-0x1
10004abd  7e0b                 JLE 0x10004aca
10004abf  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004ac2  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10004ac5  394804               CMP dword ptr [EAX + 0x4],ECX
10004ac8  7f05                 JG 0x10004acf
10004aca  e831250000           CALL 0x10007000
10004acf  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004ad6  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10004ad9  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004adc  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10004adf  8b44c804             MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4]
10004ae3  8945dc               MOV dword ptr [EBP + -0x24],EAX
10004ae6  85c0                 TEST EAX,EAX
10004ae8  7424                 JZ 0x10004b0e
10004aea  6803010000           PUSH 0x103
10004aef  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004af2  50                   PUSH EAX
10004af3  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10004af6  50                   PUSH EAX
10004af7  e814050000           CALL 0x10005010
10004afc  eb10                 JMP 0x10004b0e

; ==== FUNCTION FUN_10004afe entry=10004afe sig=undefined __stdcall FUN_10004afe(void)
10004afe  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10004b01  50                   PUSH EAX
10004b02  e849000000           CALL 0x10004b50
10004b07  83c404               ADD ESP,0x4
10004b0a  c3                   RET

; ==== FUNCTION FUN_10004b0b entry=10004b0b sig=undefined __stdcall FUN_10004b0b(void)
10004b0b  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10004b0e  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10004b15  8b4de4               MOV ECX,dword ptr [EBP + -0x1c]
10004b18  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10004b1b  8b5008               MOV EDX,dword ptr [EAX + 0x8]
10004b1e  8b0cca               MOV ECX,dword ptr [EDX + ECX*0x8]
10004b21  894de4               MOV dword ptr [EBP + -0x1c],ECX
10004b24  3b4d14               CMP ECX,dword ptr [EBP + 0x14]
10004b27  7590                 JNZ 0x10004ab9
10004b29  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004b2c  3945e4               CMP dword ptr [EBP + -0x1c],EAX
10004b2f  7405                 JZ 0x10004b36
10004b31  e8ca240000           CALL 0x10007000
10004b36  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10004b39  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10004b3c  5f                   POP EDI
10004b3d  5e                   POP ESI
10004b3e  5b                   POP EBX
10004b3f  8901                 MOV dword ptr [ECX],EAX
10004b41  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10004b44  8be5                 MOV ESP,EBP
10004b46  64a300000000         MOV FS:[0x0],EAX
10004b4c  5d                   POP EBP
10004b4d  c3                   RET
; undefined 2 bytes at 10004b4e

; ==== FUNCTION FUN_10004b50 entry=10004b50 sig=undefined4 __cdecl FUN_10004b50(undefined4 * param_1)
10004b50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004b54  8b08                 MOV ECX,dword ptr [EAX]
10004b56  813963736de0         CMP dword ptr [ECX],0xe06d7363
10004b5c  7505                 JNZ 0x10004b63
10004b5e  e81d240000           CALL 0x10006f80
10004b63  33c0                 XOR EAX,EAX
10004b65  c3                   RET
; undefined 10 bytes at 10004b66

; ==== FUNCTION CatchIt entry=10004b70 sig=void __cdecl CatchIt(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, void * param_4, _s_FuncInfo * param_5, _s_HandlerType * param_6, _s_CatchableType * param_7, _s_TryBlockMapEntry * param_8, int param_9, EHRegistrationNode * param_10)
10004b70  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10004b74  53                   PUSH EBX
10004b75  56                   PUSH ESI
10004b76  85c0                 TEST EAX,EAX
10004b78  57                   PUSH EDI
10004b79  55                   PUSH EBP
10004b7a  741a                 JZ 0x10004b96
10004b7c  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10004b80  50                   PUSH EAX
10004b81  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
10004b85  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10004b89  50                   PUSH EAX
10004b8a  57                   PUSH EDI
10004b8b  56                   PUSH ESI
10004b8c  e8cf010000           CALL 0x10004d60
10004b91  83c410               ADD ESP,0x10
10004b94  eb08                 JMP 0x10004b9e
10004b96  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10004b9a  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10004b9e  8b442438             MOV EAX,dword ptr [ESP + 0x38]
10004ba2  56                   PUSH ESI
10004ba3  85c0                 TEST EAX,EAX
10004ba5  7503                 JNZ 0x10004baa
10004ba7  57                   PUSH EDI
10004ba8  eb01                 JMP 0x10004bab
10004baa  50                   PUSH EAX
10004bab  e830ecffff           CALL 0x100037e0
10004bb0  8b6c2430             MOV EBP,dword ptr [ESP + 0x30]
10004bb4  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10004bb8  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10004bbc  8b4500               MOV EAX,dword ptr [EBP]
10004bbf  50                   PUSH EAX
10004bc0  53                   PUSH EBX
10004bc1  51                   PUSH ECX
10004bc2  57                   PUSH EDI
10004bc3  e8b8feffff           CALL 0x10004a80
10004bc8  8b4c2444             MOV ECX,dword ptr [ESP + 0x44]
10004bcc  83c410               ADD ESP,0x10
10004bcf  8b4504               MOV EAX,dword ptr [EBP + 0x4]
10004bd2  6800010000           PUSH 0x100
10004bd7  40                   INC EAX
10004bd8  51                   PUSH ECX
10004bd9  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10004bdd  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10004be1  894708               MOV dword ptr [EDI + 0x8],EAX
10004be4  8b420c               MOV EAX,dword ptr [EDX + 0xc]
10004be7  50                   PUSH EAX
10004be8  53                   PUSH EBX
10004be9  51                   PUSH ECX
10004bea  57                   PUSH EDI
10004beb  56                   PUSH ESI
10004bec  e81f000000           CALL 0x10004c10
10004bf1  83c41c               ADD ESP,0x1c
10004bf4  85c0                 TEST EAX,EAX
10004bf6  7407                 JZ 0x10004bff
10004bf8  57                   PUSH EDI
10004bf9  50                   PUSH EAX
10004bfa  e871ebffff           CALL 0x10003770
10004bff  5d                   POP EBP
10004c00  5f                   POP EDI
10004c01  5e                   POP ESI
10004c02  5b                   POP EBX
10004c03  c3                   RET
; undefined 12 bytes at 10004c04

; ==== FUNCTION CallCatchBlock entry=10004c10 sig=void * __cdecl CallCatchBlock(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _CONTEXT * param_3, _s_FuncInfo * param_4, void * param_5, int param_6, ulong param_7)
10004c10  64a100000000         MOV EAX,FS:[0x0]
10004c16  55                   PUSH EBP
10004c17  8bec                 MOV EBP,ESP
10004c19  6aff                 PUSH -0x1
10004c1b  6840c40010           PUSH 0x1000c440
10004c20  68e4700010           PUSH 0x100070e4
10004c25  50                   PUSH EAX
10004c26  64892500000000       MOV dword ptr FS:[0x0],ESP
10004c2d  83ec20               SUB ESP,0x20
10004c30  53                   PUSH EBX
10004c31  56                   PUSH ESI
10004c32  57                   PUSH EDI
10004c33  8b5d18               MOV EBX,dword ptr [EBP + 0x18]
10004c36  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10004c39  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004c3c  895de4               MOV dword ptr [EBP + -0x1c],EBX
10004c3f  8d46fc               LEA EAX,[ESI + -0x4]
10004c42  8945e0               MOV dword ptr [EBP + -0x20],EAX
10004c45  8b08                 MOV ECX,dword ptr [EAX]
10004c47  894dd4               MOV dword ptr [EBP + -0x2c],ECX
10004c4a  e8c1040000           CALL 0x10005110
10004c4f  8b486c               MOV ECX,dword ptr [EAX + 0x6c]
10004c52  894dd8               MOV dword ptr [EBP + -0x28],ECX
10004c55  e8b6040000           CALL 0x10005110
10004c5a  8b4870               MOV ECX,dword ptr [EAX + 0x70]
10004c5d  894ddc               MOV dword ptr [EBP + -0x24],ECX
10004c60  e8ab040000           CALL 0x10005110
10004c65  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004c68  89486c               MOV dword ptr [EAX + 0x6c],ECX
10004c6b  e8a0040000           CALL 0x10005110
10004c70  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10004c73  894870               MOV dword ptr [EAX + 0x70],ECX
10004c76  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10004c7d  8b4520               MOV EAX,dword ptr [EBP + 0x20]
10004c80  50                   PUSH EAX
10004c81  8b451c               MOV EAX,dword ptr [EBP + 0x1c]
10004c84  50                   PUSH EAX
10004c85  53                   PUSH EBX
10004c86  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10004c89  50                   PUSH EAX
10004c8a  56                   PUSH ESI
10004c8b  e8f0ebffff           CALL 0x10003880
10004c90  83c414               ADD ESP,0x14
10004c93  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10004c96  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10004c9d  e83b000000           CALL 0x10004cdd
10004ca2  8b45e4               MOV EAX,dword ptr [EBP + -0x1c]
10004ca5  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10004ca8  5f                   POP EDI
10004ca9  64890d00000000       MOV dword ptr FS:[0x0],ECX
10004cb0  5e                   POP ESI
10004cb1  5b                   POP EBX
10004cb2  8be5                 MOV ESP,EBP
10004cb4  5d                   POP EBP
10004cb5  c3                   RET

; ==== FUNCTION FUN_10004cb6 entry=10004cb6 sig=undefined __stdcall FUN_10004cb6(void)
10004cb6  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10004cb9  50                   PUSH EAX
10004cba  e871000000           CALL 0x10004d30
10004cbf  83c404               ADD ESP,0x4
10004cc2  c3                   RET

; ==== FUNCTION FUN_10004cc3 entry=10004cc3 sig=undefined4 __stdcall FUN_10004cc3(void)
10004cc3  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10004cc6  33f6                 XOR ESI,ESI
10004cc8  8975e4               MOV dword ptr [EBP + -0x1c],ESI
10004ccb  6aff                 PUSH -0x1
10004ccd  8d45f0               LEA EAX,[EBP + -0x10]
10004cd0  50                   PUSH EAX
10004cd1  e8d8edffff           CALL 0x10003aae
10004cd6  83c408               ADD ESP,0x8
10004cd9  8bc6                 MOV EAX,ESI
10004cdb  ebc8                 JMP 0x10004ca5

; ==== FUNCTION FUN_10004cdd entry=10004cdd sig=undefined __stdcall FUN_10004cdd(void)
10004cdd  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
10004ce0  8b4de0               MOV ECX,dword ptr [EBP + -0x20]
10004ce3  8901                 MOV dword ptr [ECX],EAX
10004ce5  e826040000           CALL 0x10005110
10004cea  8b4dd8               MOV ECX,dword ptr [EBP + -0x28]
10004ced  89486c               MOV dword ptr [EAX + 0x6c],ECX
10004cf0  e81b040000           CALL 0x10005110
10004cf5  8b4ddc               MOV ECX,dword ptr [EBP + -0x24]
10004cf8  894870               MOV dword ptr [EAX + 0x70],ECX
10004cfb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004cfe  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004d04  7527                 JNZ 0x10004d2d
10004d06  83781003             CMP dword ptr [EAX + 0x10],0x3
10004d0a  7521                 JNZ 0x10004d2d
10004d0c  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10004d13  7518                 JNZ 0x10004d2d
10004d15  837de400             CMP dword ptr [EBP + -0x1c],0x0
10004d19  7412                 JZ 0x10004d2d
10004d1b  e8f6edffff           CALL 0x10003b16
10004d20  50                   PUSH EAX
10004d21  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10004d24  50                   PUSH EAX
10004d25  e836020000           CALL 0x10004f60
10004d2a  83c408               ADD ESP,0x8
10004d2d  c3                   RET
; undefined 2 bytes at 10004d2e

; ==== FUNCTION FUN_10004d30 entry=10004d30 sig=undefined4 __cdecl FUN_10004d30(int * param_1)
10004d30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004d34  8b00                 MOV EAX,dword ptr [EAX]
10004d36  813863736de0         CMP dword ptr [EAX],0xe06d7363
10004d3c  751b                 JNZ 0x10004d59
10004d3e  83781003             CMP dword ptr [EAX + 0x10],0x3
10004d42  7515                 JNZ 0x10004d59
10004d44  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10004d4b  750c                 JNZ 0x10004d59
10004d4d  83781c00             CMP dword ptr [EAX + 0x1c],0x0
10004d51  7506                 JNZ 0x10004d59
10004d53  b801000000           MOV EAX,0x1
10004d58  c3                   RET
10004d59  33c0                 XOR EAX,EAX
10004d5b  c3                   RET
; undefined 4 bytes at 10004d5c

; ==== FUNCTION BuildCatchObject entry=10004d60 sig=void __cdecl BuildCatchObject(EHExceptionRecord * param_1, EHRegistrationNode * param_2, _s_HandlerType * param_3, _s_CatchableType * param_4)
10004d60  64a100000000         MOV EAX,FS:[0x0]
10004d66  55                   PUSH EBP
10004d67  8bec                 MOV EBP,ESP
10004d69  6aff                 PUSH -0x1
10004d6b  6858c40010           PUSH 0x1000c458
10004d70  68e4700010           PUSH 0x100070e4
10004d75  50                   PUSH EAX
10004d76  8b5510               MOV EDX,dword ptr [EBP + 0x10]
10004d79  64892500000000       MOV dword ptr FS:[0x0],ESP
10004d80  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10004d83  83ec08               SUB ESP,0x8
10004d86  85c0                 TEST EAX,EAX
10004d88  53                   PUSH EBX
10004d89  56                   PUSH ESI
10004d8a  57                   PUSH EDI
10004d8b  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004d8e  0f84ba010000         JZ 0x10004f4e
10004d94  80780800             CMP byte ptr [EAX + 0x8],0x0
10004d98  0f84b0010000         JZ 0x10004f4e
10004d9e  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10004da1  85c9                 TEST ECX,ECX
10004da3  0f84a5010000         JZ 0x10004f4e
10004da9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004dac  8d74010c             LEA ESI,[ECX + EAX*0x1 + 0xc]
10004db0  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004db7  f60208               TEST byte ptr [EDX],0x8
10004dba  7448                 JZ 0x10004e04
10004dbc  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004dbf  6a01                 PUSH 0x1
10004dc1  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004dc4  50                   PUSH EAX
10004dc5  e8b6220000           CALL 0x10007080
10004dca  83c408               ADD ESP,0x8
10004dcd  85c0                 TEST EAX,EAX
10004dcf  0f845d010000         JZ 0x10004f32
10004dd5  6a01                 PUSH 0x1
10004dd7  56                   PUSH ESI
10004dd8  e8c3220000           CALL 0x100070a0
10004ddd  83c408               ADD ESP,0x8
10004de0  85c0                 TEST EAX,EAX
10004de2  0f844a010000         JZ 0x10004f32
10004de8  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004deb  8906                 MOV dword ptr [ESI],EAX
10004ded  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10004df0  83c708               ADD EDI,0x8
10004df3  57                   PUSH EDI
10004df4  50                   PUSH EAX
10004df5  e8e6010000           CALL 0x10004fe0
10004dfa  83c408               ADD ESP,0x8
10004dfd  8906                 MOV dword ptr [ESI],EAX
10004dff  e943010000           JMP 0x10004f47
10004e04  8b7d14               MOV EDI,dword ptr [EBP + 0x14]
10004e07  f60701               TEST byte ptr [EDI],0x1
10004e0a  7465                 JZ 0x10004e71
10004e0c  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004e0f  6a01                 PUSH 0x1
10004e11  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004e14  50                   PUSH EAX
10004e15  e866220000           CALL 0x10007080
10004e1a  83c408               ADD ESP,0x8
10004e1d  85c0                 TEST EAX,EAX
10004e1f  0f840d010000         JZ 0x10004f32
10004e25  6a01                 PUSH 0x1
10004e27  56                   PUSH ESI
10004e28  e873220000           CALL 0x100070a0
10004e2d  83c408               ADD ESP,0x8
10004e30  85c0                 TEST EAX,EAX
10004e32  0f84fa000000         JZ 0x10004f32
10004e38  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10004e3b  50                   PUSH EAX
10004e3c  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004e3f  50                   PUSH EAX
10004e40  56                   PUSH ESI
10004e41  e81a1d0000           CALL 0x10006b60
10004e46  83c40c               ADD ESP,0xc
10004e49  837f1404             CMP dword ptr [EDI + 0x14],0x4
10004e4d  0f85f4000000         JNZ 0x10004f47
10004e53  8b06                 MOV EAX,dword ptr [ESI]
10004e55  85c0                 TEST EAX,EAX
10004e57  0f84ea000000         JZ 0x10004f47
10004e5d  83c708               ADD EDI,0x8
10004e60  57                   PUSH EDI
10004e61  50                   PUSH EAX
10004e62  e879010000           CALL 0x10004fe0
10004e67  83c408               ADD ESP,0x8
10004e6a  8906                 MOV dword ptr [ESI],EAX
10004e6c  e9d6000000           JMP 0x10004f47
10004e71  837f1800             CMP dword ptr [EDI + 0x18],0x0
10004e75  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004e78  6a01                 PUSH 0x1
10004e7a  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004e7d  50                   PUSH EAX
10004e7e  7546                 JNZ 0x10004ec6
10004e80  e8fb210000           CALL 0x10007080
10004e85  83c408               ADD ESP,0x8
10004e88  85c0                 TEST EAX,EAX
10004e8a  0f84a2000000         JZ 0x10004f32
10004e90  6a01                 PUSH 0x1
10004e92  56                   PUSH ESI
10004e93  e808220000           CALL 0x100070a0
10004e98  83c408               ADD ESP,0x8
10004e9b  85c0                 TEST EAX,EAX
10004e9d  0f848f000000         JZ 0x10004f32
10004ea3  8b4714               MOV EAX,dword ptr [EDI + 0x14]
10004ea6  50                   PUSH EAX
10004ea7  83c708               ADD EDI,0x8
10004eaa  57                   PUSH EDI
10004eab  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004eae  50                   PUSH EAX
10004eaf  e82c010000           CALL 0x10004fe0
10004eb4  83c408               ADD ESP,0x8
10004eb7  50                   PUSH EAX
10004eb8  56                   PUSH ESI
10004eb9  e8a21c0000           CALL 0x10006b60
10004ebe  83c40c               ADD ESP,0xc
10004ec1  e981000000           JMP 0x10004f47
10004ec6  e8b5210000           CALL 0x10007080
10004ecb  83c408               ADD ESP,0x8
10004ece  85c0                 TEST EAX,EAX
10004ed0  7460                 JZ 0x10004f32
10004ed2  6a01                 PUSH 0x1
10004ed4  56                   PUSH ESI
10004ed5  e8c6210000           CALL 0x100070a0
10004eda  83c408               ADD ESP,0x8
10004edd  85c0                 TEST EAX,EAX
10004edf  7451                 JZ 0x10004f32
10004ee1  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10004ee4  50                   PUSH EAX
10004ee5  e8d6210000           CALL 0x100070c0
10004eea  83c404               ADD ESP,0x4
10004eed  85c0                 TEST EAX,EAX
10004eef  7441                 JZ 0x10004f32
10004ef1  f60704               TEST byte ptr [EDI],0x4
10004ef4  741f                 JZ 0x10004f15
10004ef6  6a01                 PUSH 0x1
10004ef8  8d4708               LEA EAX,[EDI + 0x8]
10004efb  50                   PUSH EAX
10004efc  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004eff  50                   PUSH EAX
10004f00  e8db000000           CALL 0x10004fe0
10004f05  83c408               ADD ESP,0x8
10004f08  50                   PUSH EAX
10004f09  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10004f0c  50                   PUSH EAX
10004f0d  56                   PUSH ESI
10004f0e  e8bde8ffff           CALL 0x100037d0
10004f13  eb32                 JMP 0x10004f47
10004f15  8d4708               LEA EAX,[EDI + 0x8]
10004f18  50                   PUSH EAX
10004f19  8b4318               MOV EAX,dword ptr [EBX + 0x18]
10004f1c  50                   PUSH EAX
10004f1d  e8be000000           CALL 0x10004fe0
10004f22  83c408               ADD ESP,0x8
10004f25  50                   PUSH EAX
10004f26  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10004f29  50                   PUSH EAX
10004f2a  56                   PUSH ESI
10004f2b  e890e8ffff           CALL 0x100037c0
10004f30  eb15                 JMP 0x10004f47
10004f32  e8c9200000           CALL 0x10007000
10004f37  eb0e                 JMP 0x10004f47

; ==== FUNCTION FUN_10004f39 entry=10004f39 sig=undefined4 __stdcall FUN_10004f39(void)
10004f39  b801000000           MOV EAX,0x1
10004f3e  c3                   RET

; ==== FUNCTION FUN_10004f3f entry=10004f3f sig=undefined __stdcall FUN_10004f3f(void)
10004f3f  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10004f42  e839200000           CALL 0x10006f80
10004f47  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10004f4e  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10004f51  5f                   POP EDI
10004f52  64a300000000         MOV FS:[0x0],EAX
10004f58  5e                   POP ESI
10004f59  5b                   POP EBX
10004f5a  8be5                 MOV ESP,EBP
10004f5c  5d                   POP EBP
10004f5d  c3                   RET
; undefined 2 bytes at 10004f5e

; ==== FUNCTION DestructExceptionObject entry=10004f60 sig=void __cdecl DestructExceptionObject(EHExceptionRecord * param_1, uchar param_2)
10004f60  64a100000000         MOV EAX,FS:[0x0]
10004f66  55                   PUSH EBP
10004f67  8bec                 MOV EBP,ESP
10004f69  6aff                 PUSH -0x1
10004f6b  6868c40010           PUSH 0x1000c468
10004f70  68e4700010           PUSH 0x100070e4
10004f75  50                   PUSH EAX
10004f76  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004f79  64892500000000       MOV dword ptr FS:[0x0],ESP
10004f80  83ec08               SUB ESP,0x8
10004f83  85c9                 TEST ECX,ECX
10004f85  53                   PUSH EBX
10004f86  56                   PUSH ESI
10004f87  57                   PUSH EDI
10004f88  8965e8               MOV dword ptr [EBP + -0x18],ESP
10004f8b  7434                 JZ 0x10004fc1
10004f8d  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
10004f90  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10004f93  85c0                 TEST EAX,EAX
10004f95  742a                 JZ 0x10004fc1
10004f97  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10004f9e  50                   PUSH EAX
10004f9f  8b4118               MOV EAX,dword ptr [ECX + 0x18]
10004fa2  50                   PUSH EAX
10004fa3  e808e8ffff           CALL 0x100037b0
10004fa8  eb10                 JMP 0x10004fba

; ==== FUNCTION FUN_10004faa entry=10004faa sig=bool __stdcall FUN_10004faa(void)
10004faa  807d0c01             CMP byte ptr [EBP + 0xc],0x1
10004fae  1bc0                 SBB EAX,EAX
10004fb0  40                   INC EAX
10004fb1  c3                   RET

; ==== FUNCTION FUN_10004fb2 entry=10004fb2 sig=undefined __stdcall FUN_10004fb2(void)
10004fb2  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
10004fb5  e8c61f0000           CALL 0x10006f80
10004fba  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10004fc1  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10004fc4  5f                   POP EDI
10004fc5  64a300000000         MOV FS:[0x0],EAX
10004fcb  5e                   POP ESI
10004fcc  5b                   POP EBX
10004fcd  8be5                 MOV ESP,EBP
10004fcf  5d                   POP EBP
10004fd0  c3                   RET
; undefined 15 bytes at 10004fd1

; ==== FUNCTION AdjustPointer entry=10004fe0 sig=void * __cdecl AdjustPointer(void * param_1, PMD * param_2)
10004fe0  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10004fe4  56                   PUSH ESI
10004fe5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004fe9  8b02                 MOV EAX,dword ptr [EDX]
10004feb  03c1                 ADD EAX,ECX
10004fed  8b7204               MOV ESI,dword ptr [EDX + 0x4]
10004ff0  85f6                 TEST ESI,ESI
10004ff2  7c0b                 JL 0x10004fff
10004ff4  8b0c31               MOV ECX,dword ptr [ECX + ESI*0x1]
10004ff7  8b5208               MOV EDX,dword ptr [EDX + 0x8]
10004ffa  030411               ADD EAX,dword ptr [ECX + EDX*0x1]
10004ffd  03c6                 ADD EAX,ESI
10004fff  5e                   POP ESI
10005000  c3                   RET
; undefined 15 bytes at 10005001

; ==== FUNCTION __CallSettingFrame@12 entry=10005010 sig=undefined __stdcall __CallSettingFrame@12(undefined4 param_1, undefined4 param_2, undefined4 param_3)
10005010  55                   PUSH EBP
10005011  8bec                 MOV EBP,ESP
10005013  83ec04               SUB ESP,0x4
10005016  53                   PUSH EBX
10005017  51                   PUSH ECX
10005018  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000501b  83c00c               ADD EAX,0xc
1000501e  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005021  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005024  55                   PUSH EBP
10005025  ff7510               PUSH dword ptr [EBP + 0x10]
10005028  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000502b  8b6dfc               MOV EBP,dword ptr [EBP + -0x4]
1000502e  e806ebffff           CALL 0x10003b39
10005033  ffd0                 CALL EAX
10005035  8bdd                 MOV EBX,EBP
10005037  5d                   POP EBP
10005038  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000503b  55                   PUSH EBP
1000503c  8beb                 MOV EBP,EBX
1000503e  81f900010000         CMP ECX,0x100
10005044  7505                 JNZ 0x1000504b
10005046  b902000000           MOV ECX,0x2
1000504b  51                   PUSH ECX
1000504c  e8e8eaffff           CALL 0x10003b39
10005051  5d                   POP EBP
10005052  59                   POP ECX
10005053  5b                   POP EBX
10005054  c9                   LEAVE
10005055  c20c00               RET 0xc
; undefined 8 bytes at 10005058

; ==== FUNCTION __mtinit entry=10005060 sig=int __cdecl __mtinit(void)
10005060  56                   PUSH ESI
10005061  e82af3ffff           CALL 0x10004390
10005066  ff1560210110         CALL dword ptr [0x10012160]
1000506c  a3f0e10010           MOV [0x1000e1f0],EAX
10005071  83f8ff               CMP EAX,-0x1
10005074  7504                 JNZ 0x1000507a
10005076  33c0                 XOR EAX,EAX
10005078  5e                   POP ESI
10005079  c3                   RET
1000507a  6a74                 PUSH 0x74
1000507c  6a01                 PUSH 0x1
1000507e  e83d210000           CALL 0x100071c0
10005083  83c408               ADD ESP,0x8
10005086  8bf0                 MOV ESI,EAX
10005088  85f6                 TEST ESI,ESI
1000508a  7430                 JZ 0x100050bc
1000508c  56                   PUSH ESI
1000508d  a1f0e10010           MOV EAX,[0x1000e1f0]
10005092  50                   PUSH EAX
10005093  ff155c210110         CALL dword ptr [0x1001215c]
10005099  85c0                 TEST EAX,EAX
1000509b  741f                 JZ 0x100050bc
1000509d  56                   PUSH ESI
1000509e  e84d000000           CALL 0x100050f0
100050a3  83c404               ADD ESP,0x4
100050a6  ff1558210110         CALL dword ptr [0x10012158]
100050ac  8906                 MOV dword ptr [ESI],EAX
100050ae  b801000000           MOV EAX,0x1
100050b3  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
100050ba  5e                   POP ESI
100050bb  c3                   RET
100050bc  33c0                 XOR EAX,EAX
100050be  5e                   POP ESI
100050bf  c3                   RET

; ==== FUNCTION __mtterm entry=100050c0 sig=void __cdecl __mtterm(void)
100050c0  e8fbf2ffff           CALL 0x100043c0
100050c5  a1f0e10010           MOV EAX,[0x1000e1f0]
100050ca  83f8ff               CMP EAX,-0x1
100050cd  7411                 JZ 0x100050e0
100050cf  50                   PUSH EAX
100050d0  ff1564210110         CALL dword ptr [0x10012164]
100050d6  c705f0e10010ffffffff MOV dword ptr [0x1000e1f0],0xffffffff
100050e0  c3                   RET
; undefined 15 bytes at 100050e1

; ==== FUNCTION __initptd entry=100050f0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
100050f0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100050f4  c74050f8e90010       MOV dword ptr [EAX + 0x50],0x1000e9f8
100050fb  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10005102  c3                   RET
; undefined 13 bytes at 10005103

; ==== FUNCTION __getptd entry=10005110 sig=_ptiddata __cdecl __getptd(void)
10005110  56                   PUSH ESI
10005111  57                   PUSH EDI
10005112  ff1570210110         CALL dword ptr [0x10012170]
10005118  8bf0                 MOV ESI,EAX
1000511a  a1f0e10010           MOV EAX,[0x1000e1f0]
1000511f  50                   PUSH EAX
10005120  ff156c210110         CALL dword ptr [0x1001216c]
10005126  8bf8                 MOV EDI,EAX
10005128  85ff                 TEST EDI,EDI
1000512a  7547                 JNZ 0x10005173
1000512c  6a74                 PUSH 0x74
1000512e  6a01                 PUSH 0x1
10005130  e88b200000           CALL 0x100071c0
10005135  83c408               ADD ESP,0x8
10005138  8bf8                 MOV EDI,EAX
1000513a  85ff                 TEST EDI,EDI
1000513c  742b                 JZ 0x10005169
1000513e  57                   PUSH EDI
1000513f  a1f0e10010           MOV EAX,[0x1000e1f0]
10005144  50                   PUSH EAX
10005145  ff155c210110         CALL dword ptr [0x1001215c]
1000514b  85c0                 TEST EAX,EAX
1000514d  741a                 JZ 0x10005169
1000514f  57                   PUSH EDI
10005150  e89bffffff           CALL 0x100050f0
10005155  83c404               ADD ESP,0x4
10005158  ff1558210110         CALL dword ptr [0x10012158]
1000515e  8907                 MOV dword ptr [EDI],EAX
10005160  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10005167  eb0a                 JMP 0x10005173
10005169  6a10                 PUSH 0x10
1000516b  e810ecffff           CALL 0x10003d80
10005170  83c404               ADD ESP,0x4
10005173  56                   PUSH ESI
10005174  ff1568210110         CALL dword ptr [0x10012168]
1000517a  8bc7                 MOV EAX,EDI
1000517c  5f                   POP EDI
1000517d  5e                   POP ESI
1000517e  c3                   RET
; undefined 1 bytes at 1000517f

; ==== FUNCTION __freeptd entry=10005180 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10005180  833df0e10010ff       CMP dword ptr [0x1000e1f0],-0x1
10005187  56                   PUSH ESI
10005188  0f8491000000         JZ 0x1000521f
1000518e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10005192  85f6                 TEST ESI,ESI
10005194  7512                 JNZ 0x100051a8
10005196  a1f0e10010           MOV EAX,[0x1000e1f0]
1000519b  50                   PUSH EAX
1000519c  ff156c210110         CALL dword ptr [0x1001216c]
100051a2  8bf0                 MOV ESI,EAX
100051a4  85f6                 TEST ESI,ESI
100051a6  7469                 JZ 0x10005211
100051a8  8b4624               MOV EAX,dword ptr [ESI + 0x24]
100051ab  85c0                 TEST EAX,EAX
100051ad  7409                 JZ 0x100051b8
100051af  50                   PUSH EAX
100051b0  e8fb1a0000           CALL 0x10006cb0
100051b5  83c404               ADD ESP,0x4
100051b8  8b4628               MOV EAX,dword ptr [ESI + 0x28]
100051bb  85c0                 TEST EAX,EAX
100051bd  7409                 JZ 0x100051c8
100051bf  50                   PUSH EAX
100051c0  e8eb1a0000           CALL 0x10006cb0
100051c5  83c404               ADD ESP,0x4
100051c8  8b4630               MOV EAX,dword ptr [ESI + 0x30]
100051cb  85c0                 TEST EAX,EAX
100051cd  7409                 JZ 0x100051d8
100051cf  50                   PUSH EAX
100051d0  e8db1a0000           CALL 0x10006cb0
100051d5  83c404               ADD ESP,0x4
100051d8  8b4638               MOV EAX,dword ptr [ESI + 0x38]
100051db  85c0                 TEST EAX,EAX
100051dd  7409                 JZ 0x100051e8
100051df  50                   PUSH EAX
100051e0  e8cb1a0000           CALL 0x10006cb0
100051e5  83c404               ADD ESP,0x4
100051e8  8b4640               MOV EAX,dword ptr [ESI + 0x40]
100051eb  85c0                 TEST EAX,EAX
100051ed  7409                 JZ 0x100051f8
100051ef  50                   PUSH EAX
100051f0  e8bb1a0000           CALL 0x10006cb0
100051f5  83c404               ADD ESP,0x4
100051f8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100051fb  85c0                 TEST EAX,EAX
100051fd  7409                 JZ 0x10005208
100051ff  50                   PUSH EAX
10005200  e8ab1a0000           CALL 0x10006cb0
10005205  83c404               ADD ESP,0x4
10005208  56                   PUSH ESI
10005209  e8a21a0000           CALL 0x10006cb0
1000520e  83c404               ADD ESP,0x4
10005211  6a00                 PUSH 0x0
10005213  a1f0e10010           MOV EAX,[0x1000e1f0]
10005218  50                   PUSH EAX
10005219  ff155c210110         CALL dword ptr [0x1001215c]
1000521f  5e                   POP ESI
10005220  c3                   RET
; undefined 15 bytes at 10005221

; ==== FUNCTION __cinit entry=10005230 sig=int __cdecl __cinit(int param_1)
10005230  a1dce00010           MOV EAX,[0x1000e0dc]
10005235  85c0                 TEST EAX,EAX
10005237  7402                 JZ 0x1000523b
10005239  ffd0                 CALL EAX
1000523b  6818e00010           PUSH 0x1000e018
10005240  680ce00010           PUSH 0x1000e00c
10005245  e826010000           CALL 0x10005370
1000524a  83c408               ADD ESP,0x8
1000524d  6808e00010           PUSH 0x1000e008
10005252  6800e00010           PUSH 0x1000e000
10005257  e814010000           CALL 0x10005370
1000525c  83c408               ADD ESP,0x8
1000525f  c3                   RET

; ==== FUNCTION __exit entry=10005260 sig=noreturn void __cdecl __exit(int _Code)
10005260  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005264  6a00                 PUSH 0x0
10005266  6a01                 PUSH 0x1
10005268  50                   PUSH EAX
10005269  e822000000           CALL 0x10005290
1000526e  83c40c               ADD ESP,0xc
10005271  c3                   RET
; undefined 14 bytes at 10005272

; ==== FUNCTION __cexit entry=10005280 sig=void __cdecl __cexit(void)
10005280  6a01                 PUSH 0x1
10005282  6a00                 PUSH 0x0
10005284  6a00                 PUSH 0x0
10005286  e805000000           CALL 0x10005290
1000528b  83c40c               ADD ESP,0xc
1000528e  c3                   RET
; undefined 1 bytes at 1000528f

; ==== FUNCTION doexit entry=10005290 sig=undefined __cdecl doexit(UINT param_1, int param_2, int param_3)
10005290  53                   PUSH EBX
10005291  56                   PUSH ESI
10005292  57                   PUSH EDI
10005293  e8b8000000           CALL 0x10005350
10005298  833d34e2001001       CMP dword ptr [0x1000e234],0x1
1000529f  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100052a3  750e                 JNZ 0x100052b3
100052a5  56                   PUSH ESI
100052a6  ff1578210110         CALL dword ptr [0x10012178]
100052ac  50                   PUSH EAX
100052ad  ff1574210110         CALL dword ptr [0x10012174]
100052b3  c70530e2001001000000 MOV dword ptr [0x1000e230],0x1
100052bd  837c241400           CMP dword ptr [ESP + 0x14],0x0
100052c2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
100052c6  881d2ce20010         MOV byte ptr [0x1000e22c],BL
100052cc  753f                 JNZ 0x1000530d
100052ce  833d6c16011000       CMP dword ptr [0x1001166c],0x0
100052d5  7424                 JZ 0x100052fb
100052d7  8b3d68160110         MOV EDI,dword ptr [0x10011668]
100052dd  83ef04               SUB EDI,0x4
100052e0  3b3d6c160110         CMP EDI,dword ptr [0x1001166c]
100052e6  7213                 JC 0x100052fb
100052e8  8b07                 MOV EAX,dword ptr [EDI]
100052ea  85c0                 TEST EAX,EAX
100052ec  7402                 JZ 0x100052f0
100052ee  ffd0                 CALL EAX
100052f0  83ef04               SUB EDI,0x4
100052f3  3b3d6c160110         CMP EDI,dword ptr [0x1001166c]
100052f9  73ed                 JNC 0x100052e8
100052fb  6824e00010           PUSH 0x1000e024
10005300  681ce00010           PUSH 0x1000e01c
10005305  e866000000           CALL 0x10005370
1000530a  83c408               ADD ESP,0x8
1000530d  682ce00010           PUSH 0x1000e02c
10005312  6828e00010           PUSH 0x1000e028
10005317  e854000000           CALL 0x10005370
1000531c  83c408               ADD ESP,0x8
1000531f  85db                 TEST EBX,EBX
10005321  7409                 JZ 0x1000532c
10005323  e838000000           CALL 0x10005360
10005328  5f                   POP EDI
10005329  5e                   POP ESI
1000532a  5b                   POP EBX
1000532b  c3                   RET
1000532c  c70534e2001001000000 MOV dword ptr [0x1000e234],0x1
10005336  56                   PUSH ESI
10005337  ff1554210110         CALL dword ptr [0x10012154]
1000533d  5f                   POP EDI
1000533e  5e                   POP ESI
1000533f  5b                   POP EBX
10005340  c3                   RET
; undefined 15 bytes at 10005341

; ==== FUNCTION FID_conflict:__lockexit entry=10005350 sig=void __cdecl FID_conflict:__lockexit(void)
10005350  6a0d                 PUSH 0xd
10005352  e8d9f0ffff           CALL 0x10004430
10005357  83c404               ADD ESP,0x4
1000535a  c3                   RET
; undefined 5 bytes at 1000535b

; ==== FUNCTION FID_conflict:__lockexit entry=10005360 sig=void __cdecl FID_conflict:__lockexit(void)
10005360  6a0d                 PUSH 0xd
10005362  e839f1ffff           CALL 0x100044a0
10005367  83c404               ADD ESP,0x4
1000536a  c3                   RET
; undefined 5 bytes at 1000536b

; ==== FUNCTION __initterm entry=10005370 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10005370  56                   PUSH ESI
10005371  57                   PUSH EDI
10005372  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005376  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000537a  3bfe                 CMP EDI,ESI
1000537c  760f                 JBE 0x1000538d
1000537e  8b06                 MOV EAX,dword ptr [ESI]
10005380  85c0                 TEST EAX,EAX
10005382  7402                 JZ 0x10005386
10005384  ffd0                 CALL EAX
10005386  83c604               ADD ESI,0x4
10005389  3bfe                 CMP EDI,ESI
1000538b  77f1                 JA 0x1000537e
1000538d  5f                   POP EDI
1000538e  5e                   POP ESI
1000538f  c3                   RET

; ==== FUNCTION __heap_init entry=10005390 sig=int __cdecl __heap_init(void)
10005390  6a00                 PUSH 0x0
10005392  6800100000           PUSH 0x1000
10005397  6a00                 PUSH 0x0
10005399  ff1580210110         CALL dword ptr [0x10012180]
1000539f  a364160110           MOV [0x10011664],EAX
100053a4  85c0                 TEST EAX,EAX
100053a6  7503                 JNZ 0x100053ab
100053a8  33c0                 XOR EAX,EAX
100053aa  c3                   RET
100053ab  e8c01e0000           CALL 0x10007270
100053b0  85c0                 TEST EAX,EAX
100053b2  750f                 JNZ 0x100053c3
100053b4  a164160110           MOV EAX,[0x10011664]
100053b9  50                   PUSH EAX
100053ba  ff157c210110         CALL dword ptr [0x1001217c]
100053c0  33c0                 XOR EAX,EAX
100053c2  c3                   RET
100053c3  b801000000           MOV EAX,0x1
100053c8  c3                   RET
; undefined 7 bytes at 100053c9

; ==== FUNCTION __heap_term entry=100053d0 sig=void __cdecl __heap_term(void)
100053d0  56                   PUSH ESI
100053d1  57                   PUSH EDI
100053d2  be80ea0010           MOV ESI,0x1000ea80
100053d7  8b3d84210110         MOV EDI,dword ptr [0x10012184]
100053dd  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100053e3  85c0                 TEST EAX,EAX
100053e5  740a                 JZ 0x100053f1
100053e7  6800800000           PUSH 0x8000
100053ec  6a00                 PUSH 0x0
100053ee  50                   PUSH EAX
100053ef  ffd7                 CALL EDI
100053f1  8b36                 MOV ESI,dword ptr [ESI]
100053f3  81fe80ea0010         CMP ESI,0x1000ea80
100053f9  75e2                 JNZ 0x100053dd
100053fb  a164160110           MOV EAX,[0x10011664]
10005400  50                   PUSH EAX
10005401  ff157c210110         CALL dword ptr [0x1001217c]
10005407  5f                   POP EDI
10005408  5e                   POP ESI
10005409  c3                   RET
; undefined 6 bytes at 1000540a

; ==== FUNCTION __ioinit entry=10005410 sig=int __cdecl __ioinit(void)
10005410  83ec44               SUB ESP,0x44
10005413  53                   PUSH EBX
10005414  56                   PUSH ESI
10005415  57                   PUSH EDI
10005416  55                   PUSH EBP
10005417  6880040000           PUSH 0x480
1000541c  e8ff180000           CALL 0x10006d20
10005421  83c404               ADD ESP,0x4
10005424  8bf0                 MOV ESI,EAX
10005426  85f6                 TEST ESI,ESI
10005428  750a                 JNZ 0x10005434
1000542a  6a1b                 PUSH 0x1b
1000542c  e84fe9ffff           CALL 0x10003d80
10005431  83c404               ADD ESP,0x4
10005434  8d8680040000         LEA EAX,[ESI + 0x480]
1000543a  893560150110         MOV dword ptr [0x10011560],ESI
10005440  c7056016011020000000 MOV dword ptr [0x10011660],0x20
1000544a  3bc6                 CMP EAX,ESI
1000544c  7628                 JBE 0x10005476
1000544e  33c9                 XOR ECX,ECX
10005450  ba0a000000           MOV EDX,0xa
10005455  884e04               MOV byte ptr [ESI + 0x4],CL
10005458  83c624               ADD ESI,0x24
1000545b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10005462  8856e1               MOV byte ptr [ESI + -0x1f],DL
10005465  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10005468  a160150110           MOV EAX,[0x10011560]
1000546d  0580040000           ADD EAX,0x480
10005472  3bc6                 CMP EAX,ESI
10005474  77df                 JA 0x10005455
10005476  8d442410             LEA EAX,[ESP + 0x10]
1000547a  50                   PUSH EAX
1000547b  ff1594210110         CALL dword ptr [0x10012194]
10005481  66837c244200         CMP word ptr [ESP + 0x42],0x0
10005487  0f84da000000         JZ 0x10005567
1000548d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10005492  0f84cf000000         JZ 0x10005567
10005498  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000549c  8b28                 MOV EBP,dword ptr [EAX]
1000549e  8d5804               LEA EBX,[EAX + 0x4]
100054a1  81fd00080000         CMP EBP,0x800
100054a7  8d741d00             LEA ESI,[EBP + EBX*0x1]
100054ab  7c05                 JL 0x100054b2
100054ad  bd00080000           MOV EBP,0x800
100054b2  392d60160110         CMP dword ptr [0x10011660],EBP
100054b8  7d5e                 JGE 0x10005518
100054ba  bf64150110           MOV EDI,0x10011564
100054bf  6880040000           PUSH 0x480
100054c4  e857180000           CALL 0x10006d20
100054c9  83c404               ADD ESP,0x4
100054cc  85c0                 TEST EAX,EAX
100054ce  7442                 JZ 0x10005512
100054d0  8d8880040000         LEA ECX,[EAX + 0x480]
100054d6  8907                 MOV dword ptr [EDI],EAX
100054d8  83056016011020       ADD dword ptr [0x10011660],0x20
100054df  3bc8                 CMP ECX,EAX
100054e1  7622                 JBE 0x10005505
100054e3  33c9                 XOR ECX,ECX
100054e5  884804               MOV byte ptr [EAX + 0x4],CL
100054e8  83c024               ADD EAX,0x24
100054eb  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
100054f2  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
100054f6  8948e4               MOV dword ptr [EAX + -0x1c],ECX
100054f9  8b17                 MOV EDX,dword ptr [EDI]
100054fb  81c280040000         ADD EDX,0x480
10005501  3bd0                 CMP EDX,EAX
10005503  77e0                 JA 0x100054e5
10005505  83c704               ADD EDI,0x4
10005508  392d60160110         CMP dword ptr [0x10011660],EBP
1000550e  7caf                 JL 0x100054bf
10005510  eb06                 JMP 0x10005518
10005512  8b2d60160110         MOV EBP,dword ptr [0x10011660]
10005518  33ff                 XOR EDI,EDI
1000551a  85ed                 TEST EBP,EBP
1000551c  7e49                 JLE 0x10005567
1000551e  8b0e                 MOV ECX,dword ptr [ESI]
10005520  83f9ff               CMP ECX,-0x1
10005523  7439                 JZ 0x1000555e
10005525  8a03                 MOV AL,byte ptr [EBX]
10005527  a801                 TEST AL,0x1
10005529  7433                 JZ 0x1000555e
1000552b  a808                 TEST AL,0x8
1000552d  750b                 JNZ 0x1000553a
1000552f  51                   PUSH ECX
10005530  ff158c210110         CALL dword ptr [0x1001218c]
10005536  85c0                 TEST EAX,EAX
10005538  7424                 JZ 0x1000555e
1000553a  8bc7                 MOV EAX,EDI
1000553c  8bcf                 MOV ECX,EDI
1000553e  83e0e7               AND EAX,0xffffffe7
10005541  83e11f               AND ECX,0x1f
10005544  c1f803               SAR EAX,0x3
10005547  c1e102               SHL ECX,0x2
1000554a  8b9060150110         MOV EDX,dword ptr [EAX + 0x10011560]
10005550  8b06                 MOV EAX,dword ptr [ESI]
10005552  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10005555  03ca                 ADD ECX,EDX
10005557  8901                 MOV dword ptr [ECX],EAX
10005559  8a13                 MOV DL,byte ptr [EBX]
1000555b  885104               MOV byte ptr [ECX + 0x4],DL
1000555e  47                   INC EDI
1000555f  43                   INC EBX
10005560  83c604               ADD ESI,0x4
10005563  3bfd                 CMP EDI,EBP
10005565  7cb7                 JL 0x1000551e
10005567  33f6                 XOR ESI,ESI
10005569  33ff                 XOR EDI,EDI
1000556b  8b1d60150110         MOV EBX,dword ptr [0x10011560]
10005571  03de                 ADD EBX,ESI
10005573  833bff               CMP dword ptr [EBX],-0x1
10005576  7557                 JNZ 0x100055cf
10005578  b8f6ffffff           MOV EAX,0xfffffff6
1000557d  85f6                 TEST ESI,ESI
1000557f  c6430481             MOV byte ptr [EBX + 0x4],0x81
10005583  740e                 JZ 0x10005593
10005585  8d47ff               LEA EAX,[EDI + -0x1]
10005588  83f801               CMP EAX,0x1
1000558b  b8f5ffffff           MOV EAX,0xfffffff5
10005590  83d0ff               ADC EAX,-0x1
10005593  50                   PUSH EAX
10005594  ff1590210110         CALL dword ptr [0x10012190]
1000559a  83f8ff               CMP EAX,-0x1
1000559d  8be8                 MOV EBP,EAX
1000559f  7428                 JZ 0x100055c9
100055a1  55                   PUSH EBP
100055a2  ff158c210110         CALL dword ptr [0x1001218c]
100055a8  85c0                 TEST EAX,EAX
100055aa  741d                 JZ 0x100055c9
100055ac  25ff000000           AND EAX,0xff
100055b1  892b                 MOV dword ptr [EBX],EBP
100055b3  83f802               CMP EAX,0x2
100055b6  7506                 JNZ 0x100055be
100055b8  804b0440             OR byte ptr [EBX + 0x4],0x40
100055bc  eb15                 JMP 0x100055d3
100055be  83f803               CMP EAX,0x3
100055c1  7510                 JNZ 0x100055d3
100055c3  804b0408             OR byte ptr [EBX + 0x4],0x8
100055c7  eb0a                 JMP 0x100055d3
100055c9  804b0440             OR byte ptr [EBX + 0x4],0x40
100055cd  eb04                 JMP 0x100055d3
100055cf  804b0480             OR byte ptr [EBX + 0x4],0x80
100055d3  83c624               ADD ESI,0x24
100055d6  47                   INC EDI
100055d7  83fe6c               CMP ESI,0x6c
100055da  7c8f                 JL 0x1000556b
100055dc  a160160110           MOV EAX,[0x10011660]
100055e1  50                   PUSH EAX
100055e2  ff1588210110         CALL dword ptr [0x10012188]
100055e8  5d                   POP EBP
100055e9  5f                   POP EDI
100055ea  5e                   POP ESI
100055eb  5b                   POP EBX
100055ec  83c444               ADD ESP,0x44
100055ef  c3                   RET

; ==== FUNCTION __ioterm entry=100055f0 sig=void __cdecl __ioterm(void)
100055f0  53                   PUSH EBX
100055f1  56                   PUSH ESI
100055f2  57                   PUSH EDI
100055f3  be60150110           MOV ESI,0x10011560
100055f8  55                   PUSH EBP
100055f9  8b3d48210110         MOV EDI,dword ptr [0x10012148]
100055ff  8b1e                 MOV EBX,dword ptr [ESI]
10005601  85db                 TEST EBX,EBX
10005603  7430                 JZ 0x10005635
10005605  8d8380040000         LEA EAX,[EBX + 0x480]
1000560b  3bc3                 CMP EAX,EBX
1000560d  761b                 JBE 0x1000562a
1000560f  33ed                 XOR EBP,EBP
10005611  396b08               CMP dword ptr [EBX + 0x8],EBP
10005614  7406                 JZ 0x1000561c
10005616  8d430c               LEA EAX,[EBX + 0xc]
10005619  50                   PUSH EAX
1000561a  ffd7                 CALL EDI
1000561c  83c324               ADD EBX,0x24
1000561f  8b06                 MOV EAX,dword ptr [ESI]
10005621  0580040000           ADD EAX,0x480
10005626  3bc3                 CMP EAX,EBX
10005628  77e7                 JA 0x10005611
1000562a  8b06                 MOV EAX,dword ptr [ESI]
1000562c  50                   PUSH EAX
1000562d  e87e160000           CALL 0x10006cb0
10005632  83c404               ADD ESP,0x4
10005635  83c604               ADD ESI,0x4
10005638  81fe60160110         CMP ESI,0x10011660
1000563e  72bf                 JC 0x100055ff
10005640  5d                   POP EBP
10005641  5f                   POP EDI
10005642  5e                   POP ESI
10005643  5b                   POP EBX
10005644  c3                   RET
; undefined 11 bytes at 10005645

; ==== FUNCTION __setenvp entry=10005650 sig=int __cdecl __setenvp(void)
10005650  83ec04               SUB ESP,0x4
10005653  8b15fce00010         MOV EDX,dword ptr [0x1000e0fc]
10005659  53                   PUSH EBX
1000565a  56                   PUSH ESI
1000565b  57                   PUSH EDI
1000565c  33f6                 XOR ESI,ESI
1000565e  55                   PUSH EBP
1000565f  803a00               CMP byte ptr [EDX],0x0
10005662  741a                 JZ 0x1000567e
10005664  803a3d               CMP byte ptr [EDX],0x3d
10005667  7401                 JZ 0x1000566a
10005669  46                   INC ESI
1000566a  8bfa                 MOV EDI,EDX
1000566c  b9ffffffff           MOV ECX,0xffffffff
10005671  2bc0                 SUB EAX,EAX
10005673  f2ae                 SCASB.REPNE ES:EDI
10005675  f7d1                 NOT ECX
10005677  03d1                 ADD EDX,ECX
10005679  803a00               CMP byte ptr [EDX],0x0
1000567c  75e6                 JNZ 0x10005664
1000567e  8d04b504000000       LEA EAX,[ESI*0x4 + 0x4]
10005685  50                   PUSH EAX
10005686  e895160000           CALL 0x10006d20
1000568b  a314e20010           MOV [0x1000e214],EAX
10005690  83c404               ADD ESP,0x4
10005693  8bd8                 MOV EBX,EAX
10005695  85db                 TEST EBX,EBX
10005697  750a                 JNZ 0x100056a3
10005699  6a09                 PUSH 0x9
1000569b  e8e0e6ffff           CALL 0x10003d80
100056a0  83c404               ADD ESP,0x4
100056a3  8b2dfce00010         MOV EBP,dword ptr [0x1000e0fc]
100056a9  8bc5                 MOV EAX,EBP
100056ab  807d0000             CMP byte ptr [EBP],0x0
100056af  745e                 JZ 0x1000570f
100056b1  8bfd                 MOV EDI,EBP
100056b3  b9ffffffff           MOV ECX,0xffffffff
100056b8  2bc0                 SUB EAX,EAX
100056ba  f2ae                 SCASB.REPNE ES:EDI
100056bc  f7d1                 NOT ECX
100056be  894c2410             MOV dword ptr [ESP + 0x10],ECX
100056c2  807d003d             CMP byte ptr [EBP],0x3d
100056c6  743d                 JZ 0x10005705
100056c8  51                   PUSH ECX
100056c9  e852160000           CALL 0x10006d20
100056ce  83c404               ADD ESP,0x4
100056d1  8903                 MOV dword ptr [EBX],EAX
100056d3  85c0                 TEST EAX,EAX
100056d5  750a                 JNZ 0x100056e1
100056d7  6a09                 PUSH 0x9
100056d9  e8a2e6ffff           CALL 0x10003d80
100056de  83c404               ADD ESP,0x4
100056e1  8bfd                 MOV EDI,EBP
100056e3  b9ffffffff           MOV ECX,0xffffffff
100056e8  2bc0                 SUB EAX,EAX
100056ea  f2ae                 SCASB.REPNE ES:EDI
100056ec  f7d1                 NOT ECX
100056ee  2bf9                 SUB EDI,ECX
100056f0  8bc1                 MOV EAX,ECX
100056f2  c1e902               SHR ECX,0x2
100056f5  8bf7                 MOV ESI,EDI
100056f7  8b3b                 MOV EDI,dword ptr [EBX]
100056f9  83c304               ADD EBX,0x4
100056fc  f3a5                 MOVSD.REP ES:EDI,ESI
100056fe  8bc8                 MOV ECX,EAX
10005700  83e103               AND ECX,0x3
10005703  f3a4                 MOVSB.REP ES:EDI,ESI
10005705  036c2410             ADD EBP,dword ptr [ESP + 0x10]
10005709  807d0000             CMP byte ptr [EBP],0x0
1000570d  75a2                 JNZ 0x100056b1
1000570f  a1fce00010           MOV EAX,[0x1000e0fc]
10005714  50                   PUSH EAX
10005715  e896150000           CALL 0x10006cb0
1000571a  c705fce0001000000000 MOV dword ptr [0x1000e0fc],0x0
10005724  83c404               ADD ESP,0x4
10005727  c70300000000         MOV dword ptr [EBX],0x0
1000572d  5d                   POP EBP
1000572e  5f                   POP EDI
1000572f  5e                   POP ESI
10005730  5b                   POP EBX
10005731  83c404               ADD ESP,0x4
10005734  c3                   RET
; undefined 11 bytes at 10005735

; ==== FUNCTION __setargv entry=10005740 sig=int __cdecl __setargv(void)
10005740  83ec08               SUB ESP,0x8
10005743  56                   PUSH ESI
10005744  57                   PUSH EDI
10005745  6804010000           PUSH 0x104
1000574a  be78030110           MOV ESI,0x10010378
1000574f  56                   PUSH ESI
10005750  6a00                 PUSH 0x0
10005752  ff1598210110         CALL dword ptr [0x10012198]
10005758  a170160110           MOV EAX,[0x10011670]
1000575d  893524e20010         MOV dword ptr [0x1000e224],ESI
10005763  803800               CMP byte ptr [EAX],0x0
10005766  7406                 JZ 0x1000576e
10005768  8b3570160110         MOV ESI,dword ptr [0x10011670]
1000576e  8d44240c             LEA EAX,[ESP + 0xc]
10005772  8d4c2408             LEA ECX,[ESP + 0x8]
10005776  50                   PUSH EAX
10005777  51                   PUSH ECX
10005778  6a00                 PUSH 0x0
1000577a  6a00                 PUSH 0x0
1000577c  56                   PUSH ESI
1000577d  e85e000000           CALL 0x100057e0
10005782  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10005786  83c414               ADD ESP,0x14
10005789  c1e002               SHL EAX,0x2
1000578c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10005790  50                   PUSH EAX
10005791  e88a150000           CALL 0x10006d20
10005796  83c404               ADD ESP,0x4
10005799  8bf8                 MOV EDI,EAX
1000579b  85ff                 TEST EDI,EDI
1000579d  750a                 JNZ 0x100057a9
1000579f  6a08                 PUSH 0x8
100057a1  e8dae5ffff           CALL 0x10003d80
100057a6  83c404               ADD ESP,0x4
100057a9  8d44240c             LEA EAX,[ESP + 0xc]
100057ad  8d4c2408             LEA ECX,[ESP + 0x8]
100057b1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100057b5  50                   PUSH EAX
100057b6  51                   PUSH ECX
100057b7  8d0497               LEA EAX,[EDI + EDX*0x4]
100057ba  50                   PUSH EAX
100057bb  57                   PUSH EDI
100057bc  56                   PUSH ESI
100057bd  e81e000000           CALL 0x100057e0
100057c2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100057c6  83c414               ADD ESP,0x14
100057c9  48                   DEC EAX
100057ca  893d0ce20010         MOV dword ptr [0x1000e20c],EDI
100057d0  5f                   POP EDI
100057d1  a308e20010           MOV [0x1000e208],EAX
100057d6  5e                   POP ESI
100057d7  83c408               ADD ESP,0x8
100057da  c3                   RET
; undefined 5 bytes at 100057db

; ==== FUNCTION parse_cmdline entry=100057e0 sig=undefined __cdecl parse_cmdline(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
100057e0  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100057e4  53                   PUSH EBX
100057e5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100057e9  56                   PUSH ESI
100057ea  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100057ee  57                   PUSH EDI
100057ef  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100057f3  55                   PUSH EBP
100057f4  837c241800           CMP dword ptr [ESP + 0x18],0x0
100057f9  c70100000000         MOV dword ptr [ECX],0x0
100057ff  c70201000000         MOV dword ptr [EDX],0x1
10005805  740b                 JZ 0x10005812
10005807  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000580b  8344241804           ADD dword ptr [ESP + 0x18],0x4
10005810  8902                 MOV dword ptr [EDX],EAX
10005812  803e22               CMP byte ptr [ESI],0x22
10005815  7446                 JZ 0x1000585d
10005817  ff01                 INC dword ptr [ECX]
10005819  85c0                 TEST EAX,EAX
1000581b  7405                 JZ 0x10005822
1000581d  8a16                 MOV DL,byte ptr [ESI]
1000581f  8810                 MOV byte ptr [EAX],DL
10005821  40                   INC EAX
10005822  8a16                 MOV DL,byte ptr [ESI]
10005824  46                   INC ESI
10005825  33db                 XOR EBX,EBX
10005827  8ada                 MOV BL,DL
10005829  f68369e2001004       TEST byte ptr [EBX + 0x1000e269],0x4
10005830  740c                 JZ 0x1000583e
10005832  ff01                 INC dword ptr [ECX]
10005834  85c0                 TEST EAX,EAX
10005836  7405                 JZ 0x1000583d
10005838  8a1e                 MOV BL,byte ptr [ESI]
1000583a  8818                 MOV byte ptr [EAX],BL
1000583c  40                   INC EAX
1000583d  46                   INC ESI
1000583e  80fa20               CMP DL,0x20
10005841  7409                 JZ 0x1000584c
10005843  84d2                 TEST DL,DL
10005845  7409                 JZ 0x10005850
10005847  80fa09               CMP DL,0x9
1000584a  75cb                 JNZ 0x10005817
1000584c  84d2                 TEST DL,DL
1000584e  7503                 JNZ 0x10005853
10005850  4e                   DEC ESI
10005851  eb50                 JMP 0x100058a3
10005853  85c0                 TEST EAX,EAX
10005855  744c                 JZ 0x100058a3
10005857  c640ff00             MOV byte ptr [EAX + -0x1],0x0
1000585b  eb46                 JMP 0x100058a3
1000585d  46                   INC ESI
1000585e  803e22               CMP byte ptr [ESI],0x22
10005861  7430                 JZ 0x10005893
10005863  8a1e                 MOV BL,byte ptr [ESI]
10005865  84db                 TEST BL,BL
10005867  742a                 JZ 0x10005893
10005869  33d2                 XOR EDX,EDX
1000586b  8ad3                 MOV DL,BL
1000586d  f68269e2001004       TEST byte ptr [EDX + 0x1000e269],0x4
10005874  740c                 JZ 0x10005882
10005876  ff01                 INC dword ptr [ECX]
10005878  85c0                 TEST EAX,EAX
1000587a  7406                 JZ 0x10005882
1000587c  8a16                 MOV DL,byte ptr [ESI]
1000587e  46                   INC ESI
1000587f  8810                 MOV byte ptr [EAX],DL
10005881  40                   INC EAX
10005882  ff01                 INC dword ptr [ECX]
10005884  85c0                 TEST EAX,EAX
10005886  7405                 JZ 0x1000588d
10005888  8a16                 MOV DL,byte ptr [ESI]
1000588a  8810                 MOV byte ptr [EAX],DL
1000588c  40                   INC EAX
1000588d  46                   INC ESI
1000588e  803e22               CMP byte ptr [ESI],0x22
10005891  75d0                 JNZ 0x10005863
10005893  ff01                 INC dword ptr [ECX]
10005895  85c0                 TEST EAX,EAX
10005897  7404                 JZ 0x1000589d
10005899  c60000               MOV byte ptr [EAX],0x0
1000589c  40                   INC EAX
1000589d  803e22               CMP byte ptr [ESI],0x22
100058a0  7501                 JNZ 0x100058a3
100058a2  46                   INC ESI
100058a3  33ff                 XOR EDI,EDI
100058a5  803e00               CMP byte ptr [ESI],0x0
100058a8  0f84e6000000         JZ 0x10005994
100058ae  8a16                 MOV DL,byte ptr [ESI]
100058b0  80fa20               CMP DL,0x20
100058b3  7405                 JZ 0x100058ba
100058b5  80fa09               CMP DL,0x9
100058b8  7503                 JNZ 0x100058bd
100058ba  46                   INC ESI
100058bb  ebf1                 JMP 0x100058ae
100058bd  803e00               CMP byte ptr [ESI],0x0
100058c0  0f84ce000000         JZ 0x10005994
100058c6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100058cb  740b                 JZ 0x100058d8
100058cd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100058d1  8344241804           ADD dword ptr [ESP + 0x18],0x4
100058d6  8902                 MOV dword ptr [EDX],EAX
100058d8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100058dc  ff02                 INC dword ptr [EDX]
100058de  bb01000000           MOV EBX,0x1
100058e3  33d2                 XOR EDX,EDX
100058e5  803e5c               CMP byte ptr [ESI],0x5c
100058e8  7507                 JNZ 0x100058f1
100058ea  46                   INC ESI
100058eb  42                   INC EDX
100058ec  803e5c               CMP byte ptr [ESI],0x5c
100058ef  74f9                 JZ 0x100058ea
100058f1  803e22               CMP byte ptr [ESI],0x22
100058f4  7522                 JNZ 0x10005918
100058f6  f6c201               TEST DL,0x1
100058f9  751a                 JNZ 0x10005915
100058fb  85ff                 TEST EDI,EDI
100058fd  740d                 JZ 0x1000590c
100058ff  8d6e01               LEA EBP,[ESI + 0x1]
10005902  807d0022             CMP byte ptr [EBP],0x22
10005906  7504                 JNZ 0x1000590c
10005908  8bf5                 MOV ESI,EBP
1000590a  eb02                 JMP 0x1000590e
1000590c  33db                 XOR EBX,EBX
1000590e  83ff01               CMP EDI,0x1
10005911  1bff                 SBB EDI,EDI
10005913  f7df                 NEG EDI
10005915  c1ea01               SHR EDX,0x1
10005918  8bea                 MOV EBP,EDX
1000591a  4a                   DEC EDX
1000591b  85ed                 TEST EBP,EBP
1000591d  7411                 JZ 0x10005930
1000591f  85c0                 TEST EAX,EAX
10005921  7404                 JZ 0x10005927
10005923  c6005c               MOV byte ptr [EAX],0x5c
10005926  40                   INC EAX
10005927  8bea                 MOV EBP,EDX
10005929  ff01                 INC dword ptr [ECX]
1000592b  4a                   DEC EDX
1000592c  85ed                 TEST EBP,EBP
1000592e  75ef                 JNZ 0x1000591f
10005930  8a16                 MOV DL,byte ptr [ESI]
10005932  84d2                 TEST DL,DL
10005934  744f                 JZ 0x10005985
10005936  85ff                 TEST EDI,EDI
10005938  750a                 JNZ 0x10005944
1000593a  80fa20               CMP DL,0x20
1000593d  7446                 JZ 0x10005985
1000593f  80fa09               CMP DL,0x9
10005942  7441                 JZ 0x10005985
10005944  85db                 TEST EBX,EBX
10005946  7437                 JZ 0x1000597f
10005948  85c0                 TEST EAX,EAX
1000594a  7421                 JZ 0x1000596d
1000594c  33db                 XOR EBX,EBX
1000594e  8ada                 MOV BL,DL
10005950  f68369e2001004       TEST byte ptr [EBX + 0x1000e269],0x4
10005957  7406                 JZ 0x1000595f
10005959  8810                 MOV byte ptr [EAX],DL
1000595b  46                   INC ESI
1000595c  40                   INC EAX
1000595d  ff01                 INC dword ptr [ECX]
1000595f  8a16                 MOV DL,byte ptr [ESI]
10005961  40                   INC EAX
10005962  46                   INC ESI
10005963  8850ff               MOV byte ptr [EAX + -0x1],DL
10005966  ff01                 INC dword ptr [ECX]
10005968  e971ffffff           JMP 0x100058de
1000596d  33db                 XOR EBX,EBX
1000596f  8ada                 MOV BL,DL
10005971  f68369e2001004       TEST byte ptr [EBX + 0x1000e269],0x4
10005978  7403                 JZ 0x1000597d
1000597a  46                   INC ESI
1000597b  ff01                 INC dword ptr [ECX]
1000597d  ff01                 INC dword ptr [ECX]
1000597f  46                   INC ESI
10005980  e959ffffff           JMP 0x100058de
10005985  85c0                 TEST EAX,EAX
10005987  7404                 JZ 0x1000598d
10005989  c60000               MOV byte ptr [EAX],0x0
1000598c  40                   INC EAX
1000598d  ff01                 INC dword ptr [ECX]
1000598f  e911ffffff           JMP 0x100058a5
10005994  837c241800           CMP dword ptr [ESP + 0x18],0x0
10005999  740a                 JZ 0x100059a5
1000599b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000599f  c70200000000         MOV dword ptr [EDX],0x0
100059a5  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100059a9  5d                   POP EBP
100059aa  5f                   POP EDI
100059ab  5e                   POP ESI
100059ac  5b                   POP EBX
100059ad  ff02                 INC dword ptr [EDX]
100059af  c3                   RET

; ==== FUNCTION __setmbcp entry=100059b0 sig=int __cdecl __setmbcp(int _CodePage)
100059b0  83ec18               SUB ESP,0x18
100059b3  53                   PUSH EBX
100059b4  56                   PUSH ESI
100059b5  57                   PUSH EDI
100059b6  55                   PUSH EBP
100059b7  6a19                 PUSH 0x19
100059b9  e872eaffff           CALL 0x10004430
100059be  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100059c2  83c404               ADD ESP,0x4
100059c5  50                   PUSH EAX
100059c6  e815020000           CALL 0x10005be0
100059cb  83c404               ADD ESP,0x4
100059ce  8be8                 MOV EBP,EAX
100059d0  392d6ce30010         CMP dword ptr [0x1000e36c],EBP
100059d6  7514                 JNZ 0x100059ec
100059d8  6a19                 PUSH 0x19
100059da  e8c1eaffff           CALL 0x100044a0
100059df  83c404               ADD ESP,0x4
100059e2  33c0                 XOR EAX,EAX
100059e4  5d                   POP EBP
100059e5  5f                   POP EDI
100059e6  5e                   POP ESI
100059e7  5b                   POP EBX
100059e8  83c418               ADD ESP,0x18
100059eb  c3                   RET
100059ec  85ed                 TEST EBP,EBP
100059ee  7519                 JNZ 0x10005a09
100059f0  e89b020000           CALL 0x10005c90
100059f5  6a19                 PUSH 0x19
100059f7  e8a4eaffff           CALL 0x100044a0
100059fc  83c404               ADD ESP,0x4
100059ff  33c0                 XOR EAX,EAX
10005a01  5d                   POP EBP
10005a02  5f                   POP EDI
10005a03  5e                   POP ESI
10005a04  5b                   POP EBX
10005a05  83c418               ADD ESP,0x18
10005a08  c3                   RET
10005a09  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10005a11  b890e30010           MOV EAX,0x1000e390
10005a16  3928                 CMP dword ptr [EAX],EBP
10005a18  0f849b000000         JZ 0x10005ab9
10005a1e  83c030               ADD EAX,0x30
10005a21  ff442410             INC dword ptr [ESP + 0x10]
10005a25  3d80e40010           CMP EAX,0x1000e480
10005a2a  72ea                 JC 0x10005a16
10005a2c  8d442414             LEA EAX,[ESP + 0x14]
10005a30  50                   PUSH EAX
10005a31  55                   PUSH EBP
10005a32  ff159c210110         CALL dword ptr [0x1001219c]
10005a38  83f801               CMP EAX,0x1
10005a3b  0f8559010000         JNZ 0x10005b9a
10005a41  bf68e20010           MOV EDI,0x1000e268
10005a46  33c0                 XOR EAX,EAX
10005a48  b940000000           MOV ECX,0x40
10005a4d  f3ab                 STOSD.REP ES:EDI
10005a4f  aa                   STOSB ES:EDI
10005a50  837c241401           CMP dword ptr [ESP + 0x14],0x1
10005a55  0f8610010000         JBE 0x10005b6b
10005a5b  8d74241a             LEA ESI,[ESP + 0x1a]
10005a5f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10005a63  742c                 JZ 0x10005a91
10005a65  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10005a68  84c9                 TEST CL,CL
10005a6a  7425                 JZ 0x10005a91
10005a6c  33c0                 XOR EAX,EAX
10005a6e  33d2                 XOR EDX,EDX
10005a70  8a06                 MOV AL,byte ptr [ESI]
10005a72  8ad1                 MOV DL,CL
10005a74  3bd0                 CMP EDX,EAX
10005a76  7211                 JC 0x10005a89
10005a78  808869e2001004       OR byte ptr [EAX + 0x1000e269],0x4
10005a7f  40                   INC EAX
10005a80  33c9                 XOR ECX,ECX
10005a82  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10005a85  3bc8                 CMP ECX,EAX
10005a87  73ef                 JNC 0x10005a78
10005a89  83c602               ADD ESI,0x2
10005a8c  803e00               CMP byte ptr [ESI],0x0
10005a8f  75d4                 JNZ 0x10005a65
10005a91  b801000000           MOV EAX,0x1
10005a96  808869e2001008       OR byte ptr [EAX + 0x1000e269],0x8
10005a9d  40                   INC EAX
10005a9e  3dff000000           CMP EAX,0xff
10005aa3  72f1                 JC 0x10005a96
10005aa5  55                   PUSH EBP
10005aa6  892d6ce30010         MOV dword ptr [0x1000e36c],EBP
10005aac  e87f010000           CALL 0x10005c30
10005ab1  83c404               ADD ESP,0x4
10005ab4  e9b9000000           JMP 0x10005b72
10005ab9  bf68e20010           MOV EDI,0x1000e268
10005abe  33c0                 XOR EAX,EAX
10005ac0  b940000000           MOV ECX,0x40
10005ac5  f3ab                 STOSD.REP ES:EDI
10005ac7  aa                   STOSB ES:EDI
10005ac8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10005acc  8d1449               LEA EDX,[ECX + ECX*0x2]
10005acf  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10005ad6  8d0c07               LEA ECX,[EDI + EAX*0x1]
10005ad9  8d34cda0e30010       LEA ESI,[ECX*0x8 + 0x1000e3a0]
10005ae0  803e00               CMP byte ptr [ESI],0x0
10005ae3  7431                 JZ 0x10005b16
10005ae5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10005ae8  84c9                 TEST CL,CL
10005aea  742a                 JZ 0x10005b16
10005aec  33d2                 XOR EDX,EDX
10005aee  33db                 XOR EBX,EBX
10005af0  8a16                 MOV DL,byte ptr [ESI]
10005af2  8ad9                 MOV BL,CL
10005af4  3bda                 CMP EBX,EDX
10005af6  7216                 JC 0x10005b0e
10005af8  8a8888e30010         MOV CL,byte ptr [EAX + 0x1000e388]
10005afe  088a69e20010         OR byte ptr [EDX + 0x1000e269],CL
10005b04  42                   INC EDX
10005b05  33db                 XOR EBX,EBX
10005b07  8a5e01               MOV BL,byte ptr [ESI + 0x1]
10005b0a  3bda                 CMP EBX,EDX
10005b0c  73f0                 JNC 0x10005afe
10005b0e  83c602               ADD ESI,0x2
10005b11  803e00               CMP byte ptr [ESI],0x0
10005b14  75cf                 JNZ 0x10005ae5
10005b16  40                   INC EAX
10005b17  83f804               CMP EAX,0x4
10005b1a  72ba                 JC 0x10005ad6
10005b1c  55                   PUSH EBP
10005b1d  892d6ce30010         MOV dword ptr [0x1000e36c],EBP
10005b23  e808010000           CALL 0x10005c30
10005b28  83c404               ADD ESP,0x4
10005b2b  ba78e30010           MOV EDX,0x1000e378
10005b30  a370e30010           MOV [0x1000e370],EAX
10005b35  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005b39  c1e004               SHL EAX,0x4
10005b3c  8b9c4098e30010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x1000e398]
10005b43  6a19                 PUSH 0x19
10005b45  8d8c4094e30010       LEA ECX,[EAX + EAX*0x2 + 0x1000e394]
10005b4c  8b01                 MOV EAX,dword ptr [ECX]
10005b4e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10005b51  8902                 MOV dword ptr [EDX],EAX
10005b53  895a04               MOV dword ptr [EDX + 0x4],EBX
10005b56  894a08               MOV dword ptr [EDX + 0x8],ECX
10005b59  e842e9ffff           CALL 0x100044a0
10005b5e  83c404               ADD ESP,0x4
10005b61  33c0                 XOR EAX,EAX
10005b63  5d                   POP EBP
10005b64  5f                   POP EDI
10005b65  5e                   POP ESI
10005b66  5b                   POP EBX
10005b67  83c418               ADD ESP,0x18
10005b6a  c3                   RET
10005b6b  33c0                 XOR EAX,EAX
10005b6d  a36ce30010           MOV [0x1000e36c],EAX
10005b72  b978e30010           MOV ECX,0x1000e378
10005b77  6a19                 PUSH 0x19
10005b79  a370e30010           MOV [0x1000e370],EAX
10005b7e  33c0                 XOR EAX,EAX
10005b80  8901                 MOV dword ptr [ECX],EAX
10005b82  894104               MOV dword ptr [ECX + 0x4],EAX
10005b85  894108               MOV dword ptr [ECX + 0x8],EAX
10005b88  e813e9ffff           CALL 0x100044a0
10005b8d  83c404               ADD ESP,0x4
10005b90  33c0                 XOR EAX,EAX
10005b92  5d                   POP EBP
10005b93  5f                   POP EDI
10005b94  5e                   POP ESI
10005b95  5b                   POP EBX
10005b96  83c418               ADD ESP,0x18
10005b99  c3                   RET
10005b9a  833d84e3001000       CMP dword ptr [0x1000e384],0x0
10005ba1  7419                 JZ 0x10005bbc
10005ba3  e8e8000000           CALL 0x10005c90
10005ba8  6a19                 PUSH 0x19
10005baa  e8f1e8ffff           CALL 0x100044a0
10005baf  83c404               ADD ESP,0x4
10005bb2  33c0                 XOR EAX,EAX
10005bb4  5d                   POP EBP
10005bb5  5f                   POP EDI
10005bb6  5e                   POP ESI
10005bb7  5b                   POP EBX
10005bb8  83c418               ADD ESP,0x18
10005bbb  c3                   RET
10005bbc  6a19                 PUSH 0x19
10005bbe  e8dde8ffff           CALL 0x100044a0
10005bc3  83c404               ADD ESP,0x4
10005bc6  b8ffffffff           MOV EAX,0xffffffff
10005bcb  5d                   POP EBP
10005bcc  5f                   POP EDI
10005bcd  5e                   POP ESI
10005bce  5b                   POP EBX
10005bcf  83c418               ADD ESP,0x18
10005bd2  c3                   RET
; undefined 13 bytes at 10005bd3

; ==== FUNCTION getSystemCP entry=10005be0 sig=int __cdecl getSystemCP(int param_1)
10005be0  c70584e3001000000000 MOV dword ptr [0x1000e384],0x0
10005bea  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005bee  83f8fe               CMP EAX,-0x2
10005bf1  7510                 JNZ 0x10005c03
10005bf3  c70584e3001001000000 MOV dword ptr [0x1000e384],0x1
10005bfd  ff25a4210110         JMP dword ptr [0x100121a4]
10005c03  83f8fd               CMP EAX,-0x3
10005c06  7510                 JNZ 0x10005c18
10005c08  c70584e3001001000000 MOV dword ptr [0x1000e384],0x1
10005c12  ff25a0210110         JMP dword ptr [0x100121a0]
10005c18  83f8fc               CMP EAX,-0x4
10005c1b  750f                 JNZ 0x10005c2c
10005c1d  c70584e3001001000000 MOV dword ptr [0x1000e384],0x1
10005c27  a1b8f20010           MOV EAX,[0x1000f2b8]
10005c2c  c3                   RET
; undefined 3 bytes at 10005c2d

; ==== FUNCTION _CPtoLCID entry=10005c30 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10005c30  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005c34  2da4030000           SUB EAX,0x3a4
10005c39  83f812               CMP EAX,0x12
10005c3c  770f                 JA 0x10005c4d
10005c3e  33c9                 XOR ECX,ECX
10005c40  8a887c5c0010         MOV CL,byte ptr [EAX + 0x10005c7c]
switchD_10005c46::switchD:
10005c46  ff248d685c0010       JMP dword ptr [ECX*0x4 + 0x10005c68]
switchD_10005c46::caseD_3a5:
10005c4d  33c0                 XOR EAX,EAX
10005c4f  c3                   RET
switchD_10005c46::caseD_3a4:
10005c50  b811040000           MOV EAX,0x411
10005c55  c3                   RET
switchD_10005c46::caseD_3a8:
10005c56  b804080000           MOV EAX,0x804
10005c5b  c3                   RET
switchD_10005c46::caseD_3b5:
10005c5c  b812040000           MOV EAX,0x412
10005c61  c3                   RET
switchD_10005c46::caseD_3b6:
10005c62  b804040000           MOV EAX,0x404
10005c67  c3                   RET
switchD_10005c46::switchdataD_10005c68:
10005c68  addr 10005c50
10005c6c  addr 10005c56
10005c70  addr 10005c5c
10005c74  addr 10005c62
10005c78  addr 10005c4d
switchD_10005c46::switchdataD_10005c7c:
10005c7c  db 0h
10005c7d  db 4h
10005c7e  db 4h
10005c7f  db 4h
10005c80  db 1h
10005c81  db 4h
10005c82  db 4h
10005c83  db 4h
10005c84  db 4h
10005c85  db 4h
10005c86  db 4h
10005c87  db 4h
10005c88  db 4h
10005c89  db 4h
10005c8a  db 4h
10005c8b  db 4h
10005c8c  db 4h
10005c8d  db 2h
10005c8e  db 3h
; undefined 1 bytes at 10005c8f

; ==== FUNCTION setSBCS entry=10005c90 sig=undefined __cdecl setSBCS(void)
10005c90  57                   PUSH EDI
10005c91  33c0                 XOR EAX,EAX
10005c93  bf68e20010           MOV EDI,0x1000e268
10005c98  b940000000           MOV ECX,0x40
10005c9d  f3ab                 STOSD.REP ES:EDI
10005c9f  aa                   STOSB ES:EDI
10005ca0  a378e30010           MOV [0x1000e378],EAX
10005ca5  b978e30010           MOV ECX,0x1000e378
10005caa  5f                   POP EDI
10005cab  a36ce30010           MOV [0x1000e36c],EAX
10005cb0  a370e30010           MOV [0x1000e370],EAX
10005cb5  894104               MOV dword ptr [ECX + 0x4],EAX
10005cb8  894108               MOV dword ptr [ECX + 0x8],EAX
10005cbb  c3                   RET
; undefined 4 bytes at 10005cbc

; ==== FUNCTION ___initmbctable entry=10005cc0 sig=undefined __stdcall ___initmbctable(void)
10005cc0  6afd                 PUSH -0x3
10005cc2  e8e9fcffff           CALL 0x100059b0
10005cc7  83c404               ADD ESP,0x4
10005cca  c3                   RET
; undefined 5 bytes at 10005ccb

; ==== FUNCTION ___crtGetEnvironmentStringsA entry=10005cd0 sig=LPVOID __cdecl ___crtGetEnvironmentStringsA(void)
10005cd0  83ec04               SUB ESP,0x4
10005cd3  53                   PUSH EBX
10005cd4  56                   PUSH ESI
10005cd5  57                   PUSH EDI
10005cd6  33db                 XOR EBX,EBX
10005cd8  55                   PUSH EBP
10005cd9  33ff                 XOR EDI,EDI
10005cdb  8b35b0210110         MOV ESI,dword ptr [0x100121b0]
10005ce1  391d84e40010         CMP dword ptr [0x1000e484],EBX
10005ce7  7536                 JNZ 0x10005d1f
10005ce9  ffd6                 CALL ESI
10005ceb  3bc3                 CMP EAX,EBX
10005ced  8bf8                 MOV EDI,EAX
10005cef  740c                 JZ 0x10005cfd
10005cf1  c70584e4001001000000 MOV dword ptr [0x1000e484],0x1
10005cfb  eb22                 JMP 0x10005d1f
10005cfd  ff15a8210110         CALL dword ptr [0x100121a8]
10005d03  8bd8                 MOV EBX,EAX
10005d05  85db                 TEST EBX,EBX
10005d07  740c                 JZ 0x10005d15
10005d09  c70584e4001002000000 MOV dword ptr [0x1000e484],0x2
10005d13  eb0a                 JMP 0x10005d1f
10005d15  33c0                 XOR EAX,EAX
10005d17  5d                   POP EBP
10005d18  5f                   POP EDI
10005d19  5e                   POP ESI
10005d1a  5b                   POP EBX
10005d1b  83c404               ADD ESP,0x4
10005d1e  c3                   RET
10005d1f  833d84e4001001       CMP dword ptr [0x1000e484],0x1
10005d26  0f85a2000000         JNZ 0x10005dce
10005d2c  85ff                 TEST EDI,EDI
10005d2e  7512                 JNZ 0x10005d42
10005d30  ffd6                 CALL ESI
10005d32  8bf8                 MOV EDI,EAX
10005d34  85ff                 TEST EDI,EDI
10005d36  750a                 JNZ 0x10005d42
10005d38  33c0                 XOR EAX,EAX
10005d3a  5d                   POP EBP
10005d3b  5f                   POP EDI
10005d3c  5e                   POP ESI
10005d3d  5b                   POP EBX
10005d3e  83c404               ADD ESP,0x4
10005d41  c3                   RET
10005d42  66833f00             CMP word ptr [EDI],0x0
10005d46  8bf7                 MOV ESI,EDI
10005d48  7412                 JZ 0x10005d5c
10005d4a  83c602               ADD ESI,0x2
10005d4d  66833e00             CMP word ptr [ESI],0x0
10005d51  75f7                 JNZ 0x10005d4a
10005d53  83c602               ADD ESI,0x2
10005d56  66833e00             CMP word ptr [ESI],0x0
10005d5a  75ee                 JNZ 0x10005d4a
10005d5c  2bf7                 SUB ESI,EDI
10005d5e  6a00                 PUSH 0x0
10005d60  c1fe01               SAR ESI,0x1
10005d63  6a00                 PUSH 0x0
10005d65  46                   INC ESI
10005d66  6a00                 PUSH 0x0
10005d68  6a00                 PUSH 0x0
10005d6a  56                   PUSH ESI
10005d6b  57                   PUSH EDI
10005d6c  6a00                 PUSH 0x0
10005d6e  6a00                 PUSH 0x0
10005d70  ff15b4210110         CALL dword ptr [0x100121b4]
10005d76  8be8                 MOV EBP,EAX
10005d78  85ed                 TEST EBP,EBP
10005d7a  7441                 JZ 0x10005dbd
10005d7c  55                   PUSH EBP
10005d7d  e89e0f0000           CALL 0x10006d20
10005d82  83c404               ADD ESP,0x4
10005d85  8bd8                 MOV EBX,EAX
10005d87  85db                 TEST EBX,EBX
10005d89  7432                 JZ 0x10005dbd
10005d8b  6a00                 PUSH 0x0
10005d8d  6a00                 PUSH 0x0
10005d8f  55                   PUSH EBP
10005d90  53                   PUSH EBX
10005d91  56                   PUSH ESI
10005d92  57                   PUSH EDI
10005d93  6a00                 PUSH 0x0
10005d95  6a00                 PUSH 0x0
10005d97  ff15b4210110         CALL dword ptr [0x100121b4]
10005d9d  85c0                 TEST EAX,EAX
10005d9f  750b                 JNZ 0x10005dac
10005da1  53                   PUSH EBX
10005da2  e8090f0000           CALL 0x10006cb0
10005da7  83c404               ADD ESP,0x4
10005daa  33db                 XOR EBX,EBX
10005dac  57                   PUSH EDI
10005dad  ff15ac210110         CALL dword ptr [0x100121ac]
10005db3  8bc3                 MOV EAX,EBX
10005db5  5d                   POP EBP
10005db6  5f                   POP EDI
10005db7  5e                   POP ESI
10005db8  5b                   POP EBX
10005db9  83c404               ADD ESP,0x4
10005dbc  c3                   RET
10005dbd  57                   PUSH EDI
10005dbe  ff15ac210110         CALL dword ptr [0x100121ac]
10005dc4  33c0                 XOR EAX,EAX
10005dc6  5d                   POP EBP
10005dc7  5f                   POP EDI
10005dc8  5e                   POP ESI
10005dc9  5b                   POP EBX
10005dca  83c404               ADD ESP,0x4
10005dcd  c3                   RET
10005dce  833d84e4001002       CMP dword ptr [0x1000e484],0x2
10005dd5  757b                 JNZ 0x10005e52
10005dd7  85db                 TEST EBX,EBX
10005dd9  7516                 JNZ 0x10005df1
10005ddb  ff15a8210110         CALL dword ptr [0x100121a8]
10005de1  8bd8                 MOV EBX,EAX
10005de3  85db                 TEST EBX,EBX
10005de5  750a                 JNZ 0x10005df1
10005de7  33c0                 XOR EAX,EAX
10005de9  5d                   POP EBP
10005dea  5f                   POP EDI
10005deb  5e                   POP ESI
10005dec  5b                   POP EBX
10005ded  83c404               ADD ESP,0x4
10005df0  c3                   RET
10005df1  8beb                 MOV EBP,EBX
10005df3  803b00               CMP byte ptr [EBX],0x0
10005df6  740e                 JZ 0x10005e06
10005df8  45                   INC EBP
10005df9  807d0000             CMP byte ptr [EBP],0x0
10005dfd  75f9                 JNZ 0x10005df8
10005dff  45                   INC EBP
10005e00  807d0000             CMP byte ptr [EBP],0x0
10005e04  75f2                 JNZ 0x10005df8
10005e06  2beb                 SUB EBP,EBX
10005e08  45                   INC EBP
10005e09  55                   PUSH EBP
10005e0a  e8110f0000           CALL 0x10006d20
10005e0f  89442414             MOV dword ptr [ESP + 0x14],EAX
10005e13  83c404               ADD ESP,0x4
10005e16  85c0                 TEST EAX,EAX
10005e18  7511                 JNZ 0x10005e2b
10005e1a  53                   PUSH EBX
10005e1b  ff152c210110         CALL dword ptr [0x1001212c]
10005e21  33c0                 XOR EAX,EAX
10005e23  5d                   POP EBP
10005e24  5f                   POP EDI
10005e25  5e                   POP ESI
10005e26  5b                   POP EBX
10005e27  83c404               ADD ESP,0x4
10005e2a  c3                   RET
10005e2b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10005e2f  8bf3                 MOV ESI,EBX
10005e31  8bcd                 MOV ECX,EBP
10005e33  c1e902               SHR ECX,0x2
10005e36  f3a5                 MOVSD.REP ES:EDI,ESI
10005e38  8bcd                 MOV ECX,EBP
10005e3a  53                   PUSH EBX
10005e3b  83e103               AND ECX,0x3
10005e3e  f3a4                 MOVSB.REP ES:EDI,ESI
10005e40  ff152c210110         CALL dword ptr [0x1001212c]
10005e46  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10005e4a  5d                   POP EBP
10005e4b  5f                   POP EDI
10005e4c  5e                   POP ESI
10005e4d  5b                   POP EBX
10005e4e  83c404               ADD ESP,0x4
10005e51  c3                   RET
10005e52  33c0                 XOR EAX,EAX
10005e54  5d                   POP EBP
10005e55  5f                   POP EDI
10005e56  5e                   POP ESI
10005e57  5b                   POP EBX
10005e58  83c404               ADD ESP,0x4
10005e5b  c3                   RET
; undefined 4 bytes at 10005e5c

; ==== FUNCTION FUN_10005e60 entry=10005e60 sig=undefined __cdecl FUN_10005e60(undefined4 param_1)
10005e60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005e64  a30ce10010           MOV [0x1000e10c],EAX
10005e69  c3                   RET
; undefined 6 bytes at 10005e6a

; ==== FUNCTION __FF_MSGBANNER entry=10005e70 sig=void __cdecl __FF_MSGBANNER(void)
10005e70  a108e10010           MOV EAX,[0x1000e108]
10005e75  83f801               CMP EAX,0x1
10005e78  740d                 JZ 0x10005e87
10005e7a  85c0                 TEST EAX,EAX
10005e7c  752e                 JNZ 0x10005eac
10005e7e  833d0ce1001001       CMP dword ptr [0x1000e10c],0x1
10005e85  7525                 JNZ 0x10005eac
10005e87  68fc000000           PUSH 0xfc
10005e8c  e81f000000           CALL 0x10005eb0
10005e91  83c404               ADD ESP,0x4
10005e94  a118e50010           MOV EAX,[0x1000e518]
10005e99  85c0                 TEST EAX,EAX
10005e9b  7402                 JZ 0x10005e9f
10005e9d  ffd0                 CALL EAX
10005e9f  68ff000000           PUSH 0xff
10005ea4  e807000000           CALL 0x10005eb0
10005ea9  83c404               ADD ESP,0x4
10005eac  c3                   RET
; undefined 3 bytes at 10005ead

; ==== FUNCTION __NMSG_WRITE entry=10005eb0 sig=void __cdecl __NMSG_WRITE(int param_1)
10005eb0  81eca8010000         SUB ESP,0x1a8
10005eb6  33c9                 XOR ECX,ECX
10005eb8  b888e40010           MOV EAX,0x1000e488
10005ebd  53                   PUSH EBX
10005ebe  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10005ec5  56                   PUSH ESI
10005ec6  57                   PUSH EDI
10005ec7  55                   PUSH EBP
10005ec8  3910                 CMP dword ptr [EAX],EDX
10005eca  740b                 JZ 0x10005ed7
10005ecc  83c008               ADD EAX,0x8
10005ecf  41                   INC ECX
10005ed0  3d18e50010           CMP EAX,0x1000e518
10005ed5  72f1                 JC 0x10005ec8
10005ed7  3914cd88e40010       CMP dword ptr [ECX*0x8 + 0x1000e488],EDX
10005ede  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10005ee5  0f85b0010000         JNZ 0x1000609b
10005eeb  833d08e1001001       CMP dword ptr [0x1000e108],0x1
10005ef2  0f845f010000         JZ 0x10006057
10005ef8  833d08e1001000       CMP dword ptr [0x1000e108],0x0
10005eff  750d                 JNZ 0x10005f0e
10005f01  833d0ce1001001       CMP dword ptr [0x1000e10c],0x1
10005f08  0f8449010000         JZ 0x10006057
10005f0e  81fafc000000         CMP EDX,0xfc
10005f14  0f8481010000         JZ 0x1000609b
10005f1a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10005f21  6804010000           PUSH 0x104
10005f26  50                   PUSH EAX
10005f27  8b2d98210110         MOV EBP,dword ptr [0x10012198]
10005f2d  6a00                 PUSH 0x0
10005f2f  ffd5                 CALL EBP
10005f31  85c0                 TEST EAX,EAX
10005f33  7516                 JNZ 0x10005f4b
10005f35  be4cc70010           MOV ESI,0x1000c74c
10005f3a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005f41  b905000000           MOV ECX,0x5
10005f46  f3a5                 MOVSD.REP ES:EDI,ESI
10005f48  66a5                 MOVSW ES:EDI,ESI
10005f4a  a4                   MOVSB ES:EDI,ESI
10005f4b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10005f52  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005f59  b9ffffffff           MOV ECX,0xffffffff
10005f5e  2bc0                 SUB EAX,EAX
10005f60  f2ae                 SCASB.REPNE ES:EDI
10005f62  f7d1                 NOT ECX
10005f64  83f93c               CMP ECX,0x3c
10005f67  7626                 JBE 0x10005f8f
10005f69  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10005f70  b9ffffffff           MOV ECX,0xffffffff
10005f75  2bc0                 SUB EAX,EAX
10005f77  6a03                 PUSH 0x3
10005f79  f2ae                 SCASB.REPNE ES:EDI
10005f7b  f7d1                 NOT ECX
10005f7d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10005f81  6848c70010           PUSH 0x1000c748
10005f86  55                   PUSH EBP
10005f87  e8b41b0000           CALL 0x10007b40
10005f8c  83c40c               ADD ESP,0xc
10005f8f  be2cc70010           MOV ESI,0x1000c72c
10005f94  8d7c2414             LEA EDI,[ESP + 0x14]
10005f98  b906000000           MOV ECX,0x6
10005f9d  f3a5                 MOVSD.REP ES:EDI,ESI
10005f9f  66a5                 MOVSW ES:EDI,ESI
10005fa1  8bfd                 MOV EDI,EBP
10005fa3  b9ffffffff           MOV ECX,0xffffffff
10005fa8  2bc0                 SUB EAX,EAX
10005faa  f2ae                 SCASB.REPNE ES:EDI
10005fac  f7d1                 NOT ECX
10005fae  2bf9                 SUB EDI,ECX
10005fb0  8bd1                 MOV EDX,ECX
10005fb2  8bf7                 MOV ESI,EDI
10005fb4  b9ffffffff           MOV ECX,0xffffffff
10005fb9  8d7c2414             LEA EDI,[ESP + 0x14]
10005fbd  2bc0                 SUB EAX,EAX
10005fbf  f2ae                 SCASB.REPNE ES:EDI
10005fc1  4f                   DEC EDI
10005fc2  8bca                 MOV ECX,EDX
10005fc4  c1e902               SHR ECX,0x2
10005fc7  f3a5                 MOVSD.REP ES:EDI,ESI
10005fc9  8bca                 MOV ECX,EDX
10005fcb  83e103               AND ECX,0x3
10005fce  f3a4                 MOVSB.REP ES:EDI,ESI
10005fd0  bf28c70010           MOV EDI,0x1000c728
10005fd5  b9ffffffff           MOV ECX,0xffffffff
10005fda  2bc0                 SUB EAX,EAX
10005fdc  f2ae                 SCASB.REPNE ES:EDI
10005fde  f7d1                 NOT ECX
10005fe0  2bf9                 SUB EDI,ECX
10005fe2  8bd1                 MOV EDX,ECX
10005fe4  8bf7                 MOV ESI,EDI
10005fe6  b9ffffffff           MOV ECX,0xffffffff
10005feb  8d7c2414             LEA EDI,[ESP + 0x14]
10005fef  2bc0                 SUB EAX,EAX
10005ff1  f2ae                 SCASB.REPNE ES:EDI
10005ff3  4f                   DEC EDI
10005ff4  8bca                 MOV ECX,EDX
10005ff6  c1e902               SHR ECX,0x2
10005ff9  f3a5                 MOVSD.REP ES:EDI,ESI
10005ffb  8bca                 MOV ECX,EDX
10005ffd  83e103               AND ECX,0x3
10006000  f3a4                 MOVSB.REP ES:EDI,ESI
10006002  8bbb8ce40010         MOV EDI,dword ptr [EBX + 0x1000e48c]
10006008  b9ffffffff           MOV ECX,0xffffffff
1000600d  2bc0                 SUB EAX,EAX
1000600f  f2ae                 SCASB.REPNE ES:EDI
10006011  f7d1                 NOT ECX
10006013  2bf9                 SUB EDI,ECX
10006015  8bf7                 MOV ESI,EDI
10006017  8bd1                 MOV EDX,ECX
10006019  8d7c2414             LEA EDI,[ESP + 0x14]
1000601d  b9ffffffff           MOV ECX,0xffffffff
10006022  2bc0                 SUB EAX,EAX
10006024  f2ae                 SCASB.REPNE ES:EDI
10006026  4f                   DEC EDI
10006027  8bca                 MOV ECX,EDX
10006029  c1e902               SHR ECX,0x2
1000602c  f3a5                 MOVSD.REP ES:EDI,ESI
1000602e  8bca                 MOV ECX,EDX
10006030  6810200100           PUSH 0x12010
10006035  83e103               AND ECX,0x3
10006038  6800c70010           PUSH 0x1000c700
1000603d  f3a4                 MOVSB.REP ES:EDI,ESI
1000603f  8d44241c             LEA EAX,[ESP + 0x1c]
10006043  50                   PUSH EAX
10006044  e8571a0000           CALL 0x10007aa0
10006049  83c40c               ADD ESP,0xc
1000604c  5d                   POP EBP
1000604d  5f                   POP EDI
1000604e  5e                   POP ESI
1000604f  5b                   POP EBX
10006050  81c4a8010000         ADD ESP,0x1a8
10006056  c3                   RET
10006057  833d6015011000       CMP dword ptr [0x10011560],0x0
1000605e  740d                 JZ 0x1000606d
10006060  a160150110           MOV EAX,[0x10011560]
10006065  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10006068  83feff               CMP ESI,-0x1
1000606b  750a                 JNZ 0x10006077
1000606d  6af4                 PUSH -0xc
1000606f  ff1590210110         CALL dword ptr [0x10012190]
10006075  8bf0                 MOV ESI,EAX
10006077  8b938ce40010         MOV EDX,dword ptr [EBX + 0x1000e48c]
1000607d  6a00                 PUSH 0x0
1000607f  8d442414             LEA EAX,[ESP + 0x14]
10006083  8bfa                 MOV EDI,EDX
10006085  50                   PUSH EAX
10006086  b9ffffffff           MOV ECX,0xffffffff
1000608b  2bc0                 SUB EAX,EAX
1000608d  f2ae                 SCASB.REPNE ES:EDI
1000608f  f7d1                 NOT ECX
10006091  49                   DEC ECX
10006092  51                   PUSH ECX
10006093  52                   PUSH EDX
10006094  56                   PUSH ESI
10006095  ff15b8210110         CALL dword ptr [0x100121b8]
1000609b  5d                   POP EBP
1000609c  5f                   POP EDI
1000609d  5e                   POP ESI
1000609e  5b                   POP EBX
1000609f  81c4a8010000         ADD ESP,0x1a8
100060a5  c3                   RET
; undefined 10 bytes at 100060a6

; ==== FUNCTION __control87 entry=100060b0 sig=uint __cdecl __control87(uint _NewValue, uint _Mask)
100060b0  83ec04               SUB ESP,0x4
100060b3  56                   PUSH ESI
100060b4  9bd97c2406           FSTCW word ptr [ESP + 0x6]
100060b9  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100060bd  50                   PUSH EAX
100060be  e84d000000           CALL 0x10006110
100060c3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100060c7  83c404               ADD ESP,0x4
100060ca  8bf1                 MOV ESI,ECX
100060cc  234c240c             AND ECX,dword ptr [ESP + 0xc]
100060d0  f7d6                 NOT ESI
100060d2  23f0                 AND ESI,EAX
100060d4  0bf1                 OR ESI,ECX
100060d6  56                   PUSH ESI
100060d7  e8e4000000           CALL 0x100061c0
100060dc  6689442408           MOV word ptr [ESP + 0x8],AX
100060e1  83c404               ADD ESP,0x4
100060e4  d96c2404             FLDCW word ptr [ESP + 0x4]
100060e8  8bc6                 MOV EAX,ESI
100060ea  5e                   POP ESI
100060eb  83c404               ADD ESP,0x4
100060ee  c3                   RET
; undefined 1 bytes at 100060ef

; ==== FUNCTION __controlfp entry=100060f0 sig=uint __cdecl __controlfp(uint _NewValue, uint _Mask)
100060f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100060f4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100060f8  25fffff7ff           AND EAX,0xfff7ffff
100060fd  50                   PUSH EAX
100060fe  51                   PUSH ECX
100060ff  e8acffffff           CALL 0x100060b0
10006104  83c408               ADD ESP,0x8
10006107  c3                   RET
; undefined 8 bytes at 10006108

; ==== FUNCTION __abstract_cw entry=10006110 sig=uint __cdecl __abstract_cw(ushort param_1)
10006110  668b542404           MOV DX,word ptr [ESP + 0x4]
10006115  33c0                 XOR EAX,EAX
10006117  f6c201               TEST DL,0x1
1000611a  7405                 JZ 0x10006121
1000611c  b810000000           MOV EAX,0x10
10006121  f6c204               TEST DL,0x4
10006124  7403                 JZ 0x10006129
10006126  83c808               OR EAX,0x8
10006129  f6c208               TEST DL,0x8
1000612c  7403                 JZ 0x10006131
1000612e  83c804               OR EAX,0x4
10006131  f6c210               TEST DL,0x10
10006134  7403                 JZ 0x10006139
10006136  83c802               OR EAX,0x2
10006139  f6c220               TEST DL,0x20
1000613c  7403                 JZ 0x10006141
1000613e  83c801               OR EAX,0x1
10006141  f6c202               TEST DL,0x2
10006144  7405                 JZ 0x1000614b
10006146  0d00000800           OR EAX,0x80000
1000614b  33c9                 XOR ECX,ECX
1000614d  668bca               MOV CX,DX
10006150  81e1000c0000         AND ECX,0xc00
10006156  81f900040000         CMP ECX,0x400
1000615c  7412                 JZ 0x10006170
1000615e  81f900080000         CMP ECX,0x800
10006164  7411                 JZ 0x10006177
10006166  81f9000c0000         CMP ECX,0xc00
1000616c  7410                 JZ 0x1000617e
1000616e  eb13                 JMP 0x10006183
10006170  0d00010000           OR EAX,0x100
10006175  eb0c                 JMP 0x10006183
10006177  0d00020000           OR EAX,0x200
1000617c  eb05                 JMP 0x10006183
1000617e  0d00030000           OR EAX,0x300
10006183  33c9                 XOR ECX,ECX
10006185  668bca               MOV CX,DX
10006188  81e100030000         AND ECX,0x300
1000618e  740a                 JZ 0x1000619a
10006190  81f900020000         CMP ECX,0x200
10006196  7409                 JZ 0x100061a1
10006198  eb0c                 JMP 0x100061a6
1000619a  0d00000200           OR EAX,0x20000
1000619f  eb05                 JMP 0x100061a6
100061a1  0d00000100           OR EAX,0x10000
100061a6  f6c610               TEST DH,0x10
100061a9  7405                 JZ 0x100061b0
100061ab  0d00000400           OR EAX,0x40000
100061b0  c3                   RET
; undefined 15 bytes at 100061b1

; ==== FUNCTION __hw_cw entry=100061c0 sig=undefined __stdcall __hw_cw(void)
100061c0  6633c0               XOR AX,AX
100061c3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100061c7  f6c210               TEST DL,0x10
100061ca  7404                 JZ 0x100061d0
100061cc  66b80100             MOV AX,0x1
100061d0  f6c208               TEST DL,0x8
100061d3  7402                 JZ 0x100061d7
100061d5  0c04                 OR AL,0x4
100061d7  f6c204               TEST DL,0x4
100061da  7402                 JZ 0x100061de
100061dc  0c08                 OR AL,0x8
100061de  f6c202               TEST DL,0x2
100061e1  7402                 JZ 0x100061e5
100061e3  0c10                 OR AL,0x10
100061e5  f6c201               TEST DL,0x1
100061e8  7402                 JZ 0x100061ec
100061ea  0c20                 OR AL,0x20
100061ec  f7c200000800         TEST EDX,0x80000
100061f2  7402                 JZ 0x100061f6
100061f4  0c02                 OR AL,0x2
100061f6  8bca                 MOV ECX,EDX
100061f8  81e100030000         AND ECX,0x300
100061fe  81f900010000         CMP ECX,0x100
10006204  7412                 JZ 0x10006218
10006206  81f900020000         CMP ECX,0x200
1000620c  740f                 JZ 0x1000621d
1000620e  81f900030000         CMP ECX,0x300
10006214  740c                 JZ 0x10006222
10006216  eb0d                 JMP 0x10006225
10006218  80cc04               OR AH,0x4
1000621b  eb08                 JMP 0x10006225
1000621d  80cc08               OR AH,0x8
10006220  eb03                 JMP 0x10006225
10006222  80cc0c               OR AH,0xc
10006225  8bca                 MOV ECX,EDX
10006227  81e100000300         AND ECX,0x30000
1000622d  740a                 JZ 0x10006239
1000622f  81f900000100         CMP ECX,0x10000
10006235  7407                 JZ 0x1000623e
10006237  eb08                 JMP 0x10006241
10006239  80cc03               OR AH,0x3
1000623c  eb03                 JMP 0x10006241
1000623e  80cc02               OR AH,0x2
10006241  f7c200000400         TEST EDX,0x40000
10006247  7403                 JZ 0x1000624c
10006249  80cc10               OR AH,0x10
1000624c  c3                   RET
; undefined 3 bytes at 1000624d

; ==== FUNCTION FUN_10006250 entry=10006250 sig=undefined __stdcall FUN_10006250(void)
10006250  6a02                 PUSH 0x2
10006252  e829dbffff           CALL 0x10003d80
10006257  83c404               ADD ESP,0x4
1000625a  c3                   RET
; undefined 5 bytes at 1000625b

; ==== FUNCTION __isctype entry=10006260 sig=int __cdecl __isctype(int _C, int _Type)
10006260  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006264  83ec08               SUB ESP,0x8
10006267  53                   PUSH EBX
10006268  8d4101               LEA EAX,[ECX + 0x1]
1000626b  3d00010000           CMP EAX,0x100
10006270  7715                 JA 0x10006287
10006272  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
10006278  33c0                 XOR EAX,EAX
1000627a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000627e  23442414             AND EAX,dword ptr [ESP + 0x14]
10006282  5b                   POP EBX
10006283  83c408               ADD ESP,0x8
10006286  c3                   RET
10006287  8ad5                 MOV DL,CH
10006289  33db                 XOR EBX,EBX
1000628b  8ada                 MOV BL,DL
1000628d  a128e50010           MOV EAX,[0x1000e528]
10006292  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10006297  7414                 JZ 0x100062ad
10006299  b802000000           MOV EAX,0x2
1000629e  88542408             MOV byte ptr [ESP + 0x8],DL
100062a2  c644240a00           MOV byte ptr [ESP + 0xa],0x0
100062a7  884c2409             MOV byte ptr [ESP + 0x9],CL
100062ab  eb0e                 JMP 0x100062bb
100062ad  b801000000           MOV EAX,0x1
100062b2  884c2408             MOV byte ptr [ESP + 0x8],CL
100062b6  c644240900           MOV byte ptr [ESP + 0x9],0x0
100062bb  8d4c2406             LEA ECX,[ESP + 0x6]
100062bf  6a00                 PUSH 0x0
100062c1  6a00                 PUSH 0x0
100062c3  51                   PUSH ECX
100062c4  50                   PUSH EAX
100062c5  8d442418             LEA EAX,[ESP + 0x18]
100062c9  50                   PUSH EAX
100062ca  6a01                 PUSH 0x1
100062cc  e84f1d0000           CALL 0x10008020
100062d1  83c418               ADD ESP,0x18
100062d4  85c0                 TEST EAX,EAX
100062d6  7507                 JNZ 0x100062df
100062d8  33c0                 XOR EAX,EAX
100062da  5b                   POP EBX
100062db  83c408               ADD ESP,0x8
100062de  c3                   RET
100062df  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100062e3  25ffff0000           AND EAX,0xffff
100062e8  23442414             AND EAX,dword ptr [ESP + 0x14]
100062ec  5b                   POP EBX
100062ed  83c408               ADD ESP,0x8
100062f0  c3                   RET
; undefined 15 bytes at 100062f1

; ==== FUNCTION _tolower entry=10006300 sig=int __cdecl _tolower(int _C)
10006300  833da8f2001000       CMP dword ptr [0x1000f2a8],0x0
10006307  56                   PUSH ESI
10006308  57                   PUSH EDI
10006309  7514                 JNZ 0x1000631f
1000630b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000630f  83f841               CMP EAX,0x41
10006312  7c57                 JL 0x1000636b
10006314  83f85a               CMP EAX,0x5a
10006317  7f52                 JG 0x1000636b
10006319  83c020               ADD EAX,0x20
1000631c  5f                   POP EDI
1000631d  5e                   POP ESI
1000631e  c3                   RET
1000631f  833d3c05011000       CMP dword ptr [0x1001053c],0x0
10006326  7411                 JZ 0x10006339
10006328  6a13                 PUSH 0x13
1000632a  be01000000           MOV ESI,0x1
1000632f  e8fce0ffff           CALL 0x10004430
10006334  83c404               ADD ESP,0x4
10006337  eb08                 JMP 0x10006341
10006339  33f6                 XOR ESI,ESI
1000633b  ff0540050110         INC dword ptr [0x10010540]
10006341  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006345  50                   PUSH EAX
10006346  e825000000           CALL 0x10006370
1000634b  83c404               ADD ESP,0x4
1000634e  8bf8                 MOV EDI,EAX
10006350  85f6                 TEST ESI,ESI
10006352  740f                 JZ 0x10006363
10006354  6a13                 PUSH 0x13
10006356  e845e1ffff           CALL 0x100044a0
1000635b  83c404               ADD ESP,0x4
1000635e  8bc7                 MOV EAX,EDI
10006360  5f                   POP EDI
10006361  5e                   POP ESI
10006362  c3                   RET
10006363  8bc7                 MOV EAX,EDI
10006365  ff0d40050110         DEC dword ptr [0x10010540]
1000636b  5f                   POP EDI
1000636c  5e                   POP ESI
1000636d  c3                   RET
; undefined 2 bytes at 1000636e

; ==== FUNCTION __tolower_lk entry=10006370 sig=uint __cdecl __tolower_lk(uint param_1)
10006370  83ec08               SUB ESP,0x8
10006373  833da8f2001000       CMP dword ptr [0x1000f2a8],0x0
1000637a  53                   PUSH EBX
1000637b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000637f  7514                 JNZ 0x10006395
10006381  83fb41               CMP EBX,0x41
10006384  7c08                 JL 0x1000638e
10006386  83fb5a               CMP EBX,0x5a
10006389  7f03                 JG 0x1000638e
1000638b  83c320               ADD EBX,0x20
1000638e  8bc3                 MOV EAX,EBX
10006390  5b                   POP EBX
10006391  83c408               ADD ESP,0x8
10006394  c3                   RET
10006395  81fb00010000         CMP EBX,0x100
1000639b  7d30                 JGE 0x100063cd
1000639d  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
100063a4  7e0d                 JLE 0x100063b3
100063a6  6a01                 PUSH 0x1
100063a8  53                   PUSH EBX
100063a9  e8b2feffff           CALL 0x10006260
100063ae  83c408               ADD ESP,0x8
100063b1  eb0f                 JMP 0x100063c2
100063b3  8b0d28e50010         MOV ECX,dword ptr [0x1000e528]
100063b9  33c0                 XOR EAX,EAX
100063bb  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100063bf  83e001               AND EAX,0x1
100063c2  85c0                 TEST EAX,EAX
100063c4  7507                 JNZ 0x100063cd
100063c6  8bc3                 MOV EAX,EBX
100063c8  5b                   POP EBX
100063c9  83c408               ADD ESP,0x8
100063cc  c3                   RET
100063cd  8acf                 MOV CL,BH
100063cf  33d2                 XOR EDX,EDX
100063d1  8ad1                 MOV DL,CL
100063d3  a128e50010           MOV EAX,[0x1000e528]
100063d8  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
100063dd  7414                 JZ 0x100063f3
100063df  b802000000           MOV EAX,0x2
100063e4  884c2408             MOV byte ptr [ESP + 0x8],CL
100063e8  c644240a00           MOV byte ptr [ESP + 0xa],0x0
100063ed  885c2409             MOV byte ptr [ESP + 0x9],BL
100063f1  eb0e                 JMP 0x10006401
100063f3  b801000000           MOV EAX,0x1
100063f8  885c2408             MOV byte ptr [ESP + 0x8],BL
100063fc  c644240900           MOV byte ptr [ESP + 0x9],0x0
10006401  8d4c2404             LEA ECX,[ESP + 0x4]
10006405  6a00                 PUSH 0x0
10006407  6a03                 PUSH 0x3
10006409  8b15a8f20010         MOV EDX,dword ptr [0x1000f2a8]
1000640f  51                   PUSH ECX
10006410  50                   PUSH EAX
10006411  8d442418             LEA EAX,[ESP + 0x18]
10006415  50                   PUSH EAX
10006416  6800010000           PUSH 0x100
1000641b  52                   PUSH EDX
1000641c  e83f1d0000           CALL 0x10008160
10006421  83c41c               ADD ESP,0x1c
10006424  85c0                 TEST EAX,EAX
10006426  7507                 JNZ 0x1000642f
10006428  8bc3                 MOV EAX,EBX
1000642a  5b                   POP EBX
1000642b  83c408               ADD ESP,0x8
1000642e  c3                   RET
1000642f  83f801               CMP EAX,0x1
10006432  750b                 JNZ 0x1000643f
10006434  33c0                 XOR EAX,EAX
10006436  8a442404             MOV AL,byte ptr [ESP + 0x4]
1000643a  5b                   POP EBX
1000643b  83c408               ADD ESP,0x8
1000643e  c3                   RET
1000643f  33c0                 XOR EAX,EAX
10006441  33c9                 XOR ECX,ECX
10006443  8a442405             MOV AL,byte ptr [ESP + 0x5]
10006447  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
1000644b  c1e008               SHL EAX,0x8
1000644e  5b                   POP EBX
1000644f  0bc1                 OR EAX,ECX
10006451  83c408               ADD ESP,0x8
10006454  c3                   RET
; undefined 11 bytes at 10006455

; ==== FUNCTION __ZeroTail entry=10006460 sig=undefined4 __cdecl __ZeroTail(int param_1, int param_2)
10006460  53                   PUSH EBX
10006461  56                   PUSH ESI
10006462  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006466  57                   PUSH EDI
10006467  8bc6                 MOV EAX,ESI
10006469  bbffffffff           MOV EBX,0xffffffff
1000646e  99                   CDQ
1000646f  83e21f               AND EDX,0x1f
10006472  b11f                 MOV CL,0x1f
10006474  03c2                 ADD EAX,EDX
10006476  c1f805               SAR EAX,0x5
10006479  8bf8                 MOV EDI,EAX
1000647b  8bc6                 MOV EAX,ESI
1000647d  99                   CDQ
1000647e  33c2                 XOR EAX,EDX
10006480  2bc2                 SUB EAX,EDX
10006482  83e01f               AND EAX,0x1f
10006485  33c2                 XOR EAX,EDX
10006487  2bc2                 SUB EAX,EDX
10006489  2ac8                 SUB CL,AL
1000648b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000648f  d3e3                 SHL EBX,CL
10006491  f7d3                 NOT EBX
10006493  851cb8               TEST dword ptr [EAX + EDI*0x4],EBX
10006496  7406                 JZ 0x1000649e
10006498  33c0                 XOR EAX,EAX
1000649a  5f                   POP EDI
1000649b  5e                   POP ESI
1000649c  5b                   POP EBX
1000649d  c3                   RET
1000649e  47                   INC EDI
1000649f  83ff03               CMP EDI,0x3
100064a2  7d11                 JGE 0x100064b5
100064a4  8d04b8               LEA EAX,[EAX + EDI*0x4]
100064a7  833800               CMP dword ptr [EAX],0x0
100064aa  7512                 JNZ 0x100064be
100064ac  83c004               ADD EAX,0x4
100064af  47                   INC EDI
100064b0  83ff03               CMP EDI,0x3
100064b3  7cf2                 JL 0x100064a7
100064b5  b801000000           MOV EAX,0x1
100064ba  5f                   POP EDI
100064bb  5e                   POP ESI
100064bc  5b                   POP EBX
100064bd  c3                   RET
100064be  33c0                 XOR EAX,EAX
100064c0  5f                   POP EDI
100064c1  5e                   POP ESI
100064c2  5b                   POP EBX
100064c3  c3                   RET
; undefined 12 bytes at 100064c4

; ==== FUNCTION __IncMan entry=100064d0 sig=undefined __cdecl __IncMan(int param_1, int param_2)
100064d0  53                   PUSH EBX
100064d1  56                   PUSH ESI
100064d2  57                   PUSH EDI
100064d3  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100064d7  bb01000000           MOV EBX,0x1
100064dc  8bc7                 MOV EAX,EDI
100064de  b11f                 MOV CL,0x1f
100064e0  99                   CDQ
100064e1  83e21f               AND EDX,0x1f
100064e4  03c2                 ADD EAX,EDX
100064e6  c1f805               SAR EAX,0x5
100064e9  8bf0                 MOV ESI,EAX
100064eb  8bc7                 MOV EAX,EDI
100064ed  99                   CDQ
100064ee  33c2                 XOR EAX,EDX
100064f0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100064f4  2bc2                 SUB EAX,EDX
100064f6  83e01f               AND EAX,0x1f
100064f9  33c2                 XOR EAX,EDX
100064fb  2bc2                 SUB EAX,EDX
100064fd  2ac8                 SUB CL,AL
100064ff  8d04b7               LEA EAX,[EDI + ESI*0x4]
10006502  d3e3                 SHL EBX,CL
10006504  50                   PUSH EAX
10006505  8b08                 MOV ECX,dword ptr [EAX]
10006507  53                   PUSH EBX
10006508  51                   PUSH ECX
10006509  e8b21e0000           CALL 0x100083c0
1000650e  83c40c               ADD ESP,0xc
10006511  4e                   DEC ESI
10006512  781b                 JS 0x1000652f
10006514  8d3cb7               LEA EDI,[EDI + ESI*0x4]
10006517  85c0                 TEST EAX,EAX
10006519  7414                 JZ 0x1000652f
1000651b  57                   PUSH EDI
1000651c  8b07                 MOV EAX,dword ptr [EDI]
1000651e  6a01                 PUSH 0x1
10006520  83ef04               SUB EDI,0x4
10006523  50                   PUSH EAX
10006524  e8971e0000           CALL 0x100083c0
10006529  83c40c               ADD ESP,0xc
1000652c  4e                   DEC ESI
1000652d  79e8                 JNS 0x10006517
1000652f  5f                   POP EDI
10006530  5e                   POP ESI
10006531  5b                   POP EBX
10006532  c3                   RET
; undefined 13 bytes at 10006533

; ==== FUNCTION __RoundMan entry=10006540 sig=undefined4 __cdecl __RoundMan(int param_1, int param_2)
10006540  83ec08               SUB ESP,0x8
10006543  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
1000654b  53                   PUSH EBX
1000654c  56                   PUSH ESI
1000654d  57                   PUSH EDI
1000654e  55                   PUSH EBP
1000654f  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10006553  8d7d00               LEA EDI,[EBP]
10006556  4d                   DEC EBP
10006557  8bc7                 MOV EAX,EDI
10006559  99                   CDQ
1000655a  83e21f               AND EDX,0x1f
1000655d  bb1f000000           MOV EBX,0x1f
10006562  03c2                 ADD EAX,EDX
10006564  c1f805               SAR EAX,0x5
10006567  8bf0                 MOV ESI,EAX
10006569  8bc7                 MOV EAX,EDI
1000656b  99                   CDQ
1000656c  33c2                 XOR EAX,EDX
1000656e  2bc2                 SUB EAX,EDX
10006570  23c3                 AND EAX,EBX
10006572  33c2                 XOR EAX,EDX
10006574  2bc2                 SUB EAX,EDX
10006576  2bd8                 SUB EBX,EAX
10006578  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000657c  8d0cb0               LEA ECX,[EAX + ESI*0x4]
1000657f  b801000000           MOV EAX,0x1
10006584  894c2410             MOV dword ptr [ESP + 0x10],ECX
10006588  8acb                 MOV CL,BL
1000658a  d3e0                 SHL EAX,CL
1000658c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10006590  8501                 TEST dword ptr [ECX],EAX
10006592  7425                 JZ 0x100065b9
10006594  47                   INC EDI
10006595  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10006599  57                   PUSH EDI
1000659a  50                   PUSH EAX
1000659b  e8c0feffff           CALL 0x10006460
100065a0  83c408               ADD ESP,0x8
100065a3  85c0                 TEST EAX,EAX
100065a5  7512                 JNZ 0x100065b9
100065a7  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100065ab  55                   PUSH EBP
100065ac  50                   PUSH EAX
100065ad  e81effffff           CALL 0x100064d0
100065b2  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100065b6  83c408               ADD ESP,0x8
100065b9  b8ffffffff           MOV EAX,0xffffffff
100065be  8acb                 MOV CL,BL
100065c0  d3e0                 SHL EAX,CL
100065c2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100065c6  46                   INC ESI
100065c7  2101                 AND dword ptr [ECX],EAX
100065c9  83fe03               CMP ESI,0x3
100065cc  7d12                 JGE 0x100065e0
100065ce  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100065d2  b903000000           MOV ECX,0x3
100065d7  2bce                 SUB ECX,ESI
100065d9  8d3cb0               LEA EDI,[EAX + ESI*0x4]
100065dc  33c0                 XOR EAX,EAX
100065de  f3ab                 STOSD.REP ES:EDI
100065e0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100065e4  5d                   POP EBP
100065e5  5f                   POP EDI
100065e6  5e                   POP ESI
100065e7  5b                   POP EBX
100065e8  83c408               ADD ESP,0x8
100065eb  c3                   RET
; undefined 4 bytes at 100065ec

; ==== FUNCTION __CopyMan entry=100065f0 sig=undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
100065f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100065f4  56                   PUSH ESI
100065f5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100065f9  ba03000000           MOV EDX,0x3
100065fe  8b30                 MOV ESI,dword ptr [EAX]
10006600  83c004               ADD EAX,0x4
10006603  8931                 MOV dword ptr [ECX],ESI
10006605  83c104               ADD ECX,0x4
10006608  4a                   DEC EDX
10006609  75f3                 JNZ 0x100065fe
1000660b  5e                   POP ESI
1000660c  c3                   RET
; undefined 3 bytes at 1000660d

; ==== FUNCTION __FillZeroMan entry=10006610 sig=undefined __cdecl __FillZeroMan(undefined4 * param_1)
10006610  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006614  33c0                 XOR EAX,EAX
10006616  8901                 MOV dword ptr [ECX],EAX
10006618  894104               MOV dword ptr [ECX + 0x4],EAX
1000661b  894108               MOV dword ptr [ECX + 0x8],EAX
1000661e  c3                   RET
; undefined 1 bytes at 1000661f

; ==== FUNCTION __IsZeroMan entry=10006620 sig=undefined4 __cdecl __IsZeroMan(int * param_1)
10006620  33c0                 XOR EAX,EAX
10006622  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006626  833900               CMP dword ptr [ECX],0x0
10006629  750f                 JNZ 0x1000663a
1000662b  83c104               ADD ECX,0x4
1000662e  40                   INC EAX
1000662f  83f803               CMP EAX,0x3
10006632  7cf2                 JL 0x10006626
10006634  b801000000           MOV EAX,0x1
10006639  c3                   RET
1000663a  33c0                 XOR EAX,EAX
1000663c  c3                   RET
; undefined 3 bytes at 1000663d

; ==== FUNCTION __ShrMan entry=10006640 sig=undefined __cdecl __ShrMan(uint * param_1, int param_2)
10006640  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006644  83ec10               SUB ESP,0x10
10006647  8bc1                 MOV EAX,ECX
10006649  53                   PUSH EBX
1000664a  99                   CDQ
1000664b  56                   PUSH ESI
1000664c  83e21f               AND EDX,0x1f
1000664f  57                   PUSH EDI
10006650  03c2                 ADD EAX,EDX
10006652  55                   PUSH EBP
10006653  c1f805               SAR EAX,0x5
10006656  89442410             MOV dword ptr [ESP + 0x10],EAX
1000665a  8bc1                 MOV EAX,ECX
1000665c  99                   CDQ
1000665d  33c2                 XOR EAX,EDX
1000665f  2bc2                 SUB EAX,EDX
10006661  83e01f               AND EAX,0x1f
10006664  33c2                 XOR EAX,EDX
10006666  2bc2                 SUB EAX,EDX
10006668  baffffffff           MOV EDX,0xffffffff
1000666d  8ac8                 MOV CL,AL
1000666f  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10006673  d3e2                 SHL EDX,CL
10006675  8bde                 MOV EBX,ESI
10006677  b120                 MOV CL,0x20
10006679  2ac8                 SUB CL,AL
1000667b  bd03000000           MOV EBP,0x3
10006680  f7d2                 NOT EDX
10006682  89542414             MOV dword ptr [ESP + 0x14],EDX
10006686  884c241c             MOV byte ptr [ESP + 0x1c],CL
1000668a  33d2                 XOR EDX,EDX
1000668c  8b3b                 MOV EDI,dword ptr [EBX]
1000668e  83c304               ADD EBX,0x4
10006691  8bcf                 MOV ECX,EDI
10006693  234c2414             AND ECX,dword ptr [ESP + 0x14]
10006697  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000669b  8ac8                 MOV CL,AL
1000669d  d3ef                 SHR EDI,CL
1000669f  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
100066a3  897bfc               MOV dword ptr [EBX + -0x4],EDI
100066a6  0bfa                 OR EDI,EDX
100066a8  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100066ac  d3e2                 SHL EDX,CL
100066ae  4d                   DEC EBP
100066af  897bfc               MOV dword ptr [EBX + -0x4],EDI
100066b2  75d8                 JNZ 0x1000668c
100066b4  b902000000           MOV ECX,0x2
100066b9  8bd6                 MOV EDX,ESI
100066bb  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100066bf  83c608               ADD ESI,0x8
100066c2  c1e002               SHL EAX,0x2
100066c5  2bd0                 SUB EDX,EAX
100066c7  83c208               ADD EDX,0x8
100066ca  394c2410             CMP dword ptr [ESP + 0x10],ECX
100066ce  7f06                 JG 0x100066d6
100066d0  8b02                 MOV EAX,dword ptr [EDX]
100066d2  8906                 MOV dword ptr [ESI],EAX
100066d4  eb06                 JMP 0x100066dc
100066d6  c70600000000         MOV dword ptr [ESI],0x0
100066dc  83ea04               SUB EDX,0x4
100066df  83ee04               SUB ESI,0x4
100066e2  49                   DEC ECX
100066e3  79e5                 JNS 0x100066ca
100066e5  5d                   POP EBP
100066e6  5f                   POP EDI
100066e7  5e                   POP ESI
100066e8  5b                   POP EBX
100066e9  83c410               ADD ESP,0x10
100066ec  c3                   RET
; undefined 3 bytes at 100066ed

; ==== FUNCTION __ld12cvt entry=100066f0 sig=undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
100066f0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100066f4  83ec18               SUB ESP,0x18
100066f7  668b410a             MOV AX,word ptr [ECX + 0xa]
100066fb  53                   PUSH EBX
100066fc  56                   PUSH ESI
100066fd  33db                 XOR EBX,EBX
100066ff  668bd8               MOV BX,AX
10006702  57                   PUSH EDI
10006703  55                   PUSH EBP
10006704  81e3ff7f0000         AND EBX,0x7fff
1000670a  81ebff3f0000         SUB EBX,0x3fff
10006710  33f6                 XOR ESI,ESI
10006712  668bf0               MOV SI,AX
10006715  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10006718  81e600800000         AND ESI,0x8000
1000671e  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10006721  89442410             MOV dword ptr [ESP + 0x10],EAX
10006725  89542414             MOV dword ptr [ESP + 0x14],EDX
10006729  33c0                 XOR EAX,EAX
1000672b  668b01               MOV AX,word ptr [ECX]
1000672e  c1e010               SHL EAX,0x10
10006731  81fb01c0ffff         CMP EBX,0xffffc001
10006737  89442418             MOV dword ptr [ESP + 0x18],EAX
1000673b  7539                 JNZ 0x10006776
1000673d  33db                 XOR EBX,EBX
1000673f  8d442410             LEA EAX,[ESP + 0x10]
10006743  50                   PUSH EAX
10006744  e8d7feffff           CALL 0x10006620
10006749  83c404               ADD ESP,0x4
1000674c  85c0                 TEST EAX,EAX
1000674e  740b                 JZ 0x1000675b
10006750  33c0                 XOR EAX,EAX
10006752  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10006756  e912010000           JMP 0x1000686d
1000675b  8d442410             LEA EAX,[ESP + 0x10]
1000675f  50                   PUSH EAX
10006760  e8abfeffff           CALL 0x10006610
10006765  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10006769  83c404               ADD ESP,0x4
1000676c  b802000000           MOV EAX,0x2
10006771  e9f7000000           JMP 0x1000686d
10006776  8d442410             LEA EAX,[ESP + 0x10]
1000677a  8d4c241c             LEA ECX,[ESP + 0x1c]
1000677e  50                   PUSH EAX
1000677f  51                   PUSH ECX
10006780  e86bfeffff           CALL 0x100065f0
10006785  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10006789  8d442418             LEA EAX,[ESP + 0x18]
1000678d  83c408               ADD ESP,0x8
10006790  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10006793  51                   PUSH ECX
10006794  50                   PUSH EAX
10006795  e8a6fdffff           CALL 0x10006540
1000679a  83c408               ADD ESP,0x8
1000679d  85c0                 TEST EAX,EAX
1000679f  7401                 JZ 0x100067a2
100067a1  43                   INC EBX
100067a2  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
100067a5  8bc5                 MOV EAX,EBP
100067a7  2b4708               SUB EAX,dword ptr [EDI + 0x8]
100067aa  3bc3                 CMP EAX,EBX
100067ac  7e19                 JLE 0x100067c7
100067ae  8d442410             LEA EAX,[ESP + 0x10]
100067b2  33db                 XOR EBX,EBX
100067b4  50                   PUSH EAX
100067b5  e856feffff           CALL 0x10006610
100067ba  83c404               ADD ESP,0x4
100067bd  b802000000           MOV EAX,0x2
100067c2  e9a6000000           JMP 0x1000686d
100067c7  3bdd                 CMP EBX,EBP
100067c9  7f4e                 JG 0x10006819
100067cb  2beb                 SUB EBP,EBX
100067cd  8d44241c             LEA EAX,[ESP + 0x1c]
100067d1  8d4c2410             LEA ECX,[ESP + 0x10]
100067d5  50                   PUSH EAX
100067d6  51                   PUSH ECX
100067d7  e814feffff           CALL 0x100065f0
100067dc  8d4c2418             LEA ECX,[ESP + 0x18]
100067e0  83c408               ADD ESP,0x8
100067e3  55                   PUSH EBP
100067e4  51                   PUSH ECX
100067e5  e856feffff           CALL 0x10006640
100067ea  8d542418             LEA EDX,[ESP + 0x18]
100067ee  83c408               ADD ESP,0x8
100067f1  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
100067f4  51                   PUSH ECX
100067f5  52                   PUSH EDX
100067f6  e845fdffff           CALL 0x10006540
100067fb  8d4c2418             LEA ECX,[ESP + 0x18]
100067ff  83c408               ADD ESP,0x8
10006802  8b470c               MOV EAX,dword ptr [EDI + 0xc]
10006805  33db                 XOR EBX,EBX
10006807  40                   INC EAX
10006808  50                   PUSH EAX
10006809  51                   PUSH ECX
1000680a  e831feffff           CALL 0x10006640
1000680f  83c408               ADD ESP,0x8
10006812  b802000000           MOV EAX,0x2
10006817  eb54                 JMP 0x1000686d
10006819  391f                 CMP dword ptr [EDI],EBX
1000681b  7f32                 JG 0x1000684f
1000681d  8d442410             LEA EAX,[ESP + 0x10]
10006821  50                   PUSH EAX
10006822  e8e9fdffff           CALL 0x10006610
10006827  8d4c2414             LEA ECX,[ESP + 0x14]
1000682b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000682e  814c241400000080     OR dword ptr [ESP + 0x14],0x80000000
10006836  83c404               ADD ESP,0x4
10006839  50                   PUSH EAX
1000683a  51                   PUSH ECX
1000683b  e800feffff           CALL 0x10006640
10006840  83c408               ADD ESP,0x8
10006843  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
10006846  031f                 ADD EBX,dword ptr [EDI]
10006848  b801000000           MOV EAX,0x1
1000684d  eb1e                 JMP 0x1000686d
1000684f  035f14               ADD EBX,dword ptr [EDI + 0x14]
10006852  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10006855  8d442410             LEA EAX,[ESP + 0x10]
10006859  51                   PUSH ECX
1000685a  81642414ffffff7f     AND dword ptr [ESP + 0x14],0x7fffffff
10006862  50                   PUSH EAX
10006863  e8d8fdffff           CALL 0x10006640
10006868  83c408               ADD ESP,0x8
1000686b  33c0                 XOR EAX,EAX
1000686d  b11f                 MOV CL,0x1f
1000686f  2a4f0c               SUB CL,byte ptr [EDI + 0xc]
10006872  d3e3                 SHL EBX,CL
10006874  b900000000           MOV ECX,0x0
10006879  83fe01               CMP ESI,0x1
1000687c  83d1ff               ADC ECX,-0x1
1000687f  81e100000080         AND ECX,0x80000000
10006885  0bd9                 OR EBX,ECX
10006887  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
1000688a  0b5c2410             OR EBX,dword ptr [ESP + 0x10]
1000688e  83f940               CMP ECX,0x40
10006891  7515                 JNZ 0x100068a8
10006893  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10006897  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000689b  5d                   POP EBP
1000689c  5f                   POP EDI
1000689d  5e                   POP ESI
1000689e  895a04               MOV dword ptr [EDX + 0x4],EBX
100068a1  5b                   POP EBX
100068a2  890a                 MOV dword ptr [EDX],ECX
100068a4  83c418               ADD ESP,0x18
100068a7  c3                   RET
100068a8  83f920               CMP ECX,0x20
100068ab  7506                 JNZ 0x100068b3
100068ad  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100068b1  891a                 MOV dword ptr [EDX],EBX
100068b3  5d                   POP EBP
100068b4  5f                   POP EDI
100068b5  5e                   POP ESI
100068b6  5b                   POP EBX
100068b7  83c418               ADD ESP,0x18
100068ba  c3                   RET
; undefined 5 bytes at 100068bb

; ==== FUNCTION FID_conflict:__ld12tod entry=100068c0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
100068c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100068c4  6838e70010           PUSH 0x1000e738
100068c9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100068cd  50                   PUSH EAX
100068ce  51                   PUSH ECX
100068cf  e81cfeffff           CALL 0x100066f0
100068d4  83c40c               ADD ESP,0xc
100068d7  c3                   RET
; undefined 8 bytes at 100068d8

; ==== FUNCTION FID_conflict:__ld12tod entry=100068e0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
100068e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100068e4  6850e70010           PUSH 0x1000e750
100068e9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100068ed  50                   PUSH EAX
100068ee  51                   PUSH ECX
100068ef  e8fcfdffff           CALL 0x100066f0
100068f4  83c40c               ADD ESP,0xc
100068f7  c3                   RET
; undefined 8 bytes at 100068f8

; ==== FUNCTION FID_conflict:__atodbl entry=10006900 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10006900  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006904  83ec10               SUB ESP,0x10
10006907  8d4c2400             LEA ECX,[ESP]
1000690b  6a00                 PUSH 0x0
1000690d  8d542408             LEA EDX,[ESP + 0x8]
10006911  6a00                 PUSH 0x0
10006913  6a00                 PUSH 0x0
10006915  6a00                 PUSH 0x0
10006917  50                   PUSH EAX
10006918  51                   PUSH ECX
10006919  52                   PUSH EDX
1000691a  e8b11c0000           CALL 0x100085d0
1000691f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10006923  8d542420             LEA EDX,[ESP + 0x20]
10006927  83c41c               ADD ESP,0x1c
1000692a  51                   PUSH ECX
1000692b  52                   PUSH EDX
1000692c  e88fffffff           CALL 0x100068c0
10006931  83c418               ADD ESP,0x18
10006934  c3                   RET
; undefined 11 bytes at 10006935

; ==== FUNCTION FID_conflict:__atodbl entry=10006940 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10006940  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006944  83ec10               SUB ESP,0x10
10006947  8d4c2400             LEA ECX,[ESP]
1000694b  6a00                 PUSH 0x0
1000694d  8d542408             LEA EDX,[ESP + 0x8]
10006951  6a00                 PUSH 0x0
10006953  6a00                 PUSH 0x0
10006955  6a00                 PUSH 0x0
10006957  50                   PUSH EAX
10006958  51                   PUSH ECX
10006959  52                   PUSH EDX
1000695a  e8711c0000           CALL 0x100085d0
1000695f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10006963  8d542420             LEA EDX,[ESP + 0x20]
10006967  83c41c               ADD ESP,0x1c
1000696a  51                   PUSH ECX
1000696b  52                   PUSH EDX
1000696c  e86fffffff           CALL 0x100068e0
10006971  83c418               ADD ESP,0x18
10006974  c3                   RET
; undefined 11 bytes at 10006975

; ==== FUNCTION __fptostr entry=10006980 sig=errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
10006980  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10006984  53                   PUSH EBX
10006985  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10006989  56                   PUSH ESI
1000698a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000698e  57                   PUSH EDI
1000698f  55                   PUSH EBP
10006990  8d7a01               LEA EDI,[EDX + 0x1]
10006993  8b690c               MOV EBP,dword ptr [ECX + 0xc]
10006996  8bf7                 MOV ESI,EDI
10006998  c60230               MOV byte ptr [EDX],0x30
1000699b  85c0                 TEST EAX,EAX
1000699d  7e13                 JLE 0x100069b2
1000699f  8a5d00               MOV BL,byte ptr [EBP]
100069a2  84db                 TEST BL,BL
100069a4  7405                 JZ 0x100069ab
100069a6  45                   INC EBP
100069a7  881e                 MOV byte ptr [ESI],BL
100069a9  eb03                 JMP 0x100069ae
100069ab  c60630               MOV byte ptr [ESI],0x30
100069ae  46                   INC ESI
100069af  48                   DEC EAX
100069b0  75ed                 JNZ 0x1000699f
100069b2  c60600               MOV byte ptr [ESI],0x0
100069b5  85c0                 TEST EAX,EAX
100069b7  7c17                 JL 0x100069d0
100069b9  807d0035             CMP byte ptr [EBP],0x35
100069bd  7c11                 JL 0x100069d0
100069bf  4e                   DEC ESI
100069c0  803e39               CMP byte ptr [ESI],0x39
100069c3  7509                 JNZ 0x100069ce
100069c5  c60630               MOV byte ptr [ESI],0x30
100069c8  4e                   DEC ESI
100069c9  803e39               CMP byte ptr [ESI],0x39
100069cc  74f7                 JZ 0x100069c5
100069ce  fe06                 INC byte ptr [ESI]
100069d0  803a31               CMP byte ptr [EDX],0x31
100069d3  7508                 JNZ 0x100069dd
100069d5  5d                   POP EBP
100069d6  ff4104               INC dword ptr [ECX + 0x4]
100069d9  5f                   POP EDI
100069da  5e                   POP ESI
100069db  5b                   POP EBX
100069dc  c3                   RET
100069dd  b9ffffffff           MOV ECX,0xffffffff
100069e2  2bc0                 SUB EAX,EAX
100069e4  f2ae                 SCASB.REPNE ES:EDI
100069e6  f7d1                 NOT ECX
100069e8  2bf9                 SUB EDI,ECX
100069ea  8bc1                 MOV EAX,ECX
100069ec  c1e902               SHR ECX,0x2
100069ef  8bf7                 MOV ESI,EDI
100069f1  8bfa                 MOV EDI,EDX
100069f3  f3a5                 MOVSD.REP ES:EDI,ESI
100069f5  8bc8                 MOV ECX,EAX
100069f7  5d                   POP EBP
100069f8  83e103               AND ECX,0x3
100069fb  f3a4                 MOVSB.REP ES:EDI,ESI
100069fd  5f                   POP EDI
100069fe  5e                   POP ESI
100069ff  5b                   POP EBX
10006a00  c3                   RET
; undefined 15 bytes at 10006a01

; ==== FUNCTION __fltout2 entry=10006a10 sig=STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
10006a10  8d442404             LEA EAX,[ESP + 0x4]
10006a14  83ec28               SUB ESP,0x28
10006a17  8d4c2400             LEA ECX,[ESP]
10006a1b  53                   PUSH EBX
10006a1c  56                   PUSH ESI
10006a1d  57                   PUSH EDI
10006a1e  50                   PUSH EAX
10006a1f  51                   PUSH ECX
10006a20  e87b000000           CALL 0x10006aa0
10006a25  8d4c2420             LEA ECX,[ESP + 0x20]
10006a29  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10006a2d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10006a31  83c408               ADD ESP,0x8
10006a34  51                   PUSH ECX
10006a35  6a00                 PUSH 0x0
10006a37  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10006a3b  6a11                 PUSH 0x11
10006a3d  52                   PUSH EDX
10006a3e  50                   PUSH EAX
10006a3f  51                   PUSH ECX
10006a40  e8db220000           CALL 0x10008d20
10006a45  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10006a49  83c418               ADD ESP,0x18
10006a4c  8d7c241c             LEA EDI,[ESP + 0x1c]
10006a50  894208               MOV dword ptr [EDX + 0x8],EAX
10006a53  0fbe4c241a           MOVSX ECX,byte ptr [ESP + 0x1a]
10006a58  0fbf442418           MOVSX EAX,word ptr [ESP + 0x18]
10006a5d  890a                 MOV dword ptr [EDX],ECX
10006a5f  894204               MOV dword ptr [EDX + 0x4],EAX
10006a62  b9ffffffff           MOV ECX,0xffffffff
10006a67  2bc0                 SUB EAX,EAX
10006a69  f2ae                 SCASB.REPNE ES:EDI
10006a6b  f7d1                 NOT ECX
10006a6d  2bf9                 SUB EDI,ECX
10006a6f  8bd9                 MOV EBX,ECX
10006a71  c1e902               SHR ECX,0x2
10006a74  8bf7                 MOV ESI,EDI
10006a76  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10006a7a  8bf8                 MOV EDI,EAX
10006a7c  f3a5                 MOVSD.REP ES:EDI,ESI
10006a7e  8bcb                 MOV ECX,EBX
10006a80  83e103               AND ECX,0x3
10006a83  f3a4                 MOVSB.REP ES:EDI,ESI
10006a85  5f                   POP EDI
10006a86  89420c               MOV dword ptr [EDX + 0xc],EAX
10006a89  8bc2                 MOV EAX,EDX
10006a8b  5e                   POP ESI
10006a8c  5b                   POP EBX
10006a8d  83c428               ADD ESP,0x28
10006a90  c3                   RET
; undefined 15 bytes at 10006a91

; ==== FUNCTION ___dtold entry=10006aa0 sig=undefined __cdecl ___dtold(uint * param_1, uint * param_2)
10006aa0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006aa4  53                   PUSH EBX
10006aa5  668b5006             MOV DX,word ptr [EAX + 0x6]
10006aa9  56                   PUSH ESI
10006aaa  668bf2               MOV SI,DX
10006aad  57                   PUSH EDI
10006aae  6681e6f07f           AND SI,0x7ff0
10006ab3  55                   PUSH EBP
10006ab4  66c1ee04             SHR SI,0x4
10006ab8  bb00000080           MOV EBX,0x80000000
10006abd  6681e20080           AND DX,0x8000
10006ac2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10006ac5  81e1ffff0f00         AND ECX,0xfffff
10006acb  8b28                 MOV EBP,dword ptr [EAX]
10006acd  0fb7c6               MOVZX EAX,SI
10006ad0  85c0                 TEST EAX,EAX
10006ad2  740e                 JZ 0x10006ae2
10006ad4  3dff070000           CMP EAX,0x7ff
10006ad9  742c                 JZ 0x10006b07
10006adb  6681c6003c           ADD SI,0x3c00
10006ae0  eb29                 JMP 0x10006b0b
10006ae2  33c0                 XOR EAX,EAX
10006ae4  85c9                 TEST ECX,ECX
10006ae6  7516                 JNZ 0x10006afe
10006ae8  85ed                 TEST EBP,EBP
10006aea  7512                 JNZ 0x10006afe
10006aec  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006af0  5d                   POP EBP
10006af1  66894708             MOV word ptr [EDI + 0x8],AX
10006af5  894704               MOV dword ptr [EDI + 0x4],EAX
10006af8  8907                 MOV dword ptr [EDI],EAX
10006afa  5f                   POP EDI
10006afb  5e                   POP ESI
10006afc  5b                   POP EBX
10006afd  c3                   RET
10006afe  6681c6013c           ADD SI,0x3c01
10006b03  33db                 XOR EBX,EBX
10006b05  eb04                 JMP 0x10006b0b
10006b07  66beff7f             MOV SI,0x7fff
10006b0b  c1e10b               SHL ECX,0xb
10006b0e  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006b12  8bc5                 MOV EAX,EBP
10006b14  c1e815               SHR EAX,0x15
10006b17  c1e50b               SHL EBP,0xb
10006b1a  0bc8                 OR ECX,EAX
10006b1c  0bcb                 OR ECX,EBX
10006b1e  892f                 MOV dword ptr [EDI],EBP
10006b20  f7c100000080         TEST ECX,0x80000000
10006b26  894f04               MOV dword ptr [EDI + 0x4],ECX
10006b29  7525                 JNZ 0x10006b50
10006b2b  664e                 DEC SI
10006b2d  8b07                 MOV EAX,dword ptr [EDI]
10006b2f  8bd8                 MOV EBX,EAX
10006b31  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10006b34  81e300000080         AND EBX,0x80000000
10006b3a  03c9                 ADD ECX,ECX
10006b3c  c1eb1f               SHR EBX,0x1f
10006b3f  03c0                 ADD EAX,EAX
10006b41  0bd9                 OR EBX,ECX
10006b43  8907                 MOV dword ptr [EDI],EAX
10006b45  f7c300000080         TEST EBX,0x80000000
10006b4b  895f04               MOV dword ptr [EDI + 0x4],EBX
10006b4e  74db                 JZ 0x10006b2b
10006b50  660bf2               OR SI,DX
10006b53  5d                   POP EBP
10006b54  66897708             MOV word ptr [EDI + 0x8],SI
10006b58  5f                   POP EDI
10006b59  5e                   POP ESI
10006b5a  5b                   POP EBX
10006b5b  c3                   RET
; undefined 4 bytes at 10006b5c

; ==== FUNCTION FID_conflict:_memcpy entry=10006b60 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10006b60  55                   PUSH EBP
10006b61  8bec                 MOV EBP,ESP
10006b63  57                   PUSH EDI
10006b64  56                   PUSH ESI
10006b65  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10006b68  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006b6b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006b6e  3bfe                 CMP EDI,ESI
10006b70  760c                 JBE 0x10006b7e
10006b72  8bc6                 MOV EAX,ESI
10006b74  03c1                 ADD EAX,ECX
10006b76  3bf8                 CMP EDI,EAX
10006b78  0f828e000000         JC 0x10006c0c
10006b7e  f7c703000000         TEST EDI,0x3
10006b84  7552                 JNZ 0x10006bd8
10006b86  8bd1                 MOV EDX,ECX
10006b88  83e203               AND EDX,0x3
10006b8b  c1e902               SHR ECX,0x2
10006b8e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006b90::switchD:
10006b90  ff2495986b0010       JMP dword ptr [EDX*0x4 + 0x10006b98]
; undefined 1 bytes at 10006b97
switchD_10006b90::switchdataD_10006b98:
10006b98  addr 10006bd0
10006b9c  addr 10006bcc
10006ba0  addr 10006bbc
10006ba4  addr 10006ba8
switchD_10006b90::caseD_3:
10006ba8  668b06               MOV AX,word ptr [ESI]
10006bab  668907               MOV word ptr [EDI],AX
10006bae  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006bb1  884702               MOV byte ptr [EDI + 0x2],AL
10006bb4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006bb7  5e                   POP ESI
10006bb8  5f                   POP EDI
10006bb9  c9                   LEAVE
10006bba  c3                   RET
; undefined 1 bytes at 10006bbb
switchD_10006b90::caseD_2:
10006bbc  668b06               MOV AX,word ptr [ESI]
10006bbf  668907               MOV word ptr [EDI],AX
10006bc2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006bc5  5e                   POP ESI
10006bc6  5f                   POP EDI
10006bc7  c9                   LEAVE
10006bc8  c3                   RET

; ==== FUNCTION FUN_10006bc9 entry=10006bc9 sig=undefined4 __stdcall FUN_10006bc9(void)
10006bc9  2e8bc0               MOV EAX,EAX
switchD_10006b90::caseD_1:
10006bcc  8a06                 MOV AL,byte ptr [ESI]
10006bce  8807                 MOV byte ptr [EDI],AL
switchD_10006b90::caseD_0:
10006bd0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006bd3  5e                   POP ESI
10006bd4  5f                   POP EDI
10006bd5  c9                   LEAVE
10006bd6  c3                   RET
; undefined 1 bytes at 10006bd7
10006bd8  83f90c               CMP ECX,0xc
10006bdb  7623                 JBE 0x10006c00
10006bdd  8bd7                 MOV EDX,EDI
10006bdf  f7da                 NEG EDX
10006be1  83e203               AND EDX,0x3
10006be4  2bca                 SUB ECX,EDX
10006be6  8bc1                 MOV EAX,ECX
10006be8  8bca                 MOV ECX,EDX
10006bea  f3a4                 MOVSB.REP ES:EDI,ESI
10006bec  8bc8                 MOV ECX,EAX
10006bee  83e003               AND EAX,0x3
10006bf1  c1e902               SHR ECX,0x2
10006bf4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006bf6::switchD:
10006bf6  ff2485986b0010       JMP dword ptr [EAX*0x4 + 0x10006b98]

; ==== FUNCTION FUN_10006bfd entry=10006bfd sig=undefined4 __fastcall FUN_10006bfd(int param_1)
10006bfd  2e8bc0               MOV EAX,EAX
10006c00  f3a4                 MOVSB.REP ES:EDI,ESI
10006c02  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006c05  5e                   POP ESI
10006c06  5f                   POP EDI
10006c07  c9                   LEAVE
10006c08  c3                   RET

; ==== FUNCTION FUN_10006c09 entry=10006c09 sig=undefined4 __fastcall FUN_10006c09(uint param_1, int param_2)
10006c09  2e8bc0               MOV EAX,EAX
10006c0c  fd                   STD
10006c0d  03f1                 ADD ESI,ECX
10006c0f  03f9                 ADD EDI,ECX
10006c11  f7c703000000         TEST EDI,0x3
10006c17  755f                 JNZ 0x10006c78
10006c19  8bd1                 MOV EDX,ECX
10006c1b  83e203               AND EDX,0x3
10006c1e  83ee04               SUB ESI,0x4
10006c21  83ef04               SUB EDI,0x4
10006c24  c1e902               SHR ECX,0x2
10006c27  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006c29::switchD:
10006c29  ff2495306c0010       JMP dword ptr [EDX*0x4 + 0x10006c30]
switchD_10006c29::switchdataD_10006c30:
10006c30  addr 10006c6e
10006c34  addr 10006c68
10006c38  addr 10006c58
10006c3c  addr 10006c40
switchD_10006c29::caseD_3:
10006c40  668b4602             MOV AX,word ptr [ESI + 0x2]
10006c44  66894702             MOV word ptr [EDI + 0x2],AX
10006c48  8a4601               MOV AL,byte ptr [ESI + 0x1]
10006c4b  884701               MOV byte ptr [EDI + 0x1],AL
10006c4e  fc                   CLD
10006c4f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006c52  5e                   POP ESI
10006c53  5f                   POP EDI
10006c54  c9                   LEAVE
10006c55  c3                   RET

; ==== FUNCTION FUN_10006c56 entry=10006c56 sig=undefined4 __stdcall FUN_10006c56(void)
10006c56  8bc0                 MOV EAX,EAX
switchD_10006c29::caseD_2:
10006c58  668b4602             MOV AX,word ptr [ESI + 0x2]
10006c5c  66894702             MOV word ptr [EDI + 0x2],AX
10006c60  fc                   CLD
10006c61  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006c64  5e                   POP ESI
10006c65  5f                   POP EDI
10006c66  c9                   LEAVE
10006c67  c3                   RET
switchD_10006c29::caseD_1:
10006c68  8a4603               MOV AL,byte ptr [ESI + 0x3]
10006c6b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10006c29::caseD_0:
10006c6e  fc                   CLD
10006c6f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006c72  5e                   POP ESI
10006c73  5f                   POP EDI
10006c74  c9                   LEAVE
10006c75  c3                   RET

; ==== FUNCTION FUN_10006c76 entry=10006c76 sig=undefined4 __fastcall FUN_10006c76(uint param_1, int param_2)
10006c76  8bc0                 MOV EAX,EAX
10006c78  4e                   DEC ESI
10006c79  4f                   DEC EDI
10006c7a  83f90c               CMP ECX,0xc
10006c7d  7625                 JBE 0x10006ca4
10006c7f  f7da                 NEG EDX
10006c81  83e203               AND EDX,0x3
10006c84  2bca                 SUB ECX,EDX
10006c86  8bc1                 MOV EAX,ECX
10006c88  8bca                 MOV ECX,EDX
10006c8a  f3a4                 MOVSB.REP ES:EDI,ESI
10006c8c  8bc8                 MOV ECX,EAX
10006c8e  83e003               AND EAX,0x3
10006c91  83ee03               SUB ESI,0x3
10006c94  83ef03               SUB EDI,0x3
10006c97  c1e902               SHR ECX,0x2
10006c9a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006c9c::switchD:
10006c9c  ff2485306c0010       JMP dword ptr [EAX*0x4 + 0x10006c30]
; undefined 1 bytes at 10006ca3
10006ca4  f3a4                 MOVSB.REP ES:EDI,ESI
10006ca6  fc                   CLD
10006ca7  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006caa  5e                   POP ESI
10006cab  5f                   POP EDI
10006cac  c9                   LEAVE
10006cad  c3                   RET
; undefined 2 bytes at 10006cae

; ==== FUNCTION _free entry=10006cb0 sig=void __cdecl _free(void * _Memory)
10006cb0  83ec08               SUB ESP,0x8
10006cb3  56                   PUSH ESI
10006cb4  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006cb8  85f6                 TEST ESI,ESI
10006cba  745c                 JZ 0x10006d18
10006cbc  6a09                 PUSH 0x9
10006cbe  e86dd7ffff           CALL 0x10004430
10006cc3  8d442408             LEA EAX,[ESP + 0x8]
10006cc7  8d4c240c             LEA ECX,[ESP + 0xc]
10006ccb  83c404               ADD ESP,0x4
10006cce  50                   PUSH EAX
10006ccf  51                   PUSH ECX
10006cd0  56                   PUSH ESI
10006cd1  e84a080000           CALL 0x10007520
10006cd6  83c40c               ADD ESP,0xc
10006cd9  85c0                 TEST EAX,EAX
10006cdb  7422                 JZ 0x10006cff
10006cdd  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10006ce1  50                   PUSH EAX
10006ce2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006ce6  50                   PUSH EAX
10006ce7  51                   PUSH ECX
10006ce8  e893080000           CALL 0x10007580
10006ced  83c40c               ADD ESP,0xc
10006cf0  6a09                 PUSH 0x9
10006cf2  e8a9d7ffff           CALL 0x100044a0
10006cf7  83c404               ADD ESP,0x4
10006cfa  5e                   POP ESI
10006cfb  83c408               ADD ESP,0x8
10006cfe  c3                   RET
10006cff  6a09                 PUSH 0x9
10006d01  e89ad7ffff           CALL 0x100044a0
10006d06  83c404               ADD ESP,0x4
10006d09  a164160110           MOV EAX,[0x10011664]
10006d0e  56                   PUSH ESI
10006d0f  6a00                 PUSH 0x0
10006d11  50                   PUSH EAX
10006d12  ff15bc210110         CALL dword ptr [0x100121bc]
10006d18  5e                   POP ESI
10006d19  83c408               ADD ESP,0x8
10006d1c  c3                   RET
; undefined 3 bytes at 10006d1d

; ==== FUNCTION _malloc entry=10006d20 sig=void * __cdecl _malloc(size_t _Size)
10006d20  a164f40010           MOV EAX,[0x1000f464]
10006d25  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006d29  50                   PUSH EAX
10006d2a  51                   PUSH ECX
10006d2b  e810000000           CALL 0x10006d40
10006d30  83c408               ADD ESP,0x8
10006d33  c3                   RET
; undefined 12 bytes at 10006d34

; ==== FUNCTION __nh_malloc entry=10006d40 sig=void * __cdecl __nh_malloc(size_t _Size, int _NhFlag)
10006d40  56                   PUSH ESI
10006d41  57                   PUSH EDI
10006d42  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10006d46  83fee0               CMP ESI,-0x20
10006d49  7605                 JBE 0x10006d50
10006d4b  33c0                 XOR EAX,EAX
10006d4d  5f                   POP EDI
10006d4e  5e                   POP ESI
10006d4f  c3                   RET
10006d50  85f6                 TEST ESI,ESI
10006d52  7505                 JNZ 0x10006d59
10006d54  be01000000           MOV ESI,0x1
10006d59  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10006d5d  b800000000           MOV EAX,0x0
10006d62  83fee0               CMP ESI,-0x20
10006d65  7709                 JA 0x10006d70
10006d67  56                   PUSH ESI
10006d68  e823000000           CALL 0x10006d90
10006d6d  83c404               ADD ESP,0x4
10006d70  85c0                 TEST EAX,EAX
10006d72  7513                 JNZ 0x10006d87
10006d74  85ff                 TEST EDI,EDI
10006d76  740f                 JZ 0x10006d87
10006d78  56                   PUSH ESI
10006d79  e8a2c9ffff           CALL 0x10003720
10006d7e  83c404               ADD ESP,0x4
10006d81  85c0                 TEST EAX,EAX
10006d83  75d8                 JNZ 0x10006d5d
10006d85  33c0                 XOR EAX,EAX
10006d87  5f                   POP EDI
10006d88  5e                   POP ESI
10006d89  c3                   RET
; undefined 6 bytes at 10006d8a

; ==== FUNCTION __heap_alloc entry=10006d90 sig=void * __cdecl __heap_alloc(size_t _Size)
10006d90  56                   PUSH ESI
10006d91  57                   PUSH EDI
10006d92  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10006d96  83c70f               ADD EDI,0xf
10006d99  83e7f0               AND EDI,0xfffffff0
10006d9c  393d9cf20010         CMP dword ptr [0x1000f29c],EDI
10006da2  722d                 JC 0x10006dd1
10006da4  6a09                 PUSH 0x9
10006da6  e885d6ffff           CALL 0x10004430
10006dab  83c404               ADD ESP,0x4
10006dae  8bc7                 MOV EAX,EDI
10006db0  c1e804               SHR EAX,0x4
10006db3  50                   PUSH EAX
10006db4  e817080000           CALL 0x100075d0
10006db9  83c404               ADD ESP,0x4
10006dbc  8bf0                 MOV ESI,EAX
10006dbe  6a09                 PUSH 0x9
10006dc0  e8dbd6ffff           CALL 0x100044a0
10006dc5  83c404               ADD ESP,0x4
10006dc8  85f6                 TEST ESI,ESI
10006dca  7405                 JZ 0x10006dd1
10006dcc  8bc6                 MOV EAX,ESI
10006dce  5f                   POP EDI
10006dcf  5e                   POP ESI
10006dd0  c3                   RET
10006dd1  57                   PUSH EDI
10006dd2  a164160110           MOV EAX,[0x10011664]
10006dd7  6a00                 PUSH 0x0
10006dd9  50                   PUSH EAX
10006dda  ff15c0210110         CALL dword ptr [0x100121c0]
10006de0  5f                   POP EDI
10006de1  5e                   POP ESI
10006de2  c3                   RET
; undefined 13 bytes at 10006de3

; ==== FUNCTION FUN_10006df0 entry=10006df0 sig=undefined __stdcall FUN_10006df0(void)
10006df0  833d5015011000       CMP dword ptr [0x10011550],0x0
10006df7  56                   PUSH ESI
10006df8  750c                 JNZ 0x10006e06
10006dfa  c7055015011000020000 MOV dword ptr [0x10011550],0x200
10006e04  eb13                 JMP 0x10006e19
10006e06  833d5015011014       CMP dword ptr [0x10011550],0x14
10006e0d  7d0a                 JGE 0x10006e19
10006e0f  c7055015011014000000 MOV dword ptr [0x10011550],0x14
10006e19  6a04                 PUSH 0x4
10006e1b  a150150110           MOV EAX,[0x10011550]
10006e20  50                   PUSH EAX
10006e21  e89a030000           CALL 0x100071c0
10006e26  83c408               ADD ESP,0x8
10006e29  a344050110           MOV [0x10010544],EAX
10006e2e  85c0                 TEST EAX,EAX
10006e30  7529                 JNZ 0x10006e5b
10006e32  c7055015011014000000 MOV dword ptr [0x10011550],0x14
10006e3c  6a04                 PUSH 0x4
10006e3e  6a14                 PUSH 0x14
10006e40  e87b030000           CALL 0x100071c0
10006e45  83c408               ADD ESP,0x8
10006e48  a344050110           MOV [0x10010544],EAX
10006e4d  85c0                 TEST EAX,EAX
10006e4f  750a                 JNZ 0x10006e5b
10006e51  6a1a                 PUSH 0x1a
10006e53  e828cfffff           CALL 0x10003d80
10006e58  83c404               ADD ESP,0x4
10006e5b  b970e70010           MOV ECX,0x1000e770
10006e60  33c0                 XOR EAX,EAX
10006e62  8b1544050110         MOV EDX,dword ptr [0x10010544]
10006e68  83c004               ADD EAX,0x4
10006e6b  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10006e6f  83c120               ADD ECX,0x20
10006e72  83f850               CMP EAX,0x50
10006e75  7ceb                 JL 0x10006e62
10006e77  33d2                 XOR EDX,EDX
10006e79  be80e70010           MOV ESI,0x1000e780
10006e7e  8bc2                 MOV EAX,EDX
10006e80  8bca                 MOV ECX,EDX
10006e82  83e0e7               AND EAX,0xffffffe7
10006e85  83e11f               AND ECX,0x1f
10006e88  c1f803               SAR EAX,0x3
10006e8b  c1e102               SHL ECX,0x2
10006e8e  8b8060150110         MOV EAX,dword ptr [EAX + 0x10011560]
10006e94  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10006e97  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10006e9a  83f8ff               CMP EAX,-0x1
10006e9d  7404                 JZ 0x10006ea3
10006e9f  85c0                 TEST EAX,EAX
10006ea1  7506                 JNZ 0x10006ea9
10006ea3  c706ffffffff         MOV dword ptr [ESI],0xffffffff
10006ea9  83c620               ADD ESI,0x20
10006eac  42                   INC EDX
10006ead  81fee0e70010         CMP ESI,0x1000e7e0
10006eb3  72c9                 JC 0x10006e7e
10006eb5  5e                   POP ESI
10006eb6  c3                   RET
; undefined 9 bytes at 10006eb7

; ==== FUNCTION FUN_10006ec0 entry=10006ec0 sig=undefined __stdcall FUN_10006ec0(void)
10006ec0  e84b230000           CALL 0x10009210
10006ec5  803d2ce2001000       CMP byte ptr [0x1000e22c],0x0
10006ecc  7405                 JZ 0x10006ed3
10006ece  e9ed210000           JMP 0x100090c0
10006ed3  c3                   RET

; ==== FUNCTION FUN_10006ed4 entry=10006ed4 sig=undefined FUN_10006ed4(void)
10006ed4  cc                   INT3

; ==== FUNCTION FUN_10006ed5 entry=10006ed5 sig=undefined FUN_10006ed5(void)
10006ed5  cc                   INT3

; ==== FUNCTION FUN_10006ed6 entry=10006ed6 sig=undefined FUN_10006ed6(void)
10006ed6  cc                   INT3

; ==== FUNCTION FUN_10006ed7 entry=10006ed7 sig=undefined FUN_10006ed7(void)
10006ed7  cc                   INT3

; ==== FUNCTION FUN_10006ed8 entry=10006ed8 sig=undefined FUN_10006ed8(void)
10006ed8  cc                   INT3

; ==== FUNCTION FUN_10006ed9 entry=10006ed9 sig=undefined FUN_10006ed9(void)
10006ed9  cc                   INT3

; ==== FUNCTION FUN_10006eda entry=10006eda sig=undefined FUN_10006eda(void)
10006eda  cc                   INT3

; ==== FUNCTION FUN_10006edb entry=10006edb sig=undefined FUN_10006edb(void)
10006edb  cc                   INT3

; ==== FUNCTION FUN_10006edc entry=10006edc sig=undefined FUN_10006edc(void)
10006edc  cc                   INT3

; ==== FUNCTION FUN_10006edd entry=10006edd sig=undefined FUN_10006edd(void)
10006edd  cc                   INT3

; ==== FUNCTION FUN_10006ede entry=10006ede sig=undefined FUN_10006ede(void)
10006ede  cc                   INT3

; ==== FUNCTION FUN_10006edf entry=10006edf sig=undefined FUN_10006edf(void)
10006edf  cc                   INT3

; ==== FUNCTION thunk_FUN_10006ef0 entry=10006ee0 sig=undefined thunk_FUN_10006ef0(void)
10006ee0  e90b000000           JMP 0x10006ef0

; ==== FUNCTION FUN_10006ee5 entry=10006ee5 sig=undefined FUN_10006ee5(void)
10006ee5  cc                   INT3

; ==== FUNCTION FUN_10006ee6 entry=10006ee6 sig=undefined FUN_10006ee6(void)
10006ee6  cc                   INT3

; ==== FUNCTION FUN_10006ee7 entry=10006ee7 sig=undefined FUN_10006ee7(void)
10006ee7  cc                   INT3

; ==== FUNCTION FUN_10006ee8 entry=10006ee8 sig=undefined FUN_10006ee8(void)
10006ee8  cc                   INT3

; ==== FUNCTION FUN_10006ee9 entry=10006ee9 sig=undefined FUN_10006ee9(void)
10006ee9  cc                   INT3

; ==== FUNCTION FUN_10006eea entry=10006eea sig=undefined FUN_10006eea(void)
10006eea  cc                   INT3

; ==== FUNCTION FUN_10006eeb entry=10006eeb sig=undefined FUN_10006eeb(void)
10006eeb  cc                   INT3

; ==== FUNCTION FUN_10006eec entry=10006eec sig=undefined FUN_10006eec(void)
10006eec  cc                   INT3

; ==== FUNCTION FUN_10006eed entry=10006eed sig=undefined FUN_10006eed(void)
10006eed  cc                   INT3

; ==== FUNCTION FUN_10006eee entry=10006eee sig=undefined FUN_10006eee(void)
10006eee  cc                   INT3

; ==== FUNCTION FUN_10006eef entry=10006eef sig=undefined FUN_10006eef(void)
10006eef  cc                   INT3

; ==== FUNCTION FUN_10006ef0 entry=10006ef0 sig=undefined FUN_10006ef0(void)
10006ef0  68706f0010           PUSH 0x10006f70
10006ef5  e886240000           CALL 0x10009380
10006efa  83c404               ADD ESP,0x4
10006efd  68106f0010           PUSH 0x10006f10
10006f02  ff15c4210110         CALL dword ptr [0x100121c4]
10006f08  a37c040110           MOV [0x1001047c],EAX
10006f0d  c3                   RET

; ==== FUNCTION FUN_10006f0e entry=10006f0e sig=undefined FUN_10006f0e(void)
10006f0e  cc                   INT3

; ==== FUNCTION FUN_10006f0f entry=10006f0f sig=undefined FUN_10006f0f(void)
10006f0f  cc                   INT3

; ==== FUNCTION FUN_10006f10 entry=10006f10 sig=int __stdcall FUN_10006f10(int * param_1)
10006f10  56                   PUSH ESI
10006f11  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10006f15  8b06                 MOV EAX,dword ptr [ESI]
10006f17  813863736de0         CMP dword ptr [EAX],0xe06d7363
10006f1d  751d                 JNZ 0x10006f3c
10006f1f  83781003             CMP dword ptr [EAX + 0x10],0x3
10006f23  7517                 JNZ 0x10006f3c
10006f25  81781420059319       CMP dword ptr [EAX + 0x14],0x19930520
10006f2c  750e                 JNZ 0x10006f3c
10006f2e  e84d000000           CALL 0x10006f80
10006f33  b801000000           MOV EAX,0x1
10006f38  5e                   POP ESI
10006f39  c20400               RET 0x4
10006f3c  833d7c04011000       CMP dword ptr [0x1001047c],0x0
10006f43  741d                 JZ 0x10006f62
10006f45  a17c040110           MOV EAX,[0x1001047c]
10006f4a  50                   PUSH EAX
10006f4b  e870010000           CALL 0x100070c0
10006f50  83c404               ADD ESP,0x4
10006f53  85c0                 TEST EAX,EAX
10006f55  740b                 JZ 0x10006f62
10006f57  56                   PUSH ESI
10006f58  ff157c040110         CALL dword ptr [0x1001047c]
10006f5e  5e                   POP ESI
10006f5f  c20400               RET 0x4
10006f62  33c0                 XOR EAX,EAX
10006f64  5e                   POP ESI
10006f65  c20400               RET 0x4

; ==== FUNCTION FUN_10006f68 entry=10006f68 sig=undefined FUN_10006f68(void)
10006f68  cc                   INT3

; ==== FUNCTION FUN_10006f69 entry=10006f69 sig=undefined FUN_10006f69(void)
10006f69  cc                   INT3

; ==== FUNCTION FUN_10006f6a entry=10006f6a sig=undefined FUN_10006f6a(void)
10006f6a  cc                   INT3

; ==== FUNCTION FUN_10006f6b entry=10006f6b sig=undefined FUN_10006f6b(void)
10006f6b  cc                   INT3

; ==== FUNCTION FUN_10006f6c entry=10006f6c sig=undefined FUN_10006f6c(void)
10006f6c  cc                   INT3

; ==== FUNCTION FUN_10006f6d entry=10006f6d sig=undefined FUN_10006f6d(void)
10006f6d  cc                   INT3

; ==== FUNCTION FUN_10006f6e entry=10006f6e sig=undefined FUN_10006f6e(void)
10006f6e  cc                   INT3

; ==== FUNCTION FUN_10006f6f entry=10006f6f sig=undefined FUN_10006f6f(void)
10006f6f  cc                   INT3

; ==== FUNCTION FUN_10006f70 entry=10006f70 sig=undefined FUN_10006f70(void)
10006f70  a17c040110           MOV EAX,[0x1001047c]
10006f75  50                   PUSH EAX
10006f76  ff15c4210110         CALL dword ptr [0x100121c4]
10006f7c  c3                   RET

; ==== FUNCTION FUN_10006f7d entry=10006f7d sig=undefined FUN_10006f7d(void)
10006f7d  cc                   INT3

; ==== FUNCTION FUN_10006f7e entry=10006f7e sig=undefined FUN_10006f7e(void)
10006f7e  cc                   INT3

; ==== FUNCTION FUN_10006f7f entry=10006f7f sig=undefined FUN_10006f7f(void)
10006f7f  cc                   INT3

; ==== FUNCTION terminate entry=10006f80 sig=void __cdecl terminate(void)
10006f80  64a100000000         MOV EAX,FS:[0x0]
10006f86  55                   PUSH EBP
10006f87  8bec                 MOV EBP,ESP
10006f89  6aff                 PUSH -0x1
10006f8b  6868c70010           PUSH 0x1000c768
10006f90  68e4700010           PUSH 0x100070e4
10006f95  50                   PUSH EAX
10006f96  64892500000000       MOV dword ptr FS:[0x0],ESP
10006f9d  83ec08               SUB ESP,0x8
10006fa0  53                   PUSH EBX
10006fa1  56                   PUSH ESI
10006fa2  57                   PUSH EDI
10006fa3  8965e8               MOV dword ptr [EBP + -0x18],ESP
10006fa6  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006fad  e85ee1ffff           CALL 0x10005110
10006fb2  83786000             CMP dword ptr [EAX + 0x60],0x0
10006fb6  7421                 JZ 0x10006fd9
10006fb8  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
10006fbf  e84ce1ffff           CALL 0x10005110
10006fc4  ff5060               CALL dword ptr [EAX + 0x60]
10006fc7  eb09                 JMP 0x10006fd2

; ==== FUNCTION FUN_10006fc9 entry=10006fc9 sig=undefined4 __stdcall FUN_10006fc9(void)
10006fc9  b801000000           MOV EAX,0x1
10006fce  c3                   RET

; ==== FUNCTION FUN_10006fcf entry=10006fcf sig=undefined __stdcall FUN_10006fcf(void)
10006fcf  8b65e8               MOV ESP,dword ptr [EBP + -0x18]

; ==== FUNCTION FUN_10006fd2 entry=10006fd2 sig=undefined __stdcall FUN_10006fd2(void)
10006fd2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006fd9  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10006fe0  e810000000           CALL 0x10006ff5
10006fe5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10006fe8  5f                   POP EDI
10006fe9  64a300000000         MOV FS:[0x0],EAX
10006fef  5e                   POP ESI
10006ff0  5b                   POP EBX
10006ff1  8be5                 MOV ESP,EBP
10006ff3  5d                   POP EBP
10006ff4  c3                   RET

; ==== FUNCTION _abort entry=10006ff5 sig=noreturn void __cdecl _abort(void)
10006ff5  e9e6230000           JMP 0x100093e0

; ==== FUNCTION FUN_10006ffa entry=10006ffa sig=undefined __stdcall FUN_10006ffa(void)
10006ffa  c3                   RET

; ==== FUNCTION FUN_10006ffb entry=10006ffb sig=undefined FUN_10006ffb(void)
10006ffb  cc                   INT3

; ==== FUNCTION FUN_10006ffc entry=10006ffc sig=undefined FUN_10006ffc(void)
10006ffc  cc                   INT3

; ==== FUNCTION FUN_10006ffd entry=10006ffd sig=undefined FUN_10006ffd(void)
10006ffd  cc                   INT3

; ==== FUNCTION FUN_10006ffe entry=10006ffe sig=undefined FUN_10006ffe(void)
10006ffe  cc                   INT3

; ==== FUNCTION FUN_10006fff entry=10006fff sig=undefined FUN_10006fff(void)
10006fff  cc                   INT3

; ==== FUNCTION _inconsistency entry=10007000 sig=void __cdecl _inconsistency(void)
10007000  64a100000000         MOV EAX,FS:[0x0]
10007006  55                   PUSH EBP
10007007  8bec                 MOV EBP,ESP
10007009  6aff                 PUSH -0x1
1000700b  6880c70010           PUSH 0x1000c780
10007010  68e4700010           PUSH 0x100070e4
10007015  50                   PUSH EAX
10007016  64892500000000       MOV dword ptr FS:[0x0],ESP
1000701d  83ec08               SUB ESP,0x8
10007020  53                   PUSH EBX
10007021  56                   PUSH ESI
10007022  57                   PUSH EDI
10007023  8965e8               MOV dword ptr [EBP + -0x18],ESP
10007026  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000702d  a1f4e90010           MOV EAX,[0x1000e9f4]
10007032  85c0                 TEST EAX,EAX
10007034  741b                 JZ 0x10007051
10007036  c745fc01000000       MOV dword ptr [EBP + -0x4],0x1
1000703d  ffd0                 CALL EAX
1000703f  eb09                 JMP 0x1000704a

; ==== FUNCTION FUN_10007041 entry=10007041 sig=undefined4 __stdcall FUN_10007041(void)
10007041  b801000000           MOV EAX,0x1
10007046  c3                   RET

; ==== FUNCTION FUN_10007047 entry=10007047 sig=undefined __stdcall FUN_10007047(void)
10007047  8b65e8               MOV ESP,dword ptr [EBP + -0x18]
1000704a  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10007051  c745fcffffffff       MOV dword ptr [EBP + -0x4],0xffffffff
10007058  e810000000           CALL 0x1000706d
1000705d  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10007060  5f                   POP EDI
10007061  64a300000000         MOV FS:[0x0],EAX
10007067  5e                   POP ESI
10007068  5b                   POP EBX
10007069  8be5                 MOV ESP,EBP
1000706b  5d                   POP EBP
1000706c  c3                   RET

; ==== FUNCTION terminate entry=1000706d sig=void __cdecl terminate(void)
1000706d  e90effffff           JMP 0x10006f80

; ==== FUNCTION FUN_10007072 entry=10007072 sig=undefined __stdcall FUN_10007072(void)
10007072  c3                   RET

; ==== FUNCTION FUN_10007073 entry=10007073 sig=undefined FUN_10007073(void)
10007073  cc                   INT3

; ==== FUNCTION FUN_10007074 entry=10007074 sig=undefined FUN_10007074(void)
10007074  cc                   INT3

; ==== FUNCTION FUN_10007075 entry=10007075 sig=undefined FUN_10007075(void)
10007075  cc                   INT3

; ==== FUNCTION FUN_10007076 entry=10007076 sig=undefined FUN_10007076(void)
10007076  cc                   INT3

; ==== FUNCTION FUN_10007077 entry=10007077 sig=undefined FUN_10007077(void)
10007077  cc                   INT3

; ==== FUNCTION FUN_10007078 entry=10007078 sig=undefined FUN_10007078(void)
10007078  cc                   INT3

; ==== FUNCTION FUN_10007079 entry=10007079 sig=undefined FUN_10007079(void)
10007079  cc                   INT3

; ==== FUNCTION FUN_1000707a entry=1000707a sig=undefined FUN_1000707a(void)
1000707a  cc                   INT3

; ==== FUNCTION FUN_1000707b entry=1000707b sig=undefined FUN_1000707b(void)
1000707b  cc                   INT3

; ==== FUNCTION FUN_1000707c entry=1000707c sig=undefined FUN_1000707c(void)
1000707c  cc                   INT3

; ==== FUNCTION FUN_1000707d entry=1000707d sig=undefined FUN_1000707d(void)
1000707d  cc                   INT3

; ==== FUNCTION FUN_1000707e entry=1000707e sig=undefined FUN_1000707e(void)
1000707e  cc                   INT3

; ==== FUNCTION FUN_1000707f entry=1000707f sig=undefined FUN_1000707f(void)
1000707f  cc                   INT3

; ==== FUNCTION _ValidateRead entry=10007080 sig=int __cdecl _ValidateRead(void * param_1, uint param_2)
10007080  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007084  56                   PUSH ESI
10007085  be01000000           MOV ESI,0x1
1000708a  50                   PUSH EAX
1000708b  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000708f  51                   PUSH ECX
10007090  ff15c8210110         CALL dword ptr [0x100121c8]
10007096  85c0                 TEST EAX,EAX
10007098  7402                 JZ 0x1000709c
1000709a  33f6                 XOR ESI,ESI
1000709c  8bc6                 MOV EAX,ESI
1000709e  5e                   POP ESI
1000709f  c3                   RET

; ==== FUNCTION _ValidateWrite entry=100070a0 sig=int __cdecl _ValidateWrite(void * param_1, uint param_2)
100070a0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100070a4  56                   PUSH ESI
100070a5  be01000000           MOV ESI,0x1
100070aa  50                   PUSH EAX
100070ab  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100070af  51                   PUSH ECX
100070b0  ff15cc210110         CALL dword ptr [0x100121cc]
100070b6  85c0                 TEST EAX,EAX
100070b8  7402                 JZ 0x100070bc
100070ba  33f6                 XOR ESI,ESI
100070bc  8bc6                 MOV EAX,ESI
100070be  5e                   POP ESI
100070bf  c3                   RET

; ==== FUNCTION _ValidateExecute entry=100070c0 sig=int __cdecl _ValidateExecute(_func_int * param_1)
100070c0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100070c4  56                   PUSH ESI
100070c5  be01000000           MOV ESI,0x1
100070ca  50                   PUSH EAX
100070cb  ff15d0210110         CALL dword ptr [0x100121d0]
100070d1  85c0                 TEST EAX,EAX
100070d3  7402                 JZ 0x100070d7
100070d5  33f6                 XOR ESI,ESI
100070d7  8bc6                 MOV EAX,ESI
100070d9  5e                   POP ESI
100070da  c3                   RET
; undefined 9 bytes at 100070db

; ==== FUNCTION FUN_100070e4 entry=100070e4 sig=undefined4 __cdecl FUN_100070e4(int param_1, PVOID param_2, undefined4 param_3)
100070e4  55                   PUSH EBP
100070e5  8bec                 MOV EBP,ESP
100070e7  83ec08               SUB ESP,0x8
100070ea  53                   PUSH EBX
100070eb  56                   PUSH ESI
100070ec  57                   PUSH EDI
100070ed  55                   PUSH EBP
100070ee  fc                   CLD
100070ef  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
100070f2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100070f5  f7400406000000       TEST dword ptr [EAX + 0x4],0x6
100070fc  0f8582000000         JNZ 0x10007184
10007102  8945f8               MOV dword ptr [EBP + -0x8],EAX
10007105  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10007108  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000710b  8d45f8               LEA EAX,[EBP + -0x8]
1000710e  8943fc               MOV dword ptr [EBX + -0x4],EAX
10007111  8b730c               MOV ESI,dword ptr [EBX + 0xc]
10007114  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
10007117  83feff               CMP ESI,-0x1
1000711a  7461                 JZ 0x1000717d
1000711c  8d0c76               LEA ECX,[ESI + ESI*0x2]
1000711f  837c8f0400           CMP dword ptr [EDI + ECX*0x4 + 0x4],0x0
10007124  7445                 JZ 0x1000716b
10007126  56                   PUSH ESI
10007127  55                   PUSH EBP
10007128  8d6b10               LEA EBP,[EBX + 0x10]
1000712b  ff548f04             CALL dword ptr [EDI + ECX*0x4 + 0x4]
1000712f  5d                   POP EBP
10007130  5e                   POP ESI
10007131  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
10007134  0bc0                 OR EAX,EAX
10007136  7433                 JZ 0x1000716b
10007138  783c                 JS 0x10007176
1000713a  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000713d  53                   PUSH EBX
1000713e  e829c9ffff           CALL 0x10003a6c
10007143  83c404               ADD ESP,0x4
10007146  8d6b10               LEA EBP,[EBX + 0x10]
10007149  56                   PUSH ESI
1000714a  53                   PUSH EBX
1000714b  e85ec9ffff           CALL 0x10003aae
10007150  83c408               ADD ESP,0x8
10007153  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007156  6a01                 PUSH 0x1
10007158  8b448f08             MOV EAX,dword ptr [EDI + ECX*0x4 + 0x8]
1000715c  e8e1c9ffff           CALL 0x10003b42
10007161  8b048f               MOV EAX,dword ptr [EDI + ECX*0x4]
10007164  89430c               MOV dword ptr [EBX + 0xc],EAX
10007167  ff548f08             CALL dword ptr [EDI + ECX*0x4 + 0x8]
1000716b  8b7b08               MOV EDI,dword ptr [EBX + 0x8]
1000716e  8d0c76               LEA ECX,[ESI + ESI*0x2]
10007171  8b348f               MOV ESI,dword ptr [EDI + ECX*0x4]
10007174  eba1                 JMP 0x10007117
10007176  b800000000           MOV EAX,0x0
1000717b  eb1c                 JMP 0x10007199
1000717d  b801000000           MOV EAX,0x1
10007182  eb15                 JMP 0x10007199
10007184  55                   PUSH EBP
10007185  8d6b10               LEA EBP,[EBX + 0x10]
10007188  6aff                 PUSH -0x1
1000718a  53                   PUSH EBX
1000718b  e81ec9ffff           CALL 0x10003aae
10007190  83c408               ADD ESP,0x8
10007193  5d                   POP EBP
10007194  b801000000           MOV EAX,0x1
10007199  5d                   POP EBP
1000719a  5f                   POP EDI
1000719b  5e                   POP ESI
1000719c  5b                   POP EBX
1000719d  8be5                 MOV ESP,EBP
1000719f  5d                   POP EBP
100071a0  c3                   RET

; ==== FUNCTION FUN_100071a1 entry=100071a1 sig=undefined __stdcall FUN_100071a1(int param_1)
100071a1  55                   PUSH EBP
100071a2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100071a6  8b29                 MOV EBP,dword ptr [ECX]
100071a8  8b411c               MOV EAX,dword ptr [ECX + 0x1c]
100071ab  50                   PUSH EAX
100071ac  8b4118               MOV EAX,dword ptr [ECX + 0x18]
100071af  50                   PUSH EAX
100071b0  e8f9c8ffff           CALL 0x10003aae
100071b5  83c408               ADD ESP,0x8
100071b8  5d                   POP EBP
100071b9  c20400               RET 0x4
; undefined 4 bytes at 100071bc

; ==== FUNCTION _calloc entry=100071c0 sig=void * __cdecl _calloc(size_t _Count, size_t _Size)
100071c0  53                   PUSH EBX
100071c1  56                   PUSH ESI
100071c2  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100071c6  57                   PUSH EDI
100071c7  0faf742410           IMUL ESI,dword ptr [ESP + 0x10]
100071cc  55                   PUSH EBP
100071cd  83fee0               CMP ESI,-0x20
100071d0  7711                 JA 0x100071e3
100071d2  85f6                 TEST ESI,ESI
100071d4  7408                 JZ 0x100071de
100071d6  83c60f               ADD ESI,0xf
100071d9  83e6f0               AND ESI,0xfffffff0
100071dc  eb05                 JMP 0x100071e3
100071de  be10000000           MOV ESI,0x10
100071e3  8b1dc0210110         MOV EBX,dword ptr [0x100121c0]
100071e9  33ed                 XOR EBP,EBP
100071eb  83fee0               CMP ESI,-0x20
100071ee  7753                 JA 0x10007243
100071f0  3b359cf20010         CMP ESI,dword ptr [0x1000f29c]
100071f6  773a                 JA 0x10007232
100071f8  6a09                 PUSH 0x9
100071fa  e831d2ffff           CALL 0x10004430
100071ff  83c404               ADD ESP,0x4
10007202  8bc6                 MOV EAX,ESI
10007204  c1e804               SHR EAX,0x4
10007207  50                   PUSH EAX
10007208  e8c3030000           CALL 0x100075d0
1000720d  83c404               ADD ESP,0x4
10007210  8be8                 MOV EBP,EAX
10007212  6a09                 PUSH 0x9
10007214  e887d2ffff           CALL 0x100044a0
10007219  83c404               ADD ESP,0x4
1000721c  85ed                 TEST EBP,EBP
1000721e  7416                 JZ 0x10007236
10007220  8bfd                 MOV EDI,EBP
10007222  33c0                 XOR EAX,EAX
10007224  8bce                 MOV ECX,ESI
10007226  c1e902               SHR ECX,0x2
10007229  f3ab                 STOSD.REP ES:EDI
1000722b  8bce                 MOV ECX,ESI
1000722d  83e103               AND ECX,0x3
10007230  f3aa                 STOSB.REP ES:EDI
10007232  85ed                 TEST EBP,EBP
10007234  752e                 JNZ 0x10007264
10007236  56                   PUSH ESI
10007237  a164160110           MOV EAX,[0x10011664]
1000723c  6a08                 PUSH 0x8
1000723e  50                   PUSH EAX
1000723f  ffd3                 CALL EBX
10007241  8be8                 MOV EBP,EAX
10007243  85ed                 TEST EBP,EBP
10007245  751d                 JNZ 0x10007264
10007247  833d64f4001000       CMP dword ptr [0x1000f464],0x0
1000724e  7414                 JZ 0x10007264
10007250  56                   PUSH ESI
10007251  e8cac4ffff           CALL 0x10003720
10007256  83c404               ADD ESP,0x4
10007259  85c0                 TEST EAX,EAX
1000725b  758c                 JNZ 0x100071e9
1000725d  33c0                 XOR EAX,EAX
1000725f  5d                   POP EBP
10007260  5f                   POP EDI
10007261  5e                   POP ESI
10007262  5b                   POP EBX
10007263  c3                   RET
10007264  8bc5                 MOV EAX,EBP
10007266  5d                   POP EBP
10007267  5f                   POP EDI
10007268  5e                   POP ESI
10007269  5b                   POP EBX
1000726a  c3                   RET
; undefined 5 bytes at 1000726b

; ==== FUNCTION ___sbh_new_region entry=10007270 sig=undefined * * __stdcall ___sbh_new_region(void)
10007270  833d90f2001000       CMP dword ptr [0x1000f290],0x0
10007277  53                   PUSH EBX
10007278  56                   PUSH ESI
10007279  57                   PUSH EDI
1000727a  55                   PUSH EBP
1000727b  756c                 JNZ 0x100072e9
1000727d  be80ea0010           MOV ESI,0x1000ea80
10007282  6a04                 PUSH 0x4
10007284  8b3dd4210110         MOV EDI,dword ptr [0x100121d4]
1000728a  6800200000           PUSH 0x2000
1000728f  6800004000           PUSH 0x400000
10007294  6a00                 PUSH 0x0
10007296  ffd7                 CALL EDI
10007298  8bd8                 MOV EBX,EAX
1000729a  85db                 TEST EBX,EBX
1000729c  0f8420010000         JZ 0x100073c2
100072a2  6a04                 PUSH 0x4
100072a4  6800100000           PUSH 0x1000
100072a9  6800000100           PUSH 0x10000
100072ae  53                   PUSH EBX
100072af  ffd7                 CALL EDI
100072b1  85c0                 TEST EAX,EAX
100072b3  0f84fb000000         JZ 0x100073b4
100072b9  81fe80ea0010         CMP ESI,0x1000ea80
100072bf  754c                 JNZ 0x1000730d
100072c1  833d80ea001000       CMP dword ptr [0x1000ea80],0x0
100072c8  750a                 JNZ 0x100072d4
100072ca  c70580ea001080ea0010 MOV dword ptr [0x1000ea80],0x1000ea80
100072d4  833d84ea001000       CMP dword ptr [0x1000ea84],0x0
100072db  7549                 JNZ 0x10007326
100072dd  c70584ea001080ea0010 MOV dword ptr [0x1000ea84],0x1000ea80
100072e7  eb3d                 JMP 0x10007326
100072e9  6814080000           PUSH 0x814
100072ee  a164160110           MOV EAX,[0x10011664]
100072f3  6a00                 PUSH 0x0
100072f5  50                   PUSH EAX
100072f6  ff15c0210110         CALL dword ptr [0x100121c0]
100072fc  8bf0                 MOV ESI,EAX
100072fe  85f6                 TEST ESI,ESI
10007300  0f857cffffff         JNZ 0x10007282
10007306  33c0                 XOR EAX,EAX
10007308  5d                   POP EBP
10007309  5f                   POP EDI
1000730a  5e                   POP ESI
1000730b  5b                   POP EBX
1000730c  c3                   RET
1000730d  c70680ea0010         MOV dword ptr [ESI],0x1000ea80
10007313  a184ea0010           MOV EAX,[0x1000ea84]
10007318  894604               MOV dword ptr [ESI + 0x4],EAX
1000731b  893584ea0010         MOV dword ptr [0x1000ea84],ESI
10007321  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007324  8930                 MOV dword ptr [EAX],ESI
10007326  33ed                 XOR EBP,EBP
10007328  b8f0000000           MOV EAX,0xf0
1000732d  b9ff000000           MOV ECX,0xff
10007332  baf1000000           MOV EDX,0xf1
10007337  899e10080000         MOV dword ptr [ESI + 0x810],EBX
1000733d  896e08               MOV dword ptr [ESI + 0x8],EBP
10007340  c7460c10000000       MOV dword ptr [ESI + 0xc],0x10
10007347  8d3c2e               LEA EDI,[ESI + EBP*0x1]
1000734a  83fd10               CMP EBP,0x10
1000734d  7d05                 JGE 0x10007354
1000734f  884710               MOV byte ptr [EDI + 0x10],AL
10007352  eb03                 JMP 0x10007357
10007354  884f10               MOV byte ptr [EDI + 0x10],CL
10007357  45                   INC EBP
10007358  889710040000         MOV byte ptr [EDI + 0x410],DL
1000735e  81fd00040000         CMP EBP,0x400
10007364  7ce1                 JL 0x10007347
10007366  8bfb                 MOV EDI,EBX
10007368  33c0                 XOR EAX,EAX
1000736a  b900400000           MOV ECX,0x4000
1000736f  f3ab                 STOSD.REP ES:EDI
10007371  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007377  0500000100           ADD EAX,0x10000
1000737c  3bc3                 CMP EAX,EBX
1000737e  762d                 JBE 0x100073ad
10007380  baf0000000           MOV EDX,0xf0
10007385  b9ff000000           MOV ECX,0xff
1000738a  8d4308               LEA EAX,[EBX + 0x8]
1000738d  8903                 MOV dword ptr [EBX],EAX
1000738f  895304               MOV dword ptr [EBX + 0x4],EDX
10007392  888bf8000000         MOV byte ptr [EBX + 0xf8],CL
10007398  81c300100000         ADD EBX,0x1000
1000739e  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100073a4  0500000100           ADD EAX,0x10000
100073a9  3bc3                 CMP EAX,EBX
100073ab  77dd                 JA 0x1000738a
100073ad  8bc6                 MOV EAX,ESI
100073af  5d                   POP EBP
100073b0  5f                   POP EDI
100073b1  5e                   POP ESI
100073b2  5b                   POP EBX
100073b3  c3                   RET
100073b4  6800800000           PUSH 0x8000
100073b9  6a00                 PUSH 0x0
100073bb  53                   PUSH EBX
100073bc  ff1584210110         CALL dword ptr [0x10012184]
100073c2  81fe80ea0010         CMP ESI,0x1000ea80
100073c8  740f                 JZ 0x100073d9
100073ca  56                   PUSH ESI
100073cb  a164160110           MOV EAX,[0x10011664]
100073d0  6a00                 PUSH 0x0
100073d2  50                   PUSH EAX
100073d3  ff15bc210110         CALL dword ptr [0x100121bc]
100073d9  33c0                 XOR EAX,EAX
100073db  5d                   POP EBP
100073dc  5f                   POP EDI
100073dd  5e                   POP ESI
100073de  5b                   POP EBX
100073df  c3                   RET

; ==== FUNCTION ___sbh_release_region entry=100073e0 sig=undefined __cdecl ___sbh_release_region(undefined * * param_1)
100073e0  56                   PUSH ESI
100073e1  6800800000           PUSH 0x8000
100073e6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100073ea  6a00                 PUSH 0x0
100073ec  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
100073f2  50                   PUSH EAX
100073f3  ff1584210110         CALL dword ptr [0x10012184]
100073f9  393594f20010         CMP dword ptr [0x1000f294],ESI
100073ff  7508                 JNZ 0x10007409
10007401  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007404  a394f20010           MOV [0x1000f294],EAX
10007409  81fe80ea0010         CMP ESI,0x1000ea80
1000740f  7421                 JZ 0x10007432
10007411  8b06                 MOV EAX,dword ptr [ESI]
10007413  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10007416  56                   PUSH ESI
10007417  6a00                 PUSH 0x0
10007419  8901                 MOV dword ptr [ECX],EAX
1000741b  8b06                 MOV EAX,dword ptr [ESI]
1000741d  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10007420  895004               MOV dword ptr [EAX + 0x4],EDX
10007423  8b0d64160110         MOV ECX,dword ptr [0x10011664]
10007429  51                   PUSH ECX
1000742a  ff15bc210110         CALL dword ptr [0x100121bc]
10007430  5e                   POP ESI
10007431  c3                   RET
10007432  c70590f2001000000000 MOV dword ptr [0x1000f290],0x0
1000743c  5e                   POP ESI
1000743d  c3                   RET
; undefined 2 bytes at 1000743e

; ==== FUNCTION ___sbh_decommit_pages entry=10007440 sig=undefined __cdecl ___sbh_decommit_pages(int param_1)
10007440  83ec04               SUB ESP,0x4
10007443  53                   PUSH EBX
10007444  56                   PUSH ESI
10007445  57                   PUSH EDI
10007446  8b3584ea0010         MOV ESI,dword ptr [0x1000ea84]
1000744c  55                   PUSH EBP
1000744d  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
10007454  0f84a2000000         JZ 0x100074fc
1000745a  bdff030000           MOV EBP,0x3ff
1000745f  8d9e0f040000         LEA EBX,[ESI + 0x40f]
10007465  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000746d  bf00f03f00           MOV EDI,0x3ff000
10007472  803bf0               CMP byte ptr [EBX],0xf0
10007475  753f                 JNZ 0x100074b6
10007477  6800400000           PUSH 0x4000
1000747c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007482  6800100000           PUSH 0x1000
10007487  03c7                 ADD EAX,EDI
10007489  50                   PUSH EAX
1000748a  ff1584210110         CALL dword ptr [0x10012184]
10007490  85c0                 TEST EAX,EAX
10007492  7422                 JZ 0x100074b6
10007494  c603ff               MOV byte ptr [EBX],0xff
10007497  ff0d98f20010         DEC dword ptr [0x1000f298]
1000749d  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100074a0  83f8ff               CMP EAX,-0x1
100074a3  7404                 JZ 0x100074a9
100074a5  3be8                 CMP EBP,EAX
100074a7  7d03                 JGE 0x100074ac
100074a9  896e0c               MOV dword ptr [ESI + 0xc],EBP
100074ac  ff442410             INC dword ptr [ESP + 0x10]
100074b0  ff4c2418             DEC dword ptr [ESP + 0x18]
100074b4  740c                 JZ 0x100074c2
100074b6  81ef00100000         SUB EDI,0x1000
100074bc  4d                   DEC EBP
100074bd  4b                   DEC EBX
100074be  85ff                 TEST EDI,EDI
100074c0  7db0                 JGE 0x10007472
100074c2  837c241000           CMP dword ptr [ESP + 0x10],0x0
100074c7  8bc6                 MOV EAX,ESI
100074c9  8b7604               MOV ESI,dword ptr [ESI + 0x4]
100074cc  742e                 JZ 0x100074fc
100074ce  807810ff             CMP byte ptr [EAX + 0x10],0xff
100074d2  7528                 JNZ 0x100074fc
100074d4  ba01000000           MOV EDX,0x1
100074d9  8d4811               LEA ECX,[EAX + 0x11]
100074dc  8039ff               CMP byte ptr [ECX],0xff
100074df  750a                 JNZ 0x100074eb
100074e1  42                   INC EDX
100074e2  41                   INC ECX
100074e3  81fa00040000         CMP EDX,0x400
100074e9  7cf1                 JL 0x100074dc
100074eb  81fa00040000         CMP EDX,0x400
100074f1  7509                 JNZ 0x100074fc
100074f3  50                   PUSH EAX
100074f4  e8e7feffff           CALL 0x100073e0
100074f9  83c404               ADD ESP,0x4
100074fc  3b3584ea0010         CMP ESI,dword ptr [0x1000ea84]
10007502  740b                 JZ 0x1000750f
10007504  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007509  0f8f3effffff         JG 0x1000744d
1000750f  5d                   POP EBP
10007510  5f                   POP EDI
10007511  5e                   POP ESI
10007512  5b                   POP EBX
10007513  83c404               ADD ESP,0x4
10007516  c3                   RET
; undefined 9 bytes at 10007517

; ==== FUNCTION ___sbh_find_block entry=10007520 sig=int __cdecl ___sbh_find_block(undefined * param_1, undefined4 * param_2, uint * param_3)
10007520  b980ea0010           MOV ECX,0x1000ea80
10007525  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10007529  8b8110080000         MOV EAX,dword ptr [ECX + 0x810]
1000752f  85c0                 TEST EAX,EAX
10007531  740d                 JZ 0x10007540
10007533  3bd0                 CMP EDX,EAX
10007535  7609                 JBE 0x10007540
10007537  0500004000           ADD EAX,0x400000
1000753c  3bc2                 CMP EAX,EDX
1000753e  770d                 JA 0x1000754d
10007540  8b09                 MOV ECX,dword ptr [ECX]
10007542  81f980ea0010         CMP ECX,0x1000ea80
10007548  75df                 JNZ 0x10007529
1000754a  33c0                 XOR EAX,EAX
1000754c  c3                   RET
1000754d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007551  8908                 MOV dword ptr [EAX],ECX
10007553  8bca                 MOV ECX,EDX
10007555  81e100f0ffff         AND ECX,0xfffff000
1000755b  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000755f  2bd1                 SUB EDX,ECX
10007561  8908                 MOV dword ptr [EAX],ECX
10007563  81ea00010000         SUB EDX,0x100
10007569  c1fa04               SAR EDX,0x4
1000756c  8d440a08             LEA EAX,[EDX + ECX*0x1 + 0x8]
10007570  c3                   RET
; undefined 15 bytes at 10007571

; ==== FUNCTION ___sbh_free_block entry=10007580 sig=undefined __cdecl ___sbh_free_block(int param_1, int param_2, char * param_3)
10007580  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10007584  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007588  2b8810080000         SUB ECX,dword ptr [EAX + 0x810]
1000758e  c1f90c               SAR ECX,0xc
10007591  03c1                 ADD EAX,ECX
10007593  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007597  8a11                 MOV DL,byte ptr [ECX]
10007599  005010               ADD byte ptr [EAX + 0x10],DL
1000759c  c60100               MOV byte ptr [ECX],0x0
1000759f  c68010040000f1       MOV byte ptr [EAX + 0x410],0xf1
100075a6  807810f0             CMP byte ptr [EAX + 0x10],0xf0
100075aa  7519                 JNZ 0x100075c5
100075ac  ff0598f20010         INC dword ptr [0x1000f298]
100075b2  833d98f2001020       CMP dword ptr [0x1000f298],0x20
100075b9  750a                 JNZ 0x100075c5
100075bb  6a10                 PUSH 0x10
100075bd  e87efeffff           CALL 0x10007440
100075c2  83c404               ADD ESP,0x4
100075c5  c3                   RET
; undefined 10 bytes at 100075c6

; ==== FUNCTION ___sbh_alloc_block entry=100075d0 sig=undefined * __cdecl ___sbh_alloc_block(uint param_1)
100075d0  53                   PUSH EBX
100075d1  56                   PUSH ESI
100075d2  57                   PUSH EDI
100075d3  8b3594f20010         MOV ESI,dword ptr [0x1000f294]
100075d9  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100075dd  55                   PUSH EBP
100075de  83be1008000000       CMP dword ptr [ESI + 0x810],0x0
100075e5  0f84b4000000         JZ 0x1000769f
100075eb  8b7e08               MOV EDI,dword ptr [ESI + 0x8]
100075ee  81ff00040000         CMP EDI,0x400
100075f4  7d54                 JGE 0x1000764a
100075f6  8bef                 MOV EBP,EDI
100075f8  c1e50c               SHL EBP,0xc
100075fb  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
100075ff  33c0                 XOR EAX,EAX
10007601  8ac1                 MOV AL,CL
10007603  3bd8                 CMP EBX,EAX
10007605  7734                 JA 0x1000763b
10007607  80f9ff               CMP CL,0xff
1000760a  742f                 JZ 0x1000763b
1000760c  33c9                 XOR ECX,ECX
1000760e  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
10007615  3bcb                 CMP ECX,EBX
10007617  7622                 JBE 0x1000763b
10007619  53                   PUSH EBX
1000761a  50                   PUSH EAX
1000761b  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007621  03c5                 ADD EAX,EBP
10007623  50                   PUSH EAX
10007624  e827020000           CALL 0x10007850
10007629  83c40c               ADD ESP,0xc
1000762c  85c0                 TEST EAX,EAX
1000762e  0f85dc000000         JNZ 0x10007710
10007634  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
1000763b  81c500100000         ADD EBP,0x1000
10007641  47                   INC EDI
10007642  81fd00004000         CMP EBP,0x400000
10007648  7cb1                 JL 0x100075fb
1000764a  33ed                 XOR EBP,EBP
1000764c  33ff                 XOR EDI,EDI
1000764e  396e08               CMP dword ptr [ESI + 0x8],EBP
10007651  7e4c                 JLE 0x1000769f
10007653  8a4c3710             MOV CL,byte ptr [EDI + ESI*0x1 + 0x10]
10007657  33c0                 XOR EAX,EAX
10007659  8ac1                 MOV AL,CL
1000765b  3bd8                 CMP EBX,EAX
1000765d  7734                 JA 0x10007693
1000765f  80f9ff               CMP CL,0xff
10007662  742f                 JZ 0x10007693
10007664  33c9                 XOR ECX,ECX
10007666  8a8c3710040000       MOV CL,byte ptr [EDI + ESI*0x1 + 0x410]
1000766d  3bcb                 CMP ECX,EBX
1000766f  7622                 JBE 0x10007693
10007671  53                   PUSH EBX
10007672  50                   PUSH EAX
10007673  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007679  03c5                 ADD EAX,EBP
1000767b  50                   PUSH EAX
1000767c  e8cf010000           CALL 0x10007850
10007681  83c40c               ADD ESP,0xc
10007684  85c0                 TEST EAX,EAX
10007686  0f8596000000         JNZ 0x10007722
1000768c  889c3710040000       MOV byte ptr [EDI + ESI*0x1 + 0x410],BL
10007693  81c500100000         ADD EBP,0x1000
10007699  47                   INC EDI
1000769a  397e08               CMP dword ptr [ESI + 0x8],EDI
1000769d  7fb4                 JG 0x10007653
1000769f  8b36                 MOV ESI,dword ptr [ESI]
100076a1  3b3594f20010         CMP ESI,dword ptr [0x1000f294]
100076a7  0f8531ffffff         JNZ 0x100075de
100076ad  be80ea0010           MOV ESI,0x1000ea80
100076b2  33c0                 XOR EAX,EAX
100076b4  b9ffffffff           MOV ECX,0xffffffff
100076b9  398610080000         CMP dword ptr [ESI + 0x810],EAX
100076bf  7405                 JZ 0x100076c6
100076c1  394e0c               CMP dword ptr [ESI + 0xc],ECX
100076c4  756e                 JNZ 0x10007734
100076c6  8b36                 MOV ESI,dword ptr [ESI]
100076c8  81fe80ea0010         CMP ESI,0x1000ea80
100076ce  75e9                 JNZ 0x100076b9
100076d0  e89bfbffff           CALL 0x10007270
100076d5  85c0                 TEST EAX,EAX
100076d7  0f8466010000         JZ 0x10007843
100076dd  8b9010080000         MOV EDX,dword ptr [EAX + 0x810]
100076e3  8d0c13               LEA ECX,[EBX + EDX*0x1]
100076e6  885a08               MOV byte ptr [EDX + 0x8],BL
100076e9  83c108               ADD ECX,0x8
100076ec  a394f20010           MOV [0x1000f294],EAX
100076f1  890a                 MOV dword ptr [EDX],ECX
100076f3  b9f0000000           MOV ECX,0xf0
100076f8  2bcb                 SUB ECX,EBX
100076fa  5d                   POP EBP
100076fb  5f                   POP EDI
100076fc  894a04               MOV dword ptr [EDX + 0x4],ECX
100076ff  5e                   POP ESI
10007700  285810               SUB byte ptr [EAX + 0x10],BL
10007703  8b8010080000         MOV EAX,dword ptr [EAX + 0x810]
10007709  5b                   POP EBX
1000770a  0500010000           ADD EAX,0x100
1000770f  c3                   RET
10007710  5d                   POP EBP
10007711  893594f20010         MOV dword ptr [0x1000f294],ESI
10007717  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
1000771b  897e08               MOV dword ptr [ESI + 0x8],EDI
1000771e  5f                   POP EDI
1000771f  5e                   POP ESI
10007720  5b                   POP EBX
10007721  c3                   RET
10007722  5d                   POP EBP
10007723  893594f20010         MOV dword ptr [0x1000f294],ESI
10007729  285c3710             SUB byte ptr [EDI + ESI*0x1 + 0x10],BL
1000772d  897e08               MOV dword ptr [ESI + 0x8],EDI
10007730  5f                   POP EDI
10007731  5e                   POP ESI
10007732  5b                   POP EBX
10007733  c3                   RET
10007734  8b560c               MOV EDX,dword ptr [ESI + 0xc]
10007737  8bfa                 MOV EDI,EDX
10007739  8d4a10               LEA ECX,[EDX + 0x10]
1000773c  81f900040000         CMP ECX,0x400
10007742  7c05                 JL 0x10007749
10007744  b900040000           MOV ECX,0x400
10007749  47                   INC EDI
1000774a  3bcf                 CMP ECX,EDI
1000774c  7e10                 JLE 0x1000775e
1000774e  b8ff000000           MOV EAX,0xff
10007753  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
10007757  7505                 JNZ 0x1000775e
10007759  47                   INC EDI
1000775a  3bcf                 CMP ECX,EDI
1000775c  7ff5                 JG 0x10007753
1000775e  8bea                 MOV EBP,EDX
10007760  6a04                 PUSH 0x4
10007762  c1e50c               SHL EBP,0xc
10007765  6800100000           PUSH 0x1000
1000776a  8bc7                 MOV EAX,EDI
1000776c  2bc2                 SUB EAX,EDX
1000776e  c1e00c               SHL EAX,0xc
10007771  50                   PUSH EAX
10007772  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007778  03c5                 ADD EAX,EBP
1000777a  50                   PUSH EAX
1000777b  ff15d4210110         CALL dword ptr [0x100121d4]
10007781  03ae10080000         ADD EBP,dword ptr [ESI + 0x810]
10007787  3bc5                 CMP EAX,EBP
10007789  0f85ad000000         JNZ 0x1000783c
1000778f  8b6e0c               MOV EBP,dword ptr [ESI + 0xc]
10007792  8bd5                 MOV EDX,EBP
10007794  c1e20c               SHL EDX,0xc
10007797  039610080000         ADD EDX,dword ptr [ESI + 0x810]
1000779d  3bef                 CMP EBP,EDI
1000779f  7d30                 JGE 0x100077d1
100077a1  b8f0000000           MOV EAX,0xf0
100077a6  8d4a08               LEA ECX,[EDX + 0x8]
100077a9  45                   INC EBP
100077aa  890a                 MOV dword ptr [EDX],ECX
100077ac  81c200100000         ADD EDX,0x1000
100077b2  8d4c35ff             LEA ECX,[EBP + ESI*0x1 + -0x1]
100077b6  3bef                 CMP EBP,EDI
100077b8  898204f0ffff         MOV dword ptr [EDX + 0xfffff004],EAX
100077be  c682f8f0ffffff       MOV byte ptr [EDX + 0xfffff0f8],0xff
100077c5  884110               MOV byte ptr [ECX + 0x10],AL
100077c8  c68110040000f1       MOV byte ptr [ECX + 0x410],0xf1
100077cf  7cd5                 JL 0x100077a6
100077d1  893594f20010         MOV dword ptr [0x1000f294],ESI
100077d7  81ff00040000         CMP EDI,0x400
100077dd  7d14                 JGE 0x100077f3
100077df  b8ff000000           MOV EAX,0xff
100077e4  38443710             CMP byte ptr [EDI + ESI*0x1 + 0x10],AL
100077e8  7409                 JZ 0x100077f3
100077ea  47                   INC EDI
100077eb  81ff00040000         CMP EDI,0x400
100077f1  7cf1                 JL 0x100077e4
100077f3  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
100077f6  81ff00040000         CMP EDI,0x400
100077fc  c7460cffffffff       MOV dword ptr [ESI + 0xc],0xffffffff
10007803  7d03                 JGE 0x10007808
10007805  897e0c               MOV dword ptr [ESI + 0xc],EDI
10007808  8bd1                 MOV EDX,ECX
1000780a  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007810  c1e20c               SHL EDX,0xc
10007813  03c2                 ADD EAX,EDX
10007815  885808               MOV byte ptr [EAX + 0x8],BL
10007818  894e08               MOV dword ptr [ESI + 0x8],ECX
1000781b  285c3110             SUB byte ptr [ECX + ESI*0x1 + 0x10],BL
1000781f  8d0c03               LEA ECX,[EBX + EAX*0x1]
10007822  83c108               ADD ECX,0x8
10007825  5d                   POP EBP
10007826  5f                   POP EDI
10007827  8908                 MOV dword ptr [EAX],ECX
10007829  295804               SUB dword ptr [EAX + 0x4],EBX
1000782c  8b8610080000         MOV EAX,dword ptr [ESI + 0x810]
10007832  5e                   POP ESI
10007833  5b                   POP EBX
10007834  8d841000010000       LEA EAX,[EAX + EDX*0x1 + 0x100]
1000783b  c3                   RET
1000783c  33c0                 XOR EAX,EAX
1000783e  5d                   POP EBP
1000783f  5f                   POP EDI
10007840  5e                   POP ESI
10007841  5b                   POP EBX
10007842  c3                   RET
10007843  33c0                 XOR EAX,EAX
10007845  5d                   POP EBP
10007846  5f                   POP EDI
10007847  5e                   POP ESI
10007848  5b                   POP EBX
10007849  c3                   RET
; undefined 6 bytes at 1000784a

; ==== FUNCTION ___sbh_alloc_block_from_page entry=10007850 sig=int __cdecl ___sbh_alloc_block_from_page(int * param_1, uint param_2, uint param_3)
10007850  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007854  53                   PUSH EBX
10007855  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007859  56                   PUSH ESI
1000785a  57                   PUSH EDI
1000785b  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000785e  55                   PUSH EBP
1000785f  8b38                 MOV EDI,dword ptr [EAX]
10007861  8bef                 MOV EBP,EDI
10007863  3bca                 CMP ECX,EDX
10007865  7233                 JC 0x1000789a
10007867  8d88f8000000         LEA ECX,[EAX + 0xf8]
1000786d  8d343a               LEA ESI,[EDX + EDI*0x1]
10007870  8817                 MOV byte ptr [EDI],DL
10007872  3bf1                 CMP ESI,ECX
10007874  7307                 JNC 0x1000787d
10007876  0110                 ADD dword ptr [EAX],EDX
10007878  295004               SUB dword ptr [EAX + 0x4],EDX
1000787b  eb0c                 JMP 0x10007889
1000787d  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10007884  8d4808               LEA ECX,[EAX + 0x8]
10007887  8908                 MOV dword ptr [EAX],ECX
10007889  2bf8                 SUB EDI,EAX
1000788b  5d                   POP EBP
1000788c  c1e704               SHL EDI,0x4
1000788f  8d840780000000       LEA EAX,[EDI + EAX*0x1 + 0x80]
10007896  5f                   POP EDI
10007897  5e                   POP ESI
10007898  5b                   POP EBX
10007899  c3                   RET
1000789a  03cf                 ADD ECX,EDI
1000789c  803900               CMP byte ptr [ECX],0x0
1000789f  7402                 JZ 0x100078a3
100078a1  8be9                 MOV EBP,ECX
100078a3  8d342a               LEA ESI,[EDX + EBP*0x1]
100078a6  8d88f8000000         LEA ECX,[EAX + 0xf8]
100078ac  3bf1                 CMP ESI,ECX
100078ae  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100078b2  0f8386000000         JNC 0x1000793e
100078b8  8a4d00               MOV CL,byte ptr [EBP]
100078bb  84c9                 TEST CL,CL
100078bd  752d                 JNZ 0x100078ec
100078bf  8d4d01               LEA ECX,[EBP + 0x1]
100078c2  bb01000000           MOV EBX,0x1
100078c7  803900               CMP byte ptr [ECX],0x0
100078ca  7507                 JNZ 0x100078d3
100078cc  41                   INC ECX
100078cd  43                   INC EBX
100078ce  803900               CMP byte ptr [ECX],0x0
100078d1  74f9                 JZ 0x100078cc
100078d3  3bda                 CMP EBX,EDX
100078d5  7331                 JNC 0x10007908
100078d7  3bfd                 CMP EDI,EBP
100078d9  7507                 JNZ 0x100078e2
100078db  8be9                 MOV EBP,ECX
100078dd  895804               MOV dword ptr [EAX + 0x4],EBX
100078e0  eb10                 JMP 0x100078f2
100078e2  2bf3                 SUB ESI,EBX
100078e4  3bd6                 CMP EDX,ESI
100078e6  7719                 JA 0x10007901
100078e8  8be9                 MOV EBP,ECX
100078ea  eb06                 JMP 0x100078f2
100078ec  33db                 XOR EBX,EBX
100078ee  8ad9                 MOV BL,CL
100078f0  03eb                 ADD EBP,EBX
100078f2  8d1c2a               LEA EBX,[EDX + EBP*0x1]
100078f5  8d88f8000000         LEA ECX,[EAX + 0xf8]
100078fb  3bd9                 CMP EBX,ECX
100078fd  72b9                 JC 0x100078b8
100078ff  eb3d                 JMP 0x1000793e
10007901  33c0                 XOR EAX,EAX
10007903  5d                   POP EBP
10007904  5f                   POP EDI
10007905  5e                   POP ESI
10007906  5b                   POP EBX
10007907  c3                   RET
10007908  8d342a               LEA ESI,[EDX + EBP*0x1]
1000790b  8d88f8000000         LEA ECX,[EAX + 0xf8]
10007911  3bf1                 CMP ESI,ECX
10007913  7309                 JNC 0x1000791e
10007915  2bda                 SUB EBX,EDX
10007917  8930                 MOV dword ptr [EAX],ESI
10007919  895804               MOV dword ptr [EAX + 0x4],EBX
1000791c  eb0c                 JMP 0x1000792a
1000791e  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
10007925  8d4808               LEA ECX,[EAX + 0x8]
10007928  8908                 MOV dword ptr [EAX],ECX
1000792a  885500               MOV byte ptr [EBP],DL
1000792d  2be8                 SUB EBP,EAX
1000792f  c1e504               SHL EBP,0x4
10007932  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
10007939  5d                   POP EBP
1000793a  5f                   POP EDI
1000793b  5e                   POP ESI
1000793c  5b                   POP EBX
1000793d  c3                   RET
1000793e  8d6808               LEA EBP,[EAX + 0x8]
10007941  8d5808               LEA EBX,[EAX + 0x8]
10007944  3bfb                 CMP EDI,EBX
10007946  7640                 JBE 0x10007988
10007948  8d1c2a               LEA EBX,[EDX + EBP*0x1]
1000794b  8d88f7000000         LEA ECX,[EAX + 0xf7]
10007951  3bd9                 CMP EBX,ECX
10007953  7733                 JA 0x10007988
10007955  8a4d00               MOV CL,byte ptr [EBP]
10007958  84c9                 TEST CL,CL
1000795a  7522                 JNZ 0x1000797e
1000795c  8d4d01               LEA ECX,[EBP + 0x1]
1000795f  bb01000000           MOV EBX,0x1
10007964  803900               CMP byte ptr [ECX],0x0
10007967  7507                 JNZ 0x10007970
10007969  41                   INC ECX
1000796a  43                   INC EBX
1000796b  803900               CMP byte ptr [ECX],0x0
1000796e  74f9                 JZ 0x10007969
10007970  3bda                 CMP EBX,EDX
10007972  7322                 JNC 0x10007996
10007974  2bf3                 SUB ESI,EBX
10007976  3bd6                 CMP EDX,ESI
10007978  7715                 JA 0x1000798f
1000797a  8be9                 MOV EBP,ECX
1000797c  eb06                 JMP 0x10007984
1000797e  33db                 XOR EBX,EBX
10007980  8ad9                 MOV BL,CL
10007982  03eb                 ADD EBP,EBX
10007984  3bfd                 CMP EDI,EBP
10007986  77c0                 JA 0x10007948
10007988  33c0                 XOR EAX,EAX
1000798a  5d                   POP EBP
1000798b  5f                   POP EDI
1000798c  5e                   POP ESI
1000798d  5b                   POP EBX
1000798e  c3                   RET
1000798f  33c0                 XOR EAX,EAX
10007991  5d                   POP EBP
10007992  5f                   POP EDI
10007993  5e                   POP ESI
10007994  5b                   POP EBX
10007995  c3                   RET
10007996  8d342a               LEA ESI,[EDX + EBP*0x1]
10007999  8d88f8000000         LEA ECX,[EAX + 0xf8]
1000799f  3bf1                 CMP ESI,ECX
100079a1  7309                 JNC 0x100079ac
100079a3  2bda                 SUB EBX,EDX
100079a5  8930                 MOV dword ptr [EAX],ESI
100079a7  895804               MOV dword ptr [EAX + 0x4],EBX
100079aa  eb0c                 JMP 0x100079b8
100079ac  c7400400000000       MOV dword ptr [EAX + 0x4],0x0
100079b3  8d4808               LEA ECX,[EAX + 0x8]
100079b6  8908                 MOV dword ptr [EAX],ECX
100079b8  885500               MOV byte ptr [EBP],DL
100079bb  2be8                 SUB EBP,EAX
100079bd  c1e504               SHL EBP,0x4
100079c0  8d840580000000       LEA EAX,[EBP + EAX*0x1 + 0x80]
100079c7  5d                   POP EBP
100079c8  5f                   POP EDI
100079c9  5e                   POP ESI
100079ca  5b                   POP EBX
100079cb  c3                   RET
; undefined 4 bytes at 100079cc

; ==== FUNCTION ___sbh_resize_block entry=100079d0 sig=undefined4 __cdecl ___sbh_resize_block(int param_1, int * param_2, byte * param_3, uint param_4)
100079d0  53                   PUSH EBX
100079d1  33c0                 XOR EAX,EAX
100079d3  56                   PUSH ESI
100079d4  33d2                 XOR EDX,EDX
100079d6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100079da  57                   PUSH EDI
100079db  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100079df  55                   PUSH EBP
100079e0  8a13                 MOV DL,byte ptr [EBX]
100079e2  3bd1                 CMP EDX,ECX
100079e4  7636                 JBE 0x10007a1c
100079e6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100079ea  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100079ee  8bfe                 MOV EDI,ESI
100079f0  2ad1                 SUB DL,CL
100079f2  880b                 MOV byte ptr [EBX],CL
100079f4  2bb810080000         SUB EDI,dword ptr [EAX + 0x810]
100079fa  5d                   POP EBP
100079fb  c1ff0c               SAR EDI,0xc
100079fe  00540710             ADD byte ptr [EDI + EAX*0x1 + 0x10],DL
10007a02  5f                   POP EDI
10007a03  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10007a09  c1fe0c               SAR ESI,0xc
10007a0c  c6840610040000f1     MOV byte ptr [ESI + EAX*0x1 + 0x410],0xf1
10007a14  b801000000           MOV EAX,0x1
10007a19  5e                   POP ESI
10007a1a  5b                   POP EBX
10007a1b  c3                   RET
10007a1c  7375                 JNC 0x10007a93
10007a1e  8d3c0b               LEA EDI,[EBX + ECX*0x1]
10007a21  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10007a25  8daef8000000         LEA EBP,[ESI + 0xf8]
10007a2b  3bfd                 CMP EDI,EBP
10007a2d  7764                 JA 0x10007a93
10007a2f  8d2c13               LEA EBP,[EBX + EDX*0x1]
10007a32  3bef                 CMP EBP,EDI
10007a34  730d                 JNC 0x10007a43
10007a36  807d0000             CMP byte ptr [EBP],0x0
10007a3a  7505                 JNZ 0x10007a41
10007a3c  45                   INC EBP
10007a3d  3bef                 CMP EBP,EDI
10007a3f  72f5                 JC 0x10007a36
10007a41  3bef                 CMP EBP,EDI
10007a43  754e                 JNZ 0x10007a93
10007a45  880b                 MOV byte ptr [EBX],CL
10007a47  8b06                 MOV EAX,dword ptr [ESI]
10007a49  3bd8                 CMP EBX,EAX
10007a4b  772e                 JA 0x10007a7b
10007a4d  3bc7                 CMP EAX,EDI
10007a4f  732a                 JNC 0x10007a7b
10007a51  8daef8000000         LEA EBP,[ESI + 0xf8]
10007a57  3bef                 CMP EBP,EDI
10007a59  7614                 JBE 0x10007a6f
10007a5b  33c0                 XOR EAX,EAX
10007a5d  893e                 MOV dword ptr [ESI],EDI
10007a5f  3807                 CMP byte ptr [EDI],AL
10007a61  7507                 JNZ 0x10007a6a
10007a63  40                   INC EAX
10007a64  47                   INC EDI
10007a65  803f00               CMP byte ptr [EDI],0x0
10007a68  74f9                 JZ 0x10007a63
10007a6a  894604               MOV dword ptr [ESI + 0x4],EAX
10007a6d  eb0c                 JMP 0x10007a7b
10007a6f  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10007a76  8d4608               LEA EAX,[ESI + 0x8]
10007a79  8906                 MOV dword ptr [ESI],EAX
10007a7b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007a7f  2ad1                 SUB DL,CL
10007a81  2bb010080000         SUB ESI,dword ptr [EAX + 0x810]
10007a87  c1fe0c               SAR ESI,0xc
10007a8a  00540610             ADD byte ptr [ESI + EAX*0x1 + 0x10],DL
10007a8e  b801000000           MOV EAX,0x1
10007a93  5d                   POP EBP
10007a94  5f                   POP EDI
10007a95  5e                   POP ESI
10007a96  5b                   POP EBX
10007a97  c3                   RET
; undefined 8 bytes at 10007a98

; ==== FUNCTION ___crtMessageBoxA entry=10007aa0 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10007aa0  53                   PUSH EBX
10007aa1  56                   PUSH ESI
10007aa2  57                   PUSH EDI
10007aa3  33f6                 XOR ESI,ESI
10007aa5  3935bcf20010         CMP dword ptr [0x1000f2bc],ESI
10007aab  7542                 JNZ 0x10007aef
10007aad  68c8c70010           PUSH 0x1000c7c8
10007ab2  ff15d8210110         CALL dword ptr [0x100121d8]
10007ab8  8bd8                 MOV EBX,EAX
10007aba  85db                 TEST EBX,EBX
10007abc  746e                 JZ 0x10007b2c
10007abe  68bcc70010           PUSH 0x1000c7bc
10007ac3  8b3d38210110         MOV EDI,dword ptr [0x10012138]
10007ac9  53                   PUSH EBX
10007aca  ffd7                 CALL EDI
10007acc  a3bcf20010           MOV [0x1000f2bc],EAX
10007ad1  85c0                 TEST EAX,EAX
10007ad3  7457                 JZ 0x10007b2c
10007ad5  68acc70010           PUSH 0x1000c7ac
10007ada  53                   PUSH EBX
10007adb  ffd7                 CALL EDI
10007add  6898c70010           PUSH 0x1000c798
10007ae2  a3c0f20010           MOV [0x1000f2c0],EAX
10007ae7  53                   PUSH EBX
10007ae8  ffd7                 CALL EDI
10007aea  a3c4f20010           MOV [0x1000f2c4],EAX
10007aef  a1c0f20010           MOV EAX,[0x1000f2c0]
10007af4  85c0                 TEST EAX,EAX
10007af6  7404                 JZ 0x10007afc
10007af8  ffd0                 CALL EAX
10007afa  8bf0                 MOV ESI,EAX
10007afc  85f6                 TEST ESI,ESI
10007afe  7412                 JZ 0x10007b12
10007b00  833dc4f2001000       CMP dword ptr [0x1000f2c4],0x0
10007b07  7409                 JZ 0x10007b12
10007b09  56                   PUSH ESI
10007b0a  ff15c4f20010         CALL dword ptr [0x1000f2c4]
10007b10  8bf0                 MOV ESI,EAX
10007b12  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007b16  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10007b1a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10007b1e  50                   PUSH EAX
10007b1f  51                   PUSH ECX
10007b20  52                   PUSH EDX
10007b21  56                   PUSH ESI
10007b22  ff15bcf20010         CALL dword ptr [0x1000f2bc]
10007b28  5f                   POP EDI
10007b29  5e                   POP ESI
10007b2a  5b                   POP EBX
10007b2b  c3                   RET
10007b2c  33c0                 XOR EAX,EAX
10007b2e  5f                   POP EDI
10007b2f  5e                   POP ESI
10007b30  5b                   POP EBX
10007b31  c3                   RET
; undefined 14 bytes at 10007b32

; ==== FUNCTION _strncpy entry=10007b40 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10007b40  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10007b44  57                   PUSH EDI
10007b45  85c9                 TEST ECX,ECX
10007b47  747a                 JZ 0x10007bc3
10007b49  56                   PUSH ESI
10007b4a  53                   PUSH EBX
10007b4b  8bd9                 MOV EBX,ECX
10007b4d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007b51  f7c603000000         TEST ESI,0x3
10007b57  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10007b5b  7507                 JNZ 0x10007b64
10007b5d  c1e902               SHR ECX,0x2
10007b60  756f                 JNZ 0x10007bd1
10007b62  eb21                 JMP 0x10007b85
10007b64  8a06                 MOV AL,byte ptr [ESI]
10007b66  46                   INC ESI
10007b67  8807                 MOV byte ptr [EDI],AL
10007b69  47                   INC EDI
10007b6a  49                   DEC ECX
10007b6b  7425                 JZ 0x10007b92
10007b6d  84c0                 TEST AL,AL
10007b6f  7429                 JZ 0x10007b9a
10007b71  f7c603000000         TEST ESI,0x3
10007b77  75eb                 JNZ 0x10007b64
10007b79  8bd9                 MOV EBX,ECX
10007b7b  c1e902               SHR ECX,0x2
10007b7e  7551                 JNZ 0x10007bd1
10007b80  83e303               AND EBX,0x3
10007b83  740d                 JZ 0x10007b92
10007b85  8a06                 MOV AL,byte ptr [ESI]
10007b87  46                   INC ESI
10007b88  8807                 MOV byte ptr [EDI],AL
10007b8a  47                   INC EDI
10007b8b  84c0                 TEST AL,AL
10007b8d  742f                 JZ 0x10007bbe
10007b8f  4b                   DEC EBX
10007b90  75f3                 JNZ 0x10007b85
10007b92  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007b96  5b                   POP EBX
10007b97  5e                   POP ESI
10007b98  5f                   POP EDI
10007b99  c3                   RET
10007b9a  f7c703000000         TEST EDI,0x3
10007ba0  7412                 JZ 0x10007bb4
10007ba2  8807                 MOV byte ptr [EDI],AL
10007ba4  47                   INC EDI
10007ba5  49                   DEC ECX
10007ba6  0f848a000000         JZ 0x10007c36
10007bac  f7c703000000         TEST EDI,0x3
10007bb2  75ee                 JNZ 0x10007ba2
10007bb4  8bd9                 MOV EBX,ECX
10007bb6  c1e902               SHR ECX,0x2
10007bb9  756c                 JNZ 0x10007c27
10007bbb  8807                 MOV byte ptr [EDI],AL
10007bbd  47                   INC EDI
10007bbe  4b                   DEC EBX
10007bbf  75fa                 JNZ 0x10007bbb
10007bc1  5b                   POP EBX
10007bc2  5e                   POP ESI
10007bc3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007bc7  5f                   POP EDI
10007bc8  c3                   RET
10007bc9  8917                 MOV dword ptr [EDI],EDX
10007bcb  83c704               ADD EDI,0x4
10007bce  49                   DEC ECX
10007bcf  74af                 JZ 0x10007b80
10007bd1  bafffefe7e           MOV EDX,0x7efefeff
10007bd6  8b06                 MOV EAX,dword ptr [ESI]
10007bd8  03d0                 ADD EDX,EAX
10007bda  83f0ff               XOR EAX,0xffffffff
10007bdd  33c2                 XOR EAX,EDX
10007bdf  8b16                 MOV EDX,dword ptr [ESI]
10007be1  83c604               ADD ESI,0x4
10007be4  a900010181           TEST EAX,0x81010100
10007be9  74de                 JZ 0x10007bc9
10007beb  84d2                 TEST DL,DL
10007bed  742c                 JZ 0x10007c1b
10007bef  84f6                 TEST DH,DH
10007bf1  741e                 JZ 0x10007c11
10007bf3  f7c20000ff00         TEST EDX,0xff0000
10007bf9  740c                 JZ 0x10007c07
10007bfb  f7c2000000ff         TEST EDX,0xff000000
10007c01  75c6                 JNZ 0x10007bc9
10007c03  8917                 MOV dword ptr [EDI],EDX
10007c05  eb18                 JMP 0x10007c1f
10007c07  81e2ffff0000         AND EDX,0xffff
10007c0d  8917                 MOV dword ptr [EDI],EDX
10007c0f  eb0e                 JMP 0x10007c1f
10007c11  81e2ff000000         AND EDX,0xff
10007c17  8917                 MOV dword ptr [EDI],EDX
10007c19  eb04                 JMP 0x10007c1f
10007c1b  33d2                 XOR EDX,EDX
10007c1d  8917                 MOV dword ptr [EDI],EDX
10007c1f  83c704               ADD EDI,0x4
10007c22  33c0                 XOR EAX,EAX
10007c24  49                   DEC ECX
10007c25  740a                 JZ 0x10007c31
10007c27  33c0                 XOR EAX,EAX
10007c29  8907                 MOV dword ptr [EDI],EAX
10007c2b  83c704               ADD EDI,0x4
10007c2e  49                   DEC ECX
10007c2f  75f8                 JNZ 0x10007c29
10007c31  83e303               AND EBX,0x3
10007c34  7585                 JNZ 0x10007bbb
10007c36  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007c3a  5b                   POP EBX
10007c3b  5e                   POP ESI
10007c3c  5f                   POP EDI
10007c3d  c3                   RET
; undefined 2 bytes at 10007c3e

; ==== FUNCTION _raise entry=10007c40 sig=int __cdecl _raise(int _SigNum)
10007c40  83ec0c               SUB ESP,0xc
10007c43  53                   PUSH EBX
10007c44  56                   PUSH ESI
10007c45  57                   PUSH EDI
10007c46  33db                 XOR EBX,EBX
10007c48  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10007c4c  55                   PUSH EBP
10007c4d  8d47fe               LEA EAX,[EDI + -0x2]
10007c50  83f814               CMP EAX,0x14
10007c53  770f                 JA 0x10007c64
10007c55  33c9                 XOR ECX,ECX
10007c57  8a88087e0010         MOV CL,byte ptr [EAX + 0x10007e08]
switchD_10007c5d::switchD:
10007c5d  ff248de87d0010       JMP dword ptr [ECX*0x4 + 0x10007de8]
switchD_10007c5d::caseD_3:
10007c64  b8ffffffff           MOV EAX,0xffffffff
10007c69  5d                   POP EBP
10007c6a  5f                   POP EDI
10007c6b  5e                   POP ESI
10007c6c  5b                   POP EBX
10007c6d  83c40c               ADD ESP,0xc
10007c70  c3                   RET
switchD_10007c5d::caseD_2:
10007c71  c7442410d0f20010     MOV dword ptr [ESP + 0x10],0x1000f2d0
10007c79  8b35d0f20010         MOV ESI,dword ptr [0x1000f2d0]
10007c7f  eb4e                 JMP 0x10007ccf
switchD_10007c5d::caseD_4:
10007c81  e88ad4ffff           CALL 0x10005110
10007c86  8be8                 MOV EBP,EAX
10007c88  8b4050               MOV EAX,dword ptr [EAX + 0x50]
10007c8b  50                   PUSH EAX
10007c8c  57                   PUSH EDI
10007c8d  e88e010000           CALL 0x10007e20
10007c92  8b7008               MOV ESI,dword ptr [EAX + 0x8]
10007c95  83c408               ADD ESP,0x8
10007c98  83c008               ADD EAX,0x8
10007c9b  89442410             MOV dword ptr [ESP + 0x10],EAX
10007c9f  eb37                 JMP 0x10007cd8
switchD_10007c5d::caseD_f:
10007ca1  c7442410dcf20010     MOV dword ptr [ESP + 0x10],0x1000f2dc
10007ca9  8b35dcf20010         MOV ESI,dword ptr [0x1000f2dc]
10007caf  eb1e                 JMP 0x10007ccf
switchD_10007c5d::caseD_15:
10007cb1  c7442410d4f20010     MOV dword ptr [ESP + 0x10],0x1000f2d4
10007cb9  8b35d4f20010         MOV ESI,dword ptr [0x1000f2d4]
10007cbf  eb0e                 JMP 0x10007ccf
switchD_10007c5d::caseD_16:
10007cc1  c7442410d8f20010     MOV dword ptr [ESP + 0x10],0x1000f2d8
10007cc9  8b35d8f20010         MOV ESI,dword ptr [0x1000f2d8]
10007ccf  bb01000000           MOV EBX,0x1
10007cd4  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10007cd8  85db                 TEST EBX,EBX
10007cda  740a                 JZ 0x10007ce6
10007cdc  6a01                 PUSH 0x1
10007cde  e84dc7ffff           CALL 0x10004430
10007ce3  83c404               ADD ESP,0x4
10007ce6  83fe01               CMP ESI,0x1
10007ce9  7518                 JNZ 0x10007d03
10007ceb  85db                 TEST EBX,EBX
10007ced  740a                 JZ 0x10007cf9
10007cef  6a01                 PUSH 0x1
10007cf1  e8aac7ffff           CALL 0x100044a0
10007cf6  83c404               ADD ESP,0x4
10007cf9  33c0                 XOR EAX,EAX
10007cfb  5d                   POP EBP
10007cfc  5f                   POP EDI
10007cfd  5e                   POP ESI
10007cfe  5b                   POP EBX
10007cff  83c40c               ADD ESP,0xc
10007d02  c3                   RET
10007d03  85f6                 TEST ESI,ESI
10007d05  7518                 JNZ 0x10007d1f
10007d07  85db                 TEST EBX,EBX
10007d09  740a                 JZ 0x10007d15
10007d0b  6a01                 PUSH 0x1
10007d0d  e88ec7ffff           CALL 0x100044a0
10007d12  83c404               ADD ESP,0x4
10007d15  6a03                 PUSH 0x3
10007d17  e844d5ffff           CALL 0x10005260
10007d1c  83c404               ADD ESP,0x4
10007d1f  83ff08               CMP EDI,0x8
10007d22  740a                 JZ 0x10007d2e
10007d24  83ff0b               CMP EDI,0xb
10007d27  7405                 JZ 0x10007d2e
10007d29  83ff04               CMP EDI,0x4
10007d2c  7521                 JNZ 0x10007d4f
10007d2e  8b4554               MOV EAX,dword ptr [EBP + 0x54]
10007d31  83ff08               CMP EDI,0x8
10007d34  c7455400000000       MOV dword ptr [EBP + 0x54],0x0
10007d3b  89442414             MOV dword ptr [ESP + 0x14],EAX
10007d3f  754b                 JNZ 0x10007d8c
10007d41  8b4558               MOV EAX,dword ptr [EBP + 0x58]
10007d44  c745588c000000       MOV dword ptr [EBP + 0x58],0x8c
10007d4b  89442418             MOV dword ptr [ESP + 0x18],EAX
10007d4f  83ff08               CMP EDI,0x8
10007d52  7538                 JNZ 0x10007d8c
10007d54  8b0d70ea0010         MOV ECX,dword ptr [0x1000ea70]
10007d5a  a174ea0010           MOV EAX,[0x1000ea74]
10007d5f  03c1                 ADD EAX,ECX
10007d61  3bc1                 CMP EAX,ECX
10007d63  7e31                 JLE 0x10007d96
10007d65  8d0449               LEA EAX,[ECX + ECX*0x2]
10007d68  c1e002               SHL EAX,0x2
10007d6b  8b5550               MOV EDX,dword ptr [EBP + 0x50]
10007d6e  83c00c               ADD EAX,0xc
10007d71  41                   INC ECX
10007d72  c74402fc00000000     MOV dword ptr [EDX + EAX*0x1 + -0x4],0x0
10007d7a  8b1574ea0010         MOV EDX,dword ptr [0x1000ea74]
10007d80  031570ea0010         ADD EDX,dword ptr [0x1000ea70]
10007d86  3bd1                 CMP EDX,ECX
10007d88  7fe1                 JG 0x10007d6b
10007d8a  eb0a                 JMP 0x10007d96
10007d8c  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10007d90  c70000000000         MOV dword ptr [EAX],0x0
10007d96  85db                 TEST EBX,EBX
10007d98  740a                 JZ 0x10007da4
10007d9a  6a01                 PUSH 0x1
10007d9c  e8ffc6ffff           CALL 0x100044a0
10007da1  83c404               ADD ESP,0x4
10007da4  83ff08               CMP EDI,0x8
10007da7  750d                 JNZ 0x10007db6
10007da9  8b4558               MOV EAX,dword ptr [EBP + 0x58]
10007dac  50                   PUSH EAX
10007dad  6a08                 PUSH 0x8
10007daf  ffd6                 CALL ESI
10007db1  83c408               ADD ESP,0x8
10007db4  eb06                 JMP 0x10007dbc
10007db6  57                   PUSH EDI
10007db7  ffd6                 CALL ESI
10007db9  83c404               ADD ESP,0x4
10007dbc  83ff08               CMP EDI,0x8
10007dbf  740a                 JZ 0x10007dcb
10007dc1  83ff0b               CMP EDI,0xb
10007dc4  7405                 JZ 0x10007dcb
10007dc6  83ff04               CMP EDI,0x4
10007dc9  7513                 JNZ 0x10007dde
10007dcb  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10007dcf  83ff08               CMP EDI,0x8
10007dd2  894554               MOV dword ptr [EBP + 0x54],EAX
10007dd5  7507                 JNZ 0x10007dde
10007dd7  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10007ddb  894558               MOV dword ptr [EBP + 0x58],EAX
10007dde  33c0                 XOR EAX,EAX
10007de0  5d                   POP EBP
10007de1  5f                   POP EDI
10007de2  5e                   POP ESI
10007de3  5b                   POP EBX
10007de4  83c40c               ADD ESP,0xc
10007de7  c3                   RET
switchD_10007c5d::switchdataD_10007de8:
10007de8  addr 10007c71
10007dec  addr 10007c81
10007df0  addr 10007c81
10007df4  addr 10007c81
10007df8  addr 10007ca1
10007dfc  addr 10007cb1
10007e00  addr 10007cc1
10007e04  addr 10007c64
switchD_10007c5d::switchdataD_10007e08:
10007e08  db 0h
10007e09  db 7h
10007e0a  db 1h
10007e0b  db 7h
10007e0c  db 7h
10007e0d  db 7h
10007e0e  db 2h
10007e0f  db 7h
10007e10  db 7h
10007e11  db 3h
10007e12  db 7h
10007e13  db 7h
10007e14  db 7h
10007e15  db 4h
10007e16  db 7h
10007e17  db 7h
10007e18  db 7h
10007e19  db 7h
10007e1a  db 7h
10007e1b  db 5h
10007e1c  db 6h
; undefined 3 bytes at 10007e1d

; ==== FUNCTION siglookup entry=10007e20 sig=uint __cdecl siglookup(int param_1, uint param_2)
10007e20  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007e24  56                   PUSH ESI
10007e25  8bf0                 MOV ESI,EAX
10007e27  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007e2b  395604               CMP dword ptr [ESI + 0x4],EDX
10007e2e  7413                 JZ 0x10007e43
10007e30  83c60c               ADD ESI,0xc
10007e33  8b0d7cea0010         MOV ECX,dword ptr [0x1000ea7c]
10007e39  8d0c49               LEA ECX,[ECX + ECX*0x2]
10007e3c  8d0c88               LEA ECX,[EAX + ECX*0x4]
10007e3f  3bce                 CMP ECX,ESI
10007e41  77e8                 JA 0x10007e2b
10007e43  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007e46  2bc2                 SUB EAX,EDX
10007e48  83f801               CMP EAX,0x1
10007e4b  1bc0                 SBB EAX,EAX
10007e4d  23c6                 AND EAX,ESI
10007e4f  5e                   POP ESI
10007e50  c3                   RET
; undefined 15 bytes at 10007e51

; ==== FUNCTION ___crtGetStringTypeW entry=10007e60 sig=BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
10007e60  83ec04               SUB ESP,0x4
10007e63  833de4f2001000       CMP dword ptr [0x1000f2e4],0x0
10007e6a  53                   PUSH EBX
10007e6b  56                   PUSH ESI
10007e6c  57                   PUSH EDI
10007e6d  55                   PUSH EBP
10007e6e  7556                 JNZ 0x10007ec6
10007e70  8d442410             LEA EAX,[ESP + 0x10]
10007e74  8b35e0210110         MOV ESI,dword ptr [0x100121e0]
10007e7a  50                   PUSH EAX
10007e7b  6a01                 PUSH 0x1
10007e7d  68d8c70010           PUSH 0x1000c7d8
10007e82  6a01                 PUSH 0x1
10007e84  ffd6                 CALL ESI
10007e86  85c0                 TEST EAX,EAX
10007e88  740c                 JZ 0x10007e96
10007e8a  c705e4f2001001000000 MOV dword ptr [0x1000f2e4],0x1
10007e94  eb36                 JMP 0x10007ecc
10007e96  8d442410             LEA EAX,[ESP + 0x10]
10007e9a  50                   PUSH EAX
10007e9b  6a01                 PUSH 0x1
10007e9d  68d4c70010           PUSH 0x1000c7d4
10007ea2  6a01                 PUSH 0x1
10007ea4  6a00                 PUSH 0x0
10007ea6  ff15dc210110         CALL dword ptr [0x100121dc]
10007eac  85c0                 TEST EAX,EAX
10007eae  740c                 JZ 0x10007ebc
10007eb0  c705e4f2001002000000 MOV dword ptr [0x1000f2e4],0x2
10007eba  eb10                 JMP 0x10007ecc
10007ebc  33c0                 XOR EAX,EAX
10007ebe  5d                   POP EBP
10007ebf  5f                   POP EDI
10007ec0  5e                   POP ESI
10007ec1  5b                   POP EBX
10007ec2  83c404               ADD ESP,0x4
10007ec5  c3                   RET
10007ec6  8b35e0210110         MOV ESI,dword ptr [0x100121e0]
10007ecc  833de4f2001001       CMP dword ptr [0x1000f2e4],0x1
10007ed3  751e                 JNZ 0x10007ef3
10007ed5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10007ed9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007edd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007ee1  50                   PUSH EAX
10007ee2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007ee6  51                   PUSH ECX
10007ee7  52                   PUSH EDX
10007ee8  50                   PUSH EAX
10007ee9  ffd6                 CALL ESI
10007eeb  5d                   POP EBP
10007eec  5f                   POP EDI
10007eed  5e                   POP ESI
10007eee  5b                   POP EBX
10007eef  83c404               ADD ESP,0x4
10007ef2  c3                   RET
10007ef3  833de4f2001002       CMP dword ptr [0x1000f2e4],0x2
10007efa  0f850c010000         JNZ 0x1000800c
10007f00  33ff                 XOR EDI,EDI
10007f02  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
10007f06  897c2410             MOV dword ptr [ESP + 0x10],EDI
10007f0a  3bef                 CMP EBP,EDI
10007f0c  7506                 JNZ 0x10007f14
10007f0e  8b2db8f20010         MOV EBP,dword ptr [0x1000f2b8]
10007f14  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007f18  6a00                 PUSH 0x0
10007f1a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007f1e  6a00                 PUSH 0x0
10007f20  6a00                 PUSH 0x0
10007f22  6a00                 PUSH 0x0
10007f24  50                   PUSH EAX
10007f25  51                   PUSH ECX
10007f26  6820020000           PUSH 0x220
10007f2b  55                   PUSH EBP
10007f2c  ff15b4210110         CALL dword ptr [0x100121b4]
10007f32  8bd8                 MOV EBX,EAX
10007f34  85db                 TEST EBX,EBX
10007f36  750a                 JNZ 0x10007f42
10007f38  33c0                 XOR EAX,EAX
10007f3a  5d                   POP EBP
10007f3b  5f                   POP EDI
10007f3c  5e                   POP ESI
10007f3d  5b                   POP EBX
10007f3e  83c404               ADD ESP,0x4
10007f41  c3                   RET
10007f42  53                   PUSH EBX
10007f43  6a01                 PUSH 0x1
10007f45  e876f2ffff           CALL 0x100071c0
10007f4a  83c408               ADD ESP,0x8
10007f4d  8bf0                 MOV ESI,EAX
10007f4f  85f6                 TEST ESI,ESI
10007f51  750a                 JNZ 0x10007f5d
10007f53  33c0                 XOR EAX,EAX
10007f55  5d                   POP EBP
10007f56  5f                   POP EDI
10007f57  5e                   POP ESI
10007f58  5b                   POP EBX
10007f59  83c404               ADD ESP,0x4
10007f5c  c3                   RET
10007f5d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007f61  6a00                 PUSH 0x0
10007f63  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007f67  6a00                 PUSH 0x0
10007f69  53                   PUSH EBX
10007f6a  56                   PUSH ESI
10007f6b  50                   PUSH EAX
10007f6c  51                   PUSH ECX
10007f6d  6820020000           PUSH 0x220
10007f72  55                   PUSH EBP
10007f73  ff15b4210110         CALL dword ptr [0x100121b4]
10007f79  85c0                 TEST EAX,EAX
10007f7b  7479                 JZ 0x10007ff6
10007f7d  8d045d02000000       LEA EAX,[EBX*0x2 + 0x2]
10007f84  50                   PUSH EAX
10007f85  e896edffff           CALL 0x10006d20
10007f8a  83c404               ADD ESP,0x4
10007f8d  8bf8                 MOV EDI,EAX
10007f8f  85ff                 TEST EDI,EDI
10007f91  7463                 JZ 0x10007ff6
10007f93  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10007f97  85c9                 TEST ECX,ECX
10007f99  7506                 JNZ 0x10007fa1
10007f9b  8b0da8f20010         MOV ECX,dword ptr [0x1000f2a8]
10007fa1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007fa5  57                   PUSH EDI
10007fa6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007faa  53                   PUSH EBX
10007fab  8d2c47               LEA EBP,[EDI + EAX*0x2]
10007fae  56                   PUSH ESI
10007faf  66c74500ffff         MOV word ptr [EBP],0xffff
10007fb5  52                   PUSH EDX
10007fb6  66c745feffff         MOV word ptr [EBP + -0x2],0xffff
10007fbc  51                   PUSH ECX
10007fbd  ff15dc210110         CALL dword ptr [0x100121dc]
10007fc3  66817dfeffff         CMP word ptr [EBP + -0x2],0xffff
10007fc9  89442410             MOV dword ptr [ESP + 0x10],EAX
10007fcd  741f                 JZ 0x10007fee
10007fcf  66817d00ffff         CMP word ptr [EBP],0xffff
10007fd5  7517                 JNZ 0x10007fee
10007fd7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007fdb  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10007fdf  03c0                 ADD EAX,EAX
10007fe1  50                   PUSH EAX
10007fe2  57                   PUSH EDI
10007fe3  51                   PUSH ECX
10007fe4  e877ebffff           CALL 0x10006b60
10007fe9  83c40c               ADD ESP,0xc
10007fec  eb08                 JMP 0x10007ff6
10007fee  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10007ff6  56                   PUSH ESI
10007ff7  e8b4ecffff           CALL 0x10006cb0
10007ffc  83c404               ADD ESP,0x4
10007fff  57                   PUSH EDI
10008000  e8abecffff           CALL 0x10006cb0
10008005  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008009  83c404               ADD ESP,0x4
1000800c  5d                   POP EBP
1000800d  5f                   POP EDI
1000800e  5e                   POP ESI
1000800f  5b                   POP EBX
10008010  83c404               ADD ESP,0x4
10008013  c3                   RET
; undefined 12 bytes at 10008014

; ==== FUNCTION ___crtGetStringTypeA entry=10008020 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
10008020  83ec04               SUB ESP,0x4
10008023  a1e8f20010           MOV EAX,[0x1000f2e8]
10008028  85c0                 TEST EAX,EAX
1000802a  53                   PUSH EBX
1000802b  56                   PUSH ESI
1000802c  57                   PUSH EDI
1000802d  55                   PUSH EBP
1000802e  754c                 JNZ 0x1000807c
10008030  8d442412             LEA EAX,[ESP + 0x12]
10008034  8b35dc210110         MOV ESI,dword ptr [0x100121dc]
1000803a  50                   PUSH EAX
1000803b  6a01                 PUSH 0x1
1000803d  68d4c70010           PUSH 0x1000c7d4
10008042  6a01                 PUSH 0x1
10008044  6a00                 PUSH 0x0
10008046  ffd6                 CALL ESI
10008048  85c0                 TEST EAX,EAX
1000804a  7407                 JZ 0x10008053
1000804c  b802000000           MOV EAX,0x2
10008051  eb2f                 JMP 0x10008082
10008053  8d442412             LEA EAX,[ESP + 0x12]
10008057  50                   PUSH EAX
10008058  6a01                 PUSH 0x1
1000805a  68d8c70010           PUSH 0x1000c7d8
1000805f  6a01                 PUSH 0x1
10008061  ff15e0210110         CALL dword ptr [0x100121e0]
10008067  85c0                 TEST EAX,EAX
10008069  7407                 JZ 0x10008072
1000806b  b801000000           MOV EAX,0x1
10008070  eb10                 JMP 0x10008082
10008072  33c0                 XOR EAX,EAX
10008074  5d                   POP EBP
10008075  5f                   POP EDI
10008076  5e                   POP ESI
10008077  5b                   POP EBX
10008078  83c404               ADD ESP,0x4
1000807b  c3                   RET
1000807c  8b35dc210110         MOV ESI,dword ptr [0x100121dc]
10008082  a3e8f20010           MOV [0x1000f2e8],EAX
10008087  83f802               CMP EAX,0x2
1000808a  752d                 JNZ 0x100080b9
1000808c  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
10008090  85d2                 TEST EDX,EDX
10008092  7506                 JNZ 0x1000809a
10008094  8b15a8f20010         MOV EDX,dword ptr [0x1000f2a8]
1000809a  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000809e  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100080a2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
100080a6  51                   PUSH ECX
100080a7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100080ab  50                   PUSH EAX
100080ac  53                   PUSH EBX
100080ad  51                   PUSH ECX
100080ae  52                   PUSH EDX
100080af  ffd6                 CALL ESI
100080b1  5d                   POP EBP
100080b2  5f                   POP EDI
100080b3  5e                   POP ESI
100080b4  5b                   POP EBX
100080b5  83c404               ADD ESP,0x4
100080b8  c3                   RET
100080b9  a3e8f20010           MOV [0x1000f2e8],EAX
100080be  83f801               CMP EAX,0x1
100080c1  7578                 JNZ 0x1000813b
100080c3  33db                 XOR EBX,EBX
100080c5  33f6                 XOR ESI,ESI
100080c7  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
100080cb  3bfb                 CMP EDI,EBX
100080cd  7506                 JNZ 0x100080d5
100080cf  8b3db8f20010         MOV EDI,dword ptr [0x1000f2b8]
100080d5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
100080d9  6a00                 PUSH 0x0
100080db  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
100080df  6a00                 PUSH 0x0
100080e1  50                   PUSH EAX
100080e2  51                   PUSH ECX
100080e3  6a09                 PUSH 0x9
100080e5  57                   PUSH EDI
100080e6  ff1528210110         CALL dword ptr [0x10012128]
100080ec  8be8                 MOV EBP,EAX
100080ee  85ed                 TEST EBP,EBP
100080f0  743e                 JZ 0x10008130
100080f2  55                   PUSH EBP
100080f3  6a02                 PUSH 0x2
100080f5  e8c6f0ffff           CALL 0x100071c0
100080fa  83c408               ADD ESP,0x8
100080fd  8bf0                 MOV ESI,EAX
100080ff  85f6                 TEST ESI,ESI
10008101  742d                 JZ 0x10008130
10008103  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008107  55                   PUSH EBP
10008108  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000810c  56                   PUSH ESI
1000810d  50                   PUSH EAX
1000810e  51                   PUSH ECX
1000810f  6a01                 PUSH 0x1
10008111  57                   PUSH EDI
10008112  ff1528210110         CALL dword ptr [0x10012128]
10008118  85c0                 TEST EAX,EAX
1000811a  7414                 JZ 0x10008130
1000811c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
10008120  51                   PUSH ECX
10008121  50                   PUSH EAX
10008122  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10008126  56                   PUSH ESI
10008127  50                   PUSH EAX
10008128  ff15e0210110         CALL dword ptr [0x100121e0]
1000812e  8bd8                 MOV EBX,EAX
10008130  56                   PUSH ESI
10008131  e87aebffff           CALL 0x10006cb0
10008136  83c404               ADD ESP,0x4
10008139  8bc3                 MOV EAX,EBX
1000813b  5d                   POP EBP
1000813c  5f                   POP EDI
1000813d  5e                   POP ESI
1000813e  5b                   POP EBX
1000813f  83c404               ADD ESP,0x4
10008142  c3                   RET
; undefined 13 bytes at 10008143

; ==== FUNCTION FUN_10008150 entry=10008150 sig=undefined4 __stdcall FUN_10008150(void)
10008150  33c0                 XOR EAX,EAX
10008152  c3                   RET
; undefined 13 bytes at 10008153

; ==== FUNCTION ___crtLCMapStringA entry=10008160 sig=int __cdecl ___crtLCMapStringA(_locale_t _Plocinfo, LPCWSTR _LocaleName, DWORD _DwMapFlag, LPCSTR _LpSrcStr, int _CchSrc, LPSTR _LpDestStr, int _CchDest, int _Code_page, BOOL _BError)
10008160  53                   PUSH EBX
10008161  a160f40010           MOV EAX,[0x1000f460]
10008166  56                   PUSH ESI
10008167  85c0                 TEST EAX,EAX
10008169  57                   PUSH EDI
1000816a  55                   PUSH EBP
1000816b  754f                 JNZ 0x100081bc
1000816d  6a00                 PUSH 0x0
1000816f  8b35e4210110         MOV ESI,dword ptr [0x100121e4]
10008175  6a00                 PUSH 0x0
10008177  6a01                 PUSH 0x1
10008179  68d4c70010           PUSH 0x1000c7d4
1000817e  6800010000           PUSH 0x100
10008183  6a00                 PUSH 0x0
10008185  ffd6                 CALL ESI
10008187  85c0                 TEST EAX,EAX
10008189  7407                 JZ 0x10008192
1000818b  b802000000           MOV EAX,0x2
10008190  eb30                 JMP 0x100081c2
10008192  6a00                 PUSH 0x0
10008194  6a00                 PUSH 0x0
10008196  6a01                 PUSH 0x1
10008198  68d8c70010           PUSH 0x1000c7d8
1000819d  6800010000           PUSH 0x100
100081a2  6a00                 PUSH 0x0
100081a4  ff15e8210110         CALL dword ptr [0x100121e8]
100081aa  85c0                 TEST EAX,EAX
100081ac  7407                 JZ 0x100081b5
100081ae  b801000000           MOV EAX,0x1
100081b3  eb0d                 JMP 0x100081c2
100081b5  33c0                 XOR EAX,EAX
100081b7  5d                   POP EBP
100081b8  5f                   POP EDI
100081b9  5e                   POP ESI
100081ba  5b                   POP EBX
100081bb  c3                   RET
100081bc  8b35e4210110         MOV ESI,dword ptr [0x100121e4]
100081c2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
100081c6  a360f40010           MOV [0x1000f460],EAX
100081cb  85ff                 TEST EDI,EDI
100081cd  7e15                 JLE 0x100081e4
100081cf  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100081d3  57                   PUSH EDI
100081d4  50                   PUSH EAX
100081d5  e8b6010000           CALL 0x10008390
100081da  83c408               ADD ESP,0x8
100081dd  8bf8                 MOV EDI,EAX
100081df  a160f40010           MOV EAX,[0x1000f460]
100081e4  a360f40010           MOV [0x1000f460],EAX
100081e9  83f802               CMP EAX,0x2
100081ec  7521                 JNZ 0x1000820f
100081ee  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100081f2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
100081f6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100081fa  50                   PUSH EAX
100081fb  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100081ff  51                   PUSH ECX
10008200  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
10008204  57                   PUSH EDI
10008205  52                   PUSH EDX
10008206  50                   PUSH EAX
10008207  51                   PUSH ECX
10008208  ffd6                 CALL ESI
1000820a  5d                   POP EBP
1000820b  5f                   POP EDI
1000820c  5e                   POP ESI
1000820d  5b                   POP EBX
1000820e  c3                   RET
1000820f  a360f40010           MOV [0x1000f460],EAX
10008214  83f801               CMP EAX,0x1
10008217  0f85d2000000         JNZ 0x100082ef
1000821d  33f6                 XOR ESI,ESI
1000821f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
10008223  7509                 JNZ 0x1000822e
10008225  a1b8f20010           MOV EAX,[0x1000f2b8]
1000822a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000822e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008232  6a00                 PUSH 0x0
10008234  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10008238  6a00                 PUSH 0x0
1000823a  57                   PUSH EDI
1000823b  50                   PUSH EAX
1000823c  6a09                 PUSH 0x9
1000823e  51                   PUSH ECX
1000823f  ff1528210110         CALL dword ptr [0x10012128]
10008245  8be8                 MOV EBP,EAX
10008247  85ed                 TEST EBP,EBP
10008249  7507                 JNZ 0x10008252
1000824b  33c0                 XOR EAX,EAX
1000824d  5d                   POP EBP
1000824e  5f                   POP EDI
1000824f  5e                   POP ESI
10008250  5b                   POP EBX
10008251  c3                   RET
10008252  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
10008259  50                   PUSH EAX
1000825a  e8c1eaffff           CALL 0x10006d20
1000825f  83c404               ADD ESP,0x4
10008262  8bd8                 MOV EBX,EAX
10008264  85db                 TEST EBX,EBX
10008266  7507                 JNZ 0x1000826f
10008268  33c0                 XOR EAX,EAX
1000826a  5d                   POP EBP
1000826b  5f                   POP EDI
1000826c  5e                   POP ESI
1000826d  5b                   POP EBX
1000826e  c3                   RET
1000826f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008273  55                   PUSH EBP
10008274  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10008278  53                   PUSH EBX
10008279  57                   PUSH EDI
1000827a  50                   PUSH EAX
1000827b  6a01                 PUSH 0x1
1000827d  51                   PUSH ECX
1000827e  ff1528210110         CALL dword ptr [0x10012128]
10008284  85c0                 TEST EAX,EAX
10008286  7453                 JZ 0x100082db
10008288  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000828c  6a00                 PUSH 0x0
1000828e  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10008292  6a00                 PUSH 0x0
10008294  55                   PUSH EBP
10008295  53                   PUSH EBX
10008296  50                   PUSH EAX
10008297  51                   PUSH ECX
10008298  ff15e8210110         CALL dword ptr [0x100121e8]
1000829e  8bf8                 MOV EDI,EAX
100082a0  85ff                 TEST EDI,EDI
100082a2  7437                 JZ 0x100082db
100082a4  f644241904           TEST byte ptr [ESP + 0x19],0x4
100082a9  7449                 JZ 0x100082f4
100082ab  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100082af  85c0                 TEST EAX,EAX
100082b1  0f84bb000000         JZ 0x10008372
100082b7  3bf8                 CMP EDI,EAX
100082b9  7f20                 JG 0x100082db
100082bb  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
100082bf  50                   PUSH EAX
100082c0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
100082c4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100082c8  50                   PUSH EAX
100082c9  55                   PUSH EBP
100082ca  53                   PUSH EBX
100082cb  51                   PUSH ECX
100082cc  52                   PUSH EDX
100082cd  ff15e8210110         CALL dword ptr [0x100121e8]
100082d3  85c0                 TEST EAX,EAX
100082d5  0f8597000000         JNZ 0x10008372
100082db  53                   PUSH EBX
100082dc  e8cfe9ffff           CALL 0x10006cb0
100082e1  83c404               ADD ESP,0x4
100082e4  56                   PUSH ESI
100082e5  e8c6e9ffff           CALL 0x10006cb0
100082ea  83c404               ADD ESP,0x4
100082ed  33c0                 XOR EAX,EAX
100082ef  5d                   POP EBP
100082f0  5f                   POP EDI
100082f1  5e                   POP ESI
100082f2  5b                   POP EBX
100082f3  c3                   RET
100082f4  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
100082fb  50                   PUSH EAX
100082fc  e81feaffff           CALL 0x10006d20
10008301  83c404               ADD ESP,0x4
10008304  8bf0                 MOV ESI,EAX
10008306  85f6                 TEST ESI,ESI
10008308  74d1                 JZ 0x100082db
1000830a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000830e  57                   PUSH EDI
1000830f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10008313  56                   PUSH ESI
10008314  55                   PUSH EBP
10008315  53                   PUSH EBX
10008316  50                   PUSH EAX
10008317  51                   PUSH ECX
10008318  ff15e8210110         CALL dword ptr [0x100121e8]
1000831e  85c0                 TEST EAX,EAX
10008320  74b9                 JZ 0x100082db
10008322  8b442428             MOV EAX,dword ptr [ESP + 0x28]
10008326  6a00                 PUSH 0x0
10008328  6a00                 PUSH 0x0
1000832a  85c0                 TEST EAX,EAX
1000832c  7520                 JNZ 0x1000834e
1000832e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
10008332  6a00                 PUSH 0x0
10008334  6a00                 PUSH 0x0
10008336  8b2db4210110         MOV EBP,dword ptr [0x100121b4]
1000833c  57                   PUSH EDI
1000833d  56                   PUSH ESI
1000833e  6820020000           PUSH 0x220
10008343  50                   PUSH EAX
10008344  ffd5                 CALL EBP
10008346  8bf8                 MOV EDI,EAX
10008348  85ff                 TEST EDI,EDI
1000834a  7526                 JNZ 0x10008372
1000834c  eb8d                 JMP 0x100082db
1000834e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
10008352  50                   PUSH EAX
10008353  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008357  8b2db4210110         MOV EBP,dword ptr [0x100121b4]
1000835d  50                   PUSH EAX
1000835e  57                   PUSH EDI
1000835f  56                   PUSH ESI
10008360  6820020000           PUSH 0x220
10008365  51                   PUSH ECX
10008366  ffd5                 CALL EBP
10008368  8bf8                 MOV EDI,EAX
1000836a  85ff                 TEST EDI,EDI
1000836c  0f8469ffffff         JZ 0x100082db
10008372  53                   PUSH EBX
10008373  e838e9ffff           CALL 0x10006cb0
10008378  83c404               ADD ESP,0x4
1000837b  56                   PUSH ESI
1000837c  e82fe9ffff           CALL 0x10006cb0
10008381  83c404               ADD ESP,0x4
10008384  8bc7                 MOV EAX,EDI
10008386  5d                   POP EBP
10008387  5f                   POP EDI
10008388  5e                   POP ESI
10008389  5b                   POP EBX
1000838a  c3                   RET
; undefined 5 bytes at 1000838b

; ==== FUNCTION _strncnt entry=10008390 sig=size_t __cdecl _strncnt(char * _String, size_t _Cnt)
10008390  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10008394  56                   PUSH ESI
10008395  57                   PUSH EDI
10008396  85c0                 TEST EAX,EAX
10008398  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
1000839c  8d48ff               LEA ECX,[EAX + -0x1]
1000839f  8bd7                 MOV EDX,EDI
100083a1  740d                 JZ 0x100083b0
100083a3  803a00               CMP byte ptr [EDX],0x0
100083a6  740d                 JZ 0x100083b5
100083a8  42                   INC EDX
100083a9  8bf1                 MOV ESI,ECX
100083ab  49                   DEC ECX
100083ac  85f6                 TEST ESI,ESI
100083ae  75f3                 JNZ 0x100083a3
100083b0  803a00               CMP byte ptr [EDX],0x0
100083b3  7504                 JNZ 0x100083b9
100083b5  2bd7                 SUB EDX,EDI
100083b7  8bc2                 MOV EAX,EDX
100083b9  5f                   POP EDI
100083ba  5e                   POP ESI
100083bb  c3                   RET
; undefined 4 bytes at 100083bc

; ==== FUNCTION ___addl entry=100083c0 sig=undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
100083c0  56                   PUSH ESI
100083c1  33c0                 XOR EAX,EAX
100083c3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100083c7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100083cb  8d3411               LEA ESI,[ECX + EDX*0x1]
100083ce  3bce                 CMP ECX,ESI
100083d0  7704                 JA 0x100083d6
100083d2  3bd6                 CMP EDX,ESI
100083d4  7605                 JBE 0x100083db
100083d6  b801000000           MOV EAX,0x1
100083db  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100083df  8931                 MOV dword ptr [ECX],ESI
100083e1  5e                   POP ESI
100083e2  c3                   RET
; undefined 13 bytes at 100083e3

; ==== FUNCTION ___add_12 entry=100083f0 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
100083f0  56                   PUSH ESI
100083f1  57                   PUSH EDI
100083f2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100083f6  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100083fa  56                   PUSH ESI
100083fb  8b07                 MOV EAX,dword ptr [EDI]
100083fd  50                   PUSH EAX
100083fe  8b0e                 MOV ECX,dword ptr [ESI]
10008400  51                   PUSH ECX
10008401  e8baffffff           CALL 0x100083c0
10008406  83c40c               ADD ESP,0xc
10008409  85c0                 TEST EAX,EAX
1000840b  7418                 JZ 0x10008425
1000840d  8d4604               LEA EAX,[ESI + 0x4]
10008410  50                   PUSH EAX
10008411  6a01                 PUSH 0x1
10008413  8b08                 MOV ECX,dword ptr [EAX]
10008415  51                   PUSH ECX
10008416  e8a5ffffff           CALL 0x100083c0
1000841b  83c40c               ADD ESP,0xc
1000841e  85c0                 TEST EAX,EAX
10008420  7403                 JZ 0x10008425
10008422  ff4608               INC dword ptr [ESI + 0x8]
10008425  8d4604               LEA EAX,[ESI + 0x4]
10008428  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000842b  50                   PUSH EAX
1000842c  51                   PUSH ECX
1000842d  8b10                 MOV EDX,dword ptr [EAX]
1000842f  52                   PUSH EDX
10008430  e88bffffff           CALL 0x100083c0
10008435  83c40c               ADD ESP,0xc
10008438  85c0                 TEST EAX,EAX
1000843a  7403                 JZ 0x1000843f
1000843c  ff4608               INC dword ptr [ESI + 0x8]
1000843f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
10008442  83c608               ADD ESI,0x8
10008445  56                   PUSH ESI
10008446  8b4708               MOV EAX,dword ptr [EDI + 0x8]
10008449  50                   PUSH EAX
1000844a  51                   PUSH ECX
1000844b  e870ffffff           CALL 0x100083c0
10008450  83c40c               ADD ESP,0xc
10008453  5f                   POP EDI
10008454  5e                   POP ESI
10008455  c3                   RET
; undefined 10 bytes at 10008456

; ==== FUNCTION ___shl_12 entry=10008460 sig=undefined __cdecl ___shl_12(uint * param_1)
10008460  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10008464  56                   PUSH ESI
10008465  57                   PUSH EDI
10008466  8b02                 MOV EAX,dword ptr [EDX]
10008468  8bf8                 MOV EDI,EAX
1000846a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000846d  81e700000080         AND EDI,0x80000000
10008473  8bf1                 MOV ESI,ECX
10008475  c1ef1f               SHR EDI,0x1f
10008478  81e600000080         AND ESI,0x80000000
1000847e  c1ee1f               SHR ESI,0x1f
10008481  03c0                 ADD EAX,EAX
10008483  8902                 MOV dword ptr [EDX],EAX
10008485  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
1000848c  0bc7                 OR EAX,EDI
1000848e  5f                   POP EDI
1000848f  894204               MOV dword ptr [EDX + 0x4],EAX
10008492  8b4208               MOV EAX,dword ptr [EDX + 0x8]
10008495  03c0                 ADD EAX,EAX
10008497  0bc6                 OR EAX,ESI
10008499  5e                   POP ESI
1000849a  894208               MOV dword ptr [EDX + 0x8],EAX
1000849d  c3                   RET
; undefined 2 bytes at 1000849e

; ==== FUNCTION ___shr_12 entry=100084a0 sig=undefined __cdecl ___shr_12(uint * param_1)
100084a0  56                   PUSH ESI
100084a1  57                   PUSH EDI
100084a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100084a6  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
100084a9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100084ac  8bd1                 MOV EDX,ECX
100084ae  8bf8                 MOV EDI,EAX
100084b0  c1e901               SHR ECX,0x1
100084b3  83e201               AND EDX,0x1
100084b6  c1e21f               SHL EDX,0x1f
100084b9  83e701               AND EDI,0x1
100084bc  c1e71f               SHL EDI,0x1f
100084bf  894e08               MOV dword ptr [ESI + 0x8],ECX
100084c2  c1e801               SHR EAX,0x1
100084c5  0bc2                 OR EAX,EDX
100084c7  894604               MOV dword ptr [ESI + 0x4],EAX
100084ca  8b06                 MOV EAX,dword ptr [ESI]
100084cc  c1e801               SHR EAX,0x1
100084cf  0bc7                 OR EAX,EDI
100084d1  5f                   POP EDI
100084d2  8906                 MOV dword ptr [ESI],EAX
100084d4  5e                   POP ESI
100084d5  c3                   RET
; undefined 10 bytes at 100084d6

; ==== FUNCTION ___mtold12 entry=100084e0 sig=undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
100084e0  83ec0c               SUB ESP,0xc
100084e3  53                   PUSH EBX
100084e4  56                   PUSH ESI
100084e5  8b742420             MOV ESI,dword ptr [ESP + 0x20]
100084e9  57                   PUSH EDI
100084ea  66bf4e40             MOV DI,0x404e
100084ee  55                   PUSH EBP
100084ef  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
100084f3  c70600000000         MOV dword ptr [ESI],0x0
100084f9  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10008500  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10008507  85db                 TEST EBX,EBX
10008509  746d                 JZ 0x10008578
1000850b  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000850f  8d4c2410             LEA ECX,[ESP + 0x10]
10008513  8b06                 MOV EAX,dword ptr [ESI]
10008515  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10008518  56                   PUSH ESI
10008519  8901                 MOV dword ptr [ECX],EAX
1000851b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000851e  895104               MOV dword ptr [ECX + 0x4],EDX
10008521  894108               MOV dword ptr [ECX + 0x8],EAX
10008524  e837ffffff           CALL 0x10008460
10008529  83c404               ADD ESP,0x4
1000852c  4b                   DEC EBX
1000852d  45                   INC EBP
1000852e  56                   PUSH ESI
1000852f  e82cffffff           CALL 0x10008460
10008534  8d4c2414             LEA ECX,[ESP + 0x14]
10008538  83c404               ADD ESP,0x4
1000853b  51                   PUSH ECX
1000853c  56                   PUSH ESI
1000853d  e8aefeffff           CALL 0x100083f0
10008542  83c408               ADD ESP,0x8
10008545  56                   PUSH ESI
10008546  e815ffffff           CALL 0x10008460
1000854b  0fbe4dff             MOVSX ECX,byte ptr [EBP + -0x1]
1000854f  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10008557  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000855f  894c2414             MOV dword ptr [ESP + 0x14],ECX
10008563  8d4c2414             LEA ECX,[ESP + 0x14]
10008567  83c404               ADD ESP,0x4
1000856a  51                   PUSH ECX
1000856b  56                   PUSH ESI
1000856c  e87ffeffff           CALL 0x100083f0
10008571  83c408               ADD ESP,0x8
10008574  85db                 TEST EBX,EBX
10008576  7597                 JNZ 0x1000850f
10008578  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000857c  7527                 JNZ 0x100085a5
1000857e  6683ef10             SUB DI,0x10
10008582  8b5604               MOV EDX,dword ptr [ESI + 0x4]
10008585  8bca                 MOV ECX,EDX
10008587  8b06                 MOV EAX,dword ptr [ESI]
10008589  c1e910               SHR ECX,0x10
1000858c  8bd8                 MOV EBX,EAX
1000858e  c1e210               SHL EDX,0x10
10008591  894e08               MOV dword ptr [ESI + 0x8],ECX
10008594  c1eb10               SHR EBX,0x10
10008597  c1e010               SHL EAX,0x10
1000859a  0bd3                 OR EDX,EBX
1000859c  895604               MOV dword ptr [ESI + 0x4],EDX
1000859f  8906                 MOV dword ptr [ESI],EAX
100085a1  85c9                 TEST ECX,ECX
100085a3  74d9                 JZ 0x1000857e
100085a5  f6460980             TEST byte ptr [ESI + 0x9],0x80
100085a9  7511                 JNZ 0x100085bc
100085ab  664f                 DEC DI
100085ad  56                   PUSH ESI
100085ae  e8adfeffff           CALL 0x10008460
100085b3  83c404               ADD ESP,0x4
100085b6  f6460980             TEST byte ptr [ESI + 0x9],0x80
100085ba  74ef                 JZ 0x100085ab
100085bc  66897e0a             MOV word ptr [ESI + 0xa],DI
100085c0  5d                   POP EBP
100085c1  5f                   POP EDI
100085c2  5e                   POP ESI
100085c3  5b                   POP EBX
100085c4  83c40c               ADD ESP,0xc
100085c7  c3                   RET
; undefined 8 bytes at 100085c8

; ==== FUNCTION ___strgtold12 entry=100085d0 sig=uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
100085d0  83ec54               SUB ESP,0x54
100085d3  53                   PUSH EBX
100085d4  56                   PUSH ESI
100085d5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100085dd  57                   PUSH EDI
100085de  55                   PUSH EBP
100085df  8d6c243c             LEA EBP,[ESP + 0x3c]
100085e3  33ff                 XOR EDI,EDI
100085e5  66897c2412           MOV word ptr [ESP + 0x12],DI
100085ea  897c2414             MOV dword ptr [ESP + 0x14],EDI
100085ee  897c2420             MOV dword ptr [ESP + 0x20],EDI
100085f2  897c2430             MOV dword ptr [ESP + 0x30],EDI
100085f6  897c242c             MOV dword ptr [ESP + 0x2c],EDI
100085fa  897c2434             MOV dword ptr [ESP + 0x34],EDI
100085fe  33c9                 XOR ECX,ECX
10008600  8b742470             MOV ESI,dword ptr [ESP + 0x70]
10008604  897c2438             MOV dword ptr [ESP + 0x38],EDI
10008608  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000860c  897c2424             MOV dword ptr [ESP + 0x24],EDI
10008610  89742418             MOV dword ptr [ESP + 0x18],ESI
10008614  8a06                 MOV AL,byte ptr [ESI]
10008616  3c20                 CMP AL,0x20
10008618  740c                 JZ 0x10008626
1000861a  3c09                 CMP AL,0x9
1000861c  7408                 JZ 0x10008626
1000861e  3c0a                 CMP AL,0xa
10008620  7404                 JZ 0x10008626
10008622  3c0d                 CMP AL,0xd
10008624  7503                 JNZ 0x10008629
10008626  46                   INC ESI
10008627  ebeb                 JMP 0x10008614
10008629  8a1e                 MOV BL,byte ptr [ESI]
1000862b  46                   INC ESI
1000862c  83f90b               CMP ECX,0xb
1000862f  0f8750040000         JA 0x10008a85
switchD_10008635::switchD:
10008635  ff248dfc8b0010       JMP dword ptr [ECX*0x4 + 0x10008bfc]
switchD_10008635::caseD_0:
1000863c  80fb31               CMP BL,0x31
1000863f  7c0f                 JL 0x10008650
10008641  80fb39               CMP BL,0x39
10008644  7f0a                 JG 0x10008650
10008646  b903000000           MOV ECX,0x3
1000864b  e934040000           JMP 0x10008a84
10008650  381d20e50010         CMP byte ptr [0x1000e520],BL
10008656  750a                 JNZ 0x10008662
10008658  b905000000           MOV ECX,0x5
1000865d  e923040000           JMP 0x10008a85
10008662  0fbec3               MOVSX EAX,BL
10008665  83f82b               CMP EAX,0x2b
10008668  740f                 JZ 0x10008679
1000866a  83f82d               CMP EAX,0x2d
1000866d  741b                 JZ 0x1000868a
1000866f  83f830               CMP EAX,0x30
10008672  7427                 JZ 0x1000869b
10008674  e906040000           JMP 0x10008a7f
10008679  66c74424120000       MOV word ptr [ESP + 0x12],0x0
10008680  b902000000           MOV ECX,0x2
10008685  e9fb030000           JMP 0x10008a85
1000868a  66c74424120080       MOV word ptr [ESP + 0x12],0x8000
10008691  b902000000           MOV ECX,0x2
10008696  e9ea030000           JMP 0x10008a85
1000869b  b901000000           MOV ECX,0x1
100086a0  e9e0030000           JMP 0x10008a85
switchD_10008635::caseD_1:
100086a5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100086ad  80fb31               CMP BL,0x31
100086b0  7c0f                 JL 0x100086c1
100086b2  80fb39               CMP BL,0x39
100086b5  7f0a                 JG 0x100086c1
100086b7  b903000000           MOV ECX,0x3
100086bc  e9c3030000           JMP 0x10008a84
100086c1  381d20e50010         CMP byte ptr [0x1000e520],BL
100086c7  750a                 JNZ 0x100086d3
100086c9  b904000000           MOV ECX,0x4
100086ce  e9b2030000           JMP 0x10008a85
100086d3  0fbecb               MOVSX ECX,BL
100086d6  83e92b               SUB ECX,0x2b
100086d9  83f93a               CMP ECX,0x3a
100086dc  0f879d030000         JA 0x10008a7f
100086e2  33c0                 XOR EAX,EAX
100086e4  8a81448c0010         MOV AL,byte ptr [ECX + 0x10008c44]
switchD_100086ea::switchD:
100086ea  ff24852c8c0010       JMP dword ptr [EAX*0x4 + 0x10008c2c]
switchD_100086ea::caseD_2b:
100086f1  4e                   DEC ESI
100086f2  b90b000000           MOV ECX,0xb
100086f7  e989030000           JMP 0x10008a85
switchD_100086ea::caseD_30:
100086fc  b901000000           MOV ECX,0x1
10008701  e97f030000           JMP 0x10008a85
switchD_100086ea::caseD_44:
10008706  b906000000           MOV ECX,0x6
1000870b  e975030000           JMP 0x10008a85
switchD_10008635::caseD_2:
10008710  80fb31               CMP BL,0x31
10008713  7c0f                 JL 0x10008724
10008715  80fb39               CMP BL,0x39
10008718  7f0a                 JG 0x10008724
1000871a  b903000000           MOV ECX,0x3
1000871f  e960030000           JMP 0x10008a84
10008724  381d20e50010         CMP byte ptr [0x1000e520],BL
1000872a  750a                 JNZ 0x10008736
1000872c  b905000000           MOV ECX,0x5
10008731  e94f030000           JMP 0x10008a85
10008736  0fbec3               MOVSX EAX,BL
10008739  83f830               CMP EAX,0x30
1000873c  740e                 JZ 0x1000874c
1000873e  b90a000000           MOV ECX,0xa
10008743  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008747  e939030000           JMP 0x10008a85
1000874c  b901000000           MOV ECX,0x1
10008751  e92f030000           JMP 0x10008a85
switchD_10008635::caseD_3:
10008756  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000875e  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
10008765  7e11                 JLE 0x10008778
10008767  6a04                 PUSH 0x4
10008769  33c0                 XOR EAX,EAX
1000876b  8ac3                 MOV AL,BL
1000876d  50                   PUSH EAX
1000876e  e8eddaffff           CALL 0x10006260
10008773  83c408               ADD ESP,0x8
10008776  eb13                 JMP 0x1000878b
10008778  33c9                 XOR ECX,ECX
1000877a  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
10008780  8acb                 MOV CL,BL
10008782  33c0                 XOR EAX,EAX
10008784  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008788  83e004               AND EAX,0x4
1000878b  85c0                 TEST EAX,EAX
1000878d  7421                 JZ 0x100087b0
1000878f  837c241419           CMP dword ptr [ESP + 0x14],0x19
10008794  7311                 JNC 0x100087a7
10008796  80eb30               SUB BL,0x30
10008799  45                   INC EBP
1000879a  46                   INC ESI
1000879b  ff442414             INC dword ptr [ESP + 0x14]
1000879f  885dff               MOV byte ptr [EBP + -0x1],BL
100087a2  8a5eff               MOV BL,byte ptr [ESI + -0x1]
100087a5  ebb7                 JMP 0x1000875e
100087a7  8a1e                 MOV BL,byte ptr [ESI]
100087a9  46                   INC ESI
100087aa  ff44241c             INC dword ptr [ESP + 0x1c]
100087ae  ebae                 JMP 0x1000875e
100087b0  381d20e50010         CMP byte ptr [0x1000e520],BL
100087b6  750a                 JNZ 0x100087c2
100087b8  b904000000           MOV ECX,0x4
100087bd  e9c3020000           JMP 0x10008a85
100087c2  0fbecb               MOVSX ECX,BL
100087c5  83e92b               SUB ECX,0x2b
100087c8  83f93a               CMP ECX,0x3a
100087cb  0f87ae020000         JA 0x10008a7f
100087d1  33c0                 XOR EAX,EAX
100087d3  8a81948c0010         MOV AL,byte ptr [ECX + 0x10008c94]
switchD_100087d9::switchD:
100087d9  ff2485808c0010       JMP dword ptr [EAX*0x4 + 0x10008c80]
switchD_100087d9::caseD_2b:
100087e0  4e                   DEC ESI
100087e1  b90b000000           MOV ECX,0xb
100087e6  e99a020000           JMP 0x10008a85
switchD_100087d9::caseD_44:
100087eb  b906000000           MOV ECX,0x6
100087f0  e990020000           JMP 0x10008a85
switchD_10008635::caseD_4:
100087f5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100087fd  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
10008805  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000880a  7511                 JNZ 0x1000881d
1000880c  80fb30               CMP BL,0x30
1000880f  750c                 JNZ 0x1000881d
10008811  8a1e                 MOV BL,byte ptr [ESI]
10008813  46                   INC ESI
10008814  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008818  80fb30               CMP BL,0x30
1000881b  74f4                 JZ 0x10008811
1000881d  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
10008824  7e11                 JLE 0x10008837
10008826  6a04                 PUSH 0x4
10008828  33c0                 XOR EAX,EAX
1000882a  8ac3                 MOV AL,BL
1000882c  50                   PUSH EAX
1000882d  e82edaffff           CALL 0x10006260
10008832  83c408               ADD ESP,0x8
10008835  eb13                 JMP 0x1000884a
10008837  33c9                 XOR ECX,ECX
10008839  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
1000883f  8acb                 MOV CL,BL
10008841  33c0                 XOR EAX,EAX
10008843  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008847  83e004               AND EAX,0x4
1000884a  85c0                 TEST EAX,EAX
1000884c  741b                 JZ 0x10008869
1000884e  837c241419           CMP dword ptr [ESP + 0x14],0x19
10008853  730f                 JNC 0x10008864
10008855  80eb30               SUB BL,0x30
10008858  45                   INC EBP
10008859  ff442414             INC dword ptr [ESP + 0x14]
1000885d  ff4c241c             DEC dword ptr [ESP + 0x1c]
10008861  885dff               MOV byte ptr [EBP + -0x1],BL
10008864  8a1e                 MOV BL,byte ptr [ESI]
10008866  46                   INC ESI
10008867  ebb4                 JMP 0x1000881d
10008869  0fbecb               MOVSX ECX,BL
1000886c  83e92b               SUB ECX,0x2b
1000886f  83f93a               CMP ECX,0x3a
10008872  0f8707020000         JA 0x10008a7f
10008878  33c0                 XOR EAX,EAX
1000887a  8a81e48c0010         MOV AL,byte ptr [ECX + 0x10008ce4]
switchD_10008880::switchD:
10008880  ff2485d08c0010       JMP dword ptr [EAX*0x4 + 0x10008cd0]
switchD_10008880::caseD_2b:
10008887  4e                   DEC ESI
10008888  b90b000000           MOV ECX,0xb
1000888d  e9f3010000           JMP 0x10008a85
switchD_10008880::caseD_44:
10008892  b906000000           MOV ECX,0x6
10008897  e9e9010000           JMP 0x10008a85
switchD_10008635::caseD_5:
1000889c  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
100088a4  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
100088ab  7e11                 JLE 0x100088be
100088ad  6a04                 PUSH 0x4
100088af  33c0                 XOR EAX,EAX
100088b1  8ac3                 MOV AL,BL
100088b3  50                   PUSH EAX
100088b4  e8a7d9ffff           CALL 0x10006260
100088b9  83c408               ADD ESP,0x8
100088bc  eb13                 JMP 0x100088d1
100088be  33c9                 XOR ECX,ECX
100088c0  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
100088c6  8acb                 MOV CL,BL
100088c8  33c0                 XOR EAX,EAX
100088ca  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100088ce  83e004               AND EAX,0x4
100088d1  85c0                 TEST EAX,EAX
100088d3  740a                 JZ 0x100088df
100088d5  b904000000           MOV ECX,0x4
100088da  e9a5010000           JMP 0x10008a84
100088df  b90a000000           MOV ECX,0xa
100088e4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100088e8  e998010000           JMP 0x10008a85
switchD_10008635::caseD_6:
100088ed  8d46fe               LEA EAX,[ESI + -0x2]
100088f0  80fb31               CMP BL,0x31
100088f3  89442418             MOV dword ptr [ESP + 0x18],EAX
100088f7  7c0f                 JL 0x10008908
100088f9  80fb39               CMP BL,0x39
100088fc  7f0a                 JG 0x10008908
100088fe  b909000000           MOV ECX,0x9
10008903  e97c010000           JMP 0x10008a84
10008908  0fbec3               MOVSX EAX,BL
1000890b  83f82b               CMP EAX,0x2b
1000890e  7418                 JZ 0x10008928
10008910  83f82d               CMP EAX,0x2d
10008913  741d                 JZ 0x10008932
10008915  83f830               CMP EAX,0x30
10008918  742a                 JZ 0x10008944
1000891a  b90a000000           MOV ECX,0xa
1000891f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008923  e95d010000           JMP 0x10008a85
10008928  b907000000           MOV ECX,0x7
1000892d  e953010000           JMP 0x10008a85
10008932  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000893a  b907000000           MOV ECX,0x7
1000893f  e941010000           JMP 0x10008a85
10008944  b908000000           MOV ECX,0x8
10008949  e937010000           JMP 0x10008a85
switchD_10008635::caseD_7:
1000894e  80fb31               CMP BL,0x31
10008951  7c0f                 JL 0x10008962
10008953  80fb39               CMP BL,0x39
10008956  7f0a                 JG 0x10008962
10008958  b909000000           MOV ECX,0x9
1000895d  e922010000           JMP 0x10008a84
10008962  0fbec3               MOVSX EAX,BL
10008965  83f830               CMP EAX,0x30
10008968  740e                 JZ 0x10008978
1000896a  b90a000000           MOV ECX,0xa
1000896f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008973  e90d010000           JMP 0x10008a85
10008978  b908000000           MOV ECX,0x8
1000897d  e903010000           JMP 0x10008a85
switchD_10008635::caseD_8:
10008982  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000898a  80fb30               CMP BL,0x30
1000898d  7508                 JNZ 0x10008997
1000898f  8a1e                 MOV BL,byte ptr [ESI]
10008991  46                   INC ESI
10008992  80fb30               CMP BL,0x30
10008995  74f8                 JZ 0x1000898f
10008997  80fb31               CMP BL,0x31
1000899a  0f8cdf000000         JL 0x10008a7f
100089a0  80fb39               CMP BL,0x39
100089a3  0f8fd6000000         JG 0x10008a7f
100089a9  b909000000           MOV ECX,0x9
100089ae  e9d1000000           JMP 0x10008a84
switchD_10008635::caseD_9:
100089b3  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
100089bb  33ff                 XOR EDI,EDI
100089bd  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
100089c4  7e11                 JLE 0x100089d7
100089c6  6a04                 PUSH 0x4
100089c8  33c0                 XOR EAX,EAX
100089ca  8ac3                 MOV AL,BL
100089cc  50                   PUSH EAX
100089cd  e88ed8ffff           CALL 0x10006260
100089d2  83c408               ADD ESP,0x8
100089d5  eb13                 JMP 0x100089ea
100089d7  33c9                 XOR ECX,ECX
100089d9  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
100089df  8acb                 MOV CL,BL
100089e1  33c0                 XOR EAX,EAX
100089e3  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
100089e7  83e004               AND EAX,0x4
100089ea  85c0                 TEST EAX,EAX
100089ec  741c                 JZ 0x10008a0a
100089ee  8d04bf               LEA EAX,[EDI + EDI*0x4]
100089f1  0fbecb               MOVSX ECX,BL
100089f4  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
100089f8  81ff50140000         CMP EDI,0x1450
100089fe  7f05                 JG 0x10008a05
10008a00  8a1e                 MOV BL,byte ptr [ESI]
10008a02  46                   INC ESI
10008a03  ebb8                 JMP 0x100089bd
10008a05  bf51140000           MOV EDI,0x1451
10008a0a  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
10008a11  7e11                 JLE 0x10008a24
10008a13  6a04                 PUSH 0x4
10008a15  33c0                 XOR EAX,EAX
10008a17  8ac3                 MOV AL,BL
10008a19  50                   PUSH EAX
10008a1a  e841d8ffff           CALL 0x10006260
10008a1f  83c408               ADD ESP,0x8
10008a22  eb13                 JMP 0x10008a37
10008a24  33c9                 XOR ECX,ECX
10008a26  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
10008a2c  8acb                 MOV CL,BL
10008a2e  33c0                 XOR EAX,EAX
10008a30  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10008a34  83e004               AND EAX,0x4
10008a37  85c0                 TEST EAX,EAX
10008a39  7444                 JZ 0x10008a7f
10008a3b  8a1e                 MOV BL,byte ptr [ESI]
10008a3d  46                   INC ESI
10008a3e  ebca                 JMP 0x10008a0a
switchD_10008635::caseD_b:
10008a40  83bc248000000000     CMP dword ptr [ESP + 0x80],0x0
10008a48  7435                 JZ 0x10008a7f
10008a4a  8d46ff               LEA EAX,[ESI + -0x1]
10008a4d  89442418             MOV dword ptr [ESP + 0x18],EAX
10008a51  0fbec3               MOVSX EAX,BL
10008a54  83f82b               CMP EAX,0x2b
10008a57  7410                 JZ 0x10008a69
10008a59  83f82d               CMP EAX,0x2d
10008a5c  7412                 JZ 0x10008a70
10008a5e  b90a000000           MOV ECX,0xa
10008a63  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10008a67  eb1c                 JMP 0x10008a85
10008a69  b907000000           MOV ECX,0x7
10008a6e  eb15                 JMP 0x10008a85
10008a70  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
10008a78  b907000000           MOV ECX,0x7
10008a7d  eb06                 JMP 0x10008a85
switchD_10008880::caseD_2c:
10008a7f  b90a000000           MOV ECX,0xa
10008a84  4e                   DEC ESI
switchD_10008635::caseD_a:
10008a85  83f90a               CMP ECX,0xa
10008a88  0f859bfbffff         JNZ 0x10008629
10008a8e  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
10008a92  837c242000           CMP dword ptr [ESP + 0x20],0x0
10008a97  8930                 MOV dword ptr [EAX],ESI
10008a99  0f84d1000000         JZ 0x10008b70
10008a9f  837c241418           CMP dword ptr [ESP + 0x14],0x18
10008aa4  7618                 JBE 0x10008abe
10008aa6  807c245305           CMP byte ptr [ESP + 0x53],0x5
10008aab  7c04                 JL 0x10008ab1
10008aad  fe442453             INC byte ptr [ESP + 0x53]
10008ab1  4d                   DEC EBP
10008ab2  ff44241c             INC dword ptr [ESP + 0x1c]
10008ab6  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
10008abe  837c241400           CMP dword ptr [ESP + 0x14],0x0
10008ac3  0f849b000000         JZ 0x10008b64
10008ac9  4d                   DEC EBP
10008aca  807d0000             CMP byte ptr [EBP],0x0
10008ace  750f                 JNZ 0x10008adf
10008ad0  4d                   DEC EBP
10008ad1  ff4c2414             DEC dword ptr [ESP + 0x14]
10008ad5  ff44241c             INC dword ptr [ESP + 0x1c]
10008ad9  807d0000             CMP byte ptr [EBP],0x0
10008add  74f1                 JZ 0x10008ad0
10008adf  8d442458             LEA EAX,[ESP + 0x58]
10008ae3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10008ae7  8d54243c             LEA EDX,[ESP + 0x3c]
10008aeb  50                   PUSH EAX
10008aec  51                   PUSH ECX
10008aed  52                   PUSH EDX
10008aee  e8edf9ffff           CALL 0x100084e0
10008af3  83c40c               ADD ESP,0xc
10008af6  837c242800           CMP dword ptr [ESP + 0x28],0x0
10008afb  7d02                 JGE 0x10008aff
10008afd  f7df                 NEG EDI
10008aff  037c241c             ADD EDI,dword ptr [ESP + 0x1c]
10008b03  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
10008b08  7504                 JNZ 0x10008b0e
10008b0a  037c2478             ADD EDI,dword ptr [ESP + 0x78]
10008b0e  837c243000           CMP dword ptr [ESP + 0x30],0x0
10008b13  7504                 JNZ 0x10008b19
10008b15  2b7c247c             SUB EDI,dword ptr [ESP + 0x7c]
10008b19  81ff50140000         CMP EDI,0x1450
10008b1f  7e0a                 JLE 0x10008b2b
10008b21  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
10008b29  eb45                 JMP 0x10008b70
10008b2b  81ffb0ebffff         CMP EDI,0xffffebb0
10008b31  7d0a                 JGE 0x10008b3d
10008b33  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
10008b3b  eb33                 JMP 0x10008b70
10008b3d  8b442474             MOV EAX,dword ptr [ESP + 0x74]
10008b41  8d4c2458             LEA ECX,[ESP + 0x58]
10008b45  50                   PUSH EAX
10008b46  57                   PUSH EDI
10008b47  51                   PUSH ECX
10008b48  e8631c0000           CALL 0x1000a7b0
10008b4d  668b4c2464           MOV CX,word ptr [ESP + 0x64]
10008b52  8b542466             MOV EDX,dword ptr [ESP + 0x66]
10008b56  668b74246e           MOV SI,word ptr [ESP + 0x6e]
10008b5b  8b7c246a             MOV EDI,dword ptr [ESP + 0x6a]
10008b5f  83c40c               ADD ESP,0xc
10008b62  eb1e                 JMP 0x10008b82
10008b64  6633c9               XOR CX,CX
10008b67  33ff                 XOR EDI,EDI
10008b69  6633f6               XOR SI,SI
10008b6c  33d2                 XOR EDX,EDX
10008b6e  eb12                 JMP 0x10008b82
10008b70  668b4c243c           MOV CX,word ptr [ESP + 0x3c]
10008b75  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
10008b79  668b74243c           MOV SI,word ptr [ESP + 0x3c]
10008b7e  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10008b82  837c242000           CMP dword ptr [ESP + 0x20],0x0
10008b87  7514                 JNZ 0x10008b9d
10008b89  6633c9               XOR CX,CX
10008b8c  33ff                 XOR EDI,EDI
10008b8e  6633f6               XOR SI,SI
10008b91  33d2                 XOR EDX,EDX
10008b93  c744242404000000     MOV dword ptr [ESP + 0x24],0x4
10008b9b  eb38                 JMP 0x10008bd5
10008b9d  837c243400           CMP dword ptr [ESP + 0x34],0x0
10008ba2  7418                 JZ 0x10008bbc
10008ba4  66beff7f             MOV SI,0x7fff
10008ba8  bf00000080           MOV EDI,0x80000000
10008bad  6633c9               XOR CX,CX
10008bb0  33d2                 XOR EDX,EDX
10008bb2  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
10008bba  eb19                 JMP 0x10008bd5
10008bbc  837c243800           CMP dword ptr [ESP + 0x38],0x0
10008bc1  7412                 JZ 0x10008bd5
10008bc3  6633c9               XOR CX,CX
10008bc6  33ff                 XOR EDI,EDI
10008bc8  6633f6               XOR SI,SI
10008bcb  33d2                 XOR EDX,EDX
10008bcd  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
10008bd5  668b442412           MOV AX,word ptr [ESP + 0x12]
10008bda  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
10008bde  660bc6               OR AX,SI
10008be1  895302               MOV dword ptr [EBX + 0x2],EDX
10008be4  66890b               MOV word ptr [EBX],CX
10008be7  897b06               MOV dword ptr [EBX + 0x6],EDI
10008bea  6689430a             MOV word ptr [EBX + 0xa],AX
10008bee  8b442424             MOV EAX,dword ptr [ESP + 0x24]
10008bf2  5d                   POP EBP
10008bf3  5f                   POP EDI
10008bf4  5e                   POP ESI
10008bf5  5b                   POP EBX
10008bf6  83c454               ADD ESP,0x54
10008bf9  c3                   RET

; ==== FUNCTION FUN_10008bfa entry=10008bfa sig=undefined __fastcall FUN_10008bfa(int param_1, int param_2)
10008bfa  8bff                 MOV EDI,EDI
switchD_10008635::switchdataD_10008bfc:
10008bfc  addr 1000863c
10008c00  addr 100086a5
10008c04  addr 10008710
10008c08  addr 10008756
10008c0c  addr 100087f5
10008c10  addr 1000889c
10008c14  addr 100088ed
10008c18  addr 1000894e
10008c1c  addr 10008982
10008c20  addr 100089b3
10008c24  addr 10008a85
10008c28  addr 10008a40
switchD_100086ea::switchdataD_10008c2c:
10008c2c  addr 100086f1
10008c30  addr 100086f1
10008c34  addr 100086fc
10008c38  addr 10008706
10008c3c  addr 10008706
10008c40  addr 10008a7f
switchD_100086ea::switchdataD_10008c44:
10008c44  db 0h
10008c45  db 5h
10008c46  db 1h
10008c47  db 5h
10008c48  db 5h
10008c49  db 2h
10008c4a  db 5h
10008c4b  db 5h
10008c4c  db 5h
10008c4d  db 5h
10008c4e  db 5h
10008c4f  db 5h
10008c50  db 5h
10008c51  db 5h
10008c52  db 5h
10008c53  db 5h
10008c54  db 5h
10008c55  db 5h
10008c56  db 5h
10008c57  db 5h
10008c58  db 5h
10008c59  db 5h
10008c5a  db 5h
10008c5b  db 5h
10008c5c  db 5h
10008c5d  db 3h
10008c5e  db 3h
10008c5f  db 5h
10008c60  db 5h
10008c61  db 5h
10008c62  db 5h
10008c63  db 5h
10008c64  db 5h
10008c65  db 5h
10008c66  db 5h
10008c67  db 5h
10008c68  db 5h
10008c69  db 5h
10008c6a  db 5h
10008c6b  db 5h
10008c6c  db 5h
10008c6d  db 5h
10008c6e  db 5h
10008c6f  db 5h
10008c70  db 5h
10008c71  db 5h
10008c72  db 5h
10008c73  db 5h
10008c74  db 5h
10008c75  db 5h
10008c76  db 5h
10008c77  db 5h
10008c78  db 5h
10008c79  db 5h
10008c7a  db 5h
10008c7b  db 5h
10008c7c  db 5h
10008c7d  db 4h
10008c7e  db 4h
; undefined 1 bytes at 10008c7f
switchD_100087d9::switchdataD_10008c80:
10008c80  addr 100087e0
10008c84  addr 100087e0
10008c88  addr 100087eb
10008c8c  addr 100087eb
10008c90  addr 10008a7f
switchD_100087d9::switchdataD_10008c94:
10008c94  db 0h
10008c95  db 4h
10008c96  db 1h
10008c97  db 4h
10008c98  db 4h
10008c99  db 4h
10008c9a  db 4h
10008c9b  db 4h
10008c9c  db 4h
10008c9d  db 4h
10008c9e  db 4h
10008c9f  db 4h
10008ca0  db 4h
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
10008cae  db 2h
10008caf  db 4h
10008cb0  db 4h
10008cb1  db 4h
10008cb2  db 4h
10008cb3  db 4h
10008cb4  db 4h
10008cb5  db 4h
10008cb6  db 4h
10008cb7  db 4h
10008cb8  db 4h
10008cb9  db 4h
10008cba  db 4h
10008cbb  db 4h
10008cbc  db 4h
10008cbd  db 4h
10008cbe  db 4h
10008cbf  db 4h
10008cc0  db 4h
10008cc1  db 4h
10008cc2  db 4h
10008cc3  db 4h
10008cc4  db 4h
10008cc5  db 4h
10008cc6  db 4h
10008cc7  db 4h
10008cc8  db 4h
10008cc9  db 4h
10008cca  db 4h
10008ccb  db 4h
10008ccc  db 4h
10008ccd  db 3h
10008cce  db 3h
; undefined 1 bytes at 10008ccf
switchD_10008880::switchdataD_10008cd0:
10008cd0  addr 10008887
10008cd4  addr 10008887
10008cd8  addr 10008892
10008cdc  addr 10008892
10008ce0  addr 10008a7f
switchD_10008880::switchdataD_10008ce4:
10008ce4  db 0h
10008ce5  db 4h
10008ce6  db 1h
10008ce7  db 4h
10008ce8  db 4h
10008ce9  db 4h
10008cea  db 4h
10008ceb  db 4h
10008cec  db 4h
10008ced  db 4h
10008cee  db 4h
10008cef  db 4h
10008cf0  db 4h
10008cf1  db 4h
10008cf2  db 4h
10008cf3  db 4h
10008cf4  db 4h
10008cf5  db 4h
10008cf6  db 4h
10008cf7  db 4h
10008cf8  db 4h
10008cf9  db 4h
10008cfa  db 4h
10008cfb  db 4h
10008cfc  db 4h
10008cfd  db 2h
10008cfe  db 2h
10008cff  db 4h
10008d00  db 4h
10008d01  db 4h
10008d02  db 4h
10008d03  db 4h
10008d04  db 4h
10008d05  db 4h
10008d06  db 4h
10008d07  db 4h
10008d08  db 4h
10008d09  db 4h
10008d0a  db 4h
10008d0b  db 4h
10008d0c  db 4h
10008d0d  db 4h
10008d0e  db 4h
10008d0f  db 4h
10008d10  db 4h
10008d11  db 4h
10008d12  db 4h
10008d13  db 4h
10008d14  db 4h
10008d15  db 4h
10008d16  db 4h
10008d17  db 4h
10008d18  db 4h
10008d19  db 4h
10008d1a  db 4h
10008d1b  db 4h
10008d1c  db 4h
10008d1d  db 3h
10008d1e  db 3h
; undefined 1 bytes at 10008d1f

; ==== FUNCTION $I10_OUTPUT entry=10008d20 sig=undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
10008d20  83ec28               SUB ESP,0x28
10008d23  b8cc000000           MOV EAX,0xcc
10008d28  88442410             MOV byte ptr [ESP + 0x10],AL
10008d2c  53                   PUSH EBX
10008d2d  88442415             MOV byte ptr [ESP + 0x15],AL
10008d31  56                   PUSH ESI
10008d32  8844241a             MOV byte ptr [ESP + 0x1a],AL
10008d36  57                   PUSH EDI
10008d37  8844241f             MOV byte ptr [ESP + 0x1f],AL
10008d3b  55                   PUSH EBP
10008d3c  88442424             MOV byte ptr [ESP + 0x24],AL
10008d40  88442425             MOV byte ptr [ESP + 0x25],AL
10008d44  88442426             MOV byte ptr [ESP + 0x26],AL
10008d48  88442427             MOV byte ptr [ESP + 0x27],AL
10008d4c  88442428             MOV byte ptr [ESP + 0x28],AL
10008d50  88442429             MOV byte ptr [ESP + 0x29],AL
10008d54  c644242afb           MOV byte ptr [ESP + 0x2a],0xfb
10008d59  c644242b3f           MOV byte ptr [ESP + 0x2b],0x3f
10008d5e  668b442444           MOV AX,word ptr [ESP + 0x44]
10008d63  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
10008d67  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
10008d6f  66250080             AND AX,0x8000
10008d73  668b4c2444           MOV CX,word ptr [ESP + 0x44]
10008d78  6681e1ff7f           AND CX,0x7fff
10008d7d  6685c0               TEST AX,AX
10008d80  7406                 JZ 0x10008d88
10008d82  c647022d             MOV byte ptr [EDI + 0x2],0x2d
10008d86  eb04                 JMP 0x10008d8c
10008d88  c6470220             MOV byte ptr [EDI + 0x2],0x20
10008d8c  6685c9               TEST CX,CX
10008d8f  7530                 JNZ 0x10008dc1
10008d91  837c244000           CMP dword ptr [ESP + 0x40],0x0
10008d96  7529                 JNZ 0x10008dc1
10008d98  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008d9d  7522                 JNZ 0x10008dc1
10008d9f  c6470220             MOV byte ptr [EDI + 0x2],0x20
10008da3  66c7070000           MOV word ptr [EDI],0x0
10008da8  b801000000           MOV EAX,0x1
10008dad  c6470301             MOV byte ptr [EDI + 0x3],0x1
10008db1  c6470430             MOV byte ptr [EDI + 0x4],0x30
10008db5  c6470500             MOV byte ptr [EDI + 0x5],0x0
10008db9  5d                   POP EBP
10008dba  5f                   POP EDI
10008dbb  5e                   POP ESI
10008dbc  5b                   POP EBX
10008dbd  83c428               ADD ESP,0x28
10008dc0  c3                   RET
10008dc1  6681f9ff7f           CMP CX,0x7fff
10008dc6  0f85f2000000         JNZ 0x10008ebe
10008dcc  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
10008dd4  66c7070100           MOV word ptr [EDI],0x1
10008dd9  7507                 JNZ 0x10008de2
10008ddb  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008de0  7435                 JZ 0x10008e17
10008de2  f644244340           TEST byte ptr [ESP + 0x43],0x40
10008de7  752e                 JNZ 0x10008e17
10008de9  a138c80010           MOV EAX,[0x1000c838]
10008dee  b938c80010           MOV ECX,0x1000c838
10008df3  8d5704               LEA EDX,[EDI + 0x4]
10008df6  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10008dfe  8902                 MOV dword ptr [EDX],EAX
10008e00  668b5904             MOV BX,word ptr [ECX + 0x4]
10008e04  66895a04             MOV word ptr [EDX + 0x4],BX
10008e08  8a4906               MOV CL,byte ptr [ECX + 0x6]
10008e0b  884a06               MOV byte ptr [EDX + 0x6],CL
10008e0e  c6470306             MOV byte ptr [EDI + 0x3],0x6
10008e12  e964020000           JMP 0x1000907b
10008e17  6685c0               TEST AX,AX
10008e1a  743a                 JZ 0x10008e56
10008e1c  817c2440000000c0     CMP dword ptr [ESP + 0x40],0xc0000000
10008e24  7530                 JNZ 0x10008e56
10008e26  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008e2b  7529                 JNZ 0x10008e56
10008e2d  8b0d30c80010         MOV ECX,dword ptr [0x1000c830]
10008e33  b830c80010           MOV EAX,0x1000c830
10008e38  8d5704               LEA EDX,[EDI + 0x4]
10008e3b  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10008e43  890a                 MOV dword ptr [EDX],ECX
10008e45  668b4004             MOV AX,word ptr [EAX + 0x4]
10008e49  66894204             MOV word ptr [EDX + 0x4],AX
10008e4d  c6470305             MOV byte ptr [EDI + 0x3],0x5
10008e51  e925020000           JMP 0x1000907b
10008e56  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
10008e5e  7530                 JNZ 0x10008e90
10008e60  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
10008e65  7529                 JNZ 0x10008e90
10008e67  8b0d28c80010         MOV ECX,dword ptr [0x1000c828]
10008e6d  b828c80010           MOV EAX,0x1000c828
10008e72  8d5704               LEA EDX,[EDI + 0x4]
10008e75  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10008e7d  890a                 MOV dword ptr [EDX],ECX
10008e7f  668b4004             MOV AX,word ptr [EAX + 0x4]
10008e83  66894204             MOV word ptr [EDX + 0x4],AX
10008e87  c6470305             MOV byte ptr [EDI + 0x3],0x5
10008e8b  e9eb010000           JMP 0x1000907b
10008e90  a120c80010           MOV EAX,[0x1000c820]
10008e95  ba20c80010           MOV EDX,0x1000c820
10008e9a  8d4f04               LEA ECX,[EDI + 0x4]
10008e9d  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
10008ea5  8901                 MOV dword ptr [ECX],EAX
10008ea7  668b5a04             MOV BX,word ptr [EDX + 0x4]
10008eab  66895904             MOV word ptr [ECX + 0x4],BX
10008eaf  8a5206               MOV DL,byte ptr [EDX + 0x6]
10008eb2  885106               MOV byte ptr [ECX + 0x6],DL
10008eb5  c6470306             MOV byte ptr [EDI + 0x3],0x6
10008eb9  e9bd010000           JMP 0x1000907b
10008ebe  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008ec2  c1e818               SHR EAX,0x18
10008ec5  0fb7f0               MOVZX ESI,AX
10008ec8  668bc1               MOV AX,CX
10008ecb  66c1e808             SHR AX,0x8
10008ecf  0fb7d0               MOVZX EDX,AX
10008ed2  8d3472               LEA ESI,[EDX + ESI*0x2]
10008ed5  8bc6                 MOV EAX,ESI
10008ed7  8d14f6               LEA EDX,[ESI + ESI*0x8]
10008eda  8d3450               LEA ESI,[EAX + EDX*0x2]
10008edd  0fb7d1               MOVZX EDX,CX
10008ee0  8d34b0               LEA ESI,[EAX + ESI*0x4]
10008ee3  8bc2                 MOV EAX,EDX
10008ee5  c1e204               SHL EDX,0x4
10008ee8  03d0                 ADD EDX,EAX
10008eea  66894c241a           MOV word ptr [ESP + 0x1a],CX
10008eef  8d04d0               LEA EAX,[EAX + EDX*0x8]
10008ef2  8d14c0               LEA EDX,[EAX + EAX*0x8]
10008ef5  8b442440             MOV EAX,dword ptr [ESP + 0x40]
10008ef9  c1e204               SHL EDX,0x4
10008efc  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
10008f00  03f2                 ADD ESI,EDX
10008f02  6a01                 PUSH 0x1
10008f04  81eef4124313         SUB ESI,0x134312f4
10008f0a  8944241a             MOV dword ptr [ESP + 0x1a],EAX
10008f0e  c1fe10               SAR ESI,0x10
10008f11  894c2416             MOV dword ptr [ESP + 0x16],ECX
10008f15  0fbfc6               MOVSX EAX,SI
10008f18  66c74424140000       MOV word ptr [ESP + 0x14],0x0
10008f1f  f7d8                 NEG EAX
10008f21  8d4c2414             LEA ECX,[ESP + 0x14]
10008f25  50                   PUSH EAX
10008f26  51                   PUSH ECX
10008f27  e884180000           CALL 0x1000a7b0
10008f2c  83c40c               ADD ESP,0xc
10008f2f  66817c241aff3f       CMP word ptr [ESP + 0x1a],0x3fff
10008f36  7214                 JC 0x10008f4c
10008f38  6646                 INC SI
10008f3a  8d442420             LEA EAX,[ESP + 0x20]
10008f3e  8d4c2410             LEA ECX,[ESP + 0x10]
10008f42  50                   PUSH EAX
10008f43  51                   PUSH ECX
10008f44  e8b7150000           CALL 0x1000a500
10008f49  83c408               ADD ESP,0x8
10008f4c  f644244c01           TEST byte ptr [ESP + 0x4c],0x1
10008f51  668937               MOV word ptr [EDI],SI
10008f54  742f                 JZ 0x10008f85
10008f56  0fbfc6               MOVSX EAX,SI
10008f59  8b742448             MOV ESI,dword ptr [ESP + 0x48]
10008f5d  03f0                 ADD ESI,EAX
10008f5f  85f6                 TEST ESI,ESI
10008f61  7f26                 JG 0x10008f89
10008f63  c6470220             MOV byte ptr [EDI + 0x2],0x20
10008f67  66c7070000           MOV word ptr [EDI],0x0
10008f6c  b801000000           MOV EAX,0x1
10008f71  c6470301             MOV byte ptr [EDI + 0x3],0x1
10008f75  c6470430             MOV byte ptr [EDI + 0x4],0x30
10008f79  c6470500             MOV byte ptr [EDI + 0x5],0x0
10008f7d  5d                   POP EBP
10008f7e  5f                   POP EDI
10008f7f  5e                   POP ESI
10008f80  5b                   POP EBX
10008f81  83c428               ADD ESP,0x28
10008f84  c3                   RET
10008f85  8b742448             MOV ESI,dword ptr [ESP + 0x48]
10008f89  83fe15               CMP ESI,0x15
10008f8c  7e05                 JLE 0x10008f93
10008f8e  be15000000           MOV ESI,0x15
10008f93  33db                 XOR EBX,EBX
10008f95  bd08000000           MOV EBP,0x8
10008f9a  668b5c241a           MOV BX,word ptr [ESP + 0x1a]
10008f9f  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
10008fa6  81ebfe3f0000         SUB EBX,0x3ffe
10008fac  8d442410             LEA EAX,[ESP + 0x10]
10008fb0  50                   PUSH EAX
10008fb1  e8aaf4ffff           CALL 0x10008460
10008fb6  83c404               ADD ESP,0x4
10008fb9  4d                   DEC EBP
10008fba  75f0                 JNZ 0x10008fac
10008fbc  85db                 TEST EBX,EBX
10008fbe  7d1a                 JGE 0x10008fda
10008fc0  f7db                 NEG EBX
10008fc2  81e3ff000000         AND EBX,0xff
10008fc8  7e10                 JLE 0x10008fda
10008fca  8d442410             LEA EAX,[ESP + 0x10]
10008fce  50                   PUSH EAX
10008fcf  e8ccf4ffff           CALL 0x100084a0
10008fd4  83c404               ADD ESP,0x4
10008fd7  4b                   DEC EBX
10008fd8  75f0                 JNZ 0x10008fca
10008fda  8d6f04               LEA EBP,[EDI + 0x4]
10008fdd  46                   INC ESI
10008fde  8bdd                 MOV EBX,EBP
10008fe0  85f6                 TEST ESI,ESI
10008fe2  7e63                 JLE 0x10009047
10008fe4  8d542410             LEA EDX,[ESP + 0x10]
10008fe8  8d4c242c             LEA ECX,[ESP + 0x2c]
10008fec  43                   INC EBX
10008fed  8b02                 MOV EAX,dword ptr [EDX]
10008fef  8901                 MOV dword ptr [ECX],EAX
10008ff1  8b4204               MOV EAX,dword ptr [EDX + 0x4]
10008ff4  8b5208               MOV EDX,dword ptr [EDX + 0x8]
10008ff7  894104               MOV dword ptr [ECX + 0x4],EAX
10008ffa  895108               MOV dword ptr [ECX + 0x8],EDX
10008ffd  8d4c2410             LEA ECX,[ESP + 0x10]
10009001  51                   PUSH ECX
10009002  e859f4ffff           CALL 0x10008460
10009007  8d4c2414             LEA ECX,[ESP + 0x14]
1000900b  83c404               ADD ESP,0x4
1000900e  51                   PUSH ECX
1000900f  e84cf4ffff           CALL 0x10008460
10009014  8d4c2430             LEA ECX,[ESP + 0x30]
10009018  8d542414             LEA EDX,[ESP + 0x14]
1000901c  83c404               ADD ESP,0x4
1000901f  51                   PUSH ECX
10009020  52                   PUSH EDX
10009021  e8caf3ffff           CALL 0x100083f0
10009026  8d4c2418             LEA ECX,[ESP + 0x18]
1000902a  83c408               ADD ESP,0x8
1000902d  51                   PUSH ECX
1000902e  e82df4ffff           CALL 0x10008460
10009033  8a44241f             MOV AL,byte ptr [ESP + 0x1f]
10009037  83c404               ADD ESP,0x4
1000903a  0430                 ADD AL,0x30
1000903c  4e                   DEC ESI
1000903d  8843ff               MOV byte ptr [EBX + -0x1],AL
10009040  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
10009045  759d                 JNZ 0x10008fe4
10009047  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000904a  4b                   DEC EBX
1000904b  4b                   DEC EBX
1000904c  3c35                 CMP AL,0x35
1000904e  7c37                 JL 0x10009087
10009050  3bdd                 CMP EBX,EBP
10009052  7211                 JC 0x10009065
10009054  803b39               CMP byte ptr [EBX],0x39
10009057  7508                 JNZ 0x10009061
10009059  c60330               MOV byte ptr [EBX],0x30
1000905c  4b                   DEC EBX
1000905d  3bdd                 CMP EBX,EBP
1000905f  73f3                 JNC 0x10009054
10009061  3bdd                 CMP EBX,EBP
10009063  7304                 JNC 0x10009069
10009065  66ff07               INC word ptr [EDI]
10009068  43                   INC EBX
10009069  fe03                 INC byte ptr [EBX]
1000906b  2bdf                 SUB EBX,EDI
1000906d  80eb03               SUB BL,0x3
10009070  0fbec3               MOVSX EAX,BL
10009073  885f03               MOV byte ptr [EDI + 0x3],BL
10009076  c644380400           MOV byte ptr [EAX + EDI*0x1 + 0x4],0x0
1000907b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000907f  5d                   POP EBP
10009080  5f                   POP EDI
10009081  5e                   POP ESI
10009082  5b                   POP EBX
10009083  83c428               ADD ESP,0x28
10009086  c3                   RET
10009087  3bdd                 CMP EBX,EBP
10009089  720e                 JC 0x10009099
1000908b  803b30               CMP byte ptr [EBX],0x30
1000908e  7505                 JNZ 0x10009095
10009090  4b                   DEC EBX
10009091  3bdd                 CMP EBX,EBP
10009093  73f6                 JNC 0x1000908b
10009095  3bdd                 CMP EBX,EBP
10009097  73d2                 JNC 0x1000906b
10009099  66c7070000           MOV word ptr [EDI],0x0
1000909e  c6450030             MOV byte ptr [EBP],0x30
100090a2  b801000000           MOV EAX,0x1
100090a7  5d                   POP EBP
100090a8  c6470220             MOV byte ptr [EDI + 0x2],0x20
100090ac  c6470301             MOV byte ptr [EDI + 0x3],0x1
100090b0  c6470500             MOV byte ptr [EDI + 0x5],0x0
100090b4  5f                   POP EDI
100090b5  5e                   POP ESI
100090b6  5b                   POP EBX
100090b7  83c428               ADD ESP,0x28
100090ba  c3                   RET
; undefined 5 bytes at 100090bb

; ==== FUNCTION __fcloseall entry=100090c0 sig=int __cdecl __fcloseall(void)
100090c0  53                   PUSH EBX
100090c1  56                   PUSH ESI
100090c2  57                   PUSH EDI
100090c3  33db                 XOR EBX,EBX
100090c5  55                   PUSH EBP
100090c6  6a02                 PUSH 0x2
100090c8  bd03000000           MOV EBP,0x3
100090cd  e85eb3ffff           CALL 0x10004430
100090d2  83c404               ADD ESP,0x4
100090d5  392d50150110         CMP dword ptr [0x10011550],EBP
100090db  7e6a                 JLE 0x10009147
100090dd  bf0c000000           MOV EDI,0xc
100090e2  8b3548210110         MOV ESI,dword ptr [0x10012148]
100090e8  a144050110           MOV EAX,[0x10010544]
100090ed  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
100090f0  85c0                 TEST EAX,EAX
100090f2  7447                 JZ 0x1000913b
100090f4  f6400c83             TEST byte ptr [EAX + 0xc],0x83
100090f8  740f                 JZ 0x10009109
100090fa  50                   PUSH EAX
100090fb  e830170000           CALL 0x1000a830
10009100  83c404               ADD ESP,0x4
10009103  83f8ff               CMP EAX,-0x1
10009106  7401                 JZ 0x10009109
10009108  43                   INC EBX
10009109  83ff50               CMP EDI,0x50
1000910c  7c2d                 JL 0x1000913b
1000910e  a144050110           MOV EAX,[0x10010544]
10009113  8b0438               MOV EAX,dword ptr [EAX + EDI*0x1]
10009116  83c020               ADD EAX,0x20
10009119  50                   PUSH EAX
1000911a  ffd6                 CALL ESI
1000911c  8b0d44050110         MOV ECX,dword ptr [0x10010544]
10009122  8b1439               MOV EDX,dword ptr [ECX + EDI*0x1]
10009125  52                   PUSH EDX
10009126  e885dbffff           CALL 0x10006cb0
1000912b  83c404               ADD ESP,0x4
1000912e  8b0d44050110         MOV ECX,dword ptr [0x10010544]
10009134  c7043900000000       MOV dword ptr [ECX + EDI*0x1],0x0
1000913b  83c704               ADD EDI,0x4
1000913e  45                   INC EBP
1000913f  3b2d50150110         CMP EBP,dword ptr [0x10011550]
10009145  7ca1                 JL 0x100090e8
10009147  6a02                 PUSH 0x2
10009149  e852b3ffff           CALL 0x100044a0
1000914e  83c404               ADD ESP,0x4
10009151  8bc3                 MOV EAX,EBX
10009153  5d                   POP EBP
10009154  5f                   POP EDI
10009155  5e                   POP ESI
10009156  5b                   POP EBX
10009157  c3                   RET
; undefined 8 bytes at 10009158

; ==== FUNCTION __fflush_lk entry=10009160 sig=int __cdecl __fflush_lk(FILE * param_1)
10009160  56                   PUSH ESI
10009161  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10009165  56                   PUSH ESI
10009166  e835000000           CALL 0x100091a0
1000916b  83c404               ADD ESP,0x4
1000916e  85c0                 TEST EAX,EAX
10009170  7407                 JZ 0x10009179
10009172  b8ffffffff           MOV EAX,0xffffffff
10009177  5e                   POP ESI
10009178  c3                   RET
10009179  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000917d  7419                 JZ 0x10009198
1000917f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009182  50                   PUSH EAX
10009183  e848170000           CALL 0x1000a8d0
10009188  83c404               ADD ESP,0x4
1000918b  83f801               CMP EAX,0x1
1000918e  b800000000           MOV EAX,0x0
10009193  5e                   POP ESI
10009194  83d0ff               ADC EAX,-0x1
10009197  c3                   RET
10009198  33c0                 XOR EAX,EAX
1000919a  5e                   POP ESI
1000919b  c3                   RET
; undefined 4 bytes at 1000919c

; ==== FUNCTION __flush entry=100091a0 sig=int __cdecl __flush(FILE * _File)
100091a0  53                   PUSH EBX
100091a1  56                   PUSH ESI
100091a2  57                   PUSH EDI
100091a3  33f6                 XOR ESI,ESI
100091a5  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100091a9  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100091ac  8bc8                 MOV ECX,EAX
100091ae  80e103               AND CL,0x3
100091b1  80f902               CMP CL,0x2
100091b4  753c                 JNZ 0x100091f2
100091b6  a908010000           TEST EAX,0x108
100091bb  7435                 JZ 0x100091f2
100091bd  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100091c0  8b1f                 MOV EBX,dword ptr [EDI]
100091c2  2bd8                 SUB EBX,EAX
100091c4  85db                 TEST EBX,EBX
100091c6  7e2a                 JLE 0x100091f2
100091c8  53                   PUSH EBX
100091c9  50                   PUSH EAX
100091ca  8b4710               MOV EAX,dword ptr [EDI + 0x10]
100091cd  50                   PUSH EAX
100091ce  e8ad170000           CALL 0x1000a980
100091d3  83c40c               ADD ESP,0xc
100091d6  3bc3                 CMP EAX,EBX
100091d8  750f                 JNZ 0x100091e9
100091da  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100091dd  a880                 TEST AL,0x80
100091df  7411                 JZ 0x100091f2
100091e1  83e0fd               AND EAX,0xfffffffd
100091e4  89470c               MOV dword ptr [EDI + 0xc],EAX
100091e7  eb09                 JMP 0x100091f2
100091e9  834f0c20             OR dword ptr [EDI + 0xc],0x20
100091ed  beffffffff           MOV ESI,0xffffffff
100091f2  8b4708               MOV EAX,dword ptr [EDI + 0x8]
100091f5  8907                 MOV dword ptr [EDI],EAX
100091f7  8bc6                 MOV EAX,ESI
100091f9  c7470400000000       MOV dword ptr [EDI + 0x4],0x0
10009200  5f                   POP EDI
10009201  5e                   POP ESI
10009202  5b                   POP EBX
10009203  c3                   RET
; undefined 12 bytes at 10009204

; ==== FUNCTION FUN_10009210 entry=10009210 sig=undefined __stdcall FUN_10009210(void)
10009210  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10009212 entry=10009212 sig=undefined FUN_10009212(void)
10009212  e809000000           CALL 0x10009220
10009217  83c404               ADD ESP,0x4
1000921a  c3                   RET

; ==== FUNCTION FUN_1000921b entry=1000921b sig=undefined FUN_1000921b(void)
1000921b  cc                   INT3

; ==== FUNCTION FUN_1000921c entry=1000921c sig=undefined FUN_1000921c(void)
1000921c  cc                   INT3

; ==== FUNCTION FUN_1000921d entry=1000921d sig=undefined FUN_1000921d(void)
1000921d  cc                   INT3

; ==== FUNCTION FUN_1000921e entry=1000921e sig=undefined FUN_1000921e(void)
1000921e  cc                   INT3

; ==== FUNCTION FUN_1000921f entry=1000921f sig=undefined FUN_1000921f(void)
1000921f  cc                   INT3

; ==== FUNCTION flsall entry=10009220 sig=int __cdecl flsall(int param_1)
10009220  83ec04               SUB ESP,0x4
10009223  53                   PUSH EBX
10009224  56                   PUSH ESI
10009225  57                   PUSH EDI
10009226  33db                 XOR EBX,EBX
10009228  55                   PUSH EBP
10009229  33ff                 XOR EDI,EDI
1000922b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000922f  6a02                 PUSH 0x2
10009231  e8fab1ffff           CALL 0x10004430
10009236  83c404               ADD ESP,0x4
10009239  391d50150110         CMP dword ptr [0x10011550],EBX
1000923f  0f8e85000000         JLE 0x100092ca
10009245  33ed                 XOR EBP,EBP
10009247  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000924b  a144050110           MOV EAX,[0x10010544]
10009250  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
10009253  85c0                 TEST EAX,EAX
10009255  7465                 JZ 0x100092bc
10009257  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000925b  745f                 JZ 0x100092bc
1000925d  50                   PUSH EAX
1000925e  57                   PUSH EDI
1000925f  e89cb2ffff           CALL 0x10004500
10009264  83c408               ADD ESP,0x8
10009267  a144050110           MOV EAX,[0x10010544]
1000926c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000926f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10009272  a883                 TEST AL,0x83
10009274  7434                 JZ 0x100092aa
10009276  83fe01               CMP ESI,0x1
10009279  7511                 JNZ 0x1000928c
1000927b  51                   PUSH ECX
1000927c  e8dffeffff           CALL 0x10009160
10009281  83c404               ADD ESP,0x4
10009284  83f8ff               CMP EAX,-0x1
10009287  7421                 JZ 0x100092aa
10009289  43                   INC EBX
1000928a  eb1e                 JMP 0x100092aa
1000928c  85f6                 TEST ESI,ESI
1000928e  751a                 JNZ 0x100092aa
10009290  a802                 TEST AL,0x2
10009292  7416                 JZ 0x100092aa
10009294  51                   PUSH ECX
10009295  e8c6feffff           CALL 0x10009160
1000929a  83c404               ADD ESP,0x4
1000929d  83f8ff               CMP EAX,-0x1
100092a0  7508                 JNZ 0x100092aa
100092a2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
100092aa  a144050110           MOV EAX,[0x10010544]
100092af  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
100092b2  51                   PUSH ECX
100092b3  57                   PUSH EDI
100092b4  e8b7b2ffff           CALL 0x10004570
100092b9  83c408               ADD ESP,0x8
100092bc  83c504               ADD EBP,0x4
100092bf  47                   INC EDI
100092c0  3b3d50150110         CMP EDI,dword ptr [0x10011550]
100092c6  7c83                 JL 0x1000924b
100092c8  eb04                 JMP 0x100092ce
100092ca  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100092ce  6a02                 PUSH 0x2
100092d0  e8cbb1ffff           CALL 0x100044a0
100092d5  83c404               ADD ESP,0x4
100092d8  8bc3                 MOV EAX,EBX
100092da  83fe01               CMP ESI,0x1
100092dd  7404                 JZ 0x100092e3
100092df  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100092e3  5d                   POP EBP
100092e4  5f                   POP EDI
100092e5  5e                   POP ESI
100092e6  5b                   POP EBX
100092e7  83c404               ADD ESP,0x4
100092ea  c3                   RET
; undefined 5 bytes at 100092eb

; ==== FUNCTION FUN_100092f0 entry=100092f0 sig=undefined4 __cdecl FUN_100092f0(undefined4 param_1)
100092f0  56                   PUSH ESI
100092f1  e85ac0ffff           CALL 0x10005350
100092f6  a16c160110           MOV EAX,[0x1001166c]
100092fb  50                   PUSH EAX
100092fc  e8cf1a0000           CALL 0x1000add0
10009301  83c404               ADD ESP,0x4
10009304  8b0d68160110         MOV ECX,dword ptr [0x10011668]
1000930a  2b0d6c160110         SUB ECX,dword ptr [0x1001166c]
10009310  83c104               ADD ECX,0x4
10009313  3bc1                 CMP EAX,ECX
10009315  734a                 JNC 0x10009361
10009317  a16c160110           MOV EAX,[0x1001166c]
1000931c  50                   PUSH EAX
1000931d  e8ae1a0000           CALL 0x1000add0
10009322  83c404               ADD ESP,0x4
10009325  83c010               ADD EAX,0x10
10009328  8b0d6c160110         MOV ECX,dword ptr [0x1001166c]
1000932e  50                   PUSH EAX
1000932f  51                   PUSH ECX
10009330  e8cb180000           CALL 0x1000ac00
10009335  83c408               ADD ESP,0x8
10009338  85c0                 TEST EAX,EAX
1000933a  7509                 JNZ 0x10009345
1000933c  e81fc0ffff           CALL 0x10005360
10009341  33c0                 XOR EAX,EAX
10009343  5e                   POP ESI
10009344  c3                   RET
10009345  8b0d68160110         MOV ECX,dword ptr [0x10011668]
1000934b  2b0d6c160110         SUB ECX,dword ptr [0x1001166c]
10009351  83e1fc               AND ECX,0xfffffffc
10009354  a36c160110           MOV [0x1001166c],EAX
10009359  03c8                 ADD ECX,EAX
1000935b  890d68160110         MOV dword ptr [0x10011668],ECX
10009361  a168160110           MOV EAX,[0x10011668]
10009366  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000936a  8930                 MOV dword ptr [EAX],ESI
1000936c  83056816011004       ADD dword ptr [0x10011668],0x4
10009373  e8e8bfffff           CALL 0x10005360
10009378  8bc6                 MOV EAX,ESI
1000937a  5e                   POP ESI
1000937b  c3                   RET

; ==== FUNCTION FUN_1000937c entry=1000937c sig=undefined FUN_1000937c(void)
1000937c  cc                   INT3

; ==== FUNCTION FUN_1000937d entry=1000937d sig=undefined FUN_1000937d(void)
1000937d  cc                   INT3

; ==== FUNCTION FUN_1000937e entry=1000937e sig=undefined FUN_1000937e(void)
1000937e  cc                   INT3

; ==== FUNCTION FUN_1000937f entry=1000937f sig=undefined FUN_1000937f(void)
1000937f  cc                   INT3

; ==== FUNCTION FUN_10009380 entry=10009380 sig=int __stdcall FUN_10009380(undefined4 param_1)
10009380  8b442404             MOV EAX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_10009384 entry=10009384 sig=undefined FUN_10009384(void)
10009384  50                   PUSH EAX
10009385  e866ffffff           CALL 0x100092f0
1000938a  83c404               ADD ESP,0x4
1000938d  83f801               CMP EAX,0x1
10009390  1bc0                 SBB EAX,EAX
10009392  c3                   RET

; ==== FUNCTION FUN_10009393 entry=10009393 sig=undefined FUN_10009393(void)
10009393  cc                   INT3

; ==== FUNCTION FUN_10009394 entry=10009394 sig=undefined FUN_10009394(void)
10009394  cc                   INT3

; ==== FUNCTION FUN_10009395 entry=10009395 sig=undefined FUN_10009395(void)
10009395  cc                   INT3

; ==== FUNCTION FUN_10009396 entry=10009396 sig=undefined FUN_10009396(void)
10009396  cc                   INT3

; ==== FUNCTION FUN_10009397 entry=10009397 sig=undefined FUN_10009397(void)
10009397  cc                   INT3

; ==== FUNCTION FUN_10009398 entry=10009398 sig=undefined FUN_10009398(void)
10009398  cc                   INT3

; ==== FUNCTION FUN_10009399 entry=10009399 sig=undefined FUN_10009399(void)
10009399  cc                   INT3

; ==== FUNCTION FUN_1000939a entry=1000939a sig=undefined FUN_1000939a(void)
1000939a  cc                   INT3

; ==== FUNCTION FUN_1000939b entry=1000939b sig=undefined FUN_1000939b(void)
1000939b  cc                   INT3

; ==== FUNCTION FUN_1000939c entry=1000939c sig=undefined FUN_1000939c(void)
1000939c  cc                   INT3

; ==== FUNCTION FUN_1000939d entry=1000939d sig=undefined FUN_1000939d(void)
1000939d  cc                   INT3

; ==== FUNCTION FUN_1000939e entry=1000939e sig=undefined FUN_1000939e(void)
1000939e  cc                   INT3

; ==== FUNCTION FUN_1000939f entry=1000939f sig=undefined FUN_1000939f(void)
1000939f  cc                   INT3

; ==== FUNCTION FUN_100093a0 entry=100093a0 sig=undefined __stdcall FUN_100093a0(void)
100093a0  6880000000           PUSH 0x80
100093a5  e876d9ffff           CALL 0x10006d20
100093aa  83c404               ADD ESP,0x4
100093ad  a36c160110           MOV [0x1001166c],EAX
100093b2  85c0                 TEST EAX,EAX
100093b4  750a                 JNZ 0x100093c0
100093b6  6a18                 PUSH 0x18
100093b8  e8c3a9ffff           CALL 0x10003d80
100093bd  83c404               ADD ESP,0x4
100093c0  a16c160110           MOV EAX,[0x1001166c]
100093c5  c70000000000         MOV dword ptr [EAX],0x0
100093cb  a16c160110           MOV EAX,[0x1001166c]
100093d0  a368160110           MOV [0x10011668],EAX
100093d5  c3                   RET
; undefined 10 bytes at 100093d6

; ==== FUNCTION _abort entry=100093e0 sig=noreturn void __cdecl _abort(void)
100093e0  6a0a                 PUSH 0xa
100093e2  e8c9caffff           CALL 0x10005eb0
100093e7  83c404               ADD ESP,0x4
100093ea  6a16                 PUSH 0x16
100093ec  e84fe8ffff           CALL 0x10007c40
100093f1  83c404               ADD ESP,0x4
100093f4  6a03                 PUSH 0x3
100093f6  e865beffff           CALL 0x10005260
100093fb  83c404               ADD ESP,0x4
100093fe  c3                   RET
; undefined 1 bytes at 100093ff

; ==== FUNCTION __dosmaperr entry=10009400 sig=void __cdecl __dosmaperr(ulong param_1)
10009400  56                   PUSH ESI
10009401  e88a000000           CALL 0x10009490
10009406  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000940a  33f6                 XOR ESI,ESI
1000940c  8908                 MOV dword ptr [EAX],ECX
1000940e  b868f40010           MOV EAX,0x1000f468
10009413  3908                 CMP dword ptr [EAX],ECX
10009415  7422                 JZ 0x10009439
10009417  83c008               ADD EAX,0x8
1000941a  46                   INC ESI
1000941b  3dd0f50010           CMP EAX,0x1000f5d0
10009420  72f1                 JC 0x10009413
10009422  83f913               CMP ECX,0x13
10009425  7222                 JC 0x10009449
10009427  83f924               CMP ECX,0x24
1000942a  771d                 JA 0x10009449
1000942c  e84f000000           CALL 0x10009480
10009431  5e                   POP ESI
10009432  c7000d000000         MOV dword ptr [EAX],0xd
10009438  c3                   RET
10009439  e842000000           CALL 0x10009480
1000943e  8b0cf56cf40010       MOV ECX,dword ptr [ESI*0x8 + 0x1000f46c]
10009445  5e                   POP ESI
10009446  8908                 MOV dword ptr [EAX],ECX
10009448  c3                   RET
10009449  81f9bc000000         CMP ECX,0xbc
1000944f  7215                 JC 0x10009466
10009451  81f9ca000000         CMP ECX,0xca
10009457  770d                 JA 0x10009466
10009459  e822000000           CALL 0x10009480
1000945e  5e                   POP ESI
1000945f  c70008000000         MOV dword ptr [EAX],0x8
10009465  c3                   RET
10009466  e815000000           CALL 0x10009480
1000946b  5e                   POP ESI
1000946c  c70016000000         MOV dword ptr [EAX],0x16
10009472  c3                   RET
; undefined 13 bytes at 10009473

; ==== FUNCTION FUN_10009480 entry=10009480 sig=int * __stdcall FUN_10009480(void)
10009480  e88bbcffff           CALL 0x10005110
10009485  83c008               ADD EAX,0x8
10009488  c3                   RET
; undefined 7 bytes at 10009489

; ==== FUNCTION FUN_10009490 entry=10009490 sig=ulong * __stdcall FUN_10009490(void)
10009490  e87bbcffff           CALL 0x10005110
10009495  83c00c               ADD EAX,0xc
10009498  c3                   RET
; undefined 7 bytes at 10009499

; ==== FUNCTION FUN_100094a0 entry=100094a0 sig=undefined4 __stdcall FUN_100094a0(void)
100094a0  833db4f2001000       CMP dword ptr [0x1000f2b4],0x0
100094a7  56                   PUSH ESI
100094a8  746e                 JZ 0x10009518
100094aa  68ac000000           PUSH 0xac
100094af  6a01                 PUSH 0x1
100094b1  e80addffff           CALL 0x100071c0
100094b6  83c408               ADD ESP,0x8
100094b9  8bf0                 MOV ESI,EAX
100094bb  85f6                 TEST ESI,ESI
100094bd  7507                 JNZ 0x100094c6
100094bf  b801000000           MOV EAX,0x1
100094c4  5e                   POP ESI
100094c5  c3                   RET
100094c6  56                   PUSH ESI
100094c7  e884000000           CALL 0x10009550
100094cc  83c404               ADD ESP,0x4
100094cf  85c0                 TEST EAX,EAX
100094d1  7419                 JZ 0x100094ec
100094d3  56                   PUSH ESI
100094d4  e8f7030000           CALL 0x100098d0
100094d9  83c404               ADD ESP,0x4
100094dc  56                   PUSH ESI
100094dd  e8ced7ffff           CALL 0x10006cb0
100094e2  83c404               ADD ESP,0x4
100094e5  b801000000           MOV EAX,0x1
100094ea  5e                   POP ESI
100094eb  c3                   RET
100094ec  a1d0f50010           MOV EAX,[0x1000f5d0]
100094f1  8935bcfe0010         MOV dword ptr [0x1000febc],ESI
100094f7  50                   PUSH EAX
100094f8  e8d3030000           CALL 0x100098d0
100094fd  83c404               ADD ESP,0x4
10009500  a1d0f50010           MOV EAX,[0x1000f5d0]
10009505  50                   PUSH EAX
10009506  e8a5d7ffff           CALL 0x10006cb0
1000950b  83c404               ADD ESP,0x4
1000950e  33c0                 XOR EAX,EAX
10009510  8935d0f50010         MOV dword ptr [0x1000f5d0],ESI
10009516  5e                   POP ESI
10009517  c3                   RET
10009518  c705bcfe001010fe0010 MOV dword ptr [0x1000febc],0x1000fe10
10009522  a1d0f50010           MOV EAX,[0x1000f5d0]
10009527  50                   PUSH EAX
10009528  e8a3030000           CALL 0x100098d0
1000952d  83c404               ADD ESP,0x4
10009530  a1d0f50010           MOV EAX,[0x1000f5d0]
10009535  50                   PUSH EAX
10009536  e875d7ffff           CALL 0x10006cb0
1000953b  83c404               ADD ESP,0x4
1000953e  33c0                 XOR EAX,EAX
10009540  c705d0f5001000000000 MOV dword ptr [0x1000f5d0],0x0
1000954a  5e                   POP ESI
1000954b  c3                   RET
; undefined 4 bytes at 1000954c

; ==== FUNCTION __get_lc_time entry=10009550 sig=uint __cdecl __get_lc_time(LCTYPE param_1)
10009550  53                   PUSH EBX
10009551  56                   PUSH ESI
10009552  57                   PUSH EDI
10009553  33db                 XOR EBX,EBX
10009555  668b1d10f60010       MOV BX,word ptr [0x1000f610]
1000955c  55                   PUSH EBP
1000955d  33ff                 XOR EDI,EDI
1000955f  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009563  668b3d0ef60010       MOV DI,word ptr [0x1000f60e]
1000956a  85f6                 TEST ESI,ESI
1000956c  750a                 JNZ 0x10009578
1000956e  b8ffffffff           MOV EAX,0xffffffff
10009573  5d                   POP EBP
10009574  5f                   POP EDI
10009575  5e                   POP ESI
10009576  5b                   POP EBX
10009577  c3                   RET
10009578  8d4604               LEA EAX,[ESI + 0x4]
1000957b  50                   PUSH EAX
1000957c  6a31                 PUSH 0x31
1000957e  57                   PUSH EDI
1000957f  6a01                 PUSH 0x1
10009581  e8ba180000           CALL 0x1000ae40
10009586  83c410               ADD ESP,0x10
10009589  8be8                 MOV EBP,EAX
1000958b  8d4608               LEA EAX,[ESI + 0x8]
1000958e  50                   PUSH EAX
1000958f  6a32                 PUSH 0x32
10009591  57                   PUSH EDI
10009592  6a01                 PUSH 0x1
10009594  e8a7180000           CALL 0x1000ae40
10009599  83c410               ADD ESP,0x10
1000959c  0be8                 OR EBP,EAX
1000959e  8d460c               LEA EAX,[ESI + 0xc]
100095a1  50                   PUSH EAX
100095a2  6a33                 PUSH 0x33
100095a4  57                   PUSH EDI
100095a5  6a01                 PUSH 0x1
100095a7  e894180000           CALL 0x1000ae40
100095ac  83c410               ADD ESP,0x10
100095af  0be8                 OR EBP,EAX
100095b1  8d4610               LEA EAX,[ESI + 0x10]
100095b4  50                   PUSH EAX
100095b5  6a34                 PUSH 0x34
100095b7  57                   PUSH EDI
100095b8  6a01                 PUSH 0x1
100095ba  e881180000           CALL 0x1000ae40
100095bf  83c410               ADD ESP,0x10
100095c2  0be8                 OR EBP,EAX
100095c4  8d4614               LEA EAX,[ESI + 0x14]
100095c7  50                   PUSH EAX
100095c8  6a35                 PUSH 0x35
100095ca  57                   PUSH EDI
100095cb  6a01                 PUSH 0x1
100095cd  e86e180000           CALL 0x1000ae40
100095d2  83c410               ADD ESP,0x10
100095d5  0be8                 OR EBP,EAX
100095d7  8d4618               LEA EAX,[ESI + 0x18]
100095da  50                   PUSH EAX
100095db  6a36                 PUSH 0x36
100095dd  57                   PUSH EDI
100095de  6a01                 PUSH 0x1
100095e0  e85b180000           CALL 0x1000ae40
100095e5  83c410               ADD ESP,0x10
100095e8  0be8                 OR EBP,EAX
100095ea  56                   PUSH ESI
100095eb  6a37                 PUSH 0x37
100095ed  57                   PUSH EDI
100095ee  6a01                 PUSH 0x1
100095f0  e84b180000           CALL 0x1000ae40
100095f5  83c410               ADD ESP,0x10
100095f8  0be8                 OR EBP,EAX
100095fa  8d4620               LEA EAX,[ESI + 0x20]
100095fd  50                   PUSH EAX
100095fe  6a2a                 PUSH 0x2a
10009600  57                   PUSH EDI
10009601  6a01                 PUSH 0x1
10009603  e838180000           CALL 0x1000ae40
10009608  83c410               ADD ESP,0x10
1000960b  0be8                 OR EBP,EAX
1000960d  8d4624               LEA EAX,[ESI + 0x24]
10009610  50                   PUSH EAX
10009611  6a2b                 PUSH 0x2b
10009613  57                   PUSH EDI
10009614  6a01                 PUSH 0x1
10009616  e825180000           CALL 0x1000ae40
1000961b  83c410               ADD ESP,0x10
1000961e  0be8                 OR EBP,EAX
10009620  8d4628               LEA EAX,[ESI + 0x28]
10009623  50                   PUSH EAX
10009624  6a2c                 PUSH 0x2c
10009626  57                   PUSH EDI
10009627  6a01                 PUSH 0x1
10009629  e812180000           CALL 0x1000ae40
1000962e  83c410               ADD ESP,0x10
10009631  0be8                 OR EBP,EAX
10009633  8d462c               LEA EAX,[ESI + 0x2c]
10009636  50                   PUSH EAX
10009637  6a2d                 PUSH 0x2d
10009639  57                   PUSH EDI
1000963a  6a01                 PUSH 0x1
1000963c  e8ff170000           CALL 0x1000ae40
10009641  83c410               ADD ESP,0x10
10009644  0be8                 OR EBP,EAX
10009646  8d4630               LEA EAX,[ESI + 0x30]
10009649  50                   PUSH EAX
1000964a  6a2e                 PUSH 0x2e
1000964c  57                   PUSH EDI
1000964d  6a01                 PUSH 0x1
1000964f  e8ec170000           CALL 0x1000ae40
10009654  83c410               ADD ESP,0x10
10009657  0be8                 OR EBP,EAX
10009659  8d4634               LEA EAX,[ESI + 0x34]
1000965c  50                   PUSH EAX
1000965d  6a2f                 PUSH 0x2f
1000965f  57                   PUSH EDI
10009660  6a01                 PUSH 0x1
10009662  e8d9170000           CALL 0x1000ae40
10009667  83c410               ADD ESP,0x10
1000966a  0be8                 OR EBP,EAX
1000966c  8d461c               LEA EAX,[ESI + 0x1c]
1000966f  50                   PUSH EAX
10009670  6a30                 PUSH 0x30
10009672  57                   PUSH EDI
10009673  6a01                 PUSH 0x1
10009675  e8c6170000           CALL 0x1000ae40
1000967a  83c410               ADD ESP,0x10
1000967d  0be8                 OR EBP,EAX
1000967f  8d4638               LEA EAX,[ESI + 0x38]
10009682  50                   PUSH EAX
10009683  6a44                 PUSH 0x44
10009685  57                   PUSH EDI
10009686  6a01                 PUSH 0x1
10009688  e8b3170000           CALL 0x1000ae40
1000968d  83c410               ADD ESP,0x10
10009690  0be8                 OR EBP,EAX
10009692  8d463c               LEA EAX,[ESI + 0x3c]
10009695  50                   PUSH EAX
10009696  6a45                 PUSH 0x45
10009698  57                   PUSH EDI
10009699  6a01                 PUSH 0x1
1000969b  e8a0170000           CALL 0x1000ae40
100096a0  83c410               ADD ESP,0x10
100096a3  0be8                 OR EBP,EAX
100096a5  8d4640               LEA EAX,[ESI + 0x40]
100096a8  50                   PUSH EAX
100096a9  6a46                 PUSH 0x46
100096ab  57                   PUSH EDI
100096ac  6a01                 PUSH 0x1
100096ae  e88d170000           CALL 0x1000ae40
100096b3  83c410               ADD ESP,0x10
100096b6  0be8                 OR EBP,EAX
100096b8  8d4644               LEA EAX,[ESI + 0x44]
100096bb  50                   PUSH EAX
100096bc  6a47                 PUSH 0x47
100096be  57                   PUSH EDI
100096bf  6a01                 PUSH 0x1
100096c1  e87a170000           CALL 0x1000ae40
100096c6  83c410               ADD ESP,0x10
100096c9  0be8                 OR EBP,EAX
100096cb  8d4648               LEA EAX,[ESI + 0x48]
100096ce  50                   PUSH EAX
100096cf  6a48                 PUSH 0x48
100096d1  57                   PUSH EDI
100096d2  6a01                 PUSH 0x1
100096d4  e867170000           CALL 0x1000ae40
100096d9  83c410               ADD ESP,0x10
100096dc  0be8                 OR EBP,EAX
100096de  8d464c               LEA EAX,[ESI + 0x4c]
100096e1  50                   PUSH EAX
100096e2  6a49                 PUSH 0x49
100096e4  57                   PUSH EDI
100096e5  6a01                 PUSH 0x1
100096e7  e854170000           CALL 0x1000ae40
100096ec  83c410               ADD ESP,0x10
100096ef  0be8                 OR EBP,EAX
100096f1  8d4650               LEA EAX,[ESI + 0x50]
100096f4  50                   PUSH EAX
100096f5  6a4a                 PUSH 0x4a
100096f7  57                   PUSH EDI
100096f8  6a01                 PUSH 0x1
100096fa  e841170000           CALL 0x1000ae40
100096ff  83c410               ADD ESP,0x10
10009702  0be8                 OR EBP,EAX
10009704  8d4654               LEA EAX,[ESI + 0x54]
10009707  50                   PUSH EAX
10009708  6a4b                 PUSH 0x4b
1000970a  57                   PUSH EDI
1000970b  6a01                 PUSH 0x1
1000970d  e82e170000           CALL 0x1000ae40
10009712  83c410               ADD ESP,0x10
10009715  0be8                 OR EBP,EAX
10009717  8d4658               LEA EAX,[ESI + 0x58]
1000971a  50                   PUSH EAX
1000971b  6a4c                 PUSH 0x4c
1000971d  57                   PUSH EDI
1000971e  6a01                 PUSH 0x1
10009720  e81b170000           CALL 0x1000ae40
10009725  83c410               ADD ESP,0x10
10009728  0be8                 OR EBP,EAX
1000972a  8d465c               LEA EAX,[ESI + 0x5c]
1000972d  50                   PUSH EAX
1000972e  6a4d                 PUSH 0x4d
10009730  57                   PUSH EDI
10009731  6a01                 PUSH 0x1
10009733  e808170000           CALL 0x1000ae40
10009738  83c410               ADD ESP,0x10
1000973b  0be8                 OR EBP,EAX
1000973d  8d4660               LEA EAX,[ESI + 0x60]
10009740  50                   PUSH EAX
10009741  6a4e                 PUSH 0x4e
10009743  57                   PUSH EDI
10009744  6a01                 PUSH 0x1
10009746  e8f5160000           CALL 0x1000ae40
1000974b  83c410               ADD ESP,0x10
1000974e  0be8                 OR EBP,EAX
10009750  8d4664               LEA EAX,[ESI + 0x64]
10009753  50                   PUSH EAX
10009754  6a4f                 PUSH 0x4f
10009756  57                   PUSH EDI
10009757  6a01                 PUSH 0x1
10009759  e8e2160000           CALL 0x1000ae40
1000975e  83c410               ADD ESP,0x10
10009761  0be8                 OR EBP,EAX
10009763  8d4668               LEA EAX,[ESI + 0x68]
10009766  50                   PUSH EAX
10009767  6a38                 PUSH 0x38
10009769  57                   PUSH EDI
1000976a  6a01                 PUSH 0x1
1000976c  e8cf160000           CALL 0x1000ae40
10009771  83c410               ADD ESP,0x10
10009774  0be8                 OR EBP,EAX
10009776  8d466c               LEA EAX,[ESI + 0x6c]
10009779  50                   PUSH EAX
1000977a  6a39                 PUSH 0x39
1000977c  57                   PUSH EDI
1000977d  6a01                 PUSH 0x1
1000977f  e8bc160000           CALL 0x1000ae40
10009784  83c410               ADD ESP,0x10
10009787  0be8                 OR EBP,EAX
10009789  8d4670               LEA EAX,[ESI + 0x70]
1000978c  50                   PUSH EAX
1000978d  6a3a                 PUSH 0x3a
1000978f  57                   PUSH EDI
10009790  6a01                 PUSH 0x1
10009792  e8a9160000           CALL 0x1000ae40
10009797  83c410               ADD ESP,0x10
1000979a  0be8                 OR EBP,EAX
1000979c  8d4674               LEA EAX,[ESI + 0x74]
1000979f  50                   PUSH EAX
100097a0  6a3b                 PUSH 0x3b
100097a2  57                   PUSH EDI
100097a3  6a01                 PUSH 0x1
100097a5  e896160000           CALL 0x1000ae40
100097aa  83c410               ADD ESP,0x10
100097ad  0be8                 OR EBP,EAX
100097af  8d4678               LEA EAX,[ESI + 0x78]
100097b2  50                   PUSH EAX
100097b3  6a3c                 PUSH 0x3c
100097b5  57                   PUSH EDI
100097b6  6a01                 PUSH 0x1
100097b8  e883160000           CALL 0x1000ae40
100097bd  83c410               ADD ESP,0x10
100097c0  0be8                 OR EBP,EAX
100097c2  8d467c               LEA EAX,[ESI + 0x7c]
100097c5  50                   PUSH EAX
100097c6  6a3d                 PUSH 0x3d
100097c8  57                   PUSH EDI
100097c9  6a01                 PUSH 0x1
100097cb  e870160000           CALL 0x1000ae40
100097d0  83c410               ADD ESP,0x10
100097d3  0be8                 OR EBP,EAX
100097d5  8d8680000000         LEA EAX,[ESI + 0x80]
100097db  50                   PUSH EAX
100097dc  6a3e                 PUSH 0x3e
100097de  57                   PUSH EDI
100097df  6a01                 PUSH 0x1
100097e1  e85a160000           CALL 0x1000ae40
100097e6  83c410               ADD ESP,0x10
100097e9  0be8                 OR EBP,EAX
100097eb  8d8684000000         LEA EAX,[ESI + 0x84]
100097f1  50                   PUSH EAX
100097f2  6a3f                 PUSH 0x3f
100097f4  57                   PUSH EDI
100097f5  6a01                 PUSH 0x1
100097f7  e844160000           CALL 0x1000ae40
100097fc  83c410               ADD ESP,0x10
100097ff  0be8                 OR EBP,EAX
10009801  8d8688000000         LEA EAX,[ESI + 0x88]
10009807  50                   PUSH EAX
10009808  6a40                 PUSH 0x40
1000980a  57                   PUSH EDI
1000980b  6a01                 PUSH 0x1
1000980d  e82e160000           CALL 0x1000ae40
10009812  83c410               ADD ESP,0x10
10009815  0be8                 OR EBP,EAX
10009817  8d868c000000         LEA EAX,[ESI + 0x8c]
1000981d  50                   PUSH EAX
1000981e  6a41                 PUSH 0x41
10009820  57                   PUSH EDI
10009821  6a01                 PUSH 0x1
10009823  e818160000           CALL 0x1000ae40
10009828  83c410               ADD ESP,0x10
1000982b  0be8                 OR EBP,EAX
1000982d  8d8690000000         LEA EAX,[ESI + 0x90]
10009833  50                   PUSH EAX
10009834  6a42                 PUSH 0x42
10009836  57                   PUSH EDI
10009837  6a01                 PUSH 0x1
10009839  e802160000           CALL 0x1000ae40
1000983e  83c410               ADD ESP,0x10
10009841  0be8                 OR EBP,EAX
10009843  8d8694000000         LEA EAX,[ESI + 0x94]
10009849  50                   PUSH EAX
1000984a  6a43                 PUSH 0x43
1000984c  57                   PUSH EDI
1000984d  6a01                 PUSH 0x1
1000984f  e8ec150000           CALL 0x1000ae40
10009854  83c410               ADD ESP,0x10
10009857  0be8                 OR EBP,EAX
10009859  8d8698000000         LEA EAX,[ESI + 0x98]
1000985f  50                   PUSH EAX
10009860  6a28                 PUSH 0x28
10009862  57                   PUSH EDI
10009863  6a01                 PUSH 0x1
10009865  e8d6150000           CALL 0x1000ae40
1000986a  83c410               ADD ESP,0x10
1000986d  0be8                 OR EBP,EAX
1000986f  8d869c000000         LEA EAX,[ESI + 0x9c]
10009875  50                   PUSH EAX
10009876  6a29                 PUSH 0x29
10009878  57                   PUSH EDI
10009879  6a01                 PUSH 0x1
1000987b  e8c0150000           CALL 0x1000ae40
10009880  83c410               ADD ESP,0x10
10009883  0be8                 OR EBP,EAX
10009885  8d86a0000000         LEA EAX,[ESI + 0xa0]
1000988b  50                   PUSH EAX
1000988c  6a1f                 PUSH 0x1f
1000988e  53                   PUSH EBX
1000988f  6a01                 PUSH 0x1
10009891  e8aa150000           CALL 0x1000ae40
10009896  83c410               ADD ESP,0x10
10009899  0be8                 OR EBP,EAX
1000989b  8d86a4000000         LEA EAX,[ESI + 0xa4]
100098a1  50                   PUSH EAX
100098a2  6a20                 PUSH 0x20
100098a4  53                   PUSH EBX
100098a5  6a01                 PUSH 0x1
100098a7  e894150000           CALL 0x1000ae40
100098ac  83c410               ADD ESP,0x10
100098af  0be8                 OR EBP,EAX
100098b1  56                   PUSH ESI
100098b2  53                   PUSH EBX
100098b3  e858020000           CALL 0x10009b10
100098b8  83c408               ADD ESP,0x8
100098bb  0be8                 OR EBP,EAX
100098bd  8bc5                 MOV EAX,EBP
100098bf  5d                   POP EBP
100098c0  5f                   POP EDI
100098c1  5e                   POP ESI
100098c2  5b                   POP EBX
100098c3  c3                   RET
; undefined 12 bytes at 100098c4

; ==== FUNCTION FUN_100098d0 entry=100098d0 sig=undefined __cdecl FUN_100098d0(undefined4 * param_1)
100098d0  56                   PUSH ESI
100098d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100098d5  85f6                 TEST ESI,ESI
100098d7  0f8424020000         JZ 0x10009b01
100098dd  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100098e0  50                   PUSH EAX
100098e1  e8cad3ffff           CALL 0x10006cb0
100098e6  83c404               ADD ESP,0x4
100098e9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100098ec  50                   PUSH EAX
100098ed  e8bed3ffff           CALL 0x10006cb0
100098f2  83c404               ADD ESP,0x4
100098f5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
100098f8  50                   PUSH EAX
100098f9  e8b2d3ffff           CALL 0x10006cb0
100098fe  83c404               ADD ESP,0x4
10009901  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10009904  50                   PUSH EAX
10009905  e8a6d3ffff           CALL 0x10006cb0
1000990a  83c404               ADD ESP,0x4
1000990d  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10009910  50                   PUSH EAX
10009911  e89ad3ffff           CALL 0x10006cb0
10009916  83c404               ADD ESP,0x4
10009919  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000991c  50                   PUSH EAX
1000991d  e88ed3ffff           CALL 0x10006cb0
10009922  83c404               ADD ESP,0x4
10009925  8b06                 MOV EAX,dword ptr [ESI]
10009927  50                   PUSH EAX
10009928  e883d3ffff           CALL 0x10006cb0
1000992d  83c404               ADD ESP,0x4
10009930  8b4620               MOV EAX,dword ptr [ESI + 0x20]
10009933  50                   PUSH EAX
10009934  e877d3ffff           CALL 0x10006cb0
10009939  83c404               ADD ESP,0x4
1000993c  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000993f  50                   PUSH EAX
10009940  e86bd3ffff           CALL 0x10006cb0
10009945  83c404               ADD ESP,0x4
10009948  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000994b  50                   PUSH EAX
1000994c  e85fd3ffff           CALL 0x10006cb0
10009951  83c404               ADD ESP,0x4
10009954  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
10009957  50                   PUSH EAX
10009958  e853d3ffff           CALL 0x10006cb0
1000995d  83c404               ADD ESP,0x4
10009960  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10009963  50                   PUSH EAX
10009964  e847d3ffff           CALL 0x10006cb0
10009969  83c404               ADD ESP,0x4
1000996c  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000996f  50                   PUSH EAX
10009970  e83bd3ffff           CALL 0x10006cb0
10009975  83c404               ADD ESP,0x4
10009978  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000997b  50                   PUSH EAX
1000997c  e82fd3ffff           CALL 0x10006cb0
10009981  83c404               ADD ESP,0x4
10009984  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10009987  50                   PUSH EAX
10009988  e823d3ffff           CALL 0x10006cb0
1000998d  83c404               ADD ESP,0x4
10009990  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
10009993  50                   PUSH EAX
10009994  e817d3ffff           CALL 0x10006cb0
10009999  83c404               ADD ESP,0x4
1000999c  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000999f  50                   PUSH EAX
100099a0  e80bd3ffff           CALL 0x10006cb0
100099a5  83c404               ADD ESP,0x4
100099a8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100099ab  50                   PUSH EAX
100099ac  e8ffd2ffff           CALL 0x10006cb0
100099b1  83c404               ADD ESP,0x4
100099b4  8b4648               MOV EAX,dword ptr [ESI + 0x48]
100099b7  50                   PUSH EAX
100099b8  e8f3d2ffff           CALL 0x10006cb0
100099bd  83c404               ADD ESP,0x4
100099c0  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
100099c3  50                   PUSH EAX
100099c4  e8e7d2ffff           CALL 0x10006cb0
100099c9  83c404               ADD ESP,0x4
100099cc  8b4650               MOV EAX,dword ptr [ESI + 0x50]
100099cf  50                   PUSH EAX
100099d0  e8dbd2ffff           CALL 0x10006cb0
100099d5  83c404               ADD ESP,0x4
100099d8  8b4654               MOV EAX,dword ptr [ESI + 0x54]
100099db  50                   PUSH EAX
100099dc  e8cfd2ffff           CALL 0x10006cb0
100099e1  83c404               ADD ESP,0x4
100099e4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
100099e7  50                   PUSH EAX
100099e8  e8c3d2ffff           CALL 0x10006cb0
100099ed  83c404               ADD ESP,0x4
100099f0  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
100099f3  50                   PUSH EAX
100099f4  e8b7d2ffff           CALL 0x10006cb0
100099f9  83c404               ADD ESP,0x4
100099fc  8b4660               MOV EAX,dword ptr [ESI + 0x60]
100099ff  50                   PUSH EAX
10009a00  e8abd2ffff           CALL 0x10006cb0
10009a05  83c404               ADD ESP,0x4
10009a08  8b4664               MOV EAX,dword ptr [ESI + 0x64]
10009a0b  50                   PUSH EAX
10009a0c  e89fd2ffff           CALL 0x10006cb0
10009a11  83c404               ADD ESP,0x4
10009a14  8b4668               MOV EAX,dword ptr [ESI + 0x68]
10009a17  50                   PUSH EAX
10009a18  e893d2ffff           CALL 0x10006cb0
10009a1d  83c404               ADD ESP,0x4
10009a20  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
10009a23  50                   PUSH EAX
10009a24  e887d2ffff           CALL 0x10006cb0
10009a29  83c404               ADD ESP,0x4
10009a2c  8b4670               MOV EAX,dword ptr [ESI + 0x70]
10009a2f  50                   PUSH EAX
10009a30  e87bd2ffff           CALL 0x10006cb0
10009a35  83c404               ADD ESP,0x4
10009a38  8b4674               MOV EAX,dword ptr [ESI + 0x74]
10009a3b  50                   PUSH EAX
10009a3c  e86fd2ffff           CALL 0x10006cb0
10009a41  83c404               ADD ESP,0x4
10009a44  8b4678               MOV EAX,dword ptr [ESI + 0x78]
10009a47  50                   PUSH EAX
10009a48  e863d2ffff           CALL 0x10006cb0
10009a4d  83c404               ADD ESP,0x4
10009a50  8b467c               MOV EAX,dword ptr [ESI + 0x7c]
10009a53  50                   PUSH EAX
10009a54  e857d2ffff           CALL 0x10006cb0
10009a59  83c404               ADD ESP,0x4
10009a5c  8b8680000000         MOV EAX,dword ptr [ESI + 0x80]
10009a62  50                   PUSH EAX
10009a63  e848d2ffff           CALL 0x10006cb0
10009a68  83c404               ADD ESP,0x4
10009a6b  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
10009a71  50                   PUSH EAX
10009a72  e839d2ffff           CALL 0x10006cb0
10009a77  83c404               ADD ESP,0x4
10009a7a  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
10009a80  50                   PUSH EAX
10009a81  e82ad2ffff           CALL 0x10006cb0
10009a86  83c404               ADD ESP,0x4
10009a89  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
10009a8f  50                   PUSH EAX
10009a90  e81bd2ffff           CALL 0x10006cb0
10009a95  83c404               ADD ESP,0x4
10009a98  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
10009a9e  50                   PUSH EAX
10009a9f  e80cd2ffff           CALL 0x10006cb0
10009aa4  83c404               ADD ESP,0x4
10009aa7  8b8694000000         MOV EAX,dword ptr [ESI + 0x94]
10009aad  50                   PUSH EAX
10009aae  e8fdd1ffff           CALL 0x10006cb0
10009ab3  83c404               ADD ESP,0x4
10009ab6  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
10009abc  50                   PUSH EAX
10009abd  e8eed1ffff           CALL 0x10006cb0
10009ac2  83c404               ADD ESP,0x4
10009ac5  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
10009acb  50                   PUSH EAX
10009acc  e8dfd1ffff           CALL 0x10006cb0
10009ad1  83c404               ADD ESP,0x4
10009ad4  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
10009ada  50                   PUSH EAX
10009adb  e8d0d1ffff           CALL 0x10006cb0
10009ae0  83c404               ADD ESP,0x4
10009ae3  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
10009ae9  50                   PUSH EAX
10009aea  e8c1d1ffff           CALL 0x10006cb0
10009aef  83c404               ADD ESP,0x4
10009af2  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
10009af8  50                   PUSH EAX
10009af9  e8b2d1ffff           CALL 0x10006cb0
10009afe  83c404               ADD ESP,0x4
10009b01  5e                   POP ESI
10009b02  c3                   RET
; undefined 13 bytes at 10009b03

; ==== FUNCTION storeTimeFmt entry=10009b10 sig=uint __cdecl storeTimeFmt(int param_1, int param_2)
10009b10  83ec0c               SUB ESP,0xc
10009b13  8d442408             LEA EAX,[ESP + 0x8]
10009b17  56                   PUSH ESI
10009b18  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
10009b20  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
10009b28  57                   PUSH EDI
10009b29  50                   PUSH EAX
10009b2a  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10009b2e  6a23                 PUSH 0x23
10009b30  57                   PUSH EDI
10009b31  6a00                 PUSH 0x0
10009b33  e808130000           CALL 0x1000ae40
10009b38  83c410               ADD ESP,0x10
10009b3b  8bf0                 MOV ESI,EAX
10009b3d  8d44240c             LEA EAX,[ESP + 0xc]
10009b41  50                   PUSH EAX
10009b42  6a25                 PUSH 0x25
10009b44  57                   PUSH EDI
10009b45  6a00                 PUSH 0x0
10009b47  e8f4120000           CALL 0x1000ae40
10009b4c  83c410               ADD ESP,0x10
10009b4f  0bf0                 OR ESI,EAX
10009b51  8d442408             LEA EAX,[ESP + 0x8]
10009b55  50                   PUSH EAX
10009b56  6a1e                 PUSH 0x1e
10009b58  57                   PUSH EDI
10009b59  6a01                 PUSH 0x1
10009b5b  e8e0120000           CALL 0x1000ae40
10009b60  83c410               ADD ESP,0x10
10009b63  0bf0                 OR ESI,EAX
10009b65  7408                 JZ 0x10009b6f
10009b67  8bc6                 MOV EAX,ESI
10009b69  5f                   POP EDI
10009b6a  5e                   POP ESI
10009b6b  83c40c               ADD ESP,0xc
10009b6e  c3                   RET
10009b6f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
10009b73  6a0d                 PUSH 0xd
10009b75  e8a6d1ffff           CALL 0x10006d20
10009b7a  83c404               ADD ESP,0x4
10009b7d  8bd0                 MOV EDX,EAX
10009b7f  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
10009b85  837c241000           CMP dword ptr [ESP + 0x10],0x0
10009b8a  7410                 JZ 0x10009b9c
10009b8c  c60248               MOV byte ptr [EDX],0x48
10009b8f  42                   INC EDX
10009b90  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10009b95  7414                 JZ 0x10009bab
10009b97  c60248               MOV byte ptr [EDX],0x48
10009b9a  eb0e                 JMP 0x10009baa
10009b9c  c60268               MOV byte ptr [EDX],0x68
10009b9f  42                   INC EDX
10009ba0  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10009ba5  7404                 JZ 0x10009bab
10009ba7  c60268               MOV byte ptr [EDX],0x68
10009baa  42                   INC EDX
10009bab  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009baf  803800               CMP byte ptr [EAX],0x0
10009bb2  740b                 JZ 0x10009bbf
10009bb4  8a08                 MOV CL,byte ptr [EAX]
10009bb6  40                   INC EAX
10009bb7  880a                 MOV byte ptr [EDX],CL
10009bb9  42                   INC EDX
10009bba  803800               CMP byte ptr [EAX],0x0
10009bbd  75f5                 JNZ 0x10009bb4
10009bbf  c6026d               MOV byte ptr [EDX],0x6d
10009bc2  42                   INC EDX
10009bc3  837c240c00           CMP dword ptr [ESP + 0xc],0x0
10009bc8  7404                 JZ 0x10009bce
10009bca  c6026d               MOV byte ptr [EDX],0x6d
10009bcd  42                   INC EDX
10009bce  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009bd2  803800               CMP byte ptr [EAX],0x0
10009bd5  740b                 JZ 0x10009be2
10009bd7  8a08                 MOV CL,byte ptr [EAX]
10009bd9  40                   INC EAX
10009bda  880a                 MOV byte ptr [EDX],CL
10009bdc  42                   INC EDX
10009bdd  803800               CMP byte ptr [EAX],0x0
10009be0  75f5                 JNZ 0x10009bd7
10009be2  c60273               MOV byte ptr [EDX],0x73
10009be5  c6420173             MOV byte ptr [EDX + 0x1],0x73
10009be9  42                   INC EDX
10009bea  c6420100             MOV byte ptr [EDX + 0x1],0x0
10009bee  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009bf2  50                   PUSH EAX
10009bf3  e8b8d0ffff           CALL 0x10006cb0
10009bf8  83c404               ADD ESP,0x4
10009bfb  8bc6                 MOV EAX,ESI
10009bfd  5f                   POP EDI
10009bfe  5e                   POP ESI
10009bff  83c40c               ADD ESP,0xc
10009c02  c3                   RET
; undefined 13 bytes at 10009c03

; ==== FUNCTION ___init_numeric entry=10009c10 sig=int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
10009c10  53                   PUSH EBX
10009c11  56                   PUSH ESI
10009c12  57                   PUSH EDI
10009c13  33f6                 XOR ESI,ESI
10009c15  33ff                 XOR EDI,EDI
10009c17  3935b0f20010         CMP dword ptr [0x1000f2b0],ESI
10009c1d  668b3d0af60010       MOV DI,word ptr [0x1000f60a]
10009c24  0f8416010000         JZ 0x10009d40
10009c2a  68d4f50010           PUSH 0x1000f5d4
10009c2f  6a0e                 PUSH 0xe
10009c31  57                   PUSH EDI
10009c32  6a01                 PUSH 0x1
10009c34  e807120000           CALL 0x1000ae40
10009c39  83c410               ADD ESP,0x10
10009c3c  8bd8                 MOV EBX,EAX
10009c3e  68d8f50010           PUSH 0x1000f5d8
10009c43  6a0f                 PUSH 0xf
10009c45  57                   PUSH EDI
10009c46  6a01                 PUSH 0x1
10009c48  e8f3110000           CALL 0x1000ae40
10009c4d  83c410               ADD ESP,0x10
10009c50  0bd8                 OR EBX,EAX
10009c52  68dcf50010           PUSH 0x1000f5dc
10009c57  6a10                 PUSH 0x10
10009c59  57                   PUSH EDI
10009c5a  6a01                 PUSH 0x1
10009c5c  e8df110000           CALL 0x1000ae40
10009c61  83c410               ADD ESP,0x10
10009c64  0bd8                 OR EBX,EAX
10009c66  a1dcf50010           MOV EAX,[0x1000f5dc]
10009c6b  50                   PUSH EAX
10009c6c  e8bf010000           CALL 0x10009e30
10009c71  83c404               ADD ESP,0x4
10009c74  85db                 TEST EBX,EBX
10009c76  7445                 JZ 0x10009cbd
10009c78  a1d4f50010           MOV EAX,[0x1000f5d4]
10009c7d  50                   PUSH EAX
10009c7e  e82dd0ffff           CALL 0x10006cb0
10009c83  83c404               ADD ESP,0x4
10009c86  a1d8f50010           MOV EAX,[0x1000f5d8]
10009c8b  50                   PUSH EAX
10009c8c  e81fd0ffff           CALL 0x10006cb0
10009c91  83c404               ADD ESP,0x4
10009c94  a1dcf50010           MOV EAX,[0x1000f5dc]
10009c99  50                   PUSH EAX
10009c9a  e811d0ffff           CALL 0x10006cb0
10009c9f  83c404               ADD ESP,0x4
10009ca2  b8ffffffff           MOV EAX,0xffffffff
10009ca7  8935d4f50010         MOV dword ptr [0x1000f5d4],ESI
10009cad  8935d8f50010         MOV dword ptr [0x1000f5d8],ESI
10009cb3  5f                   POP EDI
10009cb4  8935dcf50010         MOV dword ptr [0x1000f5dc],ESI
10009cba  5e                   POP ESI
10009cbb  5b                   POP EBX
10009cbc  c3                   RET
10009cbd  a100ff0010           MOV EAX,[0x1000ff00]
10009cc2  8b00                 MOV EAX,dword ptr [EAX]
10009cc4  3dc8fe0010           CMP EAX,0x1000fec8
10009cc9  742c                 JZ 0x10009cf7
10009ccb  50                   PUSH EAX
10009ccc  e8dfcfffff           CALL 0x10006cb0
10009cd1  83c404               ADD ESP,0x4
10009cd4  a100ff0010           MOV EAX,[0x1000ff00]
10009cd9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10009cdc  51                   PUSH ECX
10009cdd  e8cecfffff           CALL 0x10006cb0
10009ce2  83c404               ADD ESP,0x4
10009ce5  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009ceb  8b5108               MOV EDX,dword ptr [ECX + 0x8]
10009cee  52                   PUSH EDX
10009cef  e8bccfffff           CALL 0x10006cb0
10009cf4  83c404               ADD ESP,0x4
10009cf7  a1d4f50010           MOV EAX,[0x1000f5d4]
10009cfc  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d02  8901                 MOV dword ptr [ECX],EAX
10009d04  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d0a  8b15d8f50010         MOV EDX,dword ptr [0x1000f5d8]
10009d10  895104               MOV dword ptr [ECX + 0x4],EDX
10009d13  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d19  a1dcf50010           MOV EAX,[0x1000f5dc]
10009d1e  894108               MOV dword ptr [ECX + 0x8],EAX
10009d21  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d27  5f                   POP EDI
10009d28  5e                   POP ESI
10009d29  8b01                 MOV EAX,dword ptr [ECX]
10009d2b  5b                   POP EBX
10009d2c  8a00                 MOV AL,byte ptr [EAX]
10009d2e  c70524e5001001000000 MOV dword ptr [0x1000e524],0x1
10009d38  a220e50010           MOV [0x1000e520],AL
10009d3d  33c0                 XOR EAX,EAX
10009d3f  c3                   RET
10009d40  a1d4f50010           MOV EAX,[0x1000f5d4]
10009d45  50                   PUSH EAX
10009d46  e865cfffff           CALL 0x10006cb0
10009d4b  83c404               ADD ESP,0x4
10009d4e  a1d8f50010           MOV EAX,[0x1000f5d8]
10009d53  50                   PUSH EAX
10009d54  e857cfffff           CALL 0x10006cb0
10009d59  83c404               ADD ESP,0x4
10009d5c  a1dcf50010           MOV EAX,[0x1000f5dc]
10009d61  33f6                 XOR ESI,ESI
10009d63  50                   PUSH EAX
10009d64  e847cfffff           CALL 0x10006cb0
10009d69  83c404               ADD ESP,0x4
10009d6c  8935d4f50010         MOV dword ptr [0x1000f5d4],ESI
10009d72  8935d8f50010         MOV dword ptr [0x1000f5d8],ESI
10009d78  8935dcf50010         MOV dword ptr [0x1000f5dc],ESI
10009d7e  6a02                 PUSH 0x2
10009d80  e89bcfffff           CALL 0x10006d20
10009d85  83c404               ADD ESP,0x4
10009d88  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d8e  8901                 MOV dword ptr [ECX],EAX
10009d90  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009d96  8b01                 MOV EAX,dword ptr [ECX]
10009d98  3bc6                 CMP EAX,ESI
10009d9a  7509                 JNZ 0x10009da5
10009d9c  b8ffffffff           MOV EAX,0xffffffff
10009da1  5f                   POP EDI
10009da2  5e                   POP ESI
10009da3  5b                   POP EBX
10009da4  c3                   RET
10009da5  668b0d1cc80010       MOV CX,word ptr [0x1000c81c]
10009dac  6a02                 PUSH 0x2
10009dae  668908               MOV word ptr [EAX],CX
10009db1  e86acfffff           CALL 0x10006d20
10009db6  83c404               ADD ESP,0x4
10009db9  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009dbf  894104               MOV dword ptr [ECX + 0x4],EAX
10009dc2  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009dc8  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10009dcb  85c0                 TEST EAX,EAX
10009dcd  7509                 JNZ 0x10009dd8
10009dcf  b8ffffffff           MOV EAX,0xffffffff
10009dd4  5f                   POP EDI
10009dd5  5e                   POP ESI
10009dd6  5b                   POP EBX
10009dd7  c3                   RET
10009dd8  6a02                 PUSH 0x2
10009dda  c60000               MOV byte ptr [EAX],0x0
10009ddd  e83ecfffff           CALL 0x10006d20
10009de2  83c404               ADD ESP,0x4
10009de5  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009deb  894108               MOV dword ptr [ECX + 0x8],EAX
10009dee  8b0d00ff0010         MOV ECX,dword ptr [0x1000ff00]
10009df4  8b4108               MOV EAX,dword ptr [ECX + 0x8]
10009df7  85c0                 TEST EAX,EAX
10009df9  7509                 JNZ 0x10009e04
10009dfb  b8ffffffff           MOV EAX,0xffffffff
10009e00  5f                   POP EDI
10009e01  5e                   POP ESI
10009e02  5b                   POP EBX
10009e03  c3                   RET
10009e04  c60000               MOV byte ptr [EAX],0x0
10009e07  a100ff0010           MOV EAX,[0x1000ff00]
10009e0c  5f                   POP EDI
10009e0d  5e                   POP ESI
10009e0e  8b08                 MOV ECX,dword ptr [EAX]
10009e10  5b                   POP EBX
10009e11  33c0                 XOR EAX,EAX
10009e13  8a11                 MOV DL,byte ptr [ECX]
10009e15  c70524e5001001000000 MOV dword ptr [0x1000e524],0x1
10009e1f  881520e50010         MOV byte ptr [0x1000e520],DL
10009e25  c3                   RET
; undefined 10 bytes at 10009e26

; ==== FUNCTION fix_grouping entry=10009e30 sig=undefined __cdecl fix_grouping(char * param_1)
10009e30  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10009e34  53                   PUSH EBX
10009e35  803a00               CMP byte ptr [EDX],0x0
10009e38  7437                 JZ 0x10009e71
10009e3a  8a02                 MOV AL,byte ptr [EDX]
10009e3c  3c30                 CMP AL,0x30
10009e3e  7c10                 JL 0x10009e50
10009e40  3c39                 CMP AL,0x39
10009e42  7f0c                 JG 0x10009e50
10009e44  2c30                 SUB AL,0x30
10009e46  8802                 MOV byte ptr [EDX],AL
10009e48  42                   INC EDX
10009e49  803a00               CMP byte ptr [EDX],0x0
10009e4c  75ec                 JNZ 0x10009e3a
10009e4e  5b                   POP EBX
10009e4f  c3                   RET
10009e50  3c3b                 CMP AL,0x3b
10009e52  7517                 JNZ 0x10009e6b
10009e54  8bc2                 MOV EAX,EDX
10009e56  8d4801               LEA ECX,[EAX + 0x1]
10009e59  8a19                 MOV BL,byte ptr [ECX]
10009e5b  8818                 MOV byte ptr [EAX],BL
10009e5d  8bc1                 MOV EAX,ECX
10009e5f  803900               CMP byte ptr [ECX],0x0
10009e62  75f2                 JNZ 0x10009e56
10009e64  803a00               CMP byte ptr [EDX],0x0
10009e67  75d1                 JNZ 0x10009e3a
10009e69  5b                   POP EBX
10009e6a  c3                   RET
10009e6b  42                   INC EDX
10009e6c  803a00               CMP byte ptr [EDX],0x0
10009e6f  75c9                 JNZ 0x10009e3a
10009e71  5b                   POP EBX
10009e72  c3                   RET
; undefined 201 bytes at 10009e73
10009f3c  addr 1000ff00
10009f40  addr 1000fed0

; ==== FUNCTION FUN_10009f44 entry=10009f44 sig=undefined4 __fastcall FUN_10009f44(undefined * param_1)
10009f44  890dd8fe0010         MOV dword ptr [0x1000fed8],ECX
10009f4a  e8c1010000           CALL 0x1000a110
10009f4f  83c404               ADD ESP,0x4
10009f52  8b0de0f50010         MOV ECX,dword ptr [0x1000f5e0]
10009f58  51                   PUSH ECX
10009f59  e852cdffff           CALL 0x10006cb0
10009f5e  83c404               ADD ESP,0x4
10009f61  33c0                 XOR EAX,EAX
10009f63  c705e0f5001000000000 MOV dword ptr [0x1000f5e0],0x0
10009f6d  5e                   POP ESI
10009f6e  c3                   RET

; ==== FUNCTION FUN_10009f6f entry=10009f6f sig=undefined FUN_10009f6f(void)
10009f6f  cc                   INT3

; ==== FUNCTION FUN_10009f70 entry=10009f70 sig=undefined FUN_10009f70(void)
10009f70  53                   PUSH EBX
10009f71  56                   PUSH ESI
10009f72  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009f76  57                   PUSH EDI
10009f77  55                   PUSH EBP
10009f78  33ff                 XOR EDI,EDI
10009f7a  668b3d04f60010       MOV DI,word ptr [0x1000f604]
10009f81  85f6                 TEST ESI,ESI
10009f83  750a                 JNZ 0x10009f8f
10009f85  b8ffffffff           MOV EAX,0xffffffff
10009f8a  5d                   POP EBP
10009f8b  5f                   POP EDI
10009f8c  5e                   POP ESI
10009f8d  5b                   POP EBX
10009f8e  c3                   RET
10009f8f  8d460c               LEA EAX,[ESI + 0xc]
10009f92  50                   PUSH EAX
10009f93  6a15                 PUSH 0x15
10009f95  57                   PUSH EDI
10009f96  6a01                 PUSH 0x1
10009f98  e8a30e0000           CALL 0x1000ae40
10009f9d  83c410               ADD ESP,0x10
10009fa0  8bd8                 MOV EBX,EAX
10009fa2  8d4610               LEA EAX,[ESI + 0x10]
10009fa5  50                   PUSH EAX
10009fa6  6a14                 PUSH 0x14
10009fa8  57                   PUSH EDI
10009fa9  6a01                 PUSH 0x1
10009fab  e8900e0000           CALL 0x1000ae40
10009fb0  83c410               ADD ESP,0x10
10009fb3  0bd8                 OR EBX,EAX
10009fb5  8d4614               LEA EAX,[ESI + 0x14]
10009fb8  50                   PUSH EAX
10009fb9  6a16                 PUSH 0x16
10009fbb  57                   PUSH EDI
10009fbc  6a01                 PUSH 0x1
10009fbe  e87d0e0000           CALL 0x1000ae40
10009fc3  83c410               ADD ESP,0x10
10009fc6  0bd8                 OR EBX,EAX
10009fc8  8d4618               LEA EAX,[ESI + 0x18]
10009fcb  50                   PUSH EAX
10009fcc  6a17                 PUSH 0x17
10009fce  57                   PUSH EDI
10009fcf  8d6e1c               LEA EBP,[ESI + 0x1c]
10009fd2  6a01                 PUSH 0x1
10009fd4  e8670e0000           CALL 0x1000ae40
10009fd9  83c410               ADD ESP,0x10
10009fdc  0bd8                 OR EBX,EAX
10009fde  55                   PUSH EBP
10009fdf  6a18                 PUSH 0x18
10009fe1  57                   PUSH EDI
10009fe2  6a01                 PUSH 0x1
10009fe4  e8570e0000           CALL 0x1000ae40
10009fe9  83c410               ADD ESP,0x10
10009fec  0bd8                 OR EBX,EAX
10009fee  8b4500               MOV EAX,dword ptr [EBP]
10009ff1  50                   PUSH EAX
10009ff2  e8c9000000           CALL 0x1000a0c0
10009ff7  83c404               ADD ESP,0x4
10009ffa  8d4620               LEA EAX,[ESI + 0x20]
10009ffd  50                   PUSH EAX
10009ffe  6a50                 PUSH 0x50
1000a000  57                   PUSH EDI
1000a001  6a01                 PUSH 0x1
1000a003  e8380e0000           CALL 0x1000ae40
1000a008  83c410               ADD ESP,0x10
1000a00b  0bd8                 OR EBX,EAX
1000a00d  8d4624               LEA EAX,[ESI + 0x24]
1000a010  50                   PUSH EAX
1000a011  6a51                 PUSH 0x51
1000a013  57                   PUSH EDI
1000a014  6a01                 PUSH 0x1
1000a016  e8250e0000           CALL 0x1000ae40
1000a01b  83c410               ADD ESP,0x10
1000a01e  0bd8                 OR EBX,EAX
1000a020  8d4628               LEA EAX,[ESI + 0x28]
1000a023  50                   PUSH EAX
1000a024  6a1a                 PUSH 0x1a
1000a026  57                   PUSH EDI
1000a027  6a00                 PUSH 0x0
1000a029  e8120e0000           CALL 0x1000ae40
1000a02e  83c410               ADD ESP,0x10
1000a031  0bd8                 OR EBX,EAX
1000a033  8d4629               LEA EAX,[ESI + 0x29]
1000a036  50                   PUSH EAX
1000a037  6a19                 PUSH 0x19
1000a039  57                   PUSH EDI
1000a03a  6a00                 PUSH 0x0
1000a03c  e8ff0d0000           CALL 0x1000ae40
1000a041  83c410               ADD ESP,0x10
1000a044  0bd8                 OR EBX,EAX
1000a046  8d462a               LEA EAX,[ESI + 0x2a]
1000a049  50                   PUSH EAX
1000a04a  6a54                 PUSH 0x54
1000a04c  57                   PUSH EDI
1000a04d  6a00                 PUSH 0x0
1000a04f  e8ec0d0000           CALL 0x1000ae40
1000a054  83c410               ADD ESP,0x10
1000a057  0bd8                 OR EBX,EAX
1000a059  8d462b               LEA EAX,[ESI + 0x2b]
1000a05c  50                   PUSH EAX
1000a05d  6a55                 PUSH 0x55
1000a05f  57                   PUSH EDI
1000a060  6a00                 PUSH 0x0
1000a062  e8d90d0000           CALL 0x1000ae40
1000a067  83c410               ADD ESP,0x10
1000a06a  0bd8                 OR EBX,EAX
1000a06c  8d462c               LEA EAX,[ESI + 0x2c]
1000a06f  50                   PUSH EAX
1000a070  6a56                 PUSH 0x56
1000a072  57                   PUSH EDI
1000a073  6a00                 PUSH 0x0
1000a075  e8c60d0000           CALL 0x1000ae40
1000a07a  83c410               ADD ESP,0x10
1000a07d  0bd8                 OR EBX,EAX
1000a07f  8d462d               LEA EAX,[ESI + 0x2d]
1000a082  50                   PUSH EAX
1000a083  6a57                 PUSH 0x57
1000a085  57                   PUSH EDI
1000a086  6a00                 PUSH 0x0
1000a088  e8b30d0000           CALL 0x1000ae40
1000a08d  83c410               ADD ESP,0x10
1000a090  0bd8                 OR EBX,EAX
1000a092  8d462e               LEA EAX,[ESI + 0x2e]
1000a095  50                   PUSH EAX
1000a096  6a52                 PUSH 0x52
1000a098  57                   PUSH EDI
1000a099  83c62f               ADD ESI,0x2f
1000a09c  6a00                 PUSH 0x0
1000a09e  e89d0d0000           CALL 0x1000ae40
1000a0a3  83c410               ADD ESP,0x10
1000a0a6  0bd8                 OR EBX,EAX
1000a0a8  56                   PUSH ESI
1000a0a9  6a53                 PUSH 0x53
1000a0ab  57                   PUSH EDI
1000a0ac  6a00                 PUSH 0x0
1000a0ae  e88d0d0000           CALL 0x1000ae40
1000a0b3  83c410               ADD ESP,0x10
1000a0b6  0bd8                 OR EBX,EAX
1000a0b8  8bc3                 MOV EAX,EBX
1000a0ba  5d                   POP EBP
1000a0bb  5f                   POP EDI
1000a0bc  5e                   POP ESI
1000a0bd  5b                   POP EBX
1000a0be  c3                   RET

; ==== FUNCTION FUN_1000a0bf entry=1000a0bf sig=undefined FUN_1000a0bf(void)
1000a0bf  cc                   INT3

; ==== FUNCTION FUN_1000a0c0 entry=1000a0c0 sig=undefined __stdcall FUN_1000a0c0(char * param_1)
1000a0c0  8b542404             MOV EDX,dword ptr [ESP + 0x4]

; ==== FUNCTION FUN_1000a0c4 entry=1000a0c4 sig=undefined FUN_1000a0c4(void)
1000a0c4  53                   PUSH EBX
1000a0c5  803a00               CMP byte ptr [EDX],0x0
1000a0c8  7437                 JZ 0x1000a101
1000a0ca  8a02                 MOV AL,byte ptr [EDX]
1000a0cc  3c30                 CMP AL,0x30
1000a0ce  7c10                 JL 0x1000a0e0
1000a0d0  3c39                 CMP AL,0x39
1000a0d2  7f0c                 JG 0x1000a0e0
1000a0d4  2c30                 SUB AL,0x30
1000a0d6  8802                 MOV byte ptr [EDX],AL
1000a0d8  42                   INC EDX
1000a0d9  803a00               CMP byte ptr [EDX],0x0
1000a0dc  75ec                 JNZ 0x1000a0ca
1000a0de  5b                   POP EBX
1000a0df  c3                   RET
1000a0e0  3c3b                 CMP AL,0x3b
1000a0e2  7517                 JNZ 0x1000a0fb
1000a0e4  8bc2                 MOV EAX,EDX
1000a0e6  8d4801               LEA ECX,[EAX + 0x1]
1000a0e9  8a19                 MOV BL,byte ptr [ECX]
1000a0eb  8818                 MOV byte ptr [EAX],BL
1000a0ed  8bc1                 MOV EAX,ECX
1000a0ef  803900               CMP byte ptr [ECX],0x0
1000a0f2  75f2                 JNZ 0x1000a0e6
1000a0f4  803a00               CMP byte ptr [EDX],0x0
1000a0f7  75d1                 JNZ 0x1000a0ca
1000a0f9  5b                   POP EBX
1000a0fa  c3                   RET
1000a0fb  42                   INC EDX
1000a0fc  803a00               CMP byte ptr [EDX],0x0
1000a0ff  75c9                 JNZ 0x1000a0ca
1000a101  5b                   POP EBX
1000a102  c3                   RET

; ==== FUNCTION FUN_1000a103 entry=1000a103 sig=undefined FUN_1000a103(void)
1000a103  cc                   INT3

; ==== FUNCTION FUN_1000a104 entry=1000a104 sig=undefined FUN_1000a104(void)
1000a104  cc                   INT3

; ==== FUNCTION FUN_1000a105 entry=1000a105 sig=undefined FUN_1000a105(void)
1000a105  cc                   INT3

; ==== FUNCTION FUN_1000a106 entry=1000a106 sig=undefined FUN_1000a106(void)
1000a106  cc                   INT3

; ==== FUNCTION FUN_1000a107 entry=1000a107 sig=undefined FUN_1000a107(void)
1000a107  cc                   INT3

; ==== FUNCTION FUN_1000a108 entry=1000a108 sig=undefined FUN_1000a108(void)
1000a108  cc                   INT3

; ==== FUNCTION FUN_1000a109 entry=1000a109 sig=undefined FUN_1000a109(void)
1000a109  cc                   INT3

; ==== FUNCTION FUN_1000a10a entry=1000a10a sig=undefined FUN_1000a10a(void)
1000a10a  cc                   INT3

; ==== FUNCTION FUN_1000a10b entry=1000a10b sig=undefined FUN_1000a10b(void)
1000a10b  cc                   INT3

; ==== FUNCTION FUN_1000a10c entry=1000a10c sig=undefined FUN_1000a10c(void)
1000a10c  cc                   INT3

; ==== FUNCTION FUN_1000a10d entry=1000a10d sig=undefined FUN_1000a10d(void)
1000a10d  cc                   INT3

; ==== FUNCTION FUN_1000a10e entry=1000a10e sig=undefined FUN_1000a10e(void)
1000a10e  cc                   INT3

; ==== FUNCTION FUN_1000a10f entry=1000a10f sig=undefined FUN_1000a10f(void)
1000a10f  cc                   INT3

; ==== FUNCTION FUN_1000a110 entry=1000a110 sig=undefined __stdcall FUN_1000a110(int param_1)
1000a110  56                   PUSH ESI

; ==== FUNCTION FUN_1000a111 entry=1000a111 sig=undefined FUN_1000a111(void)
1000a111  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000a115  85f6                 TEST ESI,ESI
1000a117  745b                 JZ 0x1000a174
1000a119  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000a11c  3dccfe0010           CMP EAX,0x1000fecc
1000a121  7451                 JZ 0x1000a174
1000a123  50                   PUSH EAX
1000a124  e887cbffff           CALL 0x10006cb0
1000a129  83c404               ADD ESP,0x4
1000a12c  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000a12f  50                   PUSH EAX
1000a130  e87bcbffff           CALL 0x10006cb0
1000a135  83c404               ADD ESP,0x4
1000a138  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000a13b  50                   PUSH EAX
1000a13c  e86fcbffff           CALL 0x10006cb0
1000a141  83c404               ADD ESP,0x4
1000a144  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000a147  50                   PUSH EAX
1000a148  e863cbffff           CALL 0x10006cb0
1000a14d  83c404               ADD ESP,0x4
1000a150  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000a153  50                   PUSH EAX
1000a154  e857cbffff           CALL 0x10006cb0
1000a159  83c404               ADD ESP,0x4
1000a15c  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000a15f  50                   PUSH EAX
1000a160  e84bcbffff           CALL 0x10006cb0
1000a165  83c404               ADD ESP,0x4
1000a168  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000a16b  50                   PUSH EAX
1000a16c  e83fcbffff           CALL 0x10006cb0
1000a171  83c404               ADD ESP,0x4
1000a174  5e                   POP ESI
1000a175  c3                   RET

; ==== FUNCTION FUN_1000a176 entry=1000a176 sig=undefined FUN_1000a176(void)
1000a176  cc                   INT3

; ==== FUNCTION FUN_1000a177 entry=1000a177 sig=undefined FUN_1000a177(void)
1000a177  cc                   INT3

; ==== FUNCTION FUN_1000a178 entry=1000a178 sig=undefined FUN_1000a178(void)
1000a178  cc                   INT3

; ==== FUNCTION FUN_1000a179 entry=1000a179 sig=undefined FUN_1000a179(void)
1000a179  cc                   INT3

; ==== FUNCTION FUN_1000a17a entry=1000a17a sig=undefined FUN_1000a17a(void)
1000a17a  cc                   INT3

; ==== FUNCTION FUN_1000a17b entry=1000a17b sig=undefined FUN_1000a17b(void)
1000a17b  cc                   INT3

; ==== FUNCTION FUN_1000a17c entry=1000a17c sig=undefined FUN_1000a17c(void)
1000a17c  cc                   INT3

; ==== FUNCTION FUN_1000a17d entry=1000a17d sig=undefined FUN_1000a17d(void)
1000a17d  cc                   INT3

; ==== FUNCTION FUN_1000a17e entry=1000a17e sig=undefined FUN_1000a17e(void)
1000a17e  cc                   INT3

; ==== FUNCTION FUN_1000a17f entry=1000a17f sig=undefined FUN_1000a17f(void)
1000a17f  cc                   INT3

; ==== FUNCTION ___init_ctype entry=1000a180 sig=int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
1000a180  83ec18               SUB ESP,0x18
1000a183  53                   PUSH EBX
1000a184  56                   PUSH ESI
1000a185  57                   PUSH EDI
1000a186  55                   PUSH EBP
1000a187  33ff                 XOR EDI,EDI
1000a189  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000a18d  393da8f20010         CMP dword ptr [0x1000f2a8],EDI
1000a193  0f8452020000         JZ 0x1000a3eb
1000a199  393db8f20010         CMP dword ptr [0x1000f2b8],EDI
1000a19f  7521                 JNZ 0x1000a1c2
1000a1a1  68b8f20010           PUSH 0x1000f2b8
1000a1a6  33c0                 XOR EAX,EAX
1000a1a8  66a1fcf50010         MOV AX,[0x1000f5fc]
1000a1ae  6a0b                 PUSH 0xb
1000a1b0  50                   PUSH EAX
1000a1b1  57                   PUSH EDI
1000a1b2  e8890c0000           CALL 0x1000ae40
1000a1b7  83c410               ADD ESP,0x10
1000a1ba  85c0                 TEST EAX,EAX
1000a1bc  0f85ec010000         JNZ 0x1000a3ae
1000a1c2  6802020000           PUSH 0x202
1000a1c7  e854cbffff           CALL 0x10006d20
1000a1cc  83c404               ADD ESP,0x4
1000a1cf  8bf0                 MOV ESI,EAX
1000a1d1  6802020000           PUSH 0x202
1000a1d6  e845cbffff           CALL 0x10006d20
1000a1db  83c404               ADD ESP,0x4
1000a1de  8be8                 MOV EBP,EAX
1000a1e0  6801010000           PUSH 0x101
1000a1e5  e836cbffff           CALL 0x10006d20
1000a1ea  83c404               ADD ESP,0x4
1000a1ed  8bf8                 MOV EDI,EAX
1000a1ef  6802020000           PUSH 0x202
1000a1f4  e827cbffff           CALL 0x10006d20
1000a1f9  89442414             MOV dword ptr [ESP + 0x14],EAX
1000a1fd  83c404               ADD ESP,0x4
1000a200  85f6                 TEST ESI,ESI
1000a202  0f84ae010000         JZ 0x1000a3b6
1000a208  85ed                 TEST EBP,EBP
1000a20a  0f84a6010000         JZ 0x1000a3b6
1000a210  85ff                 TEST EDI,EDI
1000a212  0f849e010000         JZ 0x1000a3b6
1000a218  85c0                 TEST EAX,EAX
1000a21a  0f8496010000         JZ 0x1000a3b6
1000a220  8bcf                 MOV ECX,EDI
1000a222  33c0                 XOR EAX,EAX
1000a224  8801                 MOV byte ptr [ECX],AL
1000a226  41                   INC ECX
1000a227  40                   INC EAX
1000a228  3d00010000           CMP EAX,0x100
1000a22d  7cf5                 JL 0x1000a224
1000a22f  8d442414             LEA EAX,[ESP + 0x14]
1000a233  8b0db8f20010         MOV ECX,dword ptr [0x1000f2b8]
1000a239  50                   PUSH EAX
1000a23a  51                   PUSH ECX
1000a23b  ff159c210110         CALL dword ptr [0x1001219c]
1000a241  85c0                 TEST EAX,EAX
1000a243  0f846d010000         JZ 0x1000a3b6
1000a249  837c241402           CMP dword ptr [ESP + 0x14],0x2
1000a24e  0f8762010000         JA 0x1000a3b6
1000a254  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a258  25ffff0000           AND EAX,0xffff
1000a25d  a31ce50010           MOV [0x1000e51c],EAX
1000a262  83f801               CMP EAX,0x1
1000a265  7e34                 JLE 0x1000a29b
1000a267  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000a26c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000a270  7429                 JZ 0x1000a29b
1000a272  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000a275  84d2                 TEST DL,DL
1000a277  7422                 JZ 0x1000a29b
1000a279  33c0                 XOR EAX,EAX
1000a27b  33c9                 XOR ECX,ECX
1000a27d  8a03                 MOV AL,byte ptr [EBX]
1000a27f  8aca                 MOV CL,DL
1000a281  3bc8                 CMP ECX,EAX
1000a283  7c0e                 JL 0x1000a293
1000a285  c6040700             MOV byte ptr [EDI + EAX*0x1],0x0
1000a289  40                   INC EAX
1000a28a  33c9                 XOR ECX,ECX
1000a28c  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000a28f  3bc8                 CMP ECX,EAX
1000a291  7df2                 JGE 0x1000a285
1000a293  83c302               ADD EBX,0x2
1000a296  803b00               CMP byte ptr [EBX],0x0
1000a299  75d7                 JNZ 0x1000a272
1000a29b  6a00                 PUSH 0x0
1000a29d  8d4602               LEA EAX,[ESI + 0x2]
1000a2a0  6a00                 PUSH 0x0
1000a2a2  50                   PUSH EAX
1000a2a3  6800010000           PUSH 0x100
1000a2a8  57                   PUSH EDI
1000a2a9  6a01                 PUSH 0x1
1000a2ab  e870ddffff           CALL 0x10008020
1000a2b0  83c418               ADD ESP,0x18
1000a2b3  85c0                 TEST EAX,EAX
1000a2b5  0f84fb000000         JZ 0x1000a3b6
1000a2bb  66c7060000           MOV word ptr [ESI],0x0
1000a2c0  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000a2c4  33c0                 XOR EAX,EAX
1000a2c6  668901               MOV word ptr [ECX],AX
1000a2c9  83c102               ADD ECX,0x2
1000a2cc  40                   INC EAX
1000a2cd  3d00010000           CMP EAX,0x100
1000a2d2  7cf2                 JL 0x1000a2c6
1000a2d4  6a00                 PUSH 0x0
1000a2d6  8d4502               LEA EAX,[EBP + 0x2]
1000a2d9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a2dd  6a00                 PUSH 0x0
1000a2df  50                   PUSH EAX
1000a2e0  6800010000           PUSH 0x100
1000a2e5  51                   PUSH ECX
1000a2e6  6a01                 PUSH 0x1
1000a2e8  e873dbffff           CALL 0x10007e60
1000a2ed  83c418               ADD ESP,0x18
1000a2f0  85c0                 TEST EAX,EAX
1000a2f2  0f84be000000         JZ 0x1000a3b6
1000a2f8  66c745000000         MOV word ptr [EBP],0x0
1000a2fe  833d1ce5001001       CMP dword ptr [0x1000e51c],0x1
1000a305  7e3c                 JLE 0x1000a343
1000a307  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000a30c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000a310  7431                 JZ 0x1000a343
1000a312  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000a315  84d2                 TEST DL,DL
1000a317  742a                 JZ 0x1000a343
1000a319  33c0                 XOR EAX,EAX
1000a31b  33c9                 XOR ECX,ECX
1000a31d  8a03                 MOV AL,byte ptr [EBX]
1000a31f  8aca                 MOV CL,DL
1000a321  3bc8                 CMP ECX,EAX
1000a323  7c16                 JL 0x1000a33b
1000a325  8d544602             LEA EDX,[ESI + EAX*0x2 + 0x2]
1000a329  66c7020080           MOV word ptr [EDX],0x8000
1000a32e  83c202               ADD EDX,0x2
1000a331  40                   INC EAX
1000a332  33c9                 XOR ECX,ECX
1000a334  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000a337  3bc8                 CMP ECX,EAX
1000a339  7dee                 JGE 0x1000a329
1000a33b  83c302               ADD EBX,0x2
1000a33e  803b00               CMP byte ptr [EBX],0x0
1000a341  75cf                 JNZ 0x1000a312
1000a343  8d4602               LEA EAX,[ESI + 0x2]
1000a346  8d4d02               LEA ECX,[EBP + 0x2]
1000a349  a328e50010           MOV [0x1000e528],EAX
1000a34e  890d2ce50010         MOV dword ptr [0x1000e52c],ECX
1000a354  833de4f5001000       CMP dword ptr [0x1000f5e4],0x0
1000a35b  740e                 JZ 0x1000a36b
1000a35d  a1e4f50010           MOV EAX,[0x1000f5e4]
1000a362  50                   PUSH EAX
1000a363  e848c9ffff           CALL 0x10006cb0
1000a368  83c404               ADD ESP,0x4
1000a36b  833de8f5001000       CMP dword ptr [0x1000f5e8],0x0
1000a372  8935e4f50010         MOV dword ptr [0x1000f5e4],ESI
1000a378  740e                 JZ 0x1000a388
1000a37a  a1e8f50010           MOV EAX,[0x1000f5e8]
1000a37f  50                   PUSH EAX
1000a380  e82bc9ffff           CALL 0x10006cb0
1000a385  83c404               ADD ESP,0x4
1000a388  57                   PUSH EDI
1000a389  892de8f50010         MOV dword ptr [0x1000f5e8],EBP
1000a38f  e81cc9ffff           CALL 0x10006cb0
1000a394  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a398  83c404               ADD ESP,0x4
1000a39b  50                   PUSH EAX
1000a39c  e80fc9ffff           CALL 0x10006cb0
1000a3a1  83c404               ADD ESP,0x4
1000a3a4  33c0                 XOR EAX,EAX
1000a3a6  5d                   POP EBP
1000a3a7  5f                   POP EDI
1000a3a8  5e                   POP ESI
1000a3a9  5b                   POP EBX
1000a3aa  83c418               ADD ESP,0x18
1000a3ad  c3                   RET
1000a3ae  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000a3b2  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000a3b6  56                   PUSH ESI
1000a3b7  e8f4c8ffff           CALL 0x10006cb0
1000a3bc  83c404               ADD ESP,0x4
1000a3bf  55                   PUSH EBP
1000a3c0  e8ebc8ffff           CALL 0x10006cb0
1000a3c5  83c404               ADD ESP,0x4
1000a3c8  57                   PUSH EDI
1000a3c9  e8e2c8ffff           CALL 0x10006cb0
1000a3ce  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000a3d2  83c404               ADD ESP,0x4
1000a3d5  50                   PUSH EAX
1000a3d6  e8d5c8ffff           CALL 0x10006cb0
1000a3db  83c404               ADD ESP,0x4
1000a3de  b801000000           MOV EAX,0x1
1000a3e3  5d                   POP EBP
1000a3e4  5f                   POP EDI
1000a3e5  5e                   POP ESI
1000a3e6  5b                   POP EBX
1000a3e7  83c418               ADD ESP,0x18
1000a3ea  c3                   RET
1000a3eb  b832e50010           MOV EAX,0x1000e532
1000a3f0  8b0de4f50010         MOV ECX,dword ptr [0x1000f5e4]
1000a3f6  51                   PUSH ECX
1000a3f7  a328e50010           MOV [0x1000e528],EAX
1000a3fc  a32ce50010           MOV [0x1000e52c],EAX
1000a401  e8aac8ffff           CALL 0x10006cb0
1000a406  83c404               ADD ESP,0x4
1000a409  8b0de8f50010         MOV ECX,dword ptr [0x1000f5e8]
1000a40f  51                   PUSH ECX
1000a410  e89bc8ffff           CALL 0x10006cb0
1000a415  83c404               ADD ESP,0x4
1000a418  33c0                 XOR EAX,EAX
1000a41a  a3e4f50010           MOV [0x1000f5e4],EAX
1000a41f  a3e8f50010           MOV [0x1000f5e8],EAX
1000a424  5d                   POP EBP
1000a425  5f                   POP EDI
1000a426  5e                   POP ESI
1000a427  5b                   POP EBX
1000a428  83c418               ADD ESP,0x18
1000a42b  c3                   RET
; undefined 4 bytes at 1000a42c

; ==== FUNCTION FUN_1000a430 entry=1000a430 sig=undefined4 __stdcall FUN_1000a430(void)
1000a430  33c0                 XOR EAX,EAX
1000a432  c3                   RET
; undefined 13 bytes at 1000a433

; ==== FUNCTION _strcspn entry=1000a440 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000a440  55                   PUSH EBP
1000a441  8bec                 MOV EBP,ESP
1000a443  56                   PUSH ESI
1000a444  33c0                 XOR EAX,EAX
1000a446  50                   PUSH EAX
1000a447  50                   PUSH EAX
1000a448  50                   PUSH EAX
1000a449  50                   PUSH EAX
1000a44a  50                   PUSH EAX
1000a44b  50                   PUSH EAX
1000a44c  50                   PUSH EAX
1000a44d  50                   PUSH EAX
1000a44e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000a451  2e8bc0               MOV EAX,EAX
1000a454  8a02                 MOV AL,byte ptr [EDX]
1000a456  0ac0                 OR AL,AL
1000a458  7407                 JZ 0x1000a461
1000a45a  42                   INC EDX
1000a45b  0fab0424             BTS [ESP],EAX
1000a45f  ebf3                 JMP 0x1000a454
1000a461  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000a464  83c9ff               OR ECX,0xffffffff
1000a467  90                   NOP
1000a468  41                   INC ECX
1000a469  8a06                 MOV AL,byte ptr [ESI]
1000a46b  0ac0                 OR AL,AL
1000a46d  7407                 JZ 0x1000a476
1000a46f  46                   INC ESI
1000a470  0fa30424             BT [ESP],EAX
1000a474  73f2                 JNC 0x1000a468
1000a476  8bc1                 MOV EAX,ECX
1000a478  83c420               ADD ESP,0x20
1000a47b  5e                   POP ESI
1000a47c  c9                   LEAVE
1000a47d  c3                   RET
; undefined 2 bytes at 1000a47e

; ==== FUNCTION _strncmp entry=1000a480 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000a480  55                   PUSH EBP
1000a481  8bec                 MOV EBP,ESP
1000a483  57                   PUSH EDI
1000a484  56                   PUSH ESI
1000a485  53                   PUSH EBX
1000a486  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000a489  e326                 JECXZ 0x1000a4b1
1000a48b  8bd9                 MOV EBX,ECX
1000a48d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000a490  8bf7                 MOV ESI,EDI
1000a492  33c0                 XOR EAX,EAX
1000a494  f2ae                 SCASB.REPNE ES:EDI
1000a496  f7d9                 NEG ECX
1000a498  03cb                 ADD ECX,EBX
1000a49a  8bfe                 MOV EDI,ESI
1000a49c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000a49f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000a4a1  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000a4a4  33c9                 XOR ECX,ECX
1000a4a6  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000a4a9  7704                 JA 0x1000a4af
1000a4ab  7404                 JZ 0x1000a4b1
1000a4ad  49                   DEC ECX
1000a4ae  49                   DEC ECX
1000a4af  f7d1                 NOT ECX
1000a4b1  8bc1                 MOV EAX,ECX
1000a4b3  5b                   POP EBX
1000a4b4  5e                   POP ESI
1000a4b5  5f                   POP EDI
1000a4b6  c9                   LEAVE
1000a4b7  c3                   RET
; undefined 8 bytes at 1000a4b8

; ==== FUNCTION _strpbrk entry=1000a4c0 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000a4c0  55                   PUSH EBP
1000a4c1  8bec                 MOV EBP,ESP
1000a4c3  56                   PUSH ESI
1000a4c4  33c0                 XOR EAX,EAX
1000a4c6  50                   PUSH EAX
1000a4c7  50                   PUSH EAX
1000a4c8  50                   PUSH EAX
1000a4c9  50                   PUSH EAX
1000a4ca  50                   PUSH EAX
1000a4cb  50                   PUSH EAX
1000a4cc  50                   PUSH EAX
1000a4cd  50                   PUSH EAX
1000a4ce  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000a4d1  2e8bc0               MOV EAX,EAX
1000a4d4  8a02                 MOV AL,byte ptr [EDX]
1000a4d6  0ac0                 OR AL,AL
1000a4d8  7407                 JZ 0x1000a4e1
1000a4da  42                   INC EDX
1000a4db  0fab0424             BTS [ESP],EAX
1000a4df  ebf3                 JMP 0x1000a4d4
1000a4e1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000a4e4  8a06                 MOV AL,byte ptr [ESI]
1000a4e6  0ac0                 OR AL,AL
1000a4e8  740a                 JZ 0x1000a4f4
1000a4ea  46                   INC ESI
1000a4eb  0fa30424             BT [ESP],EAX
1000a4ef  73f3                 JNC 0x1000a4e4
1000a4f1  8d46ff               LEA EAX,[ESI + -0x1]
1000a4f4  83c420               ADD ESP,0x20
1000a4f7  5e                   POP ESI
1000a4f8  c9                   LEAVE
1000a4f9  c3                   RET
; undefined 6 bytes at 1000a4fa

; ==== FUNCTION ___ld12mul entry=1000a500 sig=undefined __cdecl ___ld12mul(int * param_1, int * param_2)
1000a500  83ec1c               SUB ESP,0x1c
1000a503  53                   PUSH EBX
1000a504  56                   PUSH ESI
1000a505  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000a509  57                   PUSH EDI
1000a50a  668b4e0a             MOV CX,word ptr [ESI + 0xa]
1000a50e  55                   PUSH EBP
1000a50f  33ff                 XOR EDI,EDI
1000a511  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000a515  668b520a             MOV DX,word ptr [EDX + 0xa]
1000a519  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000a51d  668bc2               MOV AX,DX
1000a520  897c2418             MOV dword ptr [ESP + 0x18],EDI
1000a524  6633c1               XOR AX,CX
1000a527  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000a52b  66250080             AND AX,0x8000
1000a52f  6681e1ff7f           AND CX,0x7fff
1000a534  6681e2ff7f           AND DX,0x7fff
1000a539  6689442410           MOV word ptr [ESP + 0x10],AX
1000a53e  8d0411               LEA EAX,[ECX + EDX*0x1]
1000a541  6689442412           MOV word ptr [ESP + 0x12],AX
1000a546  6681f9ff7f           CMP CX,0x7fff
1000a54b  0f832b020000         JNC 0x1000a77c
1000a551  6681faff7f           CMP DX,0x7fff
1000a556  0f8320020000         JNC 0x1000a77c
1000a55c  663dfdbf             CMP AX,0xbffd
1000a560  0f8716020000         JA 0x1000a77c
1000a566  663dbf3f             CMP AX,0x3fbf
1000a56a  7710                 JA 0x1000a57c
1000a56c  5d                   POP EBP
1000a56d  897e08               MOV dword ptr [ESI + 0x8],EDI
1000a570  897e04               MOV dword ptr [ESI + 0x4],EDI
1000a573  893e                 MOV dword ptr [ESI],EDI
1000a575  5f                   POP EDI
1000a576  5e                   POP ESI
1000a577  5b                   POP EBX
1000a578  83c41c               ADD ESP,0x1c
1000a57b  c3                   RET
1000a57c  6685c9               TEST CX,CX
1000a57f  7527                 JNZ 0x1000a5a8
1000a581  66ff442412           INC word ptr [ESP + 0x12]
1000a586  f74608ffffff7f       TEST dword ptr [ESI + 0x8],0x7fffffff
1000a58d  7519                 JNZ 0x1000a5a8
1000a58f  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000a593  7513                 JNZ 0x1000a5a8
1000a595  833e00               CMP dword ptr [ESI],0x0
1000a598  750e                 JNZ 0x1000a5a8
1000a59a  66c7460a0000         MOV word ptr [ESI + 0xa],0x0
1000a5a0  5d                   POP EBP
1000a5a1  5f                   POP EDI
1000a5a2  5e                   POP ESI
1000a5a3  5b                   POP EBX
1000a5a4  83c41c               ADD ESP,0x1c
1000a5a7  c3                   RET
1000a5a8  33c0                 XOR EAX,EAX
1000a5aa  6685d2               TEST DX,DX
1000a5ad  752b                 JNZ 0x1000a5da
1000a5af  66ff442412           INC word ptr [ESP + 0x12]
1000a5b4  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000a5b8  f74208ffffff7f       TEST dword ptr [EDX + 0x8],0x7fffffff
1000a5bf  7519                 JNZ 0x1000a5da
1000a5c1  394204               CMP dword ptr [EDX + 0x4],EAX
1000a5c4  7514                 JNZ 0x1000a5da
1000a5c6  3902                 CMP dword ptr [EDX],EAX
1000a5c8  7510                 JNZ 0x1000a5da
1000a5ca  5d                   POP EBP
1000a5cb  894608               MOV dword ptr [ESI + 0x8],EAX
1000a5ce  5f                   POP EDI
1000a5cf  894604               MOV dword ptr [ESI + 0x4],EAX
1000a5d2  8906                 MOV dword ptr [ESI],EAX
1000a5d4  5e                   POP ESI
1000a5d5  5b                   POP EBX
1000a5d6  83c41c               ADD ESP,0x1c
1000a5d9  c3                   RET
1000a5da  33c0                 XOR EAX,EAX
1000a5dc  89442424             MOV dword ptr [ESP + 0x24],EAX
1000a5e0  89442420             MOV dword ptr [ESP + 0x20],EAX
1000a5e4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000a5e8  bb08000000           MOV EBX,0x8
1000a5ed  03ff                 ADD EDI,EDI
1000a5ef  b805000000           MOV EAX,0x5
1000a5f4  2b442420             SUB EAX,dword ptr [ESP + 0x20]
1000a5f8  89442428             MOV dword ptr [ESP + 0x28],EAX
1000a5fc  85c0                 TEST EAX,EAX
1000a5fe  7e42                 JLE 0x1000a642
1000a600  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000a604  8d6c0414             LEA EBP,[ESP + EAX*0x1 + 0x14]
1000a608  33c9                 XOR ECX,ECX
1000a60a  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000a60e  668b0c13             MOV CX,word ptr [EBX + EDX*0x1]
1000a612  33c0                 XOR EAX,EAX
1000a614  668b0437             MOV AX,word ptr [EDI + ESI*0x1]
1000a618  55                   PUSH EBP
1000a619  0fafc8               IMUL ECX,EAX
1000a61c  51                   PUSH ECX
1000a61d  8b5500               MOV EDX,dword ptr [EBP]
1000a620  52                   PUSH EDX
1000a621  e89addffff           CALL 0x100083c0
1000a626  83c40c               ADD ESP,0xc
1000a629  85c0                 TEST EAX,EAX
1000a62b  7409                 JZ 0x1000a636
1000a62d  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000a631  66ff440418           INC word ptr [ESP + EAX*0x1 + 0x18]
1000a636  83c702               ADD EDI,0x2
1000a639  83eb02               SUB EBX,0x2
1000a63c  ff4c2428             DEC dword ptr [ESP + 0x28]
1000a640  75c6                 JNZ 0x1000a608
1000a642  8344242402           ADD dword ptr [ESP + 0x24],0x2
1000a647  ff442420             INC dword ptr [ESP + 0x20]
1000a64b  837c242005           CMP dword ptr [ESP + 0x20],0x5
1000a650  7c92                 JL 0x1000a5e4
1000a652  66816c2412fe3f       SUB word ptr [ESP + 0x12],0x3ffe
1000a659  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a65f  7e2d                 JLE 0x1000a68e
1000a661  bf00000080           MOV EDI,0x80000000
1000a666  857c241c             TEST dword ptr [ESP + 0x1c],EDI
1000a66a  751a                 JNZ 0x1000a686
1000a66c  8d442414             LEA EAX,[ESP + 0x14]
1000a670  50                   PUSH EAX
1000a671  e8eaddffff           CALL 0x10008460
1000a676  66ff4c2416           DEC word ptr [ESP + 0x16]
1000a67b  83c404               ADD ESP,0x4
1000a67e  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a684  7fe0                 JG 0x1000a666
1000a686  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000a68c  7f45                 JG 0x1000a6d3
1000a68e  66ff4c2412           DEC word ptr [ESP + 0x12]
1000a693  7931                 JNS 0x1000a6c6
1000a695  668b7c2412           MOV DI,word ptr [ESP + 0x12]
1000a69a  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a69e  66f7df               NEG DI
1000a6a1  66017c2412           ADD word ptr [ESP + 0x12],DI
1000a6a6  bd01000000           MOV EBP,0x1
1000a6ab  66856c2414           TEST word ptr [ESP + 0x14],BP
1000a6b0  7401                 JZ 0x1000a6b3
1000a6b2  43                   INC EBX
1000a6b3  8d442414             LEA EAX,[ESP + 0x14]
1000a6b7  50                   PUSH EAX
1000a6b8  e8e3ddffff           CALL 0x100084a0
1000a6bd  83c404               ADD ESP,0x4
1000a6c0  664f                 DEC DI
1000a6c2  75e7                 JNZ 0x1000a6ab
1000a6c4  eb04                 JMP 0x1000a6ca
1000a6c6  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000a6ca  85db                 TEST EBX,EBX
1000a6cc  7405                 JZ 0x1000a6d3
1000a6ce  804c241401           OR byte ptr [ESP + 0x14],0x1
1000a6d3  b800800000           MOV EAX,0x8000
1000a6d8  6639442414           CMP word ptr [ESP + 0x14],AX
1000a6dd  763e                 JBE 0x1000a71d
1000a6df  837c2416ff           CMP dword ptr [ESP + 0x16],-0x1
1000a6e4  7533                 JNZ 0x1000a719
1000a6e6  33c9                 XOR ECX,ECX
1000a6e8  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000a6ec  837c241aff           CMP dword ptr [ESP + 0x1a],-0x1
1000a6f1  7520                 JNZ 0x1000a713
1000a6f3  894c241a             MOV dword ptr [ESP + 0x1a],ECX
1000a6f7  66817c241effff       CMP word ptr [ESP + 0x1e],0xffff
1000a6fe  750c                 JNZ 0x1000a70c
1000a700  668944241e           MOV word ptr [ESP + 0x1e],AX
1000a705  66ff442412           INC word ptr [ESP + 0x12]
1000a70a  eb11                 JMP 0x1000a71d
1000a70c  66ff44241e           INC word ptr [ESP + 0x1e]
1000a711  eb0a                 JMP 0x1000a71d
1000a713  ff44241a             INC dword ptr [ESP + 0x1a]
1000a717  eb04                 JMP 0x1000a71d
1000a719  ff442416             INC dword ptr [ESP + 0x16]
1000a71d  66817c2412ff7f       CMP word ptr [ESP + 0x12],0x7fff
1000a724  722a                 JC 0x1000a750
1000a726  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a72d  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000a733  1bc0                 SBB EAX,EAX
1000a735  5d                   POP EBP
1000a736  2500000080           AND EAX,0x80000000
1000a73b  5f                   POP EDI
1000a73c  2d00800000           SUB EAX,0x8000
1000a741  c70600000000         MOV dword ptr [ESI],0x0
1000a747  894608               MOV dword ptr [ESI + 0x8],EAX
1000a74a  5e                   POP ESI
1000a74b  5b                   POP EBX
1000a74c  83c41c               ADD ESP,0x1c
1000a74f  c3                   RET
1000a750  668b442416           MOV AX,word ptr [ESP + 0x16]
1000a755  668906               MOV word ptr [ESI],AX
1000a758  668b442412           MOV AX,word ptr [ESP + 0x12]
1000a75d  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000a761  660b442410           OR AX,word ptr [ESP + 0x10]
1000a766  894e02               MOV dword ptr [ESI + 0x2],ECX
1000a769  6689460a             MOV word ptr [ESI + 0xa],AX
1000a76d  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000a771  5d                   POP EBP
1000a772  895606               MOV dword ptr [ESI + 0x6],EDX
1000a775  5f                   POP EDI
1000a776  5e                   POP ESI
1000a777  5b                   POP EBX
1000a778  83c41c               ADD ESP,0x1c
1000a77b  c3                   RET
1000a77c  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000a783  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000a789  1bc0                 SBB EAX,EAX
1000a78b  5d                   POP EBP
1000a78c  2500000080           AND EAX,0x80000000
1000a791  5f                   POP EDI
1000a792  2d00800000           SUB EAX,0x8000
1000a797  c70600000000         MOV dword ptr [ESI],0x0
1000a79d  894608               MOV dword ptr [ESI + 0x8],EAX
1000a7a0  5e                   POP ESI
1000a7a1  5b                   POP EBX
1000a7a2  83c41c               ADD ESP,0x1c
1000a7a5  c3                   RET
; undefined 10 bytes at 1000a7a6

; ==== FUNCTION ___multtenpow12 entry=1000a7b0 sig=undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
1000a7b0  83ec0c               SUB ESP,0xc
1000a7b3  53                   PUSH EBX
1000a7b4  56                   PUSH ESI
1000a7b5  57                   PUSH EDI
1000a7b6  beb0fe0010           MOV ESI,0x1000feb0
1000a7bb  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000a7bf  85ff                 TEST EDI,EDI
1000a7c1  7461                 JZ 0x1000a824
1000a7c3  7d07                 JGE 0x1000a7cc
1000a7c5  f7df                 NEG EDI
1000a7c7  be10000110           MOV ESI,0x10010010
1000a7cc  837c242400           CMP dword ptr [ESP + 0x24],0x0
1000a7d1  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000a7d5  7505                 JNZ 0x1000a7dc
1000a7d7  66c7030000           MOV word ptr [EBX],0x0
1000a7dc  85ff                 TEST EDI,EDI
1000a7de  7444                 JZ 0x1000a824
1000a7e0  83c654               ADD ESI,0x54
1000a7e3  8bc7                 MOV EAX,EDI
1000a7e5  c1ff03               SAR EDI,0x3
1000a7e8  83e007               AND EAX,0x7
1000a7eb  85c0                 TEST EAX,EAX
1000a7ed  7431                 JZ 0x1000a820
1000a7ef  8d0440               LEA EAX,[EAX + EAX*0x2]
1000a7f2  8d1486               LEA EDX,[ESI + EAX*0x4]
1000a7f5  66813a0080           CMP word ptr [EDX],0x8000
1000a7fa  721a                 JC 0x1000a816
1000a7fc  8d4c240c             LEA ECX,[ESP + 0xc]
1000a800  8b02                 MOV EAX,dword ptr [EDX]
1000a802  8901                 MOV dword ptr [ECX],EAX
1000a804  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000a807  894104               MOV dword ptr [ECX + 0x4],EAX
1000a80a  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000a80d  895108               MOV dword ptr [ECX + 0x8],EDX
1000a810  8bd1                 MOV EDX,ECX
1000a812  ff4c240e             DEC dword ptr [ESP + 0xe]
1000a816  52                   PUSH EDX
1000a817  53                   PUSH EBX
1000a818  e8e3fcffff           CALL 0x1000a500
1000a81d  83c408               ADD ESP,0x8
1000a820  85ff                 TEST EDI,EDI
1000a822  75bc                 JNZ 0x1000a7e0
1000a824  5f                   POP EDI
1000a825  5e                   POP ESI
1000a826  5b                   POP EBX
1000a827  83c40c               ADD ESP,0xc
1000a82a  c3                   RET
; undefined 5 bytes at 1000a82b

; ==== FUNCTION _fclose entry=1000a830 sig=int __cdecl _fclose(FILE * _File)
1000a830  56                   PUSH ESI
1000a831  57                   PUSH EDI
1000a832  bfffffffff           MOV EDI,0xffffffff
1000a837  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a83b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000a83f  740c                 JZ 0x1000a84d
1000a841  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000a848  8bc7                 MOV EAX,EDI
1000a84a  5f                   POP EDI
1000a84b  5e                   POP ESI
1000a84c  c3                   RET
1000a84d  56                   PUSH ESI
1000a84e  e86d9cffff           CALL 0x100044c0
1000a853  83c404               ADD ESP,0x4
1000a856  56                   PUSH ESI
1000a857  e814000000           CALL 0x1000a870
1000a85c  83c404               ADD ESP,0x4
1000a85f  8bf8                 MOV EDI,EAX
1000a861  56                   PUSH ESI
1000a862  e8c99cffff           CALL 0x10004530
1000a867  83c404               ADD ESP,0x4
1000a86a  8bc7                 MOV EAX,EDI
1000a86c  5f                   POP EDI
1000a86d  5e                   POP ESI
1000a86e  c3                   RET
; undefined 1 bytes at 1000a86f

; ==== FUNCTION __fclose_lk entry=1000a870 sig=int __cdecl __fclose_lk(FILE * param_1)
1000a870  56                   PUSH ESI
1000a871  57                   PUSH EDI
1000a872  bfffffffff           MOV EDI,0xffffffff
1000a877  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a87b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000a87f  7442                 JZ 0x1000a8c3
1000a881  56                   PUSH ESI
1000a882  e819e9ffff           CALL 0x100091a0
1000a887  83c404               ADD ESP,0x4
1000a88a  8bf8                 MOV EDI,EAX
1000a88c  56                   PUSH ESI
1000a88d  e8ae0b0000           CALL 0x1000b440
1000a892  83c404               ADD ESP,0x4
1000a895  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000a898  50                   PUSH EAX
1000a899  e8a20a0000           CALL 0x1000b340
1000a89e  83c404               ADD ESP,0x4
1000a8a1  85c0                 TEST EAX,EAX
1000a8a3  7d07                 JGE 0x1000a8ac
1000a8a5  bfffffffff           MOV EDI,0xffffffff
1000a8aa  eb17                 JMP 0x1000a8c3
1000a8ac  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000a8af  85c0                 TEST EAX,EAX
1000a8b1  7410                 JZ 0x1000a8c3
1000a8b3  50                   PUSH EAX
1000a8b4  e8f7c3ffff           CALL 0x10006cb0
1000a8b9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
1000a8c0  83c404               ADD ESP,0x4
1000a8c3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000a8ca  8bc7                 MOV EAX,EDI
1000a8cc  5f                   POP EDI
1000a8cd  5e                   POP ESI
1000a8ce  c3                   RET
; undefined 1 bytes at 1000a8cf

; ==== FUNCTION __commit entry=1000a8d0 sig=int __cdecl __commit(int _FileHandle)
1000a8d0  53                   PUSH EBX
1000a8d1  56                   PUSH ESI
1000a8d2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a8d6  57                   PUSH EDI
1000a8d7  3b3560160110         CMP ESI,dword ptr [0x10011660]
1000a8dd  737f                 JNC 0x1000a95e
1000a8df  8bc6                 MOV EAX,ESI
1000a8e1  83e0e7               AND EAX,0xffffffe7
1000a8e4  c1f803               SAR EAX,0x3
1000a8e7  8d9860150110         LEA EBX,[EAX + 0x10011560]
1000a8ed  8bc6                 MOV EAX,ESI
1000a8ef  83e01f               AND EAX,0x1f
1000a8f2  8b0b                 MOV ECX,dword ptr [EBX]
1000a8f4  c1e002               SHL EAX,0x2
1000a8f7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000a8fa  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000a8ff  745d                 JZ 0x1000a95e
1000a901  56                   PUSH ESI
1000a902  e8690c0000           CALL 0x1000b570
1000a907  83c404               ADD ESP,0x4
1000a90a  8b03                 MOV EAX,dword ptr [EBX]
1000a90c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
1000a911  742c                 JZ 0x1000a93f
1000a913  56                   PUSH ESI
1000a914  bf00000000           MOV EDI,0x0
1000a919  e8020c0000           CALL 0x1000b520
1000a91e  83c404               ADD ESP,0x4
1000a921  50                   PUSH EAX
1000a922  ff15ec210110         CALL dword ptr [0x100121ec]
1000a928  85c0                 TEST EAX,EAX
1000a92a  7508                 JNZ 0x1000a934
1000a92c  ff1570210110         CALL dword ptr [0x10012170]
1000a932  8bf8                 MOV EDI,EAX
1000a934  85ff                 TEST EDI,EDI
1000a936  7417                 JZ 0x1000a94f
1000a938  e853ebffff           CALL 0x10009490
1000a93d  8938                 MOV dword ptr [EAX],EDI
1000a93f  bfffffffff           MOV EDI,0xffffffff
1000a944  e837ebffff           CALL 0x10009480
1000a949  c70009000000         MOV dword ptr [EAX],0x9
1000a94f  56                   PUSH ESI
1000a950  e88b0c0000           CALL 0x1000b5e0
1000a955  83c404               ADD ESP,0x4
1000a958  8bc7                 MOV EAX,EDI
1000a95a  5f                   POP EDI
1000a95b  5e                   POP ESI
1000a95c  5b                   POP EBX
1000a95d  c3                   RET
1000a95e  e81debffff           CALL 0x10009480
1000a963  5f                   POP EDI
1000a964  c70009000000         MOV dword ptr [EAX],0x9
1000a96a  b8ffffffff           MOV EAX,0xffffffff
1000a96f  5e                   POP ESI
1000a970  5b                   POP EBX
1000a971  c3                   RET
; undefined 14 bytes at 1000a972

; ==== FUNCTION __write entry=1000a980 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
1000a980  56                   PUSH ESI
1000a981  57                   PUSH EDI
1000a982  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000a986  393560160110         CMP dword ptr [0x10011660],ESI
1000a98c  764c                 JBE 0x1000a9da
1000a98e  8bc6                 MOV EAX,ESI
1000a990  8bce                 MOV ECX,ESI
1000a992  83e0e7               AND EAX,0xffffffe7
1000a995  83e11f               AND ECX,0x1f
1000a998  c1f803               SAR EAX,0x3
1000a99b  c1e102               SHL ECX,0x2
1000a99e  8b9060150110         MOV EDX,dword ptr [EAX + 0x10011560]
1000a9a4  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000a9a7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000a9ac  742c                 JZ 0x1000a9da
1000a9ae  56                   PUSH ESI
1000a9af  e8bc0b0000           CALL 0x1000b570
1000a9b4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000a9b8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000a9bc  83c404               ADD ESP,0x4
1000a9bf  50                   PUSH EAX
1000a9c0  51                   PUSH ECX
1000a9c1  56                   PUSH ESI
1000a9c2  e839000000           CALL 0x1000aa00
1000a9c7  83c40c               ADD ESP,0xc
1000a9ca  8bf8                 MOV EDI,EAX
1000a9cc  56                   PUSH ESI
1000a9cd  e80e0c0000           CALL 0x1000b5e0
1000a9d2  83c404               ADD ESP,0x4
1000a9d5  8bc7                 MOV EAX,EDI
1000a9d7  5f                   POP EDI
1000a9d8  5e                   POP ESI
1000a9d9  c3                   RET
1000a9da  e8a1eaffff           CALL 0x10009480
1000a9df  c70009000000         MOV dword ptr [EAX],0x9
1000a9e5  e8a6eaffff           CALL 0x10009490
1000a9ea  5f                   POP EDI
1000a9eb  c70000000000         MOV dword ptr [EAX],0x0
1000a9f1  b8ffffffff           MOV EAX,0xffffffff
1000a9f6  5e                   POP ESI
1000a9f7  c3                   RET
; undefined 8 bytes at 1000a9f8

; ==== FUNCTION __write_lk entry=1000aa00 sig=int __cdecl __write_lk(uint param_1, char * param_2, uint param_3)
1000aa00  81ec18040000         SUB ESP,0x418
1000aa06  53                   PUSH EBX
1000aa07  56                   PUSH ESI
1000aa08  57                   PUSH EDI
1000aa09  55                   PUSH EBP
1000aa0a  33ff                 XOR EDI,EDI
1000aa0c  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000aa13  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000aa17  3bef                 CMP EBP,EDI
1000aa19  750d                 JNZ 0x1000aa28
1000aa1b  33c0                 XOR EAX,EAX
1000aa1d  5d                   POP EBP
1000aa1e  5f                   POP EDI
1000aa1f  5e                   POP ESI
1000aa20  5b                   POP EBX
1000aa21  81c418040000         ADD ESP,0x418
1000aa27  c3                   RET
1000aa28  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000aa2f  8bc2                 MOV EAX,EDX
1000aa31  83e0e7               AND EAX,0xffffffe7
1000aa34  c1f803               SAR EAX,0x3
1000aa37  0560150110           ADD EAX,0x10011560
1000aa3c  89442418             MOV dword ptr [ESP + 0x18],EAX
1000aa40  8bc2                 MOV EAX,EDX
1000aa42  83e01f               AND EAX,0x1f
1000aa45  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000aa49  c1e002               SHL EAX,0x2
1000aa4c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000aa4f  8b03                 MOV EAX,dword ptr [EBX]
1000aa51  894c241c             MOV dword ptr [ESP + 0x1c],ECX
1000aa55  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000aa5a  740d                 JZ 0x1000aa69
1000aa5c  6a02                 PUSH 0x2
1000aa5e  6a00                 PUSH 0x0
1000aa60  52                   PUSH EDX
1000aa61  e8aa0b0000           CALL 0x1000b610
1000aa66  83c40c               ADD ESP,0xc
1000aa69  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000aa6d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000aa71  0308                 ADD ECX,dword ptr [EAX]
1000aa73  f6410480             TEST byte ptr [ECX + 0x4],0x80
1000aa77  0f8488000000         JZ 0x1000ab05
1000aa7d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000aa85  8b9c2430040000       MOV EBX,dword ptr [ESP + 0x430]
1000aa8c  8bc3                 MOV EAX,EBX
1000aa8e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000aa95  3bc5                 CMP EAX,EBP
1000aa97  0f83a1000000         JNC 0x1000ab3e
1000aa9d  8d742424             LEA ESI,[ESP + 0x24]
1000aaa1  8bc3                 MOV EAX,EBX
1000aaa3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000aaaa  3bc5                 CMP EAX,EBP
1000aaac  731e                 JNC 0x1000aacc
1000aaae  8a03                 MOV AL,byte ptr [EBX]
1000aab0  43                   INC EBX
1000aab1  3c0a                 CMP AL,0xa
1000aab3  7505                 JNZ 0x1000aaba
1000aab5  c6060d               MOV byte ptr [ESI],0xd
1000aab8  47                   INC EDI
1000aab9  46                   INC ESI
1000aaba  8806                 MOV byte ptr [ESI],AL
1000aabc  46                   INC ESI
1000aabd  8bc6                 MOV EAX,ESI
1000aabf  8d4c2424             LEA ECX,[ESP + 0x24]
1000aac3  2bc1                 SUB EAX,ECX
1000aac5  3d00040000           CMP EAX,0x400
1000aaca  7cd5                 JL 0x1000aaa1
1000aacc  8d442424             LEA EAX,[ESP + 0x24]
1000aad0  6a00                 PUSH 0x0
1000aad2  2bf0                 SUB ESI,EAX
1000aad4  8d4c2428             LEA ECX,[ESP + 0x28]
1000aad8  8d442418             LEA EAX,[ESP + 0x18]
1000aadc  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000aae0  50                   PUSH EAX
1000aae1  56                   PUSH ESI
1000aae2  51                   PUSH ECX
1000aae3  8b02                 MOV EAX,dword ptr [EDX]
1000aae5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000aae9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000aaec  52                   PUSH EDX
1000aaed  ff15b8210110         CALL dword ptr [0x100121b8]
1000aaf3  85c0                 TEST EAX,EAX
1000aaf5  743d                 JZ 0x1000ab34
1000aaf7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000aafb  01442420             ADD dword ptr [ESP + 0x20],EAX
1000aaff  3bc6                 CMP EAX,ESI
1000ab01  7d89                 JGE 0x1000aa8c
1000ab03  eb39                 JMP 0x1000ab3e
1000ab05  8d442414             LEA EAX,[ESP + 0x14]
1000ab09  6a00                 PUSH 0x0
1000ab0b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
1000ab12  50                   PUSH EAX
1000ab13  55                   PUSH EBP
1000ab14  8b09                 MOV ECX,dword ptr [ECX]
1000ab16  52                   PUSH EDX
1000ab17  51                   PUSH ECX
1000ab18  ff15b8210110         CALL dword ptr [0x100121b8]
1000ab1e  85c0                 TEST EAX,EAX
1000ab20  7412                 JZ 0x1000ab34
1000ab22  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000ab2a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ab2e  89442420             MOV dword ptr [ESP + 0x20],EAX
1000ab32  eb0a                 JMP 0x1000ab3e
1000ab34  ff1570210110         CALL dword ptr [0x10012170]
1000ab3a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ab3e  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000ab43  0f85a1000000         JNZ 0x1000abea
1000ab49  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000ab4e  744a                 JZ 0x1000ab9a
1000ab50  837c241005           CMP dword ptr [ESP + 0x10],0x5
1000ab55  7526                 JNZ 0x1000ab7d
1000ab57  e824e9ffff           CALL 0x10009480
1000ab5c  c70009000000         MOV dword ptr [EAX],0x9
1000ab62  e829e9ffff           CALL 0x10009490
1000ab67  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000ab6b  5d                   POP EBP
1000ab6c  5f                   POP EDI
1000ab6d  8908                 MOV dword ptr [EAX],ECX
1000ab6f  b8ffffffff           MOV EAX,0xffffffff
1000ab74  5e                   POP ESI
1000ab75  5b                   POP EBX
1000ab76  81c418040000         ADD ESP,0x418
1000ab7c  c3                   RET
1000ab7d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000ab81  51                   PUSH ECX
1000ab82  e879e8ffff           CALL 0x10009400
1000ab87  83c404               ADD ESP,0x4
1000ab8a  b8ffffffff           MOV EAX,0xffffffff
1000ab8f  5d                   POP EBP
1000ab90  5f                   POP EDI
1000ab91  5e                   POP ESI
1000ab92  5b                   POP EBX
1000ab93  81c418040000         ADD ESP,0x418
1000ab99  c3                   RET
1000ab9a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ab9e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000aba2  8b10                 MOV EDX,dword ptr [EAX]
1000aba4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
1000aba9  7419                 JZ 0x1000abc4
1000abab  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
1000abb2  80381a               CMP byte ptr [EAX],0x1a
1000abb5  750d                 JNZ 0x1000abc4
1000abb7  33c0                 XOR EAX,EAX
1000abb9  5d                   POP EBP
1000abba  5f                   POP EDI
1000abbb  5e                   POP ESI
1000abbc  5b                   POP EBX
1000abbd  81c418040000         ADD ESP,0x418
1000abc3  c3                   RET
1000abc4  e8b7e8ffff           CALL 0x10009480
1000abc9  c7001c000000         MOV dword ptr [EAX],0x1c
1000abcf  e8bce8ffff           CALL 0x10009490
1000abd4  5d                   POP EBP
1000abd5  c70000000000         MOV dword ptr [EAX],0x0
1000abdb  b8ffffffff           MOV EAX,0xffffffff
1000abe0  5f                   POP EDI
1000abe1  5e                   POP ESI
1000abe2  5b                   POP EBX
1000abe3  81c418040000         ADD ESP,0x418
1000abe9  c3                   RET
1000abea  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000abee  5d                   POP EBP
1000abef  2bc7                 SUB EAX,EDI
1000abf1  5f                   POP EDI
1000abf2  5e                   POP ESI
1000abf3  5b                   POP EBX
1000abf4  81c418040000         ADD ESP,0x418
1000abfa  c3                   RET
; undefined 5 bytes at 1000abfb

; ==== FUNCTION _realloc entry=1000ac00 sig=void * __cdecl _realloc(void * _Memory, size_t _NewSize)
1000ac00  83ec0c               SUB ESP,0xc
1000ac03  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000ac08  53                   PUSH EBX
1000ac09  56                   PUSH ESI
1000ac0a  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000ac0e  57                   PUSH EDI
1000ac0f  55                   PUSH EBP
1000ac10  7511                 JNZ 0x1000ac23
1000ac12  53                   PUSH EBX
1000ac13  e808c1ffff           CALL 0x10006d20
1000ac18  83c404               ADD ESP,0x4
1000ac1b  5d                   POP EBP
1000ac1c  5f                   POP EDI
1000ac1d  5e                   POP ESI
1000ac1e  5b                   POP EBX
1000ac1f  83c40c               ADD ESP,0xc
1000ac22  c3                   RET
1000ac23  85db                 TEST EBX,EBX
1000ac25  7517                 JNZ 0x1000ac3e
1000ac27  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ac2b  50                   PUSH EAX
1000ac2c  e87fc0ffff           CALL 0x10006cb0
1000ac31  83c404               ADD ESP,0x4
1000ac34  33c0                 XOR EAX,EAX
1000ac36  5d                   POP EBP
1000ac37  5f                   POP EDI
1000ac38  5e                   POP ESI
1000ac39  5b                   POP EBX
1000ac3a  83c40c               ADD ESP,0xc
1000ac3d  c3                   RET
1000ac3e  83fbe0               CMP EBX,-0x20
1000ac41  7711                 JA 0x1000ac54
1000ac43  85db                 TEST EBX,EBX
1000ac45  7408                 JZ 0x1000ac4f
1000ac47  83c30f               ADD EBX,0xf
1000ac4a  83e3f0               AND EBX,0xfffffff0
1000ac4d  eb05                 JMP 0x1000ac54
1000ac4f  bb10000000           MOV EBX,0x10
1000ac54  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000ac5c  83fbe0               CMP EBX,-0x20
1000ac5f  0f8726010000         JA 0x1000ad8b
1000ac65  6a09                 PUSH 0x9
1000ac67  e8c497ffff           CALL 0x10004430
1000ac6c  8d442418             LEA EAX,[ESP + 0x18]
1000ac70  8d4c241c             LEA ECX,[ESP + 0x1c]
1000ac74  8b542424             MOV EDX,dword ptr [ESP + 0x24]
1000ac78  83c404               ADD ESP,0x4
1000ac7b  50                   PUSH EAX
1000ac7c  51                   PUSH ECX
1000ac7d  52                   PUSH EDX
1000ac7e  e89dc8ffff           CALL 0x10007520
1000ac83  83c40c               ADD ESP,0xc
1000ac86  8be8                 MOV EBP,EAX
1000ac88  85ed                 TEST EBP,EBP
1000ac8a  0f84d8000000         JZ 0x1000ad68
1000ac90  3b1d9cf20010         CMP EBX,dword ptr [0x1000f29c]
1000ac96  736f                 JNC 0x1000ad07
1000ac98  8bf3                 MOV ESI,EBX
1000ac9a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ac9e  c1ee04               SHR ESI,0x4
1000aca1  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000aca5  56                   PUSH ESI
1000aca6  55                   PUSH EBP
1000aca7  50                   PUSH EAX
1000aca8  51                   PUSH ECX
1000aca9  e822cdffff           CALL 0x100079d0
1000acae  83c410               ADD ESP,0x10
1000acb1  85c0                 TEST EAX,EAX
1000acb3  740a                 JZ 0x1000acbf
1000acb5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000acb9  89442410             MOV dword ptr [ESP + 0x10],EAX
1000acbd  eb48                 JMP 0x1000ad07
1000acbf  56                   PUSH ESI
1000acc0  e80bc9ffff           CALL 0x100075d0
1000acc5  89442414             MOV dword ptr [ESP + 0x14],EAX
1000acc9  83c404               ADD ESP,0x4
1000accc  85c0                 TEST EAX,EAX
1000acce  7437                 JZ 0x1000ad07
1000acd0  33c0                 XOR EAX,EAX
1000acd2  8a4500               MOV AL,byte ptr [EBP]
1000acd5  c1e004               SHL EAX,0x4
1000acd8  3bc3                 CMP EAX,EBX
1000acda  7202                 JC 0x1000acde
1000acdc  8bc3                 MOV EAX,EBX
1000acde  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000ace2  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000ace6  8bc8                 MOV ECX,EAX
1000ace8  55                   PUSH EBP
1000ace9  c1e902               SHR ECX,0x2
1000acec  f3a5                 MOVSD.REP ES:EDI,ESI
1000acee  8bc8                 MOV ECX,EAX
1000acf0  83e103               AND ECX,0x3
1000acf3  f3a4                 MOVSB.REP ES:EDI,ESI
1000acf5  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000acf9  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000acfd  50                   PUSH EAX
1000acfe  51                   PUSH ECX
1000acff  e87cc8ffff           CALL 0x10007580
1000ad04  83c40c               ADD ESP,0xc
1000ad07  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000ad0c  754e                 JNZ 0x1000ad5c
1000ad0e  53                   PUSH EBX
1000ad0f  a164160110           MOV EAX,[0x10011664]
1000ad14  6a00                 PUSH 0x0
1000ad16  50                   PUSH EAX
1000ad17  ff15c0210110         CALL dword ptr [0x100121c0]
1000ad1d  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ad21  85c0                 TEST EAX,EAX
1000ad23  7437                 JZ 0x1000ad5c
1000ad25  33c0                 XOR EAX,EAX
1000ad27  8a4500               MOV AL,byte ptr [EBP]
1000ad2a  c1e004               SHL EAX,0x4
1000ad2d  3bc3                 CMP EAX,EBX
1000ad2f  7202                 JC 0x1000ad33
1000ad31  8bc3                 MOV EAX,EBX
1000ad33  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000ad37  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000ad3b  8bc8                 MOV ECX,EAX
1000ad3d  55                   PUSH EBP
1000ad3e  c1e902               SHR ECX,0x2
1000ad41  f3a5                 MOVSD.REP ES:EDI,ESI
1000ad43  8bc8                 MOV ECX,EAX
1000ad45  83e103               AND ECX,0x3
1000ad48  f3a4                 MOVSB.REP ES:EDI,ESI
1000ad4a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ad4e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ad52  50                   PUSH EAX
1000ad53  51                   PUSH ECX
1000ad54  e827c8ffff           CALL 0x10007580
1000ad59  83c40c               ADD ESP,0xc
1000ad5c  6a09                 PUSH 0x9
1000ad5e  e83d97ffff           CALL 0x100044a0
1000ad63  83c404               ADD ESP,0x4
1000ad66  eb23                 JMP 0x1000ad8b
1000ad68  6a09                 PUSH 0x9
1000ad6a  e83197ffff           CALL 0x100044a0
1000ad6f  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000ad73  83c404               ADD ESP,0x4
1000ad76  8b0d64160110         MOV ECX,dword ptr [0x10011664]
1000ad7c  53                   PUSH EBX
1000ad7d  50                   PUSH EAX
1000ad7e  6a00                 PUSH 0x0
1000ad80  51                   PUSH ECX
1000ad81  ff15f0210110         CALL dword ptr [0x100121f0]
1000ad87  89442410             MOV dword ptr [ESP + 0x10],EAX
1000ad8b  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000ad90  7524                 JNZ 0x1000adb6
1000ad92  833d64f4001000       CMP dword ptr [0x1000f464],0x0
1000ad99  741b                 JZ 0x1000adb6
1000ad9b  53                   PUSH EBX
1000ad9c  e87f89ffff           CALL 0x10003720
1000ada1  83c404               ADD ESP,0x4
1000ada4  85c0                 TEST EAX,EAX
1000ada6  0f85a8feffff         JNZ 0x1000ac54
1000adac  33c0                 XOR EAX,EAX
1000adae  5d                   POP EBP
1000adaf  5f                   POP EDI
1000adb0  5e                   POP ESI
1000adb1  5b                   POP EBX
1000adb2  83c40c               ADD ESP,0xc
1000adb5  c3                   RET
1000adb6  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000adba  5d                   POP EBP
1000adbb  5f                   POP EDI
1000adbc  5e                   POP ESI
1000adbd  5b                   POP EBX
1000adbe  83c40c               ADD ESP,0xc
1000adc1  c3                   RET
; undefined 14 bytes at 1000adc2

; ==== FUNCTION __msize entry=1000add0 sig=size_t __cdecl __msize(void * _Memory)
1000add0  83ec08               SUB ESP,0x8
1000add3  53                   PUSH EBX
1000add4  56                   PUSH ESI
1000add5  6a09                 PUSH 0x9
1000add7  e85496ffff           CALL 0x10004430
1000addc  8d442410             LEA EAX,[ESP + 0x10]
1000ade0  8d4c240c             LEA ECX,[ESP + 0xc]
1000ade4  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000ade8  83c404               ADD ESP,0x4
1000adeb  50                   PUSH EAX
1000adec  51                   PUSH ECX
1000aded  56                   PUSH ESI
1000adee  e82dc7ffff           CALL 0x10007520
1000adf3  83c40c               ADD ESP,0xc
1000adf6  85c0                 TEST EAX,EAX
1000adf8  7419                 JZ 0x1000ae13
1000adfa  33db                 XOR EBX,EBX
1000adfc  6a09                 PUSH 0x9
1000adfe  8a18                 MOV BL,byte ptr [EAX]
1000ae00  e89b96ffff           CALL 0x100044a0
1000ae05  c1e304               SHL EBX,0x4
1000ae08  83c404               ADD ESP,0x4
1000ae0b  8bc3                 MOV EAX,EBX
1000ae0d  5e                   POP ESI
1000ae0e  5b                   POP EBX
1000ae0f  83c408               ADD ESP,0x8
1000ae12  c3                   RET
1000ae13  6a09                 PUSH 0x9
1000ae15  e88696ffff           CALL 0x100044a0
1000ae1a  83c404               ADD ESP,0x4
1000ae1d  a164160110           MOV EAX,[0x10011664]
1000ae22  56                   PUSH ESI
1000ae23  6a00                 PUSH 0x0
1000ae25  50                   PUSH EAX
1000ae26  ff15f4210110         CALL dword ptr [0x100121f4]
1000ae2c  8bd8                 MOV EBX,EAX
1000ae2e  5e                   POP ESI
1000ae2f  8bc3                 MOV EAX,EBX
1000ae31  5b                   POP EBX
1000ae32  83c408               ADD ESP,0x8
1000ae35  c3                   RET
; undefined 10 bytes at 1000ae36

; ==== FUNCTION ___getlocaleinfo entry=1000ae40 sig=int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
1000ae40  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000ae44  81ec80000000         SUB ESP,0x80
1000ae4a  83f801               CMP EAX,0x1
1000ae4d  53                   PUSH EBX
1000ae4e  56                   PUSH ESI
1000ae4f  57                   PUSH EDI
1000ae50  55                   PUSH EBP
1000ae51  0f85dd000000         JNZ 0x1000af34
1000ae57  8d742410             LEA ESI,[ESP + 0x10]
1000ae5b  33db                 XOR EBX,EBX
1000ae5d  8d442410             LEA EAX,[ESP + 0x10]
1000ae61  53                   PUSH EBX
1000ae62  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
1000ae69  6880000000           PUSH 0x80
1000ae6e  8bbc24a0000000       MOV EDI,dword ptr [ESP + 0xa0]
1000ae75  50                   PUSH EAX
1000ae76  51                   PUSH ECX
1000ae77  57                   PUSH EDI
1000ae78  e8b3020000           CALL 0x1000b130
1000ae7d  83c414               ADD ESP,0x14
1000ae80  85c0                 TEST EAX,EAX
1000ae82  7556                 JNZ 0x1000aeda
1000ae84  ff1570210110         CALL dword ptr [0x10012170]
1000ae8a  83f87a               CMP EAX,0x7a
1000ae8d  0f8584000000         JNZ 0x1000af17
1000ae93  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000ae9a  53                   PUSH EBX
1000ae9b  53                   PUSH EBX
1000ae9c  53                   PUSH EBX
1000ae9d  50                   PUSH EAX
1000ae9e  57                   PUSH EDI
1000ae9f  e88c020000           CALL 0x1000b130
1000aea4  83c414               ADD ESP,0x14
1000aea7  8be8                 MOV EBP,EAX
1000aea9  3beb                 CMP EBP,EBX
1000aeab  746a                 JZ 0x1000af17
1000aead  55                   PUSH EBP
1000aeae  e86dbeffff           CALL 0x10006d20
1000aeb3  83c404               ADD ESP,0x4
1000aeb6  8bf0                 MOV ESI,EAX
1000aeb8  3bf3                 CMP ESI,EBX
1000aeba  745b                 JZ 0x1000af17
1000aebc  bb01000000           MOV EBX,0x1
1000aec1  6a00                 PUSH 0x0
1000aec3  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000aeca  55                   PUSH EBP
1000aecb  56                   PUSH ESI
1000aecc  50                   PUSH EAX
1000aecd  57                   PUSH EDI
1000aece  e85d020000           CALL 0x1000b130
1000aed3  83c414               ADD ESP,0x14
1000aed6  85c0                 TEST EAX,EAX
1000aed8  743d                 JZ 0x1000af17
1000aeda  50                   PUSH EAX
1000aedb  8be8                 MOV EBP,EAX
1000aedd  e83ebeffff           CALL 0x10006d20
1000aee2  8bbc24a4000000       MOV EDI,dword ptr [ESP + 0xa4]
1000aee9  83c404               ADD ESP,0x4
1000aeec  85c0                 TEST EAX,EAX
1000aeee  8907                 MOV dword ptr [EDI],EAX
1000aef0  7425                 JZ 0x1000af17
1000aef2  55                   PUSH EBP
1000aef3  56                   PUSH ESI
1000aef4  50                   PUSH EAX
1000aef5  e846ccffff           CALL 0x10007b40
1000aefa  83c40c               ADD ESP,0xc
1000aefd  85db                 TEST EBX,EBX
1000aeff  7409                 JZ 0x1000af0a
1000af01  56                   PUSH ESI
1000af02  e8a9bdffff           CALL 0x10006cb0
1000af07  83c404               ADD ESP,0x4
1000af0a  33c0                 XOR EAX,EAX
1000af0c  5d                   POP EBP
1000af0d  5f                   POP EDI
1000af0e  5e                   POP ESI
1000af0f  5b                   POP EBX
1000af10  81c480000000         ADD ESP,0x80
1000af16  c3                   RET
1000af17  85db                 TEST EBX,EBX
1000af19  7409                 JZ 0x1000af24
1000af1b  56                   PUSH ESI
1000af1c  e88fbdffff           CALL 0x10006cb0
1000af21  83c404               ADD ESP,0x4
1000af24  b8ffffffff           MOV EAX,0xffffffff
1000af29  5d                   POP EBP
1000af2a  5f                   POP EDI
1000af2b  5e                   POP ESI
1000af2c  5b                   POP EBX
1000af2d  81c480000000         ADD ESP,0x80
1000af33  c3                   RET
1000af34  85c0                 TEST EAX,EAX
1000af36  0f85aa000000         JNZ 0x1000afe6
1000af3c  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000af43  6a00                 PUSH 0x0
1000af45  8bbc249c000000       MOV EDI,dword ptr [ESP + 0x9c]
1000af4c  6a04                 PUSH 0x4
1000af4e  6880040110           PUSH 0x10010480
1000af53  50                   PUSH EAX
1000af54  57                   PUSH EDI
1000af55  e8a6000000           CALL 0x1000b000
1000af5a  83c414               ADD ESP,0x14
1000af5d  85c0                 TEST EAX,EAX
1000af5f  7510                 JNZ 0x1000af71
1000af61  b8ffffffff           MOV EAX,0xffffffff
1000af66  5d                   POP EBP
1000af67  5f                   POP EDI
1000af68  5e                   POP ESI
1000af69  5b                   POP EBX
1000af6a  81c480000000         ADD ESP,0x80
1000af70  c3                   RET
1000af71  8bbc24a0000000       MOV EDI,dword ptr [ESP + 0xa0]
1000af78  be80040110           MOV ESI,0x10010480
1000af7d  bb01000000           MOV EBX,0x1
1000af82  c60700               MOV byte ptr [EDI],0x0
1000af85  8a06                 MOV AL,byte ptr [ESI]
1000af87  391d1ce50010         CMP dword ptr [0x1000e51c],EBX
1000af8d  88442410             MOV byte ptr [ESP + 0x10],AL
1000af91  7e13                 JLE 0x1000afa6
1000af93  6a04                 PUSH 0x4
1000af95  33c0                 XOR EAX,EAX
1000af97  8a442414             MOV AL,byte ptr [ESP + 0x14]
1000af9b  50                   PUSH EAX
1000af9c  e8bfb2ffff           CALL 0x10006260
1000afa1  83c408               ADD ESP,0x8
1000afa4  eb13                 JMP 0x1000afb9
1000afa6  33c9                 XOR ECX,ECX
1000afa8  8b1528e50010         MOV EDX,dword ptr [0x1000e528]
1000afae  8ac8                 MOV CL,AL
1000afb0  33c0                 XOR EAX,EAX
1000afb2  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000afb6  83e004               AND EAX,0x4
1000afb9  85c0                 TEST EAX,EAX
1000afbb  741c                 JZ 0x1000afd9
1000afbd  b10a                 MOV CL,0xa
1000afbf  8a07                 MOV AL,byte ptr [EDI]
1000afc1  f6e9                 IMUL CL
1000afc3  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
1000afc7  83c602               ADD ESI,0x2
1000afca  02c8                 ADD CL,AL
1000afcc  80e930               SUB CL,0x30
1000afcf  81fe88040110         CMP ESI,0x10010488
1000afd5  880f                 MOV byte ptr [EDI],CL
1000afd7  72ac                 JC 0x1000af85
1000afd9  33c0                 XOR EAX,EAX
1000afdb  5d                   POP EBP
1000afdc  5f                   POP EDI
1000afdd  5e                   POP ESI
1000afde  5b                   POP EBX
1000afdf  81c480000000         ADD ESP,0x80
1000afe5  c3                   RET
1000afe6  b8ffffffff           MOV EAX,0xffffffff
1000afeb  5d                   POP EBP
1000afec  5f                   POP EDI
1000afed  5e                   POP ESI
1000afee  5b                   POP EBX
1000afef  81c480000000         ADD ESP,0x80
1000aff5  c3                   RET
; undefined 10 bytes at 1000aff6

; ==== FUNCTION ___crtGetLocaleInfoW entry=1000b000 sig=int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000b000  53                   PUSH EBX
1000b001  a104ff0010           MOV EAX,[0x1000ff04]
1000b006  56                   PUSH ESI
1000b007  85c0                 TEST EAX,EAX
1000b009  57                   PUSH EDI
1000b00a  55                   PUSH EBP
1000b00b  753b                 JNZ 0x1000b048
1000b00d  6a00                 PUSH 0x0
1000b00f  8b35fc210110         MOV ESI,dword ptr [0x100121fc]
1000b015  6a00                 PUSH 0x0
1000b017  6a01                 PUSH 0x1
1000b019  6a00                 PUSH 0x0
1000b01b  ffd6                 CALL ESI
1000b01d  85c0                 TEST EAX,EAX
1000b01f  7407                 JZ 0x1000b028
1000b021  b801000000           MOV EAX,0x1
1000b026  eb26                 JMP 0x1000b04e
1000b028  6a00                 PUSH 0x0
1000b02a  6a00                 PUSH 0x0
1000b02c  6a01                 PUSH 0x1
1000b02e  6a00                 PUSH 0x0
1000b030  ff15f8210110         CALL dword ptr [0x100121f8]
1000b036  85c0                 TEST EAX,EAX
1000b038  7407                 JZ 0x1000b041
1000b03a  b802000000           MOV EAX,0x2
1000b03f  eb0d                 JMP 0x1000b04e
1000b041  33c0                 XOR EAX,EAX
1000b043  5d                   POP EBP
1000b044  5f                   POP EDI
1000b045  5e                   POP ESI
1000b046  5b                   POP EBX
1000b047  c3                   RET
1000b048  8b35fc210110         MOV ESI,dword ptr [0x100121fc]
1000b04e  a304ff0010           MOV [0x1000ff04],EAX
1000b053  83f801               CMP EAX,0x1
1000b056  751b                 JNZ 0x1000b073
1000b058  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b05c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b060  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b064  50                   PUSH EAX
1000b065  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b069  51                   PUSH ECX
1000b06a  52                   PUSH EDX
1000b06b  53                   PUSH EBX
1000b06c  ffd6                 CALL ESI
1000b06e  5d                   POP EBP
1000b06f  5f                   POP EDI
1000b070  5e                   POP ESI
1000b071  5b                   POP EBX
1000b072  c3                   RET
1000b073  a304ff0010           MOV [0x1000ff04],EAX
1000b078  83f802               CMP EAX,0x2
1000b07b  0f8580000000         JNZ 0x1000b101
1000b081  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000b085  85ff                 TEST EDI,EDI
1000b087  7506                 JNZ 0x1000b08f
1000b089  8b3db8f20010         MOV EDI,dword ptr [0x1000f2b8]
1000b08f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b093  6a00                 PUSH 0x0
1000b095  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b099  6a00                 PUSH 0x0
1000b09b  50                   PUSH EAX
1000b09c  53                   PUSH EBX
1000b09d  ff15f8210110         CALL dword ptr [0x100121f8]
1000b0a3  8be8                 MOV EBP,EAX
1000b0a5  85ed                 TEST EBP,EBP
1000b0a7  7507                 JNZ 0x1000b0b0
1000b0a9  33c0                 XOR EAX,EAX
1000b0ab  5d                   POP EBP
1000b0ac  5f                   POP EDI
1000b0ad  5e                   POP ESI
1000b0ae  5b                   POP EBX
1000b0af  c3                   RET
1000b0b0  55                   PUSH EBP
1000b0b1  e86abcffff           CALL 0x10006d20
1000b0b6  83c404               ADD ESP,0x4
1000b0b9  8bf0                 MOV ESI,EAX
1000b0bb  85f6                 TEST ESI,ESI
1000b0bd  7507                 JNZ 0x1000b0c6
1000b0bf  33c0                 XOR EAX,EAX
1000b0c1  5d                   POP EBP
1000b0c2  5f                   POP EDI
1000b0c3  5e                   POP ESI
1000b0c4  5b                   POP EBX
1000b0c5  c3                   RET
1000b0c6  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b0ca  55                   PUSH EBP
1000b0cb  56                   PUSH ESI
1000b0cc  50                   PUSH EAX
1000b0cd  53                   PUSH EBX
1000b0ce  ff15f8210110         CALL dword ptr [0x100121f8]
1000b0d4  85c0                 TEST EAX,EAX
1000b0d6  741e                 JZ 0x1000b0f6
1000b0d8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b0dc  85c0                 TEST EAX,EAX
1000b0de  7526                 JNZ 0x1000b106
1000b0e0  6a00                 PUSH 0x0
1000b0e2  6a00                 PUSH 0x0
1000b0e4  6aff                 PUSH -0x1
1000b0e6  56                   PUSH ESI
1000b0e7  6a01                 PUSH 0x1
1000b0e9  57                   PUSH EDI
1000b0ea  ff1528210110         CALL dword ptr [0x10012128]
1000b0f0  8bf8                 MOV EDI,EAX
1000b0f2  85ff                 TEST EDI,EDI
1000b0f4  7528                 JNZ 0x1000b11e
1000b0f6  56                   PUSH ESI
1000b0f7  e8b4bbffff           CALL 0x10006cb0
1000b0fc  83c404               ADD ESP,0x4
1000b0ff  33c0                 XOR EAX,EAX
1000b101  5d                   POP EBP
1000b102  5f                   POP EDI
1000b103  5e                   POP ESI
1000b104  5b                   POP EBX
1000b105  c3                   RET
1000b106  50                   PUSH EAX
1000b107  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b10b  50                   PUSH EAX
1000b10c  6aff                 PUSH -0x1
1000b10e  56                   PUSH ESI
1000b10f  6a01                 PUSH 0x1
1000b111  57                   PUSH EDI
1000b112  ff1528210110         CALL dword ptr [0x10012128]
1000b118  8bf8                 MOV EDI,EAX
1000b11a  85ff                 TEST EDI,EDI
1000b11c  74d8                 JZ 0x1000b0f6
1000b11e  56                   PUSH ESI
1000b11f  e88cbbffff           CALL 0x10006cb0
1000b124  83c404               ADD ESP,0x4
1000b127  8bc7                 MOV EAX,EDI
1000b129  5d                   POP EBP
1000b12a  5f                   POP EDI
1000b12b  5e                   POP ESI
1000b12c  5b                   POP EBX
1000b12d  c3                   RET
; undefined 2 bytes at 1000b12e

; ==== FUNCTION ___crtGetLocaleInfoA entry=1000b130 sig=int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
1000b130  53                   PUSH EBX
1000b131  a108ff0010           MOV EAX,[0x1000ff08]
1000b136  56                   PUSH ESI
1000b137  85c0                 TEST EAX,EAX
1000b139  57                   PUSH EDI
1000b13a  55                   PUSH EBP
1000b13b  753b                 JNZ 0x1000b178
1000b13d  6a00                 PUSH 0x0
1000b13f  8b35f8210110         MOV ESI,dword ptr [0x100121f8]
1000b145  6a00                 PUSH 0x0
1000b147  6a01                 PUSH 0x1
1000b149  6a00                 PUSH 0x0
1000b14b  ffd6                 CALL ESI
1000b14d  85c0                 TEST EAX,EAX
1000b14f  7407                 JZ 0x1000b158
1000b151  b802000000           MOV EAX,0x2
1000b156  eb26                 JMP 0x1000b17e
1000b158  6a00                 PUSH 0x0
1000b15a  6a00                 PUSH 0x0
1000b15c  6a01                 PUSH 0x1
1000b15e  6a00                 PUSH 0x0
1000b160  ff15fc210110         CALL dword ptr [0x100121fc]
1000b166  85c0                 TEST EAX,EAX
1000b168  7407                 JZ 0x1000b171
1000b16a  b801000000           MOV EAX,0x1
1000b16f  eb0d                 JMP 0x1000b17e
1000b171  33c0                 XOR EAX,EAX
1000b173  5d                   POP EBP
1000b174  5f                   POP EDI
1000b175  5e                   POP ESI
1000b176  5b                   POP EBX
1000b177  c3                   RET
1000b178  8b35f8210110         MOV ESI,dword ptr [0x100121f8]
1000b17e  a308ff0010           MOV [0x1000ff08],EAX
1000b183  83f802               CMP EAX,0x2
1000b186  751b                 JNZ 0x1000b1a3
1000b188  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b18c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b190  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b194  50                   PUSH EAX
1000b195  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b199  51                   PUSH ECX
1000b19a  52                   PUSH EDX
1000b19b  53                   PUSH EBX
1000b19c  ffd6                 CALL ESI
1000b19e  5d                   POP EBP
1000b19f  5f                   POP EDI
1000b1a0  5e                   POP ESI
1000b1a1  5b                   POP EBX
1000b1a2  c3                   RET
1000b1a3  a308ff0010           MOV [0x1000ff08],EAX
1000b1a8  83f801               CMP EAX,0x1
1000b1ab  0f858e000000         JNZ 0x1000b23f
1000b1b1  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000b1b5  85ff                 TEST EDI,EDI
1000b1b7  7506                 JNZ 0x1000b1bf
1000b1b9  8b3db8f20010         MOV EDI,dword ptr [0x1000f2b8]
1000b1bf  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b1c3  6a00                 PUSH 0x0
1000b1c5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000b1c9  6a00                 PUSH 0x0
1000b1cb  50                   PUSH EAX
1000b1cc  53                   PUSH EBX
1000b1cd  ff15fc210110         CALL dword ptr [0x100121fc]
1000b1d3  8be8                 MOV EBP,EAX
1000b1d5  85ed                 TEST EBP,EBP
1000b1d7  7507                 JNZ 0x1000b1e0
1000b1d9  33c0                 XOR EAX,EAX
1000b1db  5d                   POP EBP
1000b1dc  5f                   POP EDI
1000b1dd  5e                   POP ESI
1000b1de  5b                   POP EBX
1000b1df  c3                   RET
1000b1e0  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000b1e7  50                   PUSH EAX
1000b1e8  e833bbffff           CALL 0x10006d20
1000b1ed  83c404               ADD ESP,0x4
1000b1f0  8bf0                 MOV ESI,EAX
1000b1f2  85f6                 TEST ESI,ESI
1000b1f4  7507                 JNZ 0x1000b1fd
1000b1f6  33c0                 XOR EAX,EAX
1000b1f8  5d                   POP EBP
1000b1f9  5f                   POP EDI
1000b1fa  5e                   POP ESI
1000b1fb  5b                   POP EBX
1000b1fc  c3                   RET
1000b1fd  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b201  55                   PUSH EBP
1000b202  56                   PUSH ESI
1000b203  50                   PUSH EAX
1000b204  53                   PUSH EBX
1000b205  ff15fc210110         CALL dword ptr [0x100121fc]
1000b20b  85c0                 TEST EAX,EAX
1000b20d  7425                 JZ 0x1000b234
1000b20f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b213  6a00                 PUSH 0x0
1000b215  6a00                 PUSH 0x0
1000b217  85c0                 TEST EAX,EAX
1000b219  7529                 JNZ 0x1000b244
1000b21b  6a00                 PUSH 0x0
1000b21d  6a00                 PUSH 0x0
1000b21f  6aff                 PUSH -0x1
1000b221  56                   PUSH ESI
1000b222  6820020000           PUSH 0x220
1000b227  57                   PUSH EDI
1000b228  ff15b4210110         CALL dword ptr [0x100121b4]
1000b22e  8bf8                 MOV EDI,EAX
1000b230  85ff                 TEST EDI,EDI
1000b232  752b                 JNZ 0x1000b25f
1000b234  56                   PUSH ESI
1000b235  e876baffff           CALL 0x10006cb0
1000b23a  83c404               ADD ESP,0x4
1000b23d  33c0                 XOR EAX,EAX
1000b23f  5d                   POP EBP
1000b240  5f                   POP EDI
1000b241  5e                   POP ESI
1000b242  5b                   POP EBX
1000b243  c3                   RET
1000b244  50                   PUSH EAX
1000b245  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b249  50                   PUSH EAX
1000b24a  6aff                 PUSH -0x1
1000b24c  56                   PUSH ESI
1000b24d  6820020000           PUSH 0x220
1000b252  57                   PUSH EDI
1000b253  ff15b4210110         CALL dword ptr [0x100121b4]
1000b259  8bf8                 MOV EDI,EAX
1000b25b  85ff                 TEST EDI,EDI
1000b25d  74d5                 JZ 0x1000b234
1000b25f  56                   PUSH ESI
1000b260  e84bbaffff           CALL 0x10006cb0
1000b265  83c404               ADD ESP,0x4
1000b268  8bc7                 MOV EAX,EDI
1000b26a  5d                   POP EBP
1000b26b  5f                   POP EDI
1000b26c  5e                   POP ESI
1000b26d  5b                   POP EBX
1000b26e  c3                   RET
; undefined 1 bytes at 1000b26f

; ==== FUNCTION __strcmpi entry=1000b270 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
1000b270  55                   PUSH EBP
1000b271  8bec                 MOV EBP,ESP
1000b273  57                   PUSH EDI
1000b274  56                   PUSH ESI
1000b275  53                   PUSH EBX
1000b276  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000b279  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000b27c  8d05a0f20010         LEA EAX,[0x1000f2a0]
1000b282  83780800             CMP dword ptr [EAX + 0x8],0x0
1000b286  753b                 JNZ 0x1000b2c3
1000b288  b0ff                 MOV AL,0xff
1000b28a  8bc0                 MOV EAX,EAX
1000b28c  0ac0                 OR AL,AL
1000b28e  742e                 JZ 0x1000b2be
1000b290  8a06                 MOV AL,byte ptr [ESI]
1000b292  46                   INC ESI
1000b293  8a27                 MOV AH,byte ptr [EDI]
1000b295  47                   INC EDI
1000b296  38c4                 CMP AH,AL
1000b298  74f2                 JZ 0x1000b28c
1000b29a  2c41                 SUB AL,0x41
1000b29c  3c1a                 CMP AL,0x1a
1000b29e  1ac9                 SBB CL,CL
1000b2a0  80e120               AND CL,0x20
1000b2a3  02c1                 ADD AL,CL
1000b2a5  0441                 ADD AL,0x41
1000b2a7  86e0                 XCHG AL,AH
1000b2a9  2c41                 SUB AL,0x41
1000b2ab  3c1a                 CMP AL,0x1a
1000b2ad  1ac9                 SBB CL,CL
1000b2af  80e120               AND CL,0x20
1000b2b2  02c1                 ADD AL,CL
1000b2b4  0441                 ADD AL,0x41
1000b2b6  38e0                 CMP AL,AH
1000b2b8  74d2                 JZ 0x1000b28c
1000b2ba  1ac0                 SBB AL,AL
1000b2bc  1cff                 SBB AL,0xff
1000b2be  0fbec0               MOVSX EAX,AL
1000b2c1  eb6f                 JMP 0x1000b332
1000b2c3  833d3c05011000       CMP dword ptr [0x1001053c],0x0
1000b2ca  7f0a                 JG 0x1000b2d6
1000b2cc  ff0540050110         INC dword ptr [0x10010540]
1000b2d2  6a00                 PUSH 0x0
1000b2d4  eb0e                 JMP 0x1000b2e4
1000b2d6  6a13                 PUSH 0x13
1000b2d8  e85391ffff           CALL 0x10004430
1000b2dd  c7042401000000       MOV dword ptr [ESP],0x1
1000b2e4  b8ff000000           MOV EAX,0xff
1000b2e9  33db                 XOR EBX,EBX
1000b2eb  90                   NOP
1000b2ec  0ac0                 OR AL,AL
1000b2ee  7427                 JZ 0x1000b317
1000b2f0  8a06                 MOV AL,byte ptr [ESI]
1000b2f2  46                   INC ESI
1000b2f3  8a1f                 MOV BL,byte ptr [EDI]
1000b2f5  47                   INC EDI
1000b2f6  38d8                 CMP AL,BL
1000b2f8  74f2                 JZ 0x1000b2ec
1000b2fa  50                   PUSH EAX
1000b2fb  53                   PUSH EBX
1000b2fc  e86fb0ffff           CALL 0x10006370
1000b301  8bd8                 MOV EBX,EAX
1000b303  83c404               ADD ESP,0x4
1000b306  e865b0ffff           CALL 0x10006370
1000b30b  83c404               ADD ESP,0x4
1000b30e  38c3                 CMP BL,AL
1000b310  74da                 JZ 0x1000b2ec
1000b312  1bc0                 SBB EAX,EAX
1000b314  83d8ff               SBB EAX,-0x1
1000b317  8bd8                 MOV EBX,EAX
1000b319  58                   POP EAX
1000b31a  0bc0                 OR EAX,EAX
1000b31c  7508                 JNZ 0x1000b326
1000b31e  ff0d40050110         DEC dword ptr [0x10010540]
1000b324  eb0a                 JMP 0x1000b330
1000b326  6a13                 PUSH 0x13
1000b328  e87391ffff           CALL 0x100044a0
1000b32d  83c404               ADD ESP,0x4
1000b330  8bc3                 MOV EAX,EBX
1000b332  5b                   POP EBX
1000b333  5e                   POP ESI
1000b334  5f                   POP EDI
1000b335  c9                   LEAVE
1000b336  c3                   RET
; undefined 9 bytes at 1000b337

; ==== FUNCTION __close entry=1000b340 sig=int __cdecl __close(int _FileHandle)
1000b340  56                   PUSH ESI
1000b341  57                   PUSH EDI
1000b342  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b346  393560160110         CMP dword ptr [0x10011660],ESI
1000b34c  7642                 JBE 0x1000b390
1000b34e  8bc6                 MOV EAX,ESI
1000b350  8bce                 MOV ECX,ESI
1000b352  83e0e7               AND EAX,0xffffffe7
1000b355  83e11f               AND ECX,0x1f
1000b358  c1f803               SAR EAX,0x3
1000b35b  c1e102               SHL ECX,0x2
1000b35e  8b9060150110         MOV EDX,dword ptr [EAX + 0x10011560]
1000b364  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000b367  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000b36c  7422                 JZ 0x1000b390
1000b36e  56                   PUSH ESI
1000b36f  e8fc010000           CALL 0x1000b570
1000b374  83c404               ADD ESP,0x4
1000b377  56                   PUSH ESI
1000b378  e833000000           CALL 0x1000b3b0
1000b37d  83c404               ADD ESP,0x4
1000b380  8bf8                 MOV EDI,EAX
1000b382  56                   PUSH ESI
1000b383  e858020000           CALL 0x1000b5e0
1000b388  83c404               ADD ESP,0x4
1000b38b  8bc7                 MOV EAX,EDI
1000b38d  5f                   POP EDI
1000b38e  5e                   POP ESI
1000b38f  c3                   RET
1000b390  e8ebe0ffff           CALL 0x10009480
1000b395  c70009000000         MOV dword ptr [EAX],0x9
1000b39b  e8f0e0ffff           CALL 0x10009490
1000b3a0  5f                   POP EDI
1000b3a1  c70000000000         MOV dword ptr [EAX],0x0
1000b3a7  b8ffffffff           MOV EAX,0xffffffff
1000b3ac  5e                   POP ESI
1000b3ad  c3                   RET
; undefined 2 bytes at 1000b3ae

; ==== FUNCTION __close_lk entry=1000b3b0 sig=undefined4 __cdecl __close_lk(uint param_1)
1000b3b0  56                   PUSH ESI
1000b3b1  57                   PUSH EDI
1000b3b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b3b6  83fe01               CMP ESI,0x1
1000b3b9  7405                 JZ 0x1000b3c0
1000b3bb  83fe02               CMP ESI,0x2
1000b3be  751a                 JNZ 0x1000b3da
1000b3c0  6a02                 PUSH 0x2
1000b3c2  e859010000           CALL 0x1000b520
1000b3c7  83c404               ADD ESP,0x4
1000b3ca  8bf8                 MOV EDI,EAX
1000b3cc  6a01                 PUSH 0x1
1000b3ce  e84d010000           CALL 0x1000b520
1000b3d3  83c404               ADD ESP,0x4
1000b3d6  3bf8                 CMP EDI,EAX
1000b3d8  741e                 JZ 0x1000b3f8
1000b3da  56                   PUSH ESI
1000b3db  e840010000           CALL 0x1000b520
1000b3e0  83c404               ADD ESP,0x4
1000b3e3  50                   PUSH EAX
1000b3e4  ff1500220110         CALL dword ptr [0x10012200]
1000b3ea  85c0                 TEST EAX,EAX
1000b3ec  750a                 JNZ 0x1000b3f8
1000b3ee  ff1570210110         CALL dword ptr [0x10012170]
1000b3f4  8bf8                 MOV EDI,EAX
1000b3f6  eb02                 JMP 0x1000b3fa
1000b3f8  33ff                 XOR EDI,EDI
1000b3fa  56                   PUSH ESI
1000b3fb  e880000000           CALL 0x1000b480
1000b400  83c404               ADD ESP,0x4
1000b403  85ff                 TEST EDI,EDI
1000b405  7411                 JZ 0x1000b418
1000b407  57                   PUSH EDI
1000b408  e8f3dfffff           CALL 0x10009400
1000b40d  83c404               ADD ESP,0x4
1000b410  b8ffffffff           MOV EAX,0xffffffff
1000b415  5f                   POP EDI
1000b416  5e                   POP ESI
1000b417  c3                   RET
1000b418  8bc6                 MOV EAX,ESI
1000b41a  83e61f               AND ESI,0x1f
1000b41d  c1e602               SHL ESI,0x2
1000b420  83e0e7               AND EAX,0xffffffe7
1000b423  c1f803               SAR EAX,0x3
1000b426  5f                   POP EDI
1000b427  8b8860150110         MOV ECX,dword ptr [EAX + 0x10011560]
1000b42d  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000b430  5e                   POP ESI
1000b431  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
1000b436  33c0                 XOR EAX,EAX
1000b438  c3                   RET
; undefined 7 bytes at 1000b439

; ==== FUNCTION __freebuf entry=1000b440 sig=void __cdecl __freebuf(FILE * _File)
1000b440  56                   PUSH ESI
1000b441  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000b445  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000b448  a883                 TEST AL,0x83
1000b44a  742b                 JZ 0x1000b477
1000b44c  a808                 TEST AL,0x8
1000b44e  7427                 JZ 0x1000b477
1000b450  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000b453  50                   PUSH EAX
1000b454  e857b8ffff           CALL 0x10006cb0
1000b459  83c404               ADD ESP,0x4
1000b45c  c70600000000         MOV dword ptr [ESI],0x0
1000b462  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
1000b469  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000b470  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000b477  5e                   POP ESI
1000b478  c3                   RET
; undefined 7 bytes at 1000b479

; ==== FUNCTION __free_osfhnd entry=1000b480 sig=int __cdecl __free_osfhnd(int param_1)
1000b480  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b484  56                   PUSH ESI
1000b485  57                   PUSH EDI
1000b486  390d60160110         CMP dword ptr [0x10011660],ECX
1000b48c  7665                 JBE 0x1000b4f3
1000b48e  8bc1                 MOV EAX,ECX
1000b490  83e0e7               AND EAX,0xffffffe7
1000b493  c1f803               SAR EAX,0x3
1000b496  8db860150110         LEA EDI,[EAX + 0x10011560]
1000b49c  8bc1                 MOV EAX,ECX
1000b49e  83e01f               AND EAX,0x1f
1000b4a1  c1e002               SHL EAX,0x2
1000b4a4  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000b4a7  8b07                 MOV EAX,dword ptr [EDI]
1000b4a9  03c6                 ADD EAX,ESI
1000b4ab  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000b4af  7442                 JZ 0x1000b4f3
1000b4b1  8338ff               CMP dword ptr [EAX],-0x1
1000b4b4  743d                 JZ 0x1000b4f3
1000b4b6  833d0ce1001001       CMP dword ptr [0x1000e10c],0x1
1000b4bd  7526                 JNZ 0x1000b4e5
1000b4bf  85c9                 TEST ECX,ECX
1000b4c1  740c                 JZ 0x1000b4cf
1000b4c3  83f901               CMP ECX,0x1
1000b4c6  740d                 JZ 0x1000b4d5
1000b4c8  83f902               CMP ECX,0x2
1000b4cb  740e                 JZ 0x1000b4db
1000b4cd  eb16                 JMP 0x1000b4e5
1000b4cf  6a00                 PUSH 0x0
1000b4d1  6af6                 PUSH -0xa
1000b4d3  eb0a                 JMP 0x1000b4df
1000b4d5  6a00                 PUSH 0x0
1000b4d7  6af5                 PUSH -0xb
1000b4d9  eb04                 JMP 0x1000b4df
1000b4db  6a00                 PUSH 0x0
1000b4dd  6af4                 PUSH -0xc
1000b4df  ff1504220110         CALL dword ptr [0x10012204]
1000b4e5  8b07                 MOV EAX,dword ptr [EDI]
1000b4e7  5f                   POP EDI
1000b4e8  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000b4ef  33c0                 XOR EAX,EAX
1000b4f1  5e                   POP ESI
1000b4f2  c3                   RET
1000b4f3  e888dfffff           CALL 0x10009480
1000b4f8  c70009000000         MOV dword ptr [EAX],0x9
1000b4fe  e88ddfffff           CALL 0x10009490
1000b503  5f                   POP EDI
1000b504  c70000000000         MOV dword ptr [EAX],0x0
1000b50a  b8ffffffff           MOV EAX,0xffffffff
1000b50f  5e                   POP ESI
1000b510  c3                   RET
; undefined 15 bytes at 1000b511

; ==== FUNCTION __get_osfhandle entry=1000b520 sig=intptr_t __cdecl __get_osfhandle(int _FileHandle)
1000b520  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b524  3b0d60160110         CMP ECX,dword ptr [0x10011660]
1000b52a  7322                 JNC 0x1000b54e
1000b52c  8bc1                 MOV EAX,ECX
1000b52e  83e11f               AND ECX,0x1f
1000b531  c1e102               SHL ECX,0x2
1000b534  83e0e7               AND EAX,0xffffffe7
1000b537  c1f803               SAR EAX,0x3
1000b53a  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000b53d  8b8060150110         MOV EAX,dword ptr [EAX + 0x10011560]
1000b543  03c2                 ADD EAX,EDX
1000b545  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000b549  7403                 JZ 0x1000b54e
1000b54b  8b00                 MOV EAX,dword ptr [EAX]
1000b54d  c3                   RET
1000b54e  e82ddfffff           CALL 0x10009480
1000b553  c70009000000         MOV dword ptr [EAX],0x9
1000b559  e832dfffff           CALL 0x10009490
1000b55e  c70000000000         MOV dword ptr [EAX],0x0
1000b564  b8ffffffff           MOV EAX,0xffffffff
1000b569  c3                   RET
; undefined 6 bytes at 1000b56a

; ==== FUNCTION __lock_fhandle entry=1000b570 sig=int __cdecl __lock_fhandle(int _Filehandle)
1000b570  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b574  53                   PUSH EBX
1000b575  56                   PUSH ESI
1000b576  8bc8                 MOV ECX,EAX
1000b578  57                   PUSH EDI
1000b579  83e1e7               AND ECX,0xffffffe7
1000b57c  c1f903               SAR ECX,0x3
1000b57f  83e01f               AND EAX,0x1f
1000b582  c1e002               SHL EAX,0x2
1000b585  8db960150110         LEA EDI,[ECX + 0x10011560]
1000b58b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000b58e  8b1f                 MOV EBX,dword ptr [EDI]
1000b590  03de                 ADD EBX,ESI
1000b592  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000b596  7527                 JNZ 0x1000b5bf
1000b598  6a11                 PUSH 0x11
1000b59a  e8918effff           CALL 0x10004430
1000b59f  83c404               ADD ESP,0x4
1000b5a2  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000b5a6  750d                 JNZ 0x1000b5b5
1000b5a8  8d430c               LEA EAX,[EBX + 0xc]
1000b5ab  50                   PUSH EAX
1000b5ac  ff1544210110         CALL dword ptr [0x10012144]
1000b5b2  ff4308               INC dword ptr [EBX + 0x8]
1000b5b5  6a11                 PUSH 0x11
1000b5b7  e8e48effff           CALL 0x100044a0
1000b5bc  83c404               ADD ESP,0x4
1000b5bf  8b07                 MOV EAX,dword ptr [EDI]
1000b5c1  03c6                 ADD EAX,ESI
1000b5c3  83c00c               ADD EAX,0xc
1000b5c6  50                   PUSH EAX
1000b5c7  ff154c210110         CALL dword ptr [0x1001214c]
1000b5cd  5f                   POP EDI
1000b5ce  5e                   POP ESI
1000b5cf  5b                   POP EBX
1000b5d0  c3                   RET
; undefined 15 bytes at 1000b5d1

; ==== FUNCTION __unlock_fhandle entry=1000b5e0 sig=void __cdecl __unlock_fhandle(int _Filehandle)
1000b5e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b5e4  8bc1                 MOV EAX,ECX
1000b5e6  83e11f               AND ECX,0x1f
1000b5e9  c1e102               SHL ECX,0x2
1000b5ec  83e0e7               AND EAX,0xffffffe7
1000b5ef  c1f803               SAR EAX,0x3
1000b5f2  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000b5f5  8b8060150110         MOV EAX,dword ptr [EAX + 0x10011560]
1000b5fb  03c2                 ADD EAX,EDX
1000b5fd  83c00c               ADD EAX,0xc
1000b600  50                   PUSH EAX
1000b601  ff1550210110         CALL dword ptr [0x10012150]
1000b607  c3                   RET
; undefined 8 bytes at 1000b608

; ==== FUNCTION __lseek_lk entry=1000b610 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
1000b610  56                   PUSH ESI
1000b611  57                   PUSH EDI
1000b612  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b616  56                   PUSH ESI
1000b617  e804ffffff           CALL 0x1000b520
1000b61c  83c404               ADD ESP,0x4
1000b61f  83f8ff               CMP EAX,-0x1
1000b622  7513                 JNZ 0x1000b637
1000b624  e857deffff           CALL 0x10009480
1000b629  5f                   POP EDI
1000b62a  c70009000000         MOV dword ptr [EAX],0x9
1000b630  b8ffffffff           MOV EAX,0xffffffff
1000b635  5e                   POP ESI
1000b636  c3                   RET
1000b637  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b63b  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b63f  51                   PUSH ECX
1000b640  6a00                 PUSH 0x0
1000b642  52                   PUSH EDX
1000b643  50                   PUSH EAX
1000b644  ff1508220110         CALL dword ptr [0x10012208]
1000b64a  83f8ff               CMP EAX,-0x1
1000b64d  8bf8                 MOV EDI,EAX
1000b64f  b800000000           MOV EAX,0x0
1000b654  7506                 JNZ 0x1000b65c
1000b656  ff1570210110         CALL dword ptr [0x10012170]
1000b65c  85c0                 TEST EAX,EAX
1000b65e  7411                 JZ 0x1000b671
1000b660  50                   PUSH EAX
1000b661  e89addffff           CALL 0x10009400
1000b666  83c404               ADD ESP,0x4
1000b669  b8ffffffff           MOV EAX,0xffffffff
1000b66e  5f                   POP EDI
1000b66f  5e                   POP ESI
1000b670  c3                   RET
1000b671  8bc6                 MOV EAX,ESI
1000b673  83e61f               AND ESI,0x1f
1000b676  c1e602               SHL ESI,0x2
1000b679  83e0e7               AND EAX,0xffffffe7
1000b67c  c1f803               SAR EAX,0x3
1000b67f  8b8860150110         MOV ECX,dword ptr [EAX + 0x10011560]
1000b685  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000b688  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000b68d  8bc7                 MOV EAX,EDI
1000b68f  5f                   POP EDI
1000b690  5e                   POP ESI
1000b691  c3                   RET
; undefined 14 bytes at 1000b692

; ==== FUNCTION FUN_1000b6a0 entry=1000b6a0 sig=undefined8 __stdcall FUN_1000b6a0(uint param_1, uint param_2, uint param_3, uint param_4)
1000b6a0  53                   PUSH EBX
1000b6a1  56                   PUSH ESI
1000b6a2  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b6a6  0bc0                 OR EAX,EAX
1000b6a8  7518                 JNZ 0x1000b6c2
1000b6aa  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000b6ae  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000b6b2  33d2                 XOR EDX,EDX
1000b6b4  f7f1                 DIV ECX
1000b6b6  8bd8                 MOV EBX,EAX
1000b6b8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b6bc  f7f1                 DIV ECX
1000b6be  8bd3                 MOV EDX,EBX
1000b6c0  eb41                 JMP 0x1000b703
1000b6c2  8bc8                 MOV ECX,EAX
1000b6c4  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000b6c8  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000b6cc  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b6d0  d1e9                 SHR ECX,0x1
1000b6d2  d1db                 RCR EBX,0x1
1000b6d4  d1ea                 SHR EDX,0x1
1000b6d6  d1d8                 RCR EAX,0x1
1000b6d8  0bc9                 OR ECX,ECX
1000b6da  75f4                 JNZ 0x1000b6d0
1000b6dc  f7f3                 DIV EBX
1000b6de  8bf0                 MOV ESI,EAX
1000b6e0  f7642418             MUL dword ptr [ESP + 0x18]
1000b6e4  8bc8                 MOV ECX,EAX
1000b6e6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b6ea  f7e6                 MUL ESI
1000b6ec  03d1                 ADD EDX,ECX
1000b6ee  720e                 JC 0x1000b6fe
1000b6f0  3b542410             CMP EDX,dword ptr [ESP + 0x10]
1000b6f4  7708                 JA 0x1000b6fe
1000b6f6  7207                 JC 0x1000b6ff
1000b6f8  3b44240c             CMP EAX,dword ptr [ESP + 0xc]
1000b6fc  7601                 JBE 0x1000b6ff
1000b6fe  4e                   DEC ESI
1000b6ff  33d2                 XOR EDX,EDX
1000b701  8bc6                 MOV EAX,ESI
1000b703  5e                   POP ESI
1000b704  5b                   POP EBX
1000b705  c21000               RET 0x10

; ==== FUNCTION FUN_1000b708 entry=1000b708 sig=undefined FUN_1000b708(void)
1000b708  cc                   INT3

; ==== FUNCTION FUN_1000b709 entry=1000b709 sig=undefined FUN_1000b709(void)
1000b709  cc                   INT3

; ==== FUNCTION FUN_1000b70a entry=1000b70a sig=undefined FUN_1000b70a(void)
1000b70a  cc                   INT3

; ==== FUNCTION FUN_1000b70b entry=1000b70b sig=undefined FUN_1000b70b(void)
1000b70b  cc                   INT3

; ==== FUNCTION FUN_1000b70c entry=1000b70c sig=undefined FUN_1000b70c(void)
1000b70c  cc                   INT3

; ==== FUNCTION FUN_1000b70d entry=1000b70d sig=undefined FUN_1000b70d(void)
1000b70d  cc                   INT3

; ==== FUNCTION FUN_1000b70e entry=1000b70e sig=undefined FUN_1000b70e(void)
1000b70e  cc                   INT3

; ==== FUNCTION FUN_1000b70f entry=1000b70f sig=undefined FUN_1000b70f(void)
1000b70f  cc                   INT3

; ==== FUNCTION FUN_1000b710 entry=1000b710 sig=undefined8 __stdcall FUN_1000b710(uint param_1, uint param_2, uint param_3, uint param_4)
1000b710  53                   PUSH EBX
1000b711  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b715  0bc0                 OR EAX,EAX
1000b717  7518                 JNZ 0x1000b731
1000b719  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b71d  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b721  33d2                 XOR EDX,EDX
1000b723  f7f1                 DIV ECX
1000b725  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b729  f7f1                 DIV ECX
1000b72b  8bc2                 MOV EAX,EDX
1000b72d  33d2                 XOR EDX,EDX
1000b72f  eb50                 JMP 0x1000b781

; ==== FUNCTION FUN_1000b731 entry=1000b731 sig=undefined FUN_1000b731(void)
1000b731  8bc8                 MOV ECX,EAX
1000b733  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000b737  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b73b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b73f  d1e9                 SHR ECX,0x1
1000b741  d1db                 RCR EBX,0x1
1000b743  d1ea                 SHR EDX,0x1
1000b745  d1d8                 RCR EAX,0x1
1000b747  0bc9                 OR ECX,ECX
1000b749  75f4                 JNZ 0x1000b73f
1000b74b  f7f3                 DIV EBX
1000b74d  8bc8                 MOV ECX,EAX
1000b74f  f7642414             MUL dword ptr [ESP + 0x14]
1000b753  91                   XCHG EAX,ECX
1000b754  f7642410             MUL dword ptr [ESP + 0x10]
1000b758  03d1                 ADD EDX,ECX
1000b75a  720e                 JC 0x1000b76a
1000b75c  3b54240c             CMP EDX,dword ptr [ESP + 0xc]
1000b760  7708                 JA 0x1000b76a
1000b762  720e                 JC 0x1000b772
1000b764  3b442408             CMP EAX,dword ptr [ESP + 0x8]
1000b768  7608                 JBE 0x1000b772
1000b76a  2b442410             SUB EAX,dword ptr [ESP + 0x10]
1000b76e  1b542414             SBB EDX,dword ptr [ESP + 0x14]
1000b772  2b442408             SUB EAX,dword ptr [ESP + 0x8]
1000b776  1b54240c             SBB EDX,dword ptr [ESP + 0xc]
1000b77a  f7da                 NEG EDX
1000b77c  f7d8                 NEG EAX
1000b77e  83da00               SBB EDX,0x0
1000b781  5b                   POP EBX
1000b782  c21000               RET 0x10

; ==== FUNCTION FUN_1000b785 entry=1000b785 sig=undefined FUN_1000b785(void)
1000b785  cc                   INT3

; ==== FUNCTION FUN_1000b786 entry=1000b786 sig=undefined FUN_1000b786(void)
1000b786  cc                   INT3

; ==== FUNCTION FUN_1000b787 entry=1000b787 sig=undefined FUN_1000b787(void)
1000b787  cc                   INT3

; ==== FUNCTION FUN_1000b788 entry=1000b788 sig=undefined FUN_1000b788(void)
1000b788  cc                   INT3

; ==== FUNCTION FUN_1000b789 entry=1000b789 sig=undefined FUN_1000b789(void)
1000b789  cc                   INT3

; ==== FUNCTION FUN_1000b78a entry=1000b78a sig=undefined FUN_1000b78a(void)
1000b78a  cc                   INT3

; ==== FUNCTION FUN_1000b78b entry=1000b78b sig=undefined FUN_1000b78b(void)
1000b78b  cc                   INT3

; ==== FUNCTION FUN_1000b78c entry=1000b78c sig=undefined FUN_1000b78c(void)
1000b78c  cc                   INT3

; ==== FUNCTION FUN_1000b78d entry=1000b78d sig=undefined FUN_1000b78d(void)
1000b78d  cc                   INT3

; ==== FUNCTION FUN_1000b78e entry=1000b78e sig=undefined FUN_1000b78e(void)
1000b78e  cc                   INT3

; ==== FUNCTION FUN_1000b78f entry=1000b78f sig=undefined FUN_1000b78f(void)
1000b78f  cc                   INT3

; ==== FUNCTION FUN_1000b790 entry=1000b790 sig=undefined FUN_1000b790(void)
1000b790  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b794  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b798  0bc8                 OR ECX,EAX
1000b79a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b79e  7509                 JNZ 0x1000b7a9
1000b7a0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000b7a4  f7e1                 MUL ECX
1000b7a6  c21000               RET 0x10
1000b7a9  53                   PUSH EBX
1000b7aa  f7e1                 MUL ECX
1000b7ac  8bd8                 MOV EBX,EAX
1000b7ae  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b7b2  f7642414             MUL dword ptr [ESP + 0x14]
1000b7b6  03d8                 ADD EBX,EAX
1000b7b8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000b7bc  f7e1                 MUL ECX
1000b7be  03d3                 ADD EDX,EBX
1000b7c0  5b                   POP EBX
1000b7c1  c21000               RET 0x10

; ==== FUNCTION FUN_1000b7c4 entry=1000b7c4 sig=undefined FUN_1000b7c4(void)
1000b7c4  cc                   INT3

; ==== FUNCTION FUN_1000b7c5 entry=1000b7c5 sig=undefined FUN_1000b7c5(void)
1000b7c5  cc                   INT3

; ==== FUNCTION FUN_1000b7c6 entry=1000b7c6 sig=undefined FUN_1000b7c6(void)
1000b7c6  cc                   INT3

; ==== FUNCTION FUN_1000b7c7 entry=1000b7c7 sig=undefined FUN_1000b7c7(void)
1000b7c7  cc                   INT3

; ==== FUNCTION FUN_1000b7c8 entry=1000b7c8 sig=undefined FUN_1000b7c8(void)
1000b7c8  cc                   INT3

; ==== FUNCTION FUN_1000b7c9 entry=1000b7c9 sig=undefined FUN_1000b7c9(void)
1000b7c9  cc                   INT3

; ==== FUNCTION FUN_1000b7ca entry=1000b7ca sig=undefined FUN_1000b7ca(void)
1000b7ca  cc                   INT3

; ==== FUNCTION FUN_1000b7cb entry=1000b7cb sig=undefined FUN_1000b7cb(void)
1000b7cb  cc                   INT3

; ==== FUNCTION FUN_1000b7cc entry=1000b7cc sig=undefined FUN_1000b7cc(void)
1000b7cc  cc                   INT3

; ==== FUNCTION FUN_1000b7cd entry=1000b7cd sig=undefined FUN_1000b7cd(void)
1000b7cd  cc                   INT3

; ==== FUNCTION FUN_1000b7ce entry=1000b7ce sig=undefined FUN_1000b7ce(void)
1000b7ce  cc                   INT3

; ==== FUNCTION FUN_1000b7cf entry=1000b7cf sig=undefined FUN_1000b7cf(void)
1000b7cf  cc                   INT3

; ==== FUNCTION FUN_1000b7d0 entry=1000b7d0 sig=undefined __cdecl FUN_1000b7d0(char * param_1)
1000b7d0  55                   PUSH EBP
1000b7d1  8bec                 MOV EBP,ESP
1000b7d3  57                   PUSH EDI
1000b7d4  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000b7d7  57                   PUSH EDI
1000b7d8  e8f3000000           CALL 0x1000b8d0
1000b7dd  5a                   POP EDX
1000b7de  40                   INC EAX
1000b7df  50                   PUSH EAX
1000b7e0  e83bb5ffff           CALL 0x10006d20
1000b7e5  5a                   POP EDX
1000b7e6  0bc0                 OR EAX,EAX
1000b7e8  7409                 JZ 0x1000b7f3
1000b7ea  57                   PUSH EDI
1000b7eb  50                   PUSH EAX
1000b7ec  e85f010000           CALL 0x1000b950
1000b7f1  5a                   POP EDX
1000b7f2  5a                   POP EDX
1000b7f3  5f                   POP EDI
1000b7f4  c9                   LEAVE
1000b7f5  c3                   RET
; undefined 10 bytes at 1000b7f6

; ==== FUNCTION FUN_1000b800 entry=1000b800 sig=int __fastcall FUN_1000b800(undefined4 param_1, int param_2)
1000b800  8d42ff               LEA EAX,[EDX + -0x1]
1000b803  5b                   POP EBX
1000b804  c3                   RET

; ==== FUNCTION FUN_1000b805 entry=1000b805 sig=undefined FUN_1000b805(void)
1000b805  2e8bc0               MOV EAX,EAX
1000b808  2e8bc0               MOV EAX,EAX
1000b80b  2e8bc0               MOV EAX,EAX
1000b80e  8bc0                 MOV EAX,EAX
1000b810  33c0                 XOR EAX,EAX
1000b812  8a442408             MOV AL,byte ptr [ESP + 0x8]
1000b816  53                   PUSH EBX
1000b817  8bd8                 MOV EBX,EAX
1000b819  c1e008               SHL EAX,0x8
1000b81c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000b820  f7c203000000         TEST EDX,0x3
1000b826  7413                 JZ 0x1000b83b
1000b828  8a0a                 MOV CL,byte ptr [EDX]
1000b82a  42                   INC EDX
1000b82b  38d9                 CMP CL,BL
1000b82d  74d1                 JZ 0x1000b800
1000b82f  84c9                 TEST CL,CL
1000b831  7451                 JZ 0x1000b884
1000b833  f7c203000000         TEST EDX,0x3
1000b839  75ed                 JNZ 0x1000b828
1000b83b  0bd8                 OR EBX,EAX
1000b83d  57                   PUSH EDI
1000b83e  8bc3                 MOV EAX,EBX
1000b840  c1e310               SHL EBX,0x10
1000b843  56                   PUSH ESI
1000b844  0bd8                 OR EBX,EAX
1000b846  8b0a                 MOV ECX,dword ptr [EDX]
1000b848  bffffefe7e           MOV EDI,0x7efefeff
1000b84d  8bc1                 MOV EAX,ECX
1000b84f  8bf7                 MOV ESI,EDI
1000b851  33cb                 XOR ECX,EBX
1000b853  03f0                 ADD ESI,EAX
1000b855  03f9                 ADD EDI,ECX
1000b857  83f1ff               XOR ECX,0xffffffff
1000b85a  83f0ff               XOR EAX,0xffffffff
1000b85d  33cf                 XOR ECX,EDI
1000b85f  33c6                 XOR EAX,ESI
1000b861  83c204               ADD EDX,0x4
1000b864  81e100010181         AND ECX,0x81010100
1000b86a  751c                 JNZ 0x1000b888
1000b86c  2500010181           AND EAX,0x81010100
1000b871  74d3                 JZ 0x1000b846
1000b873  2500010101           AND EAX,0x1010100
1000b878  7508                 JNZ 0x1000b882
1000b87a  81e600000080         AND ESI,0x80000000
1000b880  75c4                 JNZ 0x1000b846
1000b882  5e                   POP ESI
1000b883  5f                   POP EDI
1000b884  5b                   POP EBX
1000b885  33c0                 XOR EAX,EAX
1000b887  c3                   RET
1000b888  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
1000b88b  38d8                 CMP AL,BL
1000b88d  7436                 JZ 0x1000b8c5
1000b88f  84c0                 TEST AL,AL
1000b891  74ef                 JZ 0x1000b882
1000b893  38dc                 CMP AH,BL
1000b895  7427                 JZ 0x1000b8be
1000b897  84e4                 TEST AH,AH
1000b899  74e7                 JZ 0x1000b882
1000b89b  c1e810               SHR EAX,0x10
1000b89e  38d8                 CMP AL,BL
1000b8a0  7415                 JZ 0x1000b8b7
1000b8a2  84c0                 TEST AL,AL
1000b8a4  74dc                 JZ 0x1000b882
1000b8a6  38dc                 CMP AH,BL
1000b8a8  7406                 JZ 0x1000b8b0
1000b8aa  84e4                 TEST AH,AH
1000b8ac  74d4                 JZ 0x1000b882
1000b8ae  eb96                 JMP 0x1000b846
1000b8b0  5e                   POP ESI
1000b8b1  5f                   POP EDI
1000b8b2  8d42ff               LEA EAX,[EDX + -0x1]
1000b8b5  5b                   POP EBX
1000b8b6  c3                   RET
1000b8b7  8d42fe               LEA EAX,[EDX + -0x2]
1000b8ba  5e                   POP ESI
1000b8bb  5f                   POP EDI
1000b8bc  5b                   POP EBX
1000b8bd  c3                   RET
1000b8be  8d42fd               LEA EAX,[EDX + -0x3]
1000b8c1  5e                   POP ESI
1000b8c2  5f                   POP EDI
1000b8c3  5b                   POP EBX
1000b8c4  c3                   RET
1000b8c5  8d42fc               LEA EAX,[EDX + -0x4]
1000b8c8  5e                   POP ESI
1000b8c9  5f                   POP EDI
1000b8ca  5b                   POP EBX
1000b8cb  c3                   RET

; ==== FUNCTION FUN_1000b8cc entry=1000b8cc sig=undefined FUN_1000b8cc(void)
1000b8cc  cc                   INT3

; ==== FUNCTION FUN_1000b8cd entry=1000b8cd sig=undefined FUN_1000b8cd(void)
1000b8cd  cc                   INT3

; ==== FUNCTION FUN_1000b8ce entry=1000b8ce sig=undefined FUN_1000b8ce(void)
1000b8ce  cc                   INT3

; ==== FUNCTION FUN_1000b8cf entry=1000b8cf sig=undefined FUN_1000b8cf(void)
1000b8cf  cc                   INT3

; ==== FUNCTION _strlen entry=1000b8d0 sig=size_t __cdecl _strlen(char * _Str)
1000b8d0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b8d4  f7c103000000         TEST ECX,0x3
1000b8da  7414                 JZ 0x1000b8f0
1000b8dc  8a01                 MOV AL,byte ptr [ECX]
1000b8de  41                   INC ECX
1000b8df  84c0                 TEST AL,AL
1000b8e1  7440                 JZ 0x1000b923
1000b8e3  f7c103000000         TEST ECX,0x3
1000b8e9  75f1                 JNZ 0x1000b8dc
1000b8eb  0500000000           ADD EAX,0x0
1000b8f0  8b01                 MOV EAX,dword ptr [ECX]
1000b8f2  bafffefe7e           MOV EDX,0x7efefeff
1000b8f7  03d0                 ADD EDX,EAX
1000b8f9  83f0ff               XOR EAX,0xffffffff
1000b8fc  33c2                 XOR EAX,EDX
1000b8fe  83c104               ADD ECX,0x4
1000b901  a900010181           TEST EAX,0x81010100
1000b906  74e8                 JZ 0x1000b8f0
1000b908  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000b90b  84c0                 TEST AL,AL
1000b90d  7432                 JZ 0x1000b941
1000b90f  84e4                 TEST AH,AH
1000b911  7424                 JZ 0x1000b937
1000b913  a90000ff00           TEST EAX,0xff0000
1000b918  7413                 JZ 0x1000b92d
1000b91a  a9000000ff           TEST EAX,0xff000000
1000b91f  7402                 JZ 0x1000b923
1000b921  ebcd                 JMP 0x1000b8f0
1000b923  8d41ff               LEA EAX,[ECX + -0x1]
1000b926  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b92a  2bc1                 SUB EAX,ECX
1000b92c  c3                   RET
1000b92d  8d41fe               LEA EAX,[ECX + -0x2]
1000b930  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b934  2bc1                 SUB EAX,ECX
1000b936  c3                   RET
1000b937  8d41fd               LEA EAX,[ECX + -0x3]
1000b93a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b93e  2bc1                 SUB EAX,ECX
1000b940  c3                   RET
1000b941  8d41fc               LEA EAX,[ECX + -0x4]
1000b944  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b948  2bc1                 SUB EAX,ECX
1000b94a  c3                   RET
; undefined 5 bytes at 1000b94b

; ==== FUNCTION FID_conflict:__mbscpy entry=1000b950 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
1000b950  57                   PUSH EDI
1000b951  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
1000b955  eb6a                 JMP 0x1000b9c1

; ==== FUNCTION FUN_1000b957 entry=1000b957 sig=undefined FUN_1000b957(void)
1000b957  2e8bc0               MOV EAX,EAX
1000b95a  2e8bc0               MOV EAX,EAX
1000b95d  2e8bc0               MOV EAX,EAX
1000b960  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000b964  57                   PUSH EDI
1000b965  f7c103000000         TEST ECX,0x3
1000b96b  740f                 JZ 0x1000b97c
1000b96d  8a01                 MOV AL,byte ptr [ECX]
1000b96f  41                   INC ECX
1000b970  84c0                 TEST AL,AL
1000b972  743b                 JZ 0x1000b9af
1000b974  f7c103000000         TEST ECX,0x3
1000b97a  75f1                 JNZ 0x1000b96d
1000b97c  8b01                 MOV EAX,dword ptr [ECX]
1000b97e  bafffefe7e           MOV EDX,0x7efefeff
1000b983  03d0                 ADD EDX,EAX
1000b985  83f0ff               XOR EAX,0xffffffff
1000b988  33c2                 XOR EAX,EDX
1000b98a  83c104               ADD ECX,0x4
1000b98d  a900010181           TEST EAX,0x81010100
1000b992  74e8                 JZ 0x1000b97c
1000b994  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000b997  84c0                 TEST AL,AL
1000b999  7423                 JZ 0x1000b9be
1000b99b  84e4                 TEST AH,AH
1000b99d  741a                 JZ 0x1000b9b9
1000b99f  a90000ff00           TEST EAX,0xff0000
1000b9a4  740e                 JZ 0x1000b9b4
1000b9a6  a9000000ff           TEST EAX,0xff000000
1000b9ab  7402                 JZ 0x1000b9af
1000b9ad  ebcd                 JMP 0x1000b97c
1000b9af  8d79ff               LEA EDI,[ECX + -0x1]
1000b9b2  eb0d                 JMP 0x1000b9c1
1000b9b4  8d79fe               LEA EDI,[ECX + -0x2]
1000b9b7  eb08                 JMP 0x1000b9c1
1000b9b9  8d79fd               LEA EDI,[ECX + -0x3]
1000b9bc  eb03                 JMP 0x1000b9c1
1000b9be  8d79fc               LEA EDI,[ECX + -0x4]
1000b9c1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000b9c5  f7c103000000         TEST ECX,0x3
1000b9cb  7419                 JZ 0x1000b9e6
1000b9cd  8a11                 MOV DL,byte ptr [ECX]
1000b9cf  41                   INC ECX
1000b9d0  84d2                 TEST DL,DL
1000b9d2  7464                 JZ 0x1000ba38
1000b9d4  8817                 MOV byte ptr [EDI],DL
1000b9d6  47                   INC EDI
1000b9d7  f7c103000000         TEST ECX,0x3
1000b9dd  75ee                 JNZ 0x1000b9cd
1000b9df  eb05                 JMP 0x1000b9e6
1000b9e1  8917                 MOV dword ptr [EDI],EDX
1000b9e3  83c704               ADD EDI,0x4
1000b9e6  bafffefe7e           MOV EDX,0x7efefeff
1000b9eb  8b01                 MOV EAX,dword ptr [ECX]
1000b9ed  03d0                 ADD EDX,EAX
1000b9ef  83f0ff               XOR EAX,0xffffffff
1000b9f2  33c2                 XOR EAX,EDX
1000b9f4  8b11                 MOV EDX,dword ptr [ECX]
1000b9f6  83c104               ADD ECX,0x4
1000b9f9  a900010181           TEST EAX,0x81010100
1000b9fe  74e1                 JZ 0x1000b9e1
1000ba00  84d2                 TEST DL,DL
1000ba02  7434                 JZ 0x1000ba38
1000ba04  84f6                 TEST DH,DH
1000ba06  7427                 JZ 0x1000ba2f
1000ba08  f7c20000ff00         TEST EDX,0xff0000
1000ba0e  7412                 JZ 0x1000ba22
1000ba10  f7c2000000ff         TEST EDX,0xff000000
1000ba16  7402                 JZ 0x1000ba1a
1000ba18  ebc7                 JMP 0x1000b9e1
1000ba1a  8917                 MOV dword ptr [EDI],EDX
1000ba1c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000ba20  5f                   POP EDI
1000ba21  c3                   RET
1000ba22  668917               MOV word ptr [EDI],DX
1000ba25  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000ba29  c6470200             MOV byte ptr [EDI + 0x2],0x0
1000ba2d  5f                   POP EDI
1000ba2e  c3                   RET
1000ba2f  668917               MOV word ptr [EDI],DX
1000ba32  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000ba36  5f                   POP EDI
1000ba37  c3                   RET
1000ba38  8817                 MOV byte ptr [EDI],DL
1000ba3a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000ba3e  5f                   POP EDI
1000ba3f  c3                   RET

; ==== FUNCTION KERNEL32.DLL::RtlUnwind entry=1000ba40 sig=void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
1000ba40  ff2530210110         JMP dword ptr [0x10012130]
; undefined 466 bytes at 1000ba46
1000c018  undefined4 00000000h
1000c01c  undefined4 00000000h
1000c020  undefined4 00000000h
1000c024  undefined4 00000000h
; undefined 32 bytes at 1000c028
1000c048  undefined4 00000001h
1000c04c  undefined4 00000000h
1000c050  undefined4 000000C0h
1000c054  undefined4 46000000h
; undefined 688 bytes at 1000c058
1000c308  undefined4 BCC00E6Ah
1000c30c  undefined4 11CFB303h
1000c310  undefined4 00083294h
1000c314  undefined4 C30D1607h
; undefined 16 bytes at 1000c318
1000c328  addr 10002a50
1000c32c  addr 10002a70
1000c330  addr 10002a90
1000c334  addr 10002b70
1000c338  addr 10002d00
1000c33c  addr 10002d20
1000c340  addr 10002d40
1000c344  addr 10002e20
1000c348  addr 10003760
1000c34c  addr 10003760
1000c350  addr 10003760
1000c354  addr 10003760
1000c358  addr 10003760
1000c35c  addr 10003760
1000c360  addr 10003760
1000c364  addr 10003760
1000c368  addr 10003760
1000c36c  addr 10003760
1000c370  addr 10003760
1000c374  addr 10003760
1000c378  addr 10003760
1000c37c  addr 10003760
1000c380  addr 10003760
; undefined 4 bytes at 1000c384
1000c388  addr 10002e30
1000c38c  addr 10002e50
1000c390  addr 10002e70
1000c394  addr 100032b0
1000c398  addr 100032c0
1000c39c  addr 10003220
1000c3a0  addr 10003090
1000c3a4  addr 100030a0
1000c3a8  addr 100030c0
1000c3ac  addr 10003140
1000c3b0  addr 10003160
1000c3b4  addr 10003260
1000c3b8  addr 10003280
1000c3bc  addr 100032a0
1000c3c0  addr 10003300
1000c3c4  ds "IsTNT"
; undefined 2 bytes at 1000c3ca
1000c3cc  ds "kernel32.dll"
; undefined 30 bytes at 1000c3d9
1000c3f7  ds "?IsProcessorFeaturePresent"
1000c414  ds "KERNEL32"
; undefined 11 bytes at 1000c41d
1000c428  undefined4 30302B65h
1000c42c  undefined2 0030h
; undefined 6 bytes at 1000c42e
1000c434  addr 10004afe
1000c438  addr 10004b0b
; undefined 20 bytes at 1000c43c
1000c450  addr 10004cb6
1000c454  addr 10004cc3
; undefined 4 bytes at 1000c458
1000c45c  addr 10004f39
1000c460  addr 10004f3f
; undefined 8 bytes at 1000c464
1000c46c  addr 10004faa
1000c470  addr 10004fb2
1000c474  ds "runtime error "
; undefined 4 bytes at 1000c484
1000c488  ds "TLOSS error\r\n"
1000c498  ds "SING error\r\n"
1000c4a8  ds "DOMAIN error\r\n"
1000c4b8  ds "R6028\r\n- unable to initialize heap\r\n"
1000c4e0  ds "R6027\r\n- not enough space for lowio initialization\r\n"
1000c518  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1000c550  ds "R6025\r\n- pure virtual function call\r\n"
1000c578  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
1000c5b0  ds "R6019\r\n- unable to open console device\r\n"
1000c5dc  ds "R6018\r\n- unexpected heap error\r\n"
1000c600  ds "R6017\r\n- unexpected multithread lock error\r\n"
1000c630  ds "R6016\r\n- not enough space for thread data\r\n"
1000c65c  ds "\r\nabnormal program termination\r\n"
1000c680  ds "R6009\r\n- not enough space for environment\r\n"
1000c6ac  ds "R6008\r\n- not enough space for arguments\r\n"
1000c6d8  ds "R6002\r\n- floating point not loaded\r\n"
1000c700  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000c725
1000c728  undefined4 00000A0Ah
1000c72c  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 1000c748
1000c74c  ds "<program name unknown>"
; undefined 20 bytes at 1000c764
1000c778  addr 10006fc9
1000c77c  addr 10006fcf
; undefined 16 bytes at 1000c780
1000c790  addr 10007041
1000c794  addr 10007047
1000c798  ds "GetLastActivePopup"
; undefined 1 bytes at 1000c7ab
1000c7ac  ds "GetActiveWindow"
1000c7bc  ds "MessageBoxA"
1000c7c8  ds "user32.dll"
; undefined 9 bytes at 1000c7d3
1000c7dc  ds "LC_TIME"
1000c7e4  ds "LC_NUMERIC"
; undefined 1 bytes at 1000c7ef
1000c7f0  ds "LC_MONETARY"
1000c7fc  ds "LC_CTYPE"
; undefined 3 bytes at 1000c805
1000c808  ds "LC_COLLATE"
; undefined 1 bytes at 1000c813
1000c814  ds "LC_ALL"
1000c81c  undefined2 002Eh
; undefined 2 bytes at 1000c81e
1000c820  undefined4 4E512331h
1000c824  undefined2 4E41h
1000c826  undefined1 00h
; undefined 1 bytes at 1000c827
1000c828  undefined4 4E492331h
1000c82c  undefined2 0046h
; undefined 2 bytes at 1000c82e
1000c830  undefined4 4E492331h
1000c834  undefined2 0044h
; undefined 2 bytes at 1000c836
1000c838  undefined4 4E532331h
1000c83c  undefined2 4E41h
1000c83e  undefined1 00h
; undefined 1 bytes at 1000c83f
1000c840  ds "united-states"
1000c850  ds "united-kingdom"
1000c860  ds "united states"
1000c870  ds "united kingdom"
; undefined 4 bytes at 1000c880
1000c884  ds "turkey"
; undefined 12 bytes at 1000c88c
1000c898  ds "switzerland"
1000c8a4  ds "sweden"
; undefined 8 bytes at 1000c8ac
1000c8b4  ds "spain"
1000c8bc  ds "south-korea"
1000c8c8  ds "south korea"
; undefined 4 bytes at 1000c8d4
1000c8d8  ds "singapore"
1000c8e4  ds "russia"
; undefined 4 bytes at 1000c8ec
1000c8f0  ds "pr-china"
1000c8fc  ds "pr china"
1000c908  ds "portugal"
1000c914  ds "poland"
; undefined 12 bytes at 1000c91c
1000c928  ds "norway"
1000c930  ds "new-zealand"
1000c93c  ds "new zealand"
1000c948  ds "netherlands"
1000c954  ds "mexico"
; undefined 4 bytes at 1000c95c
1000c960  ds "korea"
1000c968  ds "japan"
1000c970  ds "italy"
; undefined 4 bytes at 1000c978
1000c97c  ds "ireland"
1000c984  ds "iceland"
1000c98c  ds "hungary"
1000c994  ds "hong-kong"
1000c9a0  ds "hong kong"
1000c9ac  ds "holland"
; undefined 4 bytes at 1000c9b4
1000c9b8  ds "greece"
1000c9c0  ds "great britain"
; undefined 4 bytes at 1000c9d0
1000c9d4  ds "germany"
; undefined 4 bytes at 1000c9dc
1000c9e0  ds "france"
1000c9e8  ds "finland"
1000c9f0  ds "england"
; undefined 4 bytes at 1000c9f8
1000c9fc  ds "denmark"
; undefined 8 bytes at 1000ca04
1000ca0c  ds "china"
; undefined 4 bytes at 1000ca14
1000ca18  ds "canada"
; undefined 4 bytes at 1000ca20
1000ca24  ds "britain"
; undefined 12 bytes at 1000ca2c
1000ca38  ds "belgium"
; undefined 8 bytes at 1000ca40
1000ca48  ds "austria"
1000ca50  ds "australia"
; undefined 4 bytes at 1000ca5c
1000ca60  ds "america"
; undefined 12 bytes at 1000ca68
1000ca74  ds "turkish"
; undefined 4 bytes at 1000ca7c
1000ca80  ds "swiss"
1000ca88  ds "swedish"
; undefined 4 bytes at 1000ca90
1000ca94  ds "spanish-modern"
1000caa4  ds "spanish-mexican"
1000cab4  ds "spanish"
; undefined 12 bytes at 1000cabc
1000cac8  ds "russian"
; undefined 12 bytes at 1000cad0
1000cadc  ds "portuguese-brazilian"
1000caf4  ds "portuguese"
1000cb00  ds "polish"
; undefined 4 bytes at 1000cb08
1000cb0c  ds "norwegian-nynorsk"
1000cb20  ds "norwegian-bokmal"
1000cb34  ds "norwegian"
; undefined 16 bytes at 1000cb40
1000cb50  ds "korean"
; undefined 8 bytes at 1000cb58
1000cb60  ds "japanese"
; undefined 4 bytes at 1000cb6c
1000cb70  ds "italian-swiss"
1000cb80  ds "italian"
; undefined 8 bytes at 1000cb88
1000cb90  ds "irish-english"
1000cba0  ds "icelandic"
1000cbac  ds "hungarian"
; undefined 4 bytes at 1000cbb8
1000cbbc  ds "greek"
1000cbc4  ds "german-swiss"
1000cbd4  ds "german-austrian"
1000cbe4  ds "german"
; undefined 4 bytes at 1000cbec
1000cbf0  ds "french-swiss"
1000cc00  ds "french-canadian"
1000cc10  ds "french-belgian"
1000cc20  ds "french"
; undefined 12 bytes at 1000cc28
1000cc34  ds "finnish"
; undefined 28 bytes at 1000cc3c
1000cc58  ds "english-usa"
1000cc64  ds "english-us"
1000cc70  ds "english-uk"
1000cc7c  ds "english-nz"
1000cc88  ds "english-ire"
1000cc94  ds "english-can"
1000cca0  ds "english-aus"
1000ccac  ds "english-american"
1000ccc0  ds "english"
; undefined 16 bytes at 1000ccc8
1000ccd8  ds "dutch-belgian"
1000cce8  ds "dutch"
; undefined 12 bytes at 1000ccf0
1000ccfc  ds "danish"
; undefined 24 bytes at 1000cd04
1000cd1c  ds "chinese-traditional"
1000cd30  ds "chinese-singapore"
1000cd44  ds "chinese-simplified"
1000cd58  ds "chinese-hongkong"
1000cd6c  ds "chinese"
; undefined 8 bytes at 1000cd74
1000cd7c  ds "canadian"
1000cd88  ds "belgian"
1000cd90  ds "australian"
1000cd9c  ds "american-english"
1000cdb0  ds "american english"
1000cdc4  ds "american"
; undefined 4 bytes at 1000cdd0
1000cdd4  ds "H:mm:ss"
1000cddc  ds "dddd, MMMM dd, yyyy"
1000cdf0  ds "M/d/yy"
; undefined 9 bytes at 1000cdf7
1000ce00  ds "December"
; undefined 3 bytes at 1000ce09
1000ce0c  ds "November"
; undefined 3 bytes at 1000ce15
1000ce18  ds "October"
1000ce20  ds "September"
; undefined 2 bytes at 1000ce2a
1000ce2c  ds "August"
; undefined 17 bytes at 1000ce33
1000ce44  ds "April"
; undefined 2 bytes at 1000ce4a
1000ce4c  ds "March"
; undefined 2 bytes at 1000ce52
1000ce54  ds "February"
; undefined 3 bytes at 1000ce5d
1000ce60  ds "January"
; undefined 48 bytes at 1000ce68
1000ce98  ds "Saturday"
; undefined 3 bytes at 1000cea1
1000cea4  ds "Friday"
; undefined 1 bytes at 1000ceab
1000ceac  ds "Thursday"
; undefined 3 bytes at 1000ceb5
1000ceb8  ds "Wednesday"
; undefined 2 bytes at 1000cec2
1000cec4  ds "Tuesday"
1000cecc  ds "Monday"
; undefined 1 bytes at 1000ced3
1000ced4  ds "Sunday"
; undefined 29 bytes at 1000cedb
1000cef8  ds "SunMonTueWedThuFriSat"
1000cf10  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
; undefined 88 bytes at 1000cf38
1000cf90  IMAGE_DIRECTORY_ENTRY_EXPORT 
1000cfb8  ibo32 10002660
1000cfbc  ibo32 100026b0
1000cfc0  ibo32 10002930
1000cfc4  ibo32 10002650
1000cfc8  ibo32 100027f0
1000cfcc  ibo32 1000cff8
1000cfd0  ibo32 1000d008
1000cfd4  ibo32 1000d018
1000cfd8  ibo32 1000d028
1000cfdc  ibo32 1000d03a
1000cfe0  dw 0h
1000cfe2  dw 1h
1000cfe4  dw 2h
1000cfe6  dw 3h
1000cfe8  dw 4h
1000cfea  ds "ps30agent.x32"
1000cff8  ds "DllCanUnloadNow"
1000d008  ds "DllGetClassForm"
1000d018  ds "DllGetClassInfo"
1000d028  ds "DllGetClassObject"
1000d03a  ds "DllGetInterface"
; undefined 454 bytes at 1000d04a
1000e010  addr 10006df0
1000e014  addr 100093a0
; undefined 28 bytes at 1000e018
1000e034  undefined4 00000000h
1000e038  ds "UnderstoodReceptors"
1000e04c  ds "FileExts"
; undefined 3 bytes at 1000e055
1000e058  ds "*.psd"
; undefined 2 bytes at 1000e05e
1000e060  ds "MacScrapTypes"
; undefined 2 bytes at 1000e06e
1000e070  ds "FileTypes"
; undefined 10 bytes at 1000e07a
1000e084  ds "FileCreator"
; undefined 8 bytes at 1000e090
1000e098  ds "Format"
; undefined 1 bytes at 1000e09f
1000e0a0  ds "kMoaCfFormat_PS30"
; undefined 10 bytes at 1000e0b2
1000e0bc  ds "Photoshop 3.0"
; undefined 18 bytes at 1000e0ca
1000e0dc  addr 10003660
1000e0e0  addr 10003680
1000e0e4  addr 10003680
; undefined 4 bytes at 1000e0e8
1000e0ec  undefined4 00000000h
1000e0f0  undefined4 00000000h
1000e0f4  undefined4 00000000h
1000e0f8  undefined4 00000000h
1000e0fc  undefined4 00000000h
; undefined 4 bytes at 1000e100
1000e104  addr 10005260
1000e108  undefined4 00000000h
1000e10c  undefined4 00000000h
1000e110  addr 10006250
1000e114  addr 10006250
1000e118  addr 10006250
1000e11c  addr 10006250
1000e120  addr 10006250
1000e124  addr 10006250
1000e128  undefined4 00000000h
1000e12c  addr 10010318
; undefined 28 bytes at 1000e130
1000e14c  addr 10010348
; undefined 12 bytes at 1000e150
1000e15c  addr 10010360
; undefined 12 bytes at 1000e160
1000e16c  addr 10010330
; undefined 128 bytes at 1000e170
1000e1f0  undefined4 FFFFFFFFh
; undefined 4 bytes at 1000e1f4
1000e1f8  undefined4 00000000h
; undefined 48 bytes at 1000e1fc
1000e22c  undefined1 00h
; undefined 3 bytes at 1000e22d
1000e230  undefined4 00000000h
1000e234  undefined4 00000000h
; undefined 48 bytes at 1000e238
1000e268  undefined4 00000000h
1000e26c  undefined1 00h
; undefined 255 bytes at 1000e26d
1000e36c  undefined4 00000000h
; undefined 8 bytes at 1000e370
1000e378  undefined4 00000000h
1000e37c  undefined4 00000000h
1000e380  undefined4 00000000h
1000e384  undefined4 00000000h
1000e388  undefined1 01h
1000e389  undefined1 02h
; undefined 6 bytes at 1000e38a
1000e390  undefined4 000003A4h
; undefined 44 bytes at 1000e394
1000e3c0  undefined4 000003A8h
; undefined 192 bytes at 1000e3c4
1000e484  undefined4 00000000h
1000e488  undefined4 00000002h
; undefined 4 bytes at 1000e48c
1000e490  undefined4 00000008h
; undefined 4 bytes at 1000e494
1000e498  undefined4 00000009h
1000e49c  addr 1000c680
; undefined 120 bytes at 1000e4a0
1000e518  undefined4 00000000h
1000e51c  undefined4 00000001h
1000e520  undefined1 2Eh
; undefined 7 bytes at 1000e521
1000e528  addr 1000e532
1000e52c  addr 1000e532
; undefined 576 bytes at 1000e530
1000e770  addr 10010550
; undefined 12 bytes at 1000e774
1000e780  undefined4 00000000h
; undefined 28 bytes at 1000e784
1000e7a0  undefined4 00000001h
; undefined 592 bytes at 1000e7a4
1000e9f4  addr 10006f80
; undefined 120 bytes at 1000e9f8
1000ea70  undefined4 00000003h
1000ea74  undefined4 00000007h
; undefined 4 bytes at 1000ea78
1000ea7c  undefined4 0000000Ah
1000ea80  addr 1000ea80
1000ea84  addr 1000ea80
1000ea88  undefined4 00000000h
1000ea8c  undefined4 00000000h
1000ea90  undefined1 FFh
1000ea91  undefined1 00h
1000ea92  undefined1 00h
; undefined 1019 bytes at 1000ea93
1000ee8e  undefined1 00h
1000ee8f  undefined1 00h
1000ee90  undefined1 FFh
1000ee91  undefined1 00h
; undefined 1022 bytes at 1000ee92
1000f290  undefined4 00000000h
1000f294  addr 1000ea80
1000f298  undefined4 00000000h
1000f29c  undefined4 000001E0h
; undefined 8 bytes at 1000f2a0
1000f2a8  undefined4 00000000h
; undefined 4 bytes at 1000f2ac
1000f2b0  undefined4 00000000h
1000f2b4  undefined4 00000000h
1000f2b8  undefined4 00000000h
1000f2bc  undefined4 00000000h
1000f2c0  undefined4 00000000h
1000f2c4  undefined4 00000000h
; undefined 8 bytes at 1000f2c8
1000f2d0  undefined4 00000000h
1000f2d4  undefined4 00000000h
1000f2d8  undefined4 00000000h
1000f2dc  undefined4 00000000h
; undefined 4 bytes at 1000f2e0
1000f2e4  undefined4 00000000h
1000f2e8  undefined4 00000000h
; undefined 20 bytes at 1000f2ec
1000f300  addr 10008150
1000f304  addr 1000c808
1000f308  addr 1000f2f0
1000f30c  addr 1000a430
1000f310  addr 1000c7fc
1000f314  addr 1000f2f0
1000f318  addr 1000a180
1000f31c  addr 1000c7f0
1000f320  addr 1000f2f0
1000f324  addr 10009e80
1000f328  addr 1000c7e4
1000f32c  addr 1000f2f0
1000f330  addr 10009c10
1000f334  addr 1000c7dc
1000f338  addr 1000f2f0
1000f33c  addr 100094a0
; undefined 288 bytes at 1000f340
1000f460  undefined4 00000000h
1000f464  undefined4 00000000h
1000f468  undefined4 00000001h
; undefined 4 bytes at 1000f46c
1000f470  undefined4 00000002h
1000f474  undefined4 00000002h
; undefined 344 bytes at 1000f478
1000f5d0  undefined4 00000000h
1000f5d4  undefined4 00000000h
1000f5d8  undefined4 00000000h
1000f5dc  undefined4 00000000h
1000f5e0  undefined4 00000000h
1000f5e4  undefined4 00000000h
1000f5e8  undefined4 00000000h
; undefined 16 bytes at 1000f5ec
1000f5fc  undefined2 0000h
; undefined 6 bytes at 1000f5fe
1000f604  undefined2 0000h
; undefined 4 bytes at 1000f606
1000f60a  undefined2 0000h
; undefined 2 bytes at 1000f60c
1000f60e  undefined2 0000h
1000f610  undefined2 0000h
; undefined 2046 bytes at 1000f612
1000fe10  addr 1000cef4
1000fe14  addr 1000cef0
1000fe18  addr 1000ceec
1000fe1c  addr 1000cee8
1000fe20  addr 1000cee4
1000fe24  addr 1000cee0
1000fe28  addr 1000cedc
1000fe2c  addr 1000ced4
1000fe30  addr 1000cecc
1000fe34  addr 1000cec4
1000fe38  addr 1000ceb8
1000fe3c  addr 1000ceac
1000fe40  addr 1000cea4
1000fe44  addr 1000ce98
1000fe48  addr 1000ce94
1000fe4c  addr 1000ce90
1000fe50  addr 1000ce8c
1000fe54  addr 1000ce88
1000fe58  addr 1000ce84
1000fe5c  addr 1000ce80
1000fe60  addr 1000ce7c
1000fe64  addr 1000ce78
1000fe68  addr 1000ce74
1000fe6c  addr 1000ce70
1000fe70  addr 1000ce6c
1000fe74  addr 1000ce68
1000fe78  addr 1000ce60
1000fe7c  addr 1000ce54
1000fe80  addr 1000ce4c
1000fe84  addr 1000ce44
1000fe88  addr 1000ce84
1000fe8c  addr 1000ce3c
1000fe90  addr 1000ce34
1000fe94  addr 1000ce2c
1000fe98  addr 1000ce20
1000fe9c  addr 1000ce18
1000fea0  addr 1000ce0c
1000fea4  addr 1000ce00
1000fea8  addr 1000cdfc
1000feac  addr 1000cdf8
1000feb0  addr 1000cdf0
1000feb4  addr 1000cddc
1000feb8  addr 1000cdd4
1000febc  addr 1000fe10
; undefined 16 bytes at 1000fec0
1000fed0  addr 1000fec8
1000fed4  addr 1000fecc
1000fed8  addr 1000fecc
1000fedc  addr 1000fecc
1000fee0  addr 1000fecc
1000fee4  addr 1000fecc
1000fee8  addr 1000fecc
1000feec  addr 1000fecc
1000fef0  addr 1000fecc
1000fef4  addr 1000fecc
; undefined 8 bytes at 1000fef8
1000ff00  addr 1000fed0
1000ff04  undefined4 00000000h
1000ff08  undefined4 00000000h
; undefined 852 bytes at 1000ff0c
10010260  addr 100101e0
10010264  addr 10010220
; undefined 168 bytes at 10010268
10010310  undefined4 00000000h
10010314  undefined4 00000000h
; undefined 356 bytes at 10010318
1001047c  undefined4 00000000h
10010480  undefined1 00h
; undefined 1 bytes at 10010481
10010482  undefined1 00h
; undefined 185 bytes at 10010483
1001053c  undefined4 00000000h
; undefined 4 bytes at 10010540
10010544  undefined4 00000000h
; undefined 4104 bytes at 10010548
10011550  undefined4 00000000h
; undefined 12 bytes at 10011554
10011560  undefined4 00000000h
10011564  undefined4 00000000h
; undefined 248 bytes at 10011568
10011660  undefined4 00000000h
10011664  undefined4 00000000h
10011668  undefined4 00000000h
1001166c  undefined4 00000000h
10011670  undefined4 00000000h
10011674  undefined4 00000000h
10012000  ddw 12124h
10012004  ddw 0h
10012008  ddw 0h
1001200c  ddw 12214h
10012010  ddw 12210h
10012014  ddw 1203Ch
10012018  ddw 0h
1001201c  ddw 0h
10012020  ddw 12602h
10012024  ddw 12128h
; undefined 20 bytes at 10012028
1001203c  ddw 12432h
10012040  ddw 12418h
10012044  ddw 12220h
10012048  ddw 1222Ch
1001204c  ddw 1223Eh
10012050  ddw 12250h
10012054  ddw 12264h
10012058  ddw 12272h
1001205c  ddw 1228Eh
10012060  ddw 122A6h
10012064  ddw 122BEh
10012068  ddw 122D6h
1001206c  ddw 122E4h
10012070  ddw 122FAh
10012074  ddw 12308h
10012078  ddw 12314h
1001207c  ddw 1231Eh
10012080  ddw 1232Eh
10012084  ddw 1233Ch
10012088  ddw 1234Ch
1001208c  ddw 12360h
10012090  ddw 12374h
10012094  ddw 12382h
10012098  ddw 12390h
1001209c  ddw 1239Eh
100120a0  ddw 123B0h
100120a4  ddw 123BEh
100120a8  ddw 123CEh
100120ac  ddw 123E0h
100120b0  ddw 123F6h
100120b4  ddw 12402h
100120b8  ddw 1240Ch
100120bc  ddw 12448h
100120c0  ddw 12460h
100120c4  ddw 1247Ah
100120c8  ddw 12494h
100120cc  ddw 124AAh
100120d0  ddw 124B6h
100120d4  ddw 124C2h
100120d8  ddw 124CEh
100120dc  ddw 124ECh
100120e0  ddw 124FCh
100120e4  ddw 1250Ch
100120e8  ddw 1251Ch
100120ec  ddw 1252Ch
100120f0  ddw 1253Ch
100120f4  ddw 1254Eh
100120f8  ddw 12560h
100120fc  ddw 12570h
10012100  ddw 12580h
10012104  ddw 12594h
10012108  ddw 125A2h
1001210c  ddw 125AEh
10012110  ddw 125C0h
10012114  ddw 125D2h
10012118  ddw 125E0h
1001211c  ddw 125F0h
; undefined 8 bytes at 10012120
10012128  addr 00012432
1001212c  addr 00012418
10012130  addr 00012220
10012134  addr 0001222c
10012138  addr 0001223e
1001213c  addr 00012250
10012140  addr 00012264
10012144  addr 00012272
10012148  addr 0001228e
1001214c  addr 000122a6
10012150  addr 000122be
10012154  addr 000122d6
10012158  addr 000122e4
1001215c  addr 000122fa
10012160  addr 00012308
10012164  addr 00012314
10012168  addr 0001231e
1001216c  addr 0001232e
10012170  addr 0001233c
10012174  addr 0001234c
10012178  addr 00012360
1001217c  addr 00012374
10012180  addr 00012382
10012184  addr 00012390
10012188  addr 0001239e
1001218c  addr 000123b0
10012190  addr 000123be
10012194  addr 000123ce
10012198  addr 000123e0
1001219c  addr 000123f6
100121a0  addr 00012402
100121a4  addr 0001240c
100121a8  addr 00012448
100121ac  addr 00012460
100121b0  addr 0001247a
100121b4  addr 00012494
100121b8  addr 000124aa
100121bc  addr 000124b6
100121c0  addr 000124c2
100121c4  addr 000124ce
100121c8  addr 000124ec
100121cc  addr 000124fc
100121d0  addr 0001250c
100121d4  addr 0001251c
100121d8  addr 0001252c
100121dc  addr 0001253c
100121e0  addr 0001254e
100121e4  addr 00012560
100121e8  addr 00012570
100121ec  addr 00012580
100121f0  addr 00012594
100121f4  addr 000125a2
100121f8  addr 000125ae
100121fc  addr 000125c0
10012200  addr 000125d2
10012204  addr 000125e0
10012208  addr 000125f0
; undefined 8 bytes at 1001220c
10012214  ds "USER32.dll"
; undefined 1 bytes at 1001221f
10012220  dw 1E1h
10012222  ds "RtlUnwind"
1001222c  dw A9h
1001222e  ds "GetCommandLineA"
1001223e  dw 115h
10012240  ds "GetProcAddress"
; undefined 1 bytes at 1001224f
10012250  dw FDh
10012252  ds "GetModuleHandleA"
; undefined 1 bytes at 10012263
10012264  dw 14Bh
10012266  ds "GetVersion"
; undefined 1 bytes at 10012271
10012272  dw 178h
10012274  ds "InitializeCriticalSection"
1001228e  dw 4Bh
10012290  ds "DeleteCriticalSection"
100122a6  dw 57h
100122a8  ds "EnterCriticalSection"
; undefined 1 bytes at 100122bd
100122be  dw 18Dh
100122c0  ds "LeaveCriticalSection"
; undefined 1 bytes at 100122d5
100122d6  dw 6Ah
100122d8  ds "ExitProcess"
100122e4  dw D5h
100122e6  ds "GetCurrentThreadId"
; undefined 1 bytes at 100122f9
100122fa  dw 246h
100122fc  ds "TlsSetValue"
10012308  dw 243h
1001230a  ds "TlsAlloc"
; undefined 1 bytes at 10012313
10012314  dw 244h
10012316  ds "TlsFree"
1001231e  dw 219h
10012320  ds "SetLastError"
; undefined 1 bytes at 1001232d
1001232e  dw 245h
10012330  ds "TlsGetValue"
1001233c  dw F3h
1001233e  ds "GetLastError"
; undefined 1 bytes at 1001234b
1001234c  dw 241h
1001234e  ds "TerminateProcess"
; undefined 1 bytes at 1001235f
10012360  dw D2h
10012362  ds "GetCurrentProcess"
10012374  dw 16Bh
10012376  ds "HeapDestroy"
10012382  dw 169h
10012384  ds "HeapCreate"
; undefined 1 bytes at 1001238f
10012390  dw 259h
10012392  ds "VirtualFree"
1001239e  dw 216h
100123a0  ds "SetHandleCount"
; undefined 1 bytes at 100123af
100123b0  dw EEh
100123b2  ds "GetFileType"
100123be  dw 129h
100123c0  ds "GetStdHandle"
; undefined 1 bytes at 100123cd
100123ce  dw 127h
100123d0  ds "GetStartupInfoA"
100123e0  dw FBh
100123e2  ds "GetModuleFileNameA"
; undefined 1 bytes at 100123f5
100123f6  dw A2h
100123f8  ds "GetCPInfo"
10012402  dw 9Ch
10012404  ds "GetACP"
; undefined 1 bytes at 1001240b
1001240c  dw 108h
1001240e  ds "GetOEMCP"
; undefined 1 bytes at 10012417
10012418  dw 95h
1001241a  ds "FreeEnvironmentStringsA"
10012432  dw 1A9h
10012434  ds "MultiByteToWideChar"
10012448  dw E0h
1001244a  ds "GetEnvironmentStrings"
10012460  dw 96h
10012462  ds "FreeEnvironmentStringsW"
1001247a  dw E2h
1001247c  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 10012493
10012494  dw 269h
10012496  ds "WideCharToMultiByte"
100124aa  dw 276h
100124ac  ds "WriteFile"
100124b6  dw 16Dh
100124b8  ds "HeapFree"
; undefined 1 bytes at 100124c1
100124c2  dw 167h
100124c4  ds "HeapAlloc"
100124ce  dw 231h
100124d0  ds "SetUnhandledExceptionFilter"
100124ec  dw 182h
100124ee  ds "IsBadReadPtr"
; undefined 1 bytes at 100124fb
100124fc  dw 185h
100124fe  ds "IsBadWritePtr"
1001250c  dw 17Fh
1001250e  ds "IsBadCodePtr"
; undefined 1 bytes at 1001251b
1001251c  dw 256h
1001251e  ds "VirtualAlloc"
; undefined 1 bytes at 1001252b
1001252c  dw 18Eh
1001252e  ds "LoadLibraryA"
; undefined 1 bytes at 1001253b
1001253c  dw 12Ah
1001253e  ds "GetStringTypeA"
; undefined 1 bytes at 1001254d
1001254e  dw 12Dh
10012550  ds "GetStringTypeW"
; undefined 1 bytes at 1001255f
10012560  dw 18Bh
10012562  ds "LCMapStringA"
; undefined 1 bytes at 1001256f
10012570  dw 18Ch
10012572  ds "LCMapStringW"
; undefined 1 bytes at 1001257f
10012580  dw 8Dh
10012582  ds "FlushFileBuffers"
; undefined 1 bytes at 10012593
10012594  dw 170h
10012596  ds "HeapReAlloc"
100125a2  dw 171h
100125a4  ds "HeapSize"
; undefined 1 bytes at 100125ad
100125ae  dw F5h
100125b0  ds "GetLocaleInfoA"
; undefined 1 bytes at 100125bf
100125c0  dw F6h
100125c2  ds "GetLocaleInfoW"
; undefined 1 bytes at 100125d1
100125d2  dw 17h
100125d4  ds "CloseHandle"
100125e0  dw 224h
100125e2  ds "SetStdHandle"
; undefined 1 bytes at 100125ef
100125f0  dw 214h
100125f2  ds "SetFilePointer"
; undefined 1 bytes at 10012601
10012602  ds "KERNEL32.dll"
; undefined 497 bytes at 1001260f
10013000  IMAGE_RESOURCE_DIRECTORY 
10013010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013018  IMAGE_RESOURCE_DIRECTORY 
10013028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013030  IMAGE_RESOURCE_DIRECTORY 
10013040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10013048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10013058
Rsrc_Version_1_409:
10013060  VS_VERSION_INFO 
100130bc  StringFileInfo 
100130c2  unicode u"StringFileInfo"
100130e0  StringTable 
100130e6  unicode u"040904e4"
100130f8  StringInfo 
100130fe  unicode u"CompanyName"
; undefined 2 bytes at 10013116
10013118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1001313a
1001313c  StringInfo 
10013142  unicode u"FileDescription"
; undefined 2 bytes at 10013162
10013164  unicode u"Photoshop 3.0 Import"
; undefined 2 bytes at 1001318e
10013190  StringInfo 
10013196  unicode u"FileVersion"
; undefined 2 bytes at 100131ae
100131b0  unicode u"1.0.7"
100131bc  StringInfo 
100131c2  unicode u"InternalName"
100131dc  unicode u"Photoshop 3.0 Import"
; undefined 2 bytes at 10013206
10013208  StringInfo 
1001320e  unicode u"LegalCopyright"
1001322c  unicode u"Copyright © 1996 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 1001329a
1001329c  StringInfo 
100132a2  unicode u"LegalTrademarks"
; undefined 2 bytes at 100132c2
100132c4  unicode u"Copyright © 1996, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 10013332
10013334  StringInfo 
1001333a  unicode u"OriginalFilename"
1001335c  unicode u"Photoshop 3.0 Import.x32"
; undefined 2 bytes at 1001338e
10013390  StringInfo 
10013396  unicode u"ProductName"
; undefined 2 bytes at 100133ae
100133b0  unicode u"Macromedia Studios"
; undefined 2 bytes at 100133d6
100133d8  StringInfo 
100133de  unicode u"ProductVersion"
100133fc  unicode u"1.0.7"
10013408  VarFileInfo 
1001340e  unicode u"VarFileInfo"
; undefined 2 bytes at 10013426
10013428  Var 
1001342e  unicode u"Translation"
; undefined 2 bytes at 10013446
10013448  ddw 4B00409h
; undefined 436 bytes at 1001344c
10014000  IMAGE_BASE_RELOCATION 
10014008  dw 3072h
1001400a  dw 312Fh
1001400c  dw 31CCh
1001400e  dw 3560h
10014010  dw 3564h
10014012  dw 3568h
10014014  dw 356Ch
10014016  dw 3570h
10014018  dw 3574h
1001401a  dw 3578h
1001401c  dw 357Ch
1001401e  dw 3580h
10014020  dw 35E9h
10014022  dw 3778h
10014024  dw 377Ch
10014026  dw 3780h
10014028  dw 3784h
1001402a  dw 3788h
1001402c  dw 378Ch
1001402e  dw 3790h
10014030  dw 37D4h
10014032  dw 3903h
10014034  dw 3965h
10014036  dw 3A1Bh
10014038  dw 3A7Ah
1001403a  dw 3A8Ah
1001403c  dw 3ACFh
1001403e  dw 3B03h
10014040  dw 3C01h
10014042  dw 3C25h
10014044  dw 3C41h
10014046  dw 3C52h
10014048  dw 3C82h
1001404a  dw 3D1Ch
1001404c  IMAGE_BASE_RELOCATION 
10014054  dw 32A8h
10014056  dw 33C1h
10014058  dw 3595h
1001405a  dw 3662h
1001405c  dw 36DCh
1001405e  dw 370Eh
10014060  dw 371Dh
10014062  dw 3722h
10014064  dw 373Ah
10014066  dw 373Fh
10014068  dw 3748h
1001406a  dw 3766h
1001406c  dw 376Dh
1001406e  dw 3774h
10014070  dw 3782h
10014072  dw 3789h
10014074  dw 3790h
10014076  dw 379Eh
10014078  dw 37A5h
1001407a  dw 37ACh
1001407c  dw 380Dh
1001407e  dw 3880h
10014080  dw 394Ah
10014082  dw 394Fh
10014084  dw 3993h
10014086  dw 3998h
10014088  dw 39A8h
1001408a  dw 39B0h
1001408c  dw 39C9h
1001408e  dw 3A26h
10014090  dw 3A42h
10014092  dw 3ABDh
10014094  dw 3B1Dh
10014096  dw 3B89h
10014098  dw 3B8Eh
1001409a  dw 3BA6h
1001409c  dw 3BADh
1001409e  dw 3BC6h
100140a0  dw 3BCDh
100140a2  dw 3BE6h
100140a4  dw 3BEDh
100140a6  dw 3C06h
100140a8  dw 3C0Dh
100140aa  dw 3C26h
100140ac  dw 3C2Dh
100140ae  dw 3C42h
100140b0  dw 3C49h
100140b2  dw 3C5Fh
100140b4  dw 3C64h
100140b6  dw 3C71h
100140b8  dw 3C77h
100140ba  dw 3C7Dh
100140bc  dw 3C82h
100140be  dw 3C8Bh
100140c0  dw 3CD6h
100140c2  dw 3CF2h
100140c4  dw 3D6Dh
100140c6  dw 3DCDh
100140c8  dw 3E9Dh
100140ca  dw 3EFDh
100140cc  dw 3F5Ch
100140ce  dw 3F71h
100140d0  dw 3F89h
100140d2  dw 3F9Ch
100140d4  dw 3FB6h
100140d6  dw 3FDCh
100140d8  dw 3FE2h
100140da  dw 0h
100140dc  IMAGE_BASE_RELOCATION 
100140e4  dw 3042h
100140e6  dw 304Ah
100140e8  dw 3056h
100140ea  dw 3078h
100140ec  dw 30DBh
100140ee  dw 30E0h
100140f0  dw 316Fh
100140f2  dw 3177h
100140f4  dw 3191h
100140f6  dw 31ABh
100140f8  dw 31D0h
100140fa  dw 31D8h
100140fc  dw 31E4h
100140fe  dw 31F0h
10014100  dw 32D8h
10014102  dw 32DDh
10014104  dw 332Dh
10014106  dw 3379h
10014108  dw 339Ah
1001410a  dw 33A9h
1001410c  dw 34F7h
1001410e  dw 34FFh
10014110  dw 350Bh
10014112  dw 3517h
10014114  dw 3567h
10014116  dw 356Fh
10014118  dw 358Dh
1001411a  dw 3595h
1001411c  dw 35DBh
1001411e  dw 366Bh
10014120  dw 3692h
10014122  dw 3696h
10014124  dw 369Ch
10014126  dw 36A0h
10014128  dw 36A6h
1001412a  dw 36AAh
1001412c  dw 36B0h
1001412e  dw 36B4h
10014130  dw 36B9h
10014132  dw 36BEh
10014134  dw 36C3h
10014136  dw 3701h
10014138  dw 3708h
1001413a  dw 372Bh
1001413c  dw 37F5h
1001413e  dw 389Fh
10014140  dw 3933h
10014142  dw 396Eh
10014144  dw 3A78h
10014146  dw 3AB9h
10014148  dw 3B22h
1001414a  dw 3B3Ch
1001414c  dw 3B45h
1001414e  dw 3B6Fh
10014150  dw 3B75h
10014152  dw 3B7Bh
10014154  dw 3B97h
10014156  dw 3B9Dh
10014158  dw 3BA6h
1001415a  dw 3BADh
1001415c  dw 3BD1h
1001415e  dw 3BE3h
10014160  dw 3BE8h
10014162  dw 3BF1h
10014164  dw 3BF8h
10014166  dw 3C11h
10014168  dw 3C16h
1001416a  dw 3C21h
1001416c  dw 3C27h
1001416e  dw 3C51h
10014170  dw 3C6Ch
10014172  dw 3C77h
10014174  dw 3C7Dh
10014176  dw 3CD3h
10014178  dw 3CEFh
1001417a  dw 3D67h
1001417c  dw 3D81h
1001417e  dw 3D90h
10014180  dw 3DB0h
10014182  dw 3E31h
10014184  dw 3E37h
10014186  dw 3E40h
10014188  dw 3E47h
1001418a  dw 3E7Fh
1001418c  dw 3E9Ah
1001418e  dw 3EAEh
10014190  dw 3EDAh
10014192  dw 3F15h
10014194  IMAGE_BASE_RELOCATION 
1001419c  dw 3082h
1001419e  dw 3097h
100141a0  dw 309Ch
100141a2  dw 31F9h
100141a4  dw 3392h
100141a6  dw 3399h
100141a8  dw 33A1h
100141aa  dw 33A9h
100141ac  dw 33B1h
100141ae  dw 33C5h
100141b0  dw 33CEh
100141b2  dw 3401h
100141b4  dw 3409h
100141b6  dw 3411h
100141b8  dw 3419h
100141ba  dw 343Ch
100141bc  dw 3471h
100141be  dw 3490h
100141c0  dw 34AAh
100141c2  dw 34B1h
100141c4  dw 34C8h
100141c6  dw 34CFh
100141c8  dw 34D6h
100141ca  dw 34F0h
100141cc  dw 3522h
100141ce  dw 3538h
100141d0  dw 353Fh
100141d2  dw 3546h
100141d4  dw 3560h
100141d6  dw 3592h
100141d8  dw 3A8Ch
100141da  dw 3A91h
100141dc  dw 3C1Ch
100141de  dw 3C21h
100141e0  dw 3D6Ch
100141e2  dw 3D71h
100141e4  dw 3F6Ch
100141e6  dw 3F71h
100141e8  IMAGE_BASE_RELOCATION 
100141f0  dw 3068h
100141f2  dw 306Dh
100141f4  dw 308Eh
100141f6  dw 3095h
100141f8  dw 30A8h
100141fa  dw 30C6h
100141fc  dw 30D2h
100141fe  dw 30D8h
10014200  dw 30F7h
10014202  dw 3114h
10014204  dw 311Bh
10014206  dw 3122h
10014208  dw 3140h
1001420a  dw 3147h
1001420c  dw 315Ah
1001420e  dw 3176h
10014210  dw 3182h
10014212  dw 3197h
10014214  dw 319Eh
10014216  dw 3214h
10014218  dw 321Bh
1001421a  dw 3231h
1001421c  dw 323Ch
1001421e  dw 3241h
10014220  dw 324Eh
10014222  dw 3253h
10014224  dw 329Ah
10014226  dw 32A8h
10014228  dw 32AFh
1001422a  dw 32B5h
1001422c  dw 32C8h
1001422e  dw 32D0h
10014230  dw 32D9h
10014232  dw 32E2h
10014234  dw 32F5h
10014236  dw 32FCh
10014238  dw 3301h
1001423a  dw 330Eh
1001423c  dw 3313h
1001423e  dw 332Eh
10014240  dw 3339h
10014242  dw 339Bh
10014244  dw 33A0h
10014246  dw 33B5h
10014248  dw 33BCh
1001424a  dw 33D3h
1001424c  dw 33D9h
1001424e  dw 33F5h
10014250  dw 33FCh
10014252  dw 3403h
10014254  dw 343Ch
10014256  dw 3442h
10014258  dw 3469h
1001425a  dw 347Dh
1001425c  dw 34B4h
1001425e  dw 34BBh
10014260  dw 34DAh
10014262  dw 350Ah
10014264  dw 3514h
10014266  dw 3532h
10014268  dw 354Ch
1001426a  dw 356Dh
1001426c  dw 3596h
1001426e  dw 35A4h
10014270  dw 35DDh
10014272  dw 35E4h
10014274  dw 35F4h
10014276  dw 35FBh
10014278  dw 363Ah
1001427a  dw 3655h
1001427c  dw 368Ch
1001427e  dw 36A5h
10014280  dw 3710h
10014282  dw 371Ch
10014284  dw 374Bh
10014286  dw 3754h
10014288  dw 3759h
1001428a  dw 375Fh
1001428c  dw 376Ah
1001428e  dw 37CCh
10014290  dw 37D2h
10014292  dw 382Bh
10014294  dw 386Fh
10014296  dw 3952h
10014298  dw 3973h
1001429a  dw 39D2h
1001429c  dw 3A12h
1001429e  dw 3A26h
100142a0  dw 3A34h
100142a2  dw 3A42h
100142a4  dw 3A7Ah
100142a6  dw 3A98h
100142a8  dw 3AA8h
100142aa  dw 3ABAh
100142ac  dw 3ADCh
100142ae  dw 3AFAh
100142b0  dw 3B00h
100142b2  dw 3B1Fh
100142b4  dw 3B2Ch
100142b6  dw 3B31h
100142b8  dw 3B3Fh
100142ba  dw 3B48h
100142bc  dw 3B6Eh
100142be  dw 3B73h
100142c0  dw 3B7Ah
100142c2  dw 3B9Ch
100142c4  dw 3BE2h
100142c6  dw 3BF5h
100142c8  dw 3BFFh
100142ca  dw 3C0Ah
100142cc  dw 3C14h
100142ce  dw 3C1Fh
100142d0  dw 3C28h
100142d2  dw 3C42h
100142d4  dw 3C49h
100142d6  dw 3C68h
100142d8  dw 3C6Ch
100142da  dw 3C70h
100142dc  dw 3C74h
100142de  dw 3C78h
100142e0  dw 3C94h
100142e2  dw 3CA1h
100142e4  dw 3CA6h
100142e6  dw 3CACh
100142e8  dw 3CB1h
100142ea  dw 3CDDh
100142ec  dw 3CE3h
100142ee  dw 3CF3h
100142f0  dw 3CFFh
100142f2  dw 3D0Bh
100142f4  dw 3D21h
100142f6  dw 3D72h
100142f8  dw 3D99h
100142fa  dw 3DAFh
100142fc  dw 3DC0h
100142fe  dw 3DD0h
10014300  dw 3DDDh
10014302  dw 3E1Dh
10014304  dw 3E42h
10014306  dw 3E65h
10014308  dw 3E71h
1001430a  dw 3E80h
1001430c  dw 3E95h
1001430e  dw 3EB9h
10014310  dw 3ED1h
10014312  dw 3EDAh
10014314  dw 3EEDh
10014316  dw 3EFAh
10014318  dw 3F03h
1001431a  dw 3F29h
1001431c  dw 3F36h
1001431e  dw 3F82h
10014320  dw 3F90h
10014322  dw 3FD1h
10014324  IMAGE_BASE_RELOCATION 
1001432c  dw 3004h
1001432e  dw 3039h
10014330  dw 3059h
10014332  dw 3061h
10014334  dw 3071h
10014336  dw 3079h
10014338  dw 3097h
1001433a  dw 3274h
1001433c  dw 328Eh
1001433e  dw 3302h
10014340  dw 3321h
10014342  dw 333Dh
10014344  dw 3367h
10014346  dw 3375h
10014348  dw 339Fh
1001434a  dw 33B5h
1001434c  dw 33D4h
1001434e  dw 340Bh
10014350  dw 38C5h
10014352  dw 38E5h
10014354  dw 3B93h
10014356  dw 3B98h
10014358  dw 3B9Ch
1001435a  dw 3BA0h
1001435c  dw 3BA4h
1001435e  dw 3BF9h
10014360  dw 3C2Ch
10014362  dw 3C30h
10014364  dw 3C34h
10014366  dw 3C38h
10014368  dw 3C3Ch
1001436a  dw 3C9Fh
1001436c  dw 3D0Ah
1001436e  dw 3D14h
10014370  dw 3D21h
10014372  dw 3D9Eh
10014374  dw 3DD3h
10014376  dw 3DDCh
10014378  dw 3DF2h
1001437a  dw 3DFCh
1001437c  dw 3E08h
1001437e  dw 3E11h
10014380  dw 3E1Ch
10014382  dw 3E2Ah
10014384  dw 3E34h
10014386  dw 3E49h
10014388  dw 3E5Ch
1001438a  dw 3E64h
1001438c  dw 3E7Ah
1001438e  dw 3E90h
10014390  dw 3EAFh
10014392  dw 3EC7h
10014394  dw 3EF1h
10014396  dw 3EFEh
10014398  dw 3F04h
1001439a  dw 3F09h
1001439c  dw 3F3Eh
1001439e  dw 3F46h
100143a0  dw 3F5Ah
100143a2  dw 3F71h
100143a4  dw 3F78h
100143a6  dw 3F8Ch
100143a8  dw 3F91h
100143aa  dw 0h
100143ac  IMAGE_BASE_RELOCATION 
100143b4  dw 300Ch
100143b6  dw 3011h
100143b8  dw 302Eh
100143ba  dw 3092h
100143bc  dw 30B2h
100143be  dw 30CDh
100143c0  dw 31E5h
100143c2  dw 31F2h
100143c4  dw 3238h
100143c6  dw 3249h
100143c8  dw 3272h
100143ca  dw 327Eh
100143cc  dw 3286h
100143ce  dw 32BBh
100143d0  dw 32C3h
100143d2  dw 32CCh
100143d4  dw 32D0h
100143d6  dw 32D6h
100143d8  dw 32DFh
100143da  dw 32E3h
100143dc  dw 32EFh
100143de  dw 32F8h
100143e0  dw 330Fh
100143e2  dw 3314h
100143e4  dw 331Dh
100143e6  dw 33BEh
100143e8  dw 33C4h
100143ea  dw 33CCh
100143ec  dw 33D5h
100143ee  dw 33F5h
100143f0  dw 33FBh
100143f2  dw 3405h
100143f4  dw 340Bh
100143f6  dw 3425h
100143f8  dw 342Ch
100143fa  dw 3434h
100143fc  dw 3448h
100143fe  dw 348Ch
10014400  dw 3499h
10014402  dw 34FEh
10014404  dw 3521h
10014406  dw 3544h
10014408  dw 35AEh
1001440a  dw 35B4h
1001440c  dw 35D5h
1001440e  dw 36A3h
10014410  dw 36AEh
10014412  dw 36CAh
10014414  dw 36EDh
10014416  dw 3713h
10014418  dw 3725h
1001441a  dw 377Dh
1001441c  dw 37D3h
1001441e  dw 3AA7h
10014420  dw 3AAEh
10014422  dw 3AB4h
10014424  dw 3ABFh
10014426  dw 3AC5h
10014428  dw 3ACDh
1001442a  dw 3AD6h
1001442c  dw 3ADEh
1001442e  dw 3AE3h
10014430  dw 3AEBh
10014432  dw 3AF0h
10014434  dw 3B02h
10014436  dw 3B0Ch
10014438  dw 3B24h
1001443a  dw 3C59h
1001443c  dw 3C60h
1001443e  dw 3C75h
10014440  dw 3C7Bh
10014442  dw 3CA5h
10014444  dw 3CABh
10014446  dw 3CB5h
10014448  dw 3CBBh
1001444a  dw 3CC5h
1001444c  dw 3CCBh
1001444e  dw 3D56h
10014450  dw 3D5Bh
10014452  dw 3D7Ch
10014454  dw 3D82h
10014456  dw 3DE8h
10014458  dw 3DECh
1001445a  dw 3DF0h
1001445c  dw 3DF4h
1001445e  dw 3DF8h
10014460  dw 3DFCh
10014462  dw 3E00h
10014464  dw 3E04h
10014466  dw 3E35h
10014468  dw 3E65h
1001446a  dw 3E76h
1001446c  dw 3E7Eh
1001446e  dw 3E8Ch
10014470  dw 3E9Eh
10014472  dw 3EA8h
10014474  dw 3EB2h
10014476  dw 3EC8h
10014478  dw 3ECEh
1001447a  dw 3EF5h
1001447c  dw 3F10h
1001447e  dw 3F2Eh
10014480  dw 3F75h
10014482  dw 3F9Dh
10014484  dw 3FBFh
10014486  dw 0h
10014488  IMAGE_BASE_RELOCATION 
10014490  dw 3024h
10014492  dw 3036h
10014494  dw 303Eh
10014496  dw 305Bh
10014498  dw 3063h
1001449a  dw 307Eh
1001449c  dw 3083h
1001449e  dw 3096h
100144a0  dw 30BAh
100144a2  dw 30D1h
100144a4  dw 30E8h
100144a6  dw 3114h
100144a8  dw 312Ah
100144aa  dw 3162h
100144ac  dw 3171h
100144ae  dw 317Ah
100144b0  dw 3199h
100144b2  dw 31A6h
100144b4  dw 31BEh
100144b6  dw 31C7h
100144b8  dw 31E0h
100144ba  dw 31E5h
100144bc  dw 3210h
100144be  dw 3226h
100144c0  dw 3241h
100144c2  dw 3280h
100144c4  dw 329Ah
100144c6  dw 32CFh
100144c8  dw 331Ah
100144ca  dw 3338h
100144cc  dw 3359h
100144ce  dw 3638h
100144d0  dw 3652h
100144d2  dw 36C3h
100144d4  dw 36E6h
100144d6  dw 36EDh
100144d8  dw 3726h
100144da  dw 3760h
100144dc  dw 377Ch
100144de  dw 37B2h
100144e0  dw 37D5h
100144e2  dw 37DCh
100144e4  dw 381Fh
100144e6  dw 383Bh
100144e8  dw 387Ch
100144ea  dw 3883h
100144ec  dw 38A6h
100144ee  dw 38C2h
100144f0  dw 39BFh
100144f2  dw 39DBh
100144f4  dw 3A0Ch
100144f6  dw 3A28h
100144f8  dw 3BFCh
100144fa  dw 3C00h
100144fc  dw 3C04h
100144fe  dw 3C08h
10014500  dw 3C0Ch
10014502  dw 3C10h
10014504  dw 3C14h
10014506  dw 3C18h
10014508  dw 3C1Ch
1001450a  dw 3C20h
1001450c  dw 3C24h
1001450e  dw 3C28h
10014510  dw 3C2Ch
10014512  dw 3C30h
10014514  dw 3C34h
10014516  dw 3C38h
10014518  dw 3C3Ch
1001451a  dw 3C40h
1001451c  dw 3C80h
1001451e  dw 3C84h
10014520  dw 3C88h
10014522  dw 3C8Ch
10014524  dw 3C90h
10014526  dw 3CD0h
10014528  dw 3CD4h
1001452a  dw 3CD8h
1001452c  dw 3CDCh
1001452e  dw 3CE0h
10014530  dw 3DEAh
10014532  dw 3DEFh
10014534  dw 3E2Fh
10014536  dw 3E34h
10014538  dw 3E69h
1001453a  dw 3E6Eh
1001453c  dw 3E91h
1001453e  dw 3E96h
10014540  IMAGE_BASE_RELOCATION 
10014548  dw 30D7h
1001454a  dw 30E4h
1001454c  dw 30E9h
1001454e  dw 310Fh
10014550  dw 311Eh
10014552  dw 3130h
10014554  dw 3141h
10014556  dw 323Bh
10014558  dw 324Ch
1001455a  dw 3268h
1001455c  dw 32ABh
1001455e  dw 32C2h
10014560  dw 32F7h
10014562  dw 3306h
10014564  dw 330Ch
10014566  dw 3318h
10014568  dw 332Ah
1001456a  dw 3347h
1001456c  dw 334Dh
1001456e  dw 3355h
10014570  dw 335Dh
10014572  dw 3362h
10014574  dw 336Eh
10014576  dw 33AEh
10014578  dw 33C1h
1001457a  dw 33CCh
1001457c  dw 33D1h
1001457e  dw 340Fh
10014580  dw 341Ch
10014582  dw 3441h
10014584  dw 34A2h
10014586  dw 34EDh
10014588  dw 34F3h
1001458a  dw 3501h
1001458c  dw 3512h
1001458e  dw 351Ah
10014590  dw 351Eh
10014592  dw 3523h
10014594  dw 3531h
10014596  dw 3542h
10014598  dw 3558h
1001459a  dw 3566h
1001459c  dw 3C19h
1001459e  dw 3C20h
100145a0  dw 3C2Bh
100145a2  dw 3C3Fh
100145a4  dw 3C53h
100145a6  dw 3C67h
100145a8  dw 3C79h
100145aa  dw 3C87h
100145ac  dw 3C95h
100145ae  dw 3CA9h
100145b0  dw 3CAFh
100145b2  dw 3CB6h
100145b4  dw 3CBEh
100145b6  dw 3CC5h
100145b8  dw 3CD5h
100145ba  dw 3CE7h
100145bc  dw 3CF8h
100145be  dw 3CFEh
100145c0  dw 3D06h
100145c2  dw 3D0Ch
100145c4  dw 3D15h
100145c6  dw 3D1Ah
100145c8  dw 3D23h
100145ca  dw 3D30h
100145cc  dw 3D39h
100145ce  dw 3D41h
100145d0  dw 3D4Fh
100145d2  dw 3D5Dh
100145d4  dw 3D6Eh
100145d6  dw 3D74h
100145d8  dw 3D7Ah
100145da  dw 3D8Ah
100145dc  dw 3D92h
100145de  dw 3DA8h
100145e0  dw 3DBBh
100145e2  dw 3DC4h
100145e4  dw 3DE7h
100145e6  dw 3DF0h
100145e8  dw 3E08h
100145ea  dw 3E17h
100145ec  dw 3E21h
100145ee  dw 3E82h
100145f0  dw 3ECEh
100145f2  dw 3ED7h
100145f4  dw 3EE2h
100145f6  dw 3EEEh
100145f8  dw 3EF4h
100145fa  dw 3F03h
100145fc  dw 3F14h
100145fe  dw 3F1Bh
10014600  dw 3F23h
10014602  dw 3F2Ch
10014604  dw 3F32h
10014606  dw 3F3Ch
10014608  dw 3F40h
1001460a  dw 3F46h
1001460c  dw 3F54h
1001460e  dw 3F65h
10014610  dw 3F7Dh
10014612  dw 0h
10014614  IMAGE_BASE_RELOCATION 
1001461c  dw 311Dh
1001461e  dw 318Fh
10014620  dw 319Bh
10014622  dw 31A2h
10014624  dw 31AAh
10014626  dw 3235h
10014628  dw 323Dh
1001462a  dw 325Eh
1001462c  dw 3300h
1001462e  dw 334Ah
10014630  dw 3350h
10014632  dw 3356h
10014634  dw 335Eh
10014636  dw 336Dh
10014638  dw 3374h
1001463a  dw 337Bh
1001463c  dw 338Bh
1001463e  dw 33ECh
10014640  dw 33F2h
10014642  dw 33F8h
10014644  dw 33FDh
10014646  dw 340Bh
10014648  dw 341Bh
1001464a  dw 3420h
1001464c  dw 37B7h
1001464e  dw 37C8h
10014650  dw 38D9h
10014652  dw 38E9h
10014654  dw 3924h
10014656  dw 392Eh
10014658  dw 3988h
1001465a  dw 39A0h
1001465c  dw 3A38h
1001465e  dw 3AEFh
10014660  dw 3B1Ah
10014662  dw 3B36h
10014664  dw 3C92h
10014666  dw 3D10h
10014668  dw 3D19h
1001466a  dw 3D78h
1001466c  dw 3D83h
1001466e  dw 3D94h
10014670  dw 3E1Eh
10014672  dw 3E28h
10014674  dw 3E86h
10014676  dw 3F4Fh
10014678  dw 3F79h
1001467a  dw 3F89h
1001467c  dw 3FAAh
1001467e  dw 3FD1h
10014680  IMAGE_BASE_RELOCATION 
10014688  dw 3002h
1001468a  dw 3011h
1001468c  dw 3032h
1001468e  dw 304Ah
10014690  dw 304Fh
10014692  dw 3074h
10014694  dw 308Bh
10014696  dw 309Fh
10014698  dw 30D0h
1001469a  dw 30ECh
1001469c  dw 3114h
1001469e  dw 3132h
100146a0  dw 3141h
100146a2  dw 3162h
100146a4  dw 317Ah
100146a6  dw 317Fh
100146a8  dw 31A4h
100146aa  dw 31BBh
100146ac  dw 31CFh
100146ae  dw 3207h
100146b0  dw 322Ah
100146b2  dw 3255h
100146b4  dw 327Eh
100146b6  dw 32C5h
100146b8  dw 32CEh
100146ba  dw 3320h
100146bc  dw 3348h
100146be  dw 3360h
100146c0  dw 33E6h
100146c2  dw 33F0h
100146c4  dw 3429h
100146c6  dw 3488h
100146c8  dw 3498h
100146ca  dw 34B8h
100146cc  dw 34E1h
100146ce  dw 3526h
100146d0  dw 353Fh
100146d2  dw 3587h
100146d4  dw 35AEh
100146d6  dw 35C9h
100146d8  dw 35F7h
100146da  dw 3603h
100146dc  dw 3646h
100146de  dw 3658h
100146e0  dw 3681h
100146e2  dw 3A42h
100146e4  IMAGE_BASE_RELOCATION 
100146ec  dw 3328h
100146ee  dw 332Ch
100146f0  dw 3330h
100146f2  dw 3334h
100146f4  dw 3338h
100146f6  dw 333Ch
100146f8  dw 3340h
100146fa  dw 3344h
100146fc  dw 3348h
100146fe  dw 334Ch
10014700  dw 3350h
10014702  dw 3354h
10014704  dw 3358h
10014706  dw 335Ch
10014708  dw 3360h
1001470a  dw 3364h
1001470c  dw 3368h
1001470e  dw 336Ch
10014710  dw 3370h
10014712  dw 3374h
10014714  dw 3378h
10014716  dw 337Ch
10014718  dw 3380h
1001471a  dw 3388h
1001471c  dw 338Ch
1001471e  dw 3390h
10014720  dw 3394h
10014722  dw 3398h
10014724  dw 339Ch
10014726  dw 33A0h
10014728  dw 33A4h
1001472a  dw 33A8h
1001472c  dw 33ACh
1001472e  dw 33B0h
10014730  dw 33B4h
10014732  dw 33B8h
10014734  dw 33BCh
10014736  dw 33C0h
10014738  dw 3434h
1001473a  dw 3438h
1001473c  dw 3448h
1001473e  dw 3450h
10014740  dw 3454h
10014742  dw 345Ch
10014744  dw 3460h
10014746  dw 346Ch
10014748  dw 3470h
1001474a  dw 3770h
1001474c  dw 3778h
1001474e  dw 377Ch
10014750  dw 3788h
10014752  dw 3790h
10014754  dw 3794h
10014756  dw 3F40h
10014758  dw 3F5Ch
1001475a  dw 3F68h
1001475c  dw 3F84h
1001475e  dw 0h
10014760  IMAGE_BASE_RELOCATION 
10014768  dw 3004h
1001476a  dw 3010h
1001476c  dw 3014h
1001476e  dw 3020h
10014770  dw 30DCh
10014772  dw 30E0h
10014774  dw 30E4h
10014776  dw 3104h
10014778  dw 3110h
1001477a  dw 3114h
1001477c  dw 3118h
1001477e  dw 311Ch
10014780  dw 3120h
10014782  dw 3124h
10014784  dw 312Ch
10014786  dw 314Ch
10014788  dw 315Ch
1001478a  dw 316Ch
1001478c  dw 31E8h
1001478e  dw 348Ch
10014790  dw 3494h
10014792  dw 349Ch
10014794  dw 34A4h
10014796  dw 34ACh
10014798  dw 34B4h
1001479a  dw 34BCh
1001479c  dw 34C4h
1001479e  dw 34CCh
100147a0  dw 34D4h
100147a2  dw 34DCh
100147a4  dw 34E4h
100147a6  dw 34ECh
100147a8  dw 34F4h
100147aa  dw 34FCh
100147ac  dw 3504h
100147ae  dw 350Ch
100147b0  dw 3514h
100147b2  dw 3528h
100147b4  dw 352Ch
100147b6  dw 3770h
100147b8  dw 3778h
100147ba  dw 39F4h
100147bc  dw 3A80h
100147be  dw 3A84h
100147c0  IMAGE_BASE_RELOCATION 
100147c8  dw 3294h
100147ca  dw 32F8h
100147cc  dw 3300h
100147ce  dw 3304h
100147d0  dw 3308h
100147d2  dw 330Ch
100147d4  dw 3310h
100147d6  dw 3314h
100147d8  dw 3318h
100147da  dw 331Ch
100147dc  dw 3320h
100147de  dw 3324h
100147e0  dw 3328h
100147e2  dw 332Ch
100147e4  dw 3330h
100147e6  dw 3334h
100147e8  dw 3338h
100147ea  dw 333Ch
100147ec  dw 3618h
100147ee  dw 3620h
100147f0  dw 3628h
100147f2  dw 3630h
100147f4  dw 3638h
100147f6  dw 3640h
100147f8  dw 3648h
100147fa  dw 3650h
100147fc  dw 3658h
100147fe  dw 3660h
10014800  dw 3668h
10014802  dw 3670h
10014804  dw 3678h
10014806  dw 3680h
10014808  dw 3688h
1001480a  dw 3690h
1001480c  dw 3698h
1001480e  dw 36A0h
10014810  dw 36A8h
10014812  dw 36B0h
10014814  dw 36B8h
10014816  dw 36C0h
10014818  dw 36C8h
1001481a  dw 36D0h
1001481c  dw 36D8h
1001481e  dw 36E0h
10014820  dw 36E8h
10014822  dw 36F0h
10014824  dw 36F8h
10014826  dw 3700h
10014828  dw 3708h
1001482a  dw 3710h
1001482c  dw 3718h
1001482e  dw 3720h
10014830  dw 3728h
10014832  dw 3730h
10014834  dw 3738h
10014836  dw 3740h
10014838  dw 3748h
1001483a  dw 3750h
1001483c  dw 3758h
1001483e  dw 3760h
10014840  dw 3768h
10014842  dw 3770h
10014844  dw 3778h
10014846  dw 3780h
10014848  dw 3788h
1001484a  dw 3790h
1001484c  dw 3798h
1001484e  dw 37A0h
10014850  dw 37A8h
10014852  dw 37B0h
10014854  dw 37B8h
10014856  dw 37C0h
10014858  dw 37C8h
1001485a  dw 37D0h
1001485c  dw 37D8h
1001485e  dw 37E0h
10014860  dw 37E8h
10014862  dw 37F0h
10014864  dw 37F8h
10014866  dw 3800h
10014868  dw 3808h
1001486a  dw 3810h
1001486c  dw 3818h
1001486e  dw 3820h
10014870  dw 3828h
10014872  dw 3830h
10014874  dw 3838h
10014876  dw 3840h
10014878  dw 3848h
1001487a  dw 3850h
1001487c  dw 3858h
1001487e  dw 3860h
10014880  dw 3868h
10014882  dw 3870h
10014884  dw 3878h
10014886  dw 3880h
10014888  dw 3888h
1001488a  dw 3890h
1001488c  dw 3898h
1001488e  dw 38A0h
10014890  dw 38A8h
10014892  dw 38B0h
10014894  dw 38B8h
10014896  dw 38C0h
10014898  dw 38C8h
1001489a  dw 38D0h
1001489c  dw 38D8h
1001489e  dw 38E0h
100148a0  dw 38E8h
100148a2  dw 38F0h
100148a4  dw 38F8h
100148a6  dw 3900h
100148a8  dw 3908h
100148aa  dw 3910h
100148ac  dw 3918h
100148ae  dw 3920h
100148b0  dw 3928h
100148b2  dw 3930h
100148b4  dw 3938h
100148b6  dw 3940h
100148b8  dw 3948h
100148ba  dw 3950h
100148bc  dw 3958h
100148be  dw 3960h
100148c0  dw 3968h
100148c2  dw 3970h
100148c4  dw 3978h
100148c6  dw 3980h
100148c8  dw 3988h
100148ca  dw 3990h
100148cc  dw 3998h
100148ce  dw 39A0h
100148d0  dw 39A8h
100148d2  dw 39B0h
100148d4  dw 39B8h
100148d6  dw 39C0h
100148d8  dw 39C8h
100148da  dw 39D0h
100148dc  dw 39D8h
100148de  dw 39E0h
100148e0  dw 39E8h
100148e2  dw 39F0h
100148e4  dw 39F8h
100148e6  dw 3A00h
100148e8  dw 3A08h
100148ea  dw 3A10h
100148ec  dw 3A18h
100148ee  dw 3A20h
100148f0  dw 3A28h
100148f2  dw 3A30h
100148f4  dw 3A38h
100148f6  dw 3A40h
100148f8  dw 3A48h
100148fa  dw 3A50h
100148fc  dw 3A58h
100148fe  dw 3A60h
10014900  dw 3A68h
10014902  dw 3A70h
10014904  dw 3A78h
10014906  dw 3A80h
10014908  dw 3A88h
1001490a  dw 3A90h
1001490c  dw 3A98h
1001490e  dw 3AA0h
10014910  dw 3AA8h
10014912  dw 3AB0h
10014914  dw 3AB8h
10014916  dw 3AC0h
10014918  dw 3AC8h
1001491a  dw 3AD0h
1001491c  dw 3AD8h
1001491e  dw 3AE0h
10014920  dw 3AE8h
10014922  dw 3AF0h
10014924  dw 3AF8h
10014926  dw 3B00h
10014928  dw 3B08h
1001492a  dw 3B10h
1001492c  dw 3B18h
1001492e  dw 3B20h
10014930  dw 3B28h
10014932  dw 3B30h
10014934  dw 3B38h
10014936  dw 3B40h
10014938  dw 3B48h
1001493a  dw 3B50h
1001493c  dw 3B58h
1001493e  dw 3B60h
10014940  dw 3B68h
10014942  dw 3B70h
10014944  dw 3B78h
10014946  dw 3B80h
10014948  dw 3B88h
1001494a  dw 3B90h
1001494c  dw 3B98h
1001494e  dw 3BA0h
10014950  dw 3BA8h
10014952  dw 3BB0h
10014954  dw 3BB8h
10014956  dw 3BC0h
10014958  dw 3BC8h
1001495a  dw 3BD0h
1001495c  dw 3BD8h
1001495e  dw 3BE0h
10014960  dw 3E10h
10014962  dw 3E14h
10014964  dw 3E18h
10014966  dw 3E1Ch
10014968  dw 3E20h
1001496a  dw 3E24h
1001496c  dw 3E28h
1001496e  dw 3E2Ch
10014970  dw 3E30h
10014972  dw 3E34h
10014974  dw 3E38h
10014976  dw 3E3Ch
10014978  dw 3E40h
1001497a  dw 3E44h
1001497c  dw 3E48h
1001497e  dw 3E4Ch
10014980  dw 3E50h
10014982  dw 3E54h
10014984  dw 3E58h
10014986  dw 3E5Ch
10014988  dw 3E60h
1001498a  dw 3E64h
1001498c  dw 3E68h
1001498e  dw 3E6Ch
10014990  dw 3E70h
10014992  dw 3E74h
10014994  dw 3E78h
10014996  dw 3E7Ch
10014998  dw 3E80h
1001499a  dw 3E84h
1001499c  dw 3E88h
1001499e  dw 3E8Ch
100149a0  dw 3E90h
100149a2  dw 3E94h
100149a4  dw 3E98h
100149a6  dw 3E9Ch
100149a8  dw 3EA0h
100149aa  dw 3EA4h
100149ac  dw 3EA8h
100149ae  dw 3EACh
100149b0  dw 3EB0h
100149b2  dw 3EB4h
100149b4  dw 3EB8h
100149b6  dw 3EBCh
100149b8  dw 3ED0h
100149ba  dw 3ED4h
100149bc  dw 3ED8h
100149be  dw 3EDCh
100149c0  dw 3EE0h
100149c2  dw 3EE4h
100149c4  dw 3EE8h
100149c6  dw 3EECh
100149c8  dw 3EF0h
100149ca  dw 3EF4h
100149cc  dw 3F00h
100149ce  dw 0h
100149d0  IMAGE_BASE_RELOCATION 
100149d8  dw 3260h
100149da  dw 3264h
; undefined 1572 bytes at 100149dc
