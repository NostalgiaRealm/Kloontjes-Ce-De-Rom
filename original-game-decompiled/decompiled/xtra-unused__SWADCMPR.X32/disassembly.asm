; Ghidra listing for SWADCMPR.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
10000000  IMAGE_DOS_HEADER 
10000080  IMAGE_NT_HEADERS32 
10000178  IMAGE_SECTION_HEADER 
100001a0  IMAGE_SECTION_HEADER 
100001c8  IMAGE_SECTION_HEADER 
100001f0  IMAGE_SECTION_HEADER 
10000218  IMAGE_SECTION_HEADER 
10000240  IMAGE_SECTION_HEADER 
; undefined 408 bytes at 10000268

; ==== FUNCTION FUN_10001000 entry=10001000 sig=uint __stdcall FUN_10001000(int * param_1, int * param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, int param_8, uint param_9)
10001000  55                   PUSH EBP
10001001  8bec                 MOV EBP,ESP
10001003  83ec50               SUB ESP,0x50
10001006  53                   PUSH EBX
10001007  56                   PUSH ESI
10001008  57                   PUSH EDI
10001009  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000100c  85ff                 TEST EDI,EDI
1000100e  750a                 JNZ 0x1000101a
10001010  b801000480           MOV EAX,0x80040001
10001015  e964020000           JMP 0x1000127e
1000101a  8d45fc               LEA EAX,[EBP + -0x4]
1000101d  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001020  50                   PUSH EAX
10001021  56                   PUSH ESI
10001022  57                   PUSH EDI
10001023  e820030000           CALL 0x10001348
10001028  85c0                 TEST EAX,EAX
1000102a  0f854e020000         JNZ 0x1000127e
10001030  66837dfc01           CMP word ptr [EBP + -0x4],0x1
10001035  7418                 JZ 0x1000104f
10001037  66837dfc02           CMP word ptr [EBP + -0x4],0x2
1000103c  740a                 JZ 0x10001048
1000103e  b801000480           MOV EAX,0x80040001
10001043  e936020000           JMP 0x1000127e
10001048  66837dfc01           CMP word ptr [EBP + -0x4],0x1
1000104d  754d                 JNZ 0x1000109c
1000104f  6a02                 PUSH 0x2
10001051  56                   PUSH ESI
10001052  57                   PUSH EDI
10001053  e8a1020000           CALL 0x100012f9
10001058  85c0                 TEST EAX,EAX
1000105a  0f851e020000         JNZ 0x1000127e
10001060  8d45fe               LEA EAX,[EBP + -0x2]
10001063  50                   PUSH EAX
10001064  56                   PUSH ESI
10001065  57                   PUSH EDI
10001066  e8dd020000           CALL 0x10001348
1000106b  85c0                 TEST EAX,EAX
1000106d  0f850b020000         JNZ 0x1000127e
10001073  6a02                 PUSH 0x2
10001075  56                   PUSH ESI
10001076  57                   PUSH EDI
10001077  e87d020000           CALL 0x100012f9
1000107c  85c0                 TEST EAX,EAX
1000107e  0f85fa010000         JNZ 0x1000127e
10001084  0fbf45fe             MOVSX EAX,word ptr [EBP + -0x2]
10001088  c1e002               SHL EAX,0x2
1000108b  50                   PUSH EAX
1000108c  56                   PUSH ESI
1000108d  57                   PUSH EDI
1000108e  e866020000           CALL 0x100012f9
10001093  85c0                 TEST EAX,EAX
10001095  7416                 JZ 0x100010ad
10001097  e9e2010000           JMP 0x1000127e
1000109c  6a02                 PUSH 0x2
1000109e  56                   PUSH ESI
1000109f  57                   PUSH EDI
100010a0  e854020000           CALL 0x100012f9
100010a5  85c0                 TEST EAX,EAX
100010a7  0f85d1010000         JNZ 0x1000127e
100010ad  8d45fa               LEA EAX,[EBP + -0x6]
100010b0  50                   PUSH EAX
100010b1  56                   PUSH ESI
100010b2  57                   PUSH EDI
100010b3  e890020000           CALL 0x10001348
100010b8  85c0                 TEST EAX,EAX
100010ba  0f85be010000         JNZ 0x1000127e
100010c0  0fbf45fa             MOVSX EAX,word ptr [EBP + -0x6]
100010c4  c1e003               SHL EAX,0x3
100010c7  50                   PUSH EAX
100010c8  56                   PUSH ESI
100010c9  57                   PUSH EDI
100010ca  e82a020000           CALL 0x100012f9
100010cf  85c0                 TEST EAX,EAX
100010d1  0f85a7010000         JNZ 0x1000127e
100010d7  6a16                 PUSH 0x16
100010d9  8d45b0               LEA EAX,[EBP + -0x50]
100010dc  50                   PUSH EAX
100010dd  57                   PUSH EDI
100010de  e8a4010000           CALL 0x10001287
100010e3  85c0                 TEST EAX,EAX
100010e5  0f8593010000         JNZ 0x1000127e
100010eb  8a45c4               MOV AL,byte ptr [EBP + -0x3c]
100010ee  8845ff               MOV byte ptr [EBP + -0x1],AL
100010f1  0fb6c0               MOVZX EAX,AL
100010f4  85c0                 TEST EAX,EAX
100010f6  7411                 JZ 0x10001109
100010f8  3dff000000           CMP EAX,0xff
100010fd  7445                 JZ 0x10001144
100010ff  b801000480           MOV EAX,0x80040001
10001104  e975010000           JMP 0x1000127e
10001109  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
1000110c  b801000000           MOV EAX,0x1
10001111  8b5518               MOV EDX,dword ptr [EBP + 0x18]
10001114  8901                 MOV dword ptr [ECX],EAX
10001116  ff75b8               PUSH dword ptr [EBP + -0x48]
10001119  8902                 MOV dword ptr [EDX],EAX
1000111b  e893020000           CALL 0x100013b3
10001120  ff75bc               PUSH dword ptr [EBP + -0x44]
10001123  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10001126  0fb7d0               MOVZX EDX,AX
10001129  8911                 MOV dword ptr [ECX],EDX
1000112b  e891020000           CALL 0x100013c1
10001130  8b5d1c               MOV EBX,dword ptr [EBP + 0x1c]
10001133  ff75c0               PUSH dword ptr [EBP + -0x40]
10001136  8903                 MOV dword ptr [EBX],EAX
10001138  e884020000           CALL 0x100013c1
1000113d  8b7d20               MOV EDI,dword ptr [EBP + 0x20]
10001140  8907                 MOV dword ptr [EDI],EAX
10001142  eb71                 JMP 0x100011b5
10001144  6a2a                 PUSH 0x2a
10001146  8d45c6               LEA EAX,[EBP + -0x3a]
10001149  50                   PUSH EAX
1000114a  57                   PUSH EDI
1000114b  e837010000           CALL 0x10001287
10001150  85c0                 TEST EAX,EAX
10001152  0f8526010000         JNZ 0x1000127e
10001158  ff75b4               PUSH dword ptr [EBP + -0x4c]
1000115b  e861020000           CALL 0x100013c1
10001160  8b4d14               MOV ECX,dword ptr [EBP + 0x14]
10001163  ff75b8               PUSH dword ptr [EBP + -0x48]
10001166  8901                 MOV dword ptr [ECX],EAX
10001168  e846020000           CALL 0x100013b3
1000116d  ff75bc               PUSH dword ptr [EBP + -0x44]
10001170  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10001173  0fb7c0               MOVZX EAX,AX
10001176  8901                 MOV dword ptr [ECX],EAX
10001178  e844020000           CALL 0x100013c1
1000117d  8b5d1c               MOV EBX,dword ptr [EBP + 0x1c]
10001180  ff75c0               PUSH dword ptr [EBP + -0x40]
10001183  8903                 MOV dword ptr [EBX],EAX
10001185  e837020000           CALL 0x100013c1
1000118a  8b7d20               MOV EDI,dword ptr [EBP + 0x20]
1000118d  ff75e0               PUSH dword ptr [EBP + -0x20]
10001190  8907                 MOV dword ptr [EDI],EAX
10001192  e81c020000           CALL 0x100013b3
10001197  0fb7c0               MOVZX EAX,AX
1000119a  8b4d18               MOV ECX,dword ptr [EBP + 0x18]
1000119d  83f808               CMP EAX,0x8
100011a0  8901                 MOV dword ptr [ECX],EAX
100011a2  7506                 JNZ 0x100011aa
100011a4  c70101000000         MOV dword ptr [ECX],0x1
100011aa  833910               CMP dword ptr [ECX],0x10
100011ad  7506                 JNZ 0x100011b5
100011af  c70102000000         MOV dword ptr [ECX],0x2
100011b5  8b4524               MOV EAX,dword ptr [EBP + 0x24]
100011b8  85c0                 TEST EAX,EAX
100011ba  7461                 JZ 0x1000121d
100011bc  7d1f                 JGE 0x100011dd
100011be  f7d8                 NEG EAX
100011c0  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100011c3  8945f4               MOV dword ptr [EBP + -0xc],EAX
100011c6  db45f4               FILD dword ptr [EBP + -0xc]
100011c9  d90500000110         FLD float ptr [0x10010000]
100011cf  d8f1                 FDIV ST0,ST1
100011d1  d95df4               FSTP float ptr [EBP + -0xc]
100011d4  da39                 FIDIVR dword ptr [ECX]
100011d6  e8d5590000           CALL 0x10006bb0
100011db  eb0e                 JMP 0x100011eb
100011dd  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100011e0  8945f4               MOV dword ptr [EBP + -0xc],EAX
100011e3  db45f4               FILD dword ptr [EBP + -0xc]
100011e6  da31                 FIDIV dword ptr [ECX]
100011e8  d95df4               FSTP float ptr [EBP + -0xc]
100011eb  c1e010               SHL EAX,0x10
100011ee  50                   PUSH EAX
100011ef  e8cd010000           CALL 0x100013c1
100011f4  db03                 FILD dword ptr [EBX]
100011f6  8945b8               MOV dword ptr [EBP + -0x48],EAX
100011f9  d84df4               FMUL float ptr [EBP + -0xc]
100011fc  e8af590000           CALL 0x10006bb0
10001201  50                   PUSH EAX
10001202  e8ba010000           CALL 0x100013c1
10001207  db07                 FILD dword ptr [EDI]
10001209  8945bc               MOV dword ptr [EBP + -0x44],EAX
1000120c  d84df4               FMUL float ptr [EBP + -0xc]
1000120f  e89c590000           CALL 0x10006bb0
10001214  50                   PUSH EAX
10001215  e8a7010000           CALL 0x100013c1
1000121a  8945c0               MOV dword ptr [EBP + -0x40],EAX
1000121d  8b4528               MOV EAX,dword ptr [EBP + 0x28]
10001220  85c0                 TEST EAX,EAX
10001222  7e0f                 JLE 0x10001233
10001224  807dffff             CMP byte ptr [EBP + -0x1],0xff
10001228  7509                 JNZ 0x10001233
1000122a  50                   PUSH EAX
1000122b  e891010000           CALL 0x100013c1
10001230  8945b4               MOV dword ptr [EBP + -0x4c],EAX
10001233  833bff               CMP dword ptr [EBX],-0x1
10001236  7506                 JNZ 0x1000123e
10001238  c70300000000         MOV dword ptr [EBX],0x0
1000123e  833fff               CMP dword ptr [EDI],-0x1
10001241  7506                 JNZ 0x10001249
10001243  c70700000000         MOV dword ptr [EDI],0x0
10001249  0fb645ff             MOVZX EAX,byte ptr [EBP + -0x1]
1000124d  85c0                 TEST EAX,EAX
1000124f  7409                 JZ 0x1000125a
10001251  3dff000000           CMP EAX,0xff
10001256  7414                 JZ 0x1000126c
10001258  eb22                 JMP 0x1000127c
1000125a  6a16                 PUSH 0x16
1000125c  8d45b0               LEA EAX,[EBP + -0x50]
1000125f  50                   PUSH EAX
10001260  56                   PUSH ESI
10001261  e85a000000           CALL 0x100012c0
10001266  85c0                 TEST EAX,EAX
10001268  7412                 JZ 0x1000127c
1000126a  eb12                 JMP 0x1000127e
1000126c  6a40                 PUSH 0x40
1000126e  8d45b0               LEA EAX,[EBP + -0x50]
10001271  50                   PUSH EAX
10001272  56                   PUSH ESI
10001273  e848000000           CALL 0x100012c0
10001278  85c0                 TEST EAX,EAX
1000127a  7502                 JNZ 0x1000127e
1000127c  33c0                 XOR EAX,EAX
1000127e  5f                   POP EDI
1000127f  5e                   POP ESI
10001280  5b                   POP EBX
10001281  8be5                 MOV ESP,EBP
10001283  5d                   POP EBP
10001284  c22800               RET 0x28

; ==== FUNCTION FUN_10001287 entry=10001287 sig=uint __stdcall FUN_10001287(int * param_1, undefined4 param_2, int param_3)
10001287  55                   PUSH EBP
10001288  8bec                 MOV EBP,ESP
1000128a  83ec04               SUB ESP,0x4
1000128d  8d45fc               LEA EAX,[EBP + -0x4]
10001290  50                   PUSH EAX
10001291  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001294  ff7510               PUSH dword ptr [EBP + 0x10]
10001297  ff750c               PUSH dword ptr [EBP + 0xc]
1000129a  50                   PUSH EAX
1000129b  8b00                 MOV EAX,dword ptr [EAX]
1000129d  ff5014               CALL dword ptr [EAX + 0x14]
100012a0  85c0                 TEST EAX,EAX
100012a2  7516                 JNZ 0x100012ba
100012a4  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100012a7  2b4510               SUB EAX,dword ptr [EBP + 0x10]
100012aa  83f801               CMP EAX,0x1
100012ad  b800000000           MOV EAX,0x0
100012b2  83d0ff               ADC EAX,-0x1
100012b5  2501000480           AND EAX,0x80040001
100012ba  8be5                 MOV ESP,EBP
100012bc  5d                   POP EBP
100012bd  c20c00               RET 0xc

; ==== FUNCTION FUN_100012c0 entry=100012c0 sig=uint __stdcall FUN_100012c0(int * param_1, undefined4 param_2, int param_3)
100012c0  55                   PUSH EBP
100012c1  8bec                 MOV EBP,ESP
100012c3  83ec04               SUB ESP,0x4
100012c6  8d45fc               LEA EAX,[EBP + -0x4]
100012c9  50                   PUSH EAX
100012ca  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100012cd  ff7510               PUSH dword ptr [EBP + 0x10]
100012d0  ff750c               PUSH dword ptr [EBP + 0xc]
100012d3  50                   PUSH EAX
100012d4  8b00                 MOV EAX,dword ptr [EAX]
100012d6  ff501c               CALL dword ptr [EAX + 0x1c]
100012d9  85c0                 TEST EAX,EAX
100012db  7516                 JNZ 0x100012f3
100012dd  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100012e0  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
100012e3  83f801               CMP EAX,0x1
100012e6  b800000000           MOV EAX,0x0
100012eb  83d0ff               ADC EAX,-0x1
100012ee  2501000480           AND EAX,0x80040001
100012f3  8be5                 MOV ESP,EBP
100012f5  5d                   POP EBP
100012f6  c20c00               RET 0xc

; ==== FUNCTION FUN_100012f9 entry=100012f9 sig=undefined __stdcall FUN_100012f9(int * param_1, int * param_2, uint param_3)
100012f9  55                   PUSH EBP
100012fa  33c0                 XOR EAX,EAX
100012fc  8bec                 MOV EBP,ESP
100012fe  83ec08               SUB ESP,0x8
10001301  53                   PUSH EBX
10001302  56                   PUSH ESI
10001303  57                   PUSH EDI
10001304  33db                 XOR EBX,EBX
10001306  394510               CMP dword ptr [EBP + 0x10],EAX
10001309  7434                 JZ 0x1000133f
1000130b  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000130e  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001311  8d45f8               LEA EAX,[EBP + -0x8]
10001314  8d4dff               LEA ECX,[EBP + -0x1]
10001317  50                   PUSH EAX
10001318  6a01                 PUSH 0x1
1000131a  51                   PUSH ECX
1000131b  8b06                 MOV EAX,dword ptr [ESI]
1000131d  56                   PUSH ESI
1000131e  ff5014               CALL dword ptr [EAX + 0x14]
10001321  85c0                 TEST EAX,EAX
10001323  751a                 JNZ 0x1000133f
10001325  8d45f8               LEA EAX,[EBP + -0x8]
10001328  8d4dff               LEA ECX,[EBP + -0x1]
1000132b  50                   PUSH EAX
1000132c  6a01                 PUSH 0x1
1000132e  51                   PUSH ECX
1000132f  8b07                 MOV EAX,dword ptr [EDI]
10001331  57                   PUSH EDI
10001332  ff501c               CALL dword ptr [EAX + 0x1c]
10001335  85c0                 TEST EAX,EAX
10001337  7506                 JNZ 0x1000133f
10001339  43                   INC EBX
1000133a  395d10               CMP dword ptr [EBP + 0x10],EBX
1000133d  77d2                 JA 0x10001311
1000133f  5f                   POP EDI
10001340  5e                   POP ESI
10001341  5b                   POP EBX
10001342  8be5                 MOV ESP,EBP
10001344  5d                   POP EBP
10001345  c20c00               RET 0xc

; ==== FUNCTION FUN_10001348 entry=10001348 sig=int __stdcall FUN_10001348(int * param_1, int * param_2, undefined2 * param_3)
10001348  55                   PUSH EBP
10001349  8bec                 MOV EBP,ESP
1000134b  83ec04               SUB ESP,0x4
1000134e  56                   PUSH ESI
1000134f  8d45fc               LEA EAX,[EBP + -0x4]
10001352  57                   PUSH EDI
10001353  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001356  50                   PUSH EAX
10001357  6a02                 PUSH 0x2
10001359  56                   PUSH ESI
1000135a  8b4508               MOV EAX,dword ptr [EBP + 0x8]
1000135d  50                   PUSH EAX
1000135e  8b38                 MOV EDI,dword ptr [EAX]
10001360  ff5714               CALL dword ptr [EDI + 0x14]
10001363  85c0                 TEST EAX,EAX
10001365  7520                 JNZ 0x10001387
10001367  8d45fc               LEA EAX,[EBP + -0x4]
1000136a  50                   PUSH EAX
1000136b  6a02                 PUSH 0x2
1000136d  56                   PUSH ESI
1000136e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001371  50                   PUSH EAX
10001372  8b38                 MOV EDI,dword ptr [EAX]
10001374  ff571c               CALL dword ptr [EDI + 0x1c]
10001377  8bf8                 MOV EDI,EAX
10001379  668b06               MOV AX,word ptr [ESI]
1000137c  50                   PUSH EAX
1000137d  e831000000           CALL 0x100013b3
10001382  668906               MOV word ptr [ESI],AX
10001385  8bc7                 MOV EAX,EDI
10001387  5f                   POP EDI
10001388  5e                   POP ESI
10001389  8be5                 MOV ESP,EBP
1000138b  5d                   POP EBP
1000138c  c20c00               RET 0xc

; ==== FUNCTION FUN_1000138f entry=1000138f sig=undefined __stdcall FUN_1000138f(byte * param_1, int param_2)
1000138f  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001393  53                   PUSH EBX
10001394  8bc8                 MOV ECX,EAX
10001396  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000139a  85d2                 TEST EDX,EDX
1000139c  7e11                 JLE 0x100013af
1000139e  668b19               MOV BX,word ptr [ECX]
100013a1  83c102               ADD ECX,0x2
100013a4  8adf                 MOV BL,BH
100013a6  80f380               XOR BL,0x80
100013a9  8818                 MOV byte ptr [EAX],BL
100013ab  40                   INC EAX
100013ac  4a                   DEC EDX
100013ad  75ef                 JNZ 0x1000139e
100013af  5b                   POP EBX
100013b0  c20800               RET 0x8

; ==== FUNCTION FUN_100013b3 entry=100013b3 sig=undefined2 __stdcall FUN_100013b3(undefined4 param_1)
100013b3  6633c0               XOR AX,AX
100013b6  8a442405             MOV AL,byte ptr [ESP + 0x5]
100013ba  8a642404             MOV AH,byte ptr [ESP + 0x4]
100013be  c20400               RET 0x4

; ==== FUNCTION FUN_100013c1 entry=100013c1 sig=uint __stdcall FUN_100013c1(uint param_1)
100013c1  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100013c5  8bc2                 MOV EAX,EDX
100013c7  8bca                 MOV ECX,EDX
100013c9  c1e110               SHL ECX,0x10
100013cc  2500ff0000           AND EAX,0xff00
100013d1  0bc1                 OR EAX,ECX
100013d3  8bca                 MOV ECX,EDX
100013d5  c1e008               SHL EAX,0x8
100013d8  81e10000ff00         AND ECX,0xff0000
100013de  c1e908               SHR ECX,0x8
100013e1  c1ea18               SHR EDX,0x18
100013e4  0bc1                 OR EAX,ECX
100013e6  0bc2                 OR EAX,EDX
100013e8  c20400               RET 0x4

; ==== FUNCTION FUN_100013eb entry=100013eb sig=undefined __stdcall FUN_100013eb(int param_1, undefined4 param_2, undefined4 param_3)
100013eb  ff74240c             PUSH dword ptr [ESP + 0xc]
100013ef  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100013f3  ff74240c             PUSH dword ptr [ESP + 0xc]
100013f7  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100013fa  51                   PUSH ECX
100013fb  8b01                 MOV EAX,dword ptr [ECX]
100013fd  ff10                 CALL dword ptr [EAX]
100013ff  c20c00               RET 0xc

; ==== FUNCTION FUN_10001402 entry=10001402 sig=undefined __stdcall FUN_10001402(int param_1)
10001402  56                   PUSH ESI
10001403  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001407  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000140a  50                   PUSH EAX
1000140b  8b00                 MOV EAX,dword ptr [EAX]
1000140d  ff5004               CALL dword ptr [EAX + 0x4]
10001410  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001413  40                   INC EAX
10001414  894608               MOV dword ptr [ESI + 0x8],EAX
10001417  5e                   POP ESI
10001418  c20400               RET 0x4

; ==== FUNCTION FUN_1000141b entry=1000141b sig=int __stdcall FUN_1000141b(undefined4 * param_1)
1000141b  53                   PUSH EBX
1000141c  56                   PUSH ESI
1000141d  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001421  57                   PUSH EDI
10001422  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001425  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001428  4e                   DEC ESI
10001429  897308               MOV dword ptr [EBX + 0x8],ESI
1000142c  7520                 JNZ 0x1000144e
1000142e  85db                 TEST EBX,EBX
10001430  7407                 JZ 0x10001439
10001432  8bcb                 MOV ECX,EBX
10001434  e8ca000000           CALL 0x10001503
10001439  ff770c               PUSH dword ptr [EDI + 0xc]
1000143c  53                   PUSH EBX
1000143d  e8d0030000           CALL 0x10001812
10001442  57                   PUSH EDI
10001443  ff0d38100110         DEC dword ptr [0x10011038]
10001449  8b07                 MOV EAX,dword ptr [EDI]
1000144b  ff5008               CALL dword ptr [EAX + 0x8]
1000144e  57                   PUSH EDI
1000144f  8b07                 MOV EAX,dword ptr [EDI]
10001451  ff5008               CALL dword ptr [EAX + 0x8]
10001454  8bc6                 MOV EAX,ESI
10001456  5f                   POP EDI
10001457  5e                   POP ESI
10001458  5b                   POP EBX
10001459  c20400               RET 0x4

; ==== FUNCTION FUN_1000145c entry=1000145c sig=int __stdcall FUN_1000145c(int * param_1, undefined4 * param_2)
1000145c  55                   PUSH EBP
1000145d  8bec                 MOV EBP,ESP
1000145f  83ec04               SUB ESP,0x4
10001462  53                   PUSH EBX
10001463  56                   PUSH ESI
10001464  57                   PUSH EDI
10001465  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001468  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000146f  ff760c               PUSH dword ptr [ESI + 0xc]
10001472  6a28                 PUSH 0x28
10001474  e856030000           CALL 0x100017cf
10001479  8bf8                 MOV EDI,EAX
1000147b  85ff                 TEST EDI,EDI
1000147d  742c                 JZ 0x100014ab
1000147f  56                   PUSH ESI
10001480  897704               MOV dword ptr [EDI + 0x4],ESI
10001483  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000148a  8b06                 MOV EAX,dword ptr [ESI]
1000148c  8b5804               MOV EBX,dword ptr [EAX + 0x4]
1000148f  ffd3                 CALL EBX
10001491  56                   PUSH ESI
10001492  ffd3                 CALL EBX
10001494  ff0538100110         INC dword ptr [0x10011038]
1000149a  85ff                 TEST EDI,EDI
1000149c  740d                 JZ 0x100014ab
1000149e  8d45fc               LEA EAX,[EBP + -0x4]
100014a1  8bcf                 MOV ECX,EDI
100014a3  50                   PUSH EAX
100014a4  e838000000           CALL 0x100014e1
100014a9  eb02                 JMP 0x100014ad
100014ab  33c0                 XOR EAX,EAX
100014ad  85c0                 TEST EAX,EAX
100014af  7410                 JZ 0x100014c1
100014b1  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100014b5  7411                 JZ 0x100014c8
100014b7  50                   PUSH EAX
100014b8  8b18                 MOV EBX,dword ptr [EAX]
100014ba  ff5308               CALL dword ptr [EBX + 0x8]
100014bd  33c0                 XOR EAX,EAX
100014bf  eb07                 JMP 0x100014c8
100014c1  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
100014c8  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100014cb  5f                   POP EDI
100014cc  5e                   POP ESI
100014cd  5b                   POP EBX
100014ce  8901                 MOV dword ptr [ECX],EAX
100014d0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100014d3  8be5                 MOV ESP,EBP
100014d5  5d                   POP EBP
100014d6  c20800               RET 0x8

; ==== FUNCTION FUN_100014d9 entry=100014d9 sig=undefined4 __stdcall FUN_100014d9(void)
100014d9  33c0                 XOR EAX,EAX
100014db  c20400               RET 0x4

; ==== FUNCTION FUN_100014de entry=100014de sig=undefined __stdcall FUN_100014de(void)
100014de  c20400               RET 0x4

; ==== FUNCTION FUN_100014e1 entry=100014e1 sig=undefined4 * __thiscall FUN_100014e1(void * this, undefined4 * param_1)
100014e1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100014e5  33d2                 XOR EDX,EDX
100014e7  c70108000110         MOV dword ptr [ECX],0x10010008
100014ed  8910                 MOV dword ptr [EAX],EDX
100014ef  89510c               MOV dword ptr [ECX + 0xc],EDX
100014f2  895110               MOV dword ptr [ECX + 0x10],EDX
100014f5  8bc1                 MOV EAX,ECX
100014f7  895114               MOV dword ptr [ECX + 0x14],EDX
100014fa  895118               MOV dword ptr [ECX + 0x18],EDX
100014fd  88511c               MOV byte ptr [ECX + 0x1c],DL
10001500  c20400               RET 0x4

; ==== FUNCTION FUN_10001503 entry=10001503 sig=undefined __fastcall FUN_10001503(undefined4 * param_1)
10001503  55                   PUSH EBP
10001504  c70108000110         MOV dword ptr [ECX],0x10010008
1000150a  8bec                 MOV EBP,ESP
1000150c  83ec04               SUB ESP,0x4
1000150f  56                   PUSH ESI
10001510  8d710c               LEA ESI,[ECX + 0xc]
10001513  833e00               CMP dword ptr [ESI],0x0
10001516  743d                 JZ 0x10001555
10001518  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000151b  8d4dfc               LEA ECX,[EBP + -0x4]
1000151e  51                   PUSH ECX
1000151f  68b0000110           PUSH 0x100100b0
10001524  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001527  50                   PUSH EAX
10001528  8b00                 MOV EAX,dword ptr [EAX]
1000152a  ff10                 CALL dword ptr [EAX]
1000152c  85c0                 TEST EAX,EAX
1000152e  7525                 JNZ 0x10001555
10001530  ff36                 PUSH dword ptr [ESI]
10001532  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001535  ff75fc               PUSH dword ptr [EBP + -0x4]
10001538  8b01                 MOV EAX,dword ptr [ECX]
1000153a  ff5024               CALL dword ptr [EAX + 0x24]
1000153d  ff36                 PUSH dword ptr [ESI]
1000153f  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10001542  ff75fc               PUSH dword ptr [EBP + -0x4]
10001545  8b02                 MOV EAX,dword ptr [EDX]
10001547  ff5014               CALL dword ptr [EAX + 0x14]
1000154a  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
1000154d  ff75fc               PUSH dword ptr [EBP + -0x4]
10001550  8b01                 MOV EAX,dword ptr [ECX]
10001552  ff5008               CALL dword ptr [EAX + 0x8]
10001555  5e                   POP ESI
10001556  8be5                 MOV ESP,EBP
10001558  5d                   POP EBP
10001559  c3                   RET

; ==== FUNCTION FUN_1000155a entry=1000155a sig=int __stdcall FUN_1000155a(int param_1, undefined4 param_2)
1000155a  55                   PUSH EBP
1000155b  8bec                 MOV EBP,ESP
1000155d  83ec04               SUB ESP,0x4
10001560  56                   PUSH ESI
10001561  8d4dfc               LEA ECX,[EBP + -0x4]
10001564  57                   PUSH EDI
10001565  33f6                 XOR ESI,ESI
10001567  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000156a  51                   PUSH ECX
1000156b  68b0000110           PUSH 0x100100b0
10001570  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10001573  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001576  50                   PUSH EAX
10001577  8b00                 MOV EAX,dword ptr [EAX]
10001579  ff10                 CALL dword ptr [EAX]
1000157b  85c0                 TEST EAX,EAX
1000157d  7404                 JZ 0x10001583
1000157f  8bf0                 MOV ESI,EAX
10001581  eb31                 JMP 0x100015b4
10001583  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001586  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001589  50                   PUSH EAX
1000158a  89470c               MOV dword ptr [EDI + 0xc],EAX
1000158d  8b01                 MOV EAX,dword ptr [ECX]
1000158f  ff75fc               PUSH dword ptr [EBP + -0x4]
10001592  ff5020               CALL dword ptr [EAX + 0x20]
10001595  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10001598  894710               MOV dword ptr [EDI + 0x10],EAX
1000159b  ff770c               PUSH dword ptr [EDI + 0xc]
1000159e  8b02                 MOV EAX,dword ptr [EDX]
100015a0  ff75fc               PUSH dword ptr [EBP + -0x4]
100015a3  ff5018               CALL dword ptr [EAX + 0x18]
100015a6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100015a9  894714               MOV dword ptr [EDI + 0x14],EAX
100015ac  8b01                 MOV EAX,dword ptr [ECX]
100015ae  ff75fc               PUSH dword ptr [EBP + -0x4]
100015b1  ff5008               CALL dword ptr [EAX + 0x8]
100015b4  8bc6                 MOV EAX,ESI
100015b6  5f                   POP EDI
100015b7  5e                   POP ESI
100015b8  8be5                 MOV ESP,EBP
100015ba  5d                   POP EBP
100015bb  c20800               RET 0x8

; ==== FUNCTION FUN_100015be entry=100015be sig=undefined4 __stdcall FUN_100015be(int param_1, undefined4 param_2, undefined4 param_3)
100015be  33c0                 XOR EAX,EAX
100015c0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100015c4  38421c               CMP byte ptr [EDX + 0x1c],AL
100015c7  7407                 JZ 0x100015d0
100015c9  b851000480           MOV EAX,0x80040051
100015ce  eb19                 JMP 0x100015e9
100015d0  c7421800000000       MOV dword ptr [EDX + 0x18],0x0
100015d7  c6421c01             MOV byte ptr [EDX + 0x1c],0x1
100015db  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100015df  894a20               MOV dword ptr [EDX + 0x20],ECX
100015e2  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100015e6  894a24               MOV dword ptr [EDX + 0x24],ECX
100015e9  c20c00               RET 0xc

; ==== FUNCTION FUN_100015ec entry=100015ec sig=undefined4 __stdcall FUN_100015ec(int param_1)
100015ec  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100015f0  c6401c00             MOV byte ptr [EAX + 0x1c],0x0
100015f4  33c0                 XOR EAX,EAX
100015f6  c20400               RET 0x4

; ==== FUNCTION FUN_100015f9 entry=100015f9 sig=undefined4 __stdcall FUN_100015f9(int param_1, void * param_2, uint param_3, size_t * param_4)
100015f9  55                   PUSH EBP
100015fa  8bec                 MOV EBP,ESP
100015fc  53                   PUSH EBX
100015fd  56                   PUSH ESI
100015fe  57                   PUSH EDI
100015ff  33f6                 XOR ESI,ESI
10001601  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10001604  807b1c00             CMP byte ptr [EBX + 0x1c],0x0
10001608  7507                 JNZ 0x10001611
1000160a  be50000480           MOV ESI,0x80040050
1000160f  eb47                 JMP 0x10001658
10001611  837b2002             CMP dword ptr [EBX + 0x20],0x2
10001615  7507                 JNZ 0x1000161e
10001617  be55000480           MOV ESI,0x80040055
1000161c  eb3a                 JMP 0x10001658
1000161e  8b7b14               MOV EDI,dword ptr [EBX + 0x14]
10001621  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
10001624  3bf9                 CMP EDI,ECX
10001626  7707                 JA 0x1000162f
10001628  be54000480           MOV ESI,0x80040054
1000162d  eb29                 JMP 0x10001658
1000162f  2bf9                 SUB EDI,ECX
10001631  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10001634  3bf8                 CMP EDI,EAX
10001636  7202                 JC 0x1000163a
10001638  8bf8                 MOV EDI,EAX
1000163a  57                   PUSH EDI
1000163b  8b4310               MOV EAX,dword ptr [EBX + 0x10]
1000163e  03c1                 ADD EAX,ECX
10001640  50                   PUSH EAX
10001641  ff750c               PUSH dword ptr [EBP + 0xc]
10001644  e807560000           CALL 0x10006c50
10001649  83c40c               ADD ESP,0xc
1000164c  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000164f  017b18               ADD dword ptr [EBX + 0x18],EDI
10001652  85c0                 TEST EAX,EAX
10001654  7402                 JZ 0x10001658
10001656  8938                 MOV dword ptr [EAX],EDI
10001658  8bc6                 MOV EAX,ESI
1000165a  5f                   POP EDI
1000165b  5e                   POP ESI
1000165c  5b                   POP EBX
1000165d  5d                   POP EBP
1000165e  c21000               RET 0x10

; ==== FUNCTION FUN_10001661 entry=10001661 sig=undefined4 __stdcall FUN_10001661(int param_1, void * param_2, uint param_3, size_t * param_4)
10001661  55                   PUSH EBP
10001662  8bec                 MOV EBP,ESP
10001664  53                   PUSH EBX
10001665  56                   PUSH ESI
10001666  57                   PUSH EDI
10001667  33ff                 XOR EDI,EDI
10001669  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
1000166c  807b1c00             CMP byte ptr [EBX + 0x1c],0x0
10001670  7507                 JNZ 0x10001679
10001672  bf50000480           MOV EDI,0x80040050
10001677  eb47                 JMP 0x100016c0
10001679  837b2000             CMP dword ptr [EBX + 0x20],0x0
1000167d  7507                 JNZ 0x10001686
1000167f  bf55000480           MOV EDI,0x80040055
10001684  eb3a                 JMP 0x100016c0
10001686  8b7314               MOV ESI,dword ptr [EBX + 0x14]
10001689  8b4b18               MOV ECX,dword ptr [EBX + 0x18]
1000168c  3bf1                 CMP ESI,ECX
1000168e  7707                 JA 0x10001697
10001690  bf58000480           MOV EDI,0x80040058
10001695  eb29                 JMP 0x100016c0
10001697  2bf1                 SUB ESI,ECX
10001699  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000169c  3bf0                 CMP ESI,EAX
1000169e  7202                 JC 0x100016a2
100016a0  8bf0                 MOV ESI,EAX
100016a2  56                   PUSH ESI
100016a3  8b4310               MOV EAX,dword ptr [EBX + 0x10]
100016a6  ff750c               PUSH dword ptr [EBP + 0xc]
100016a9  03c1                 ADD EAX,ECX
100016ab  50                   PUSH EAX
100016ac  e89f550000           CALL 0x10006c50
100016b1  83c40c               ADD ESP,0xc
100016b4  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100016b7  017318               ADD dword ptr [EBX + 0x18],ESI
100016ba  85c0                 TEST EAX,EAX
100016bc  7402                 JZ 0x100016c0
100016be  8930                 MOV dword ptr [EAX],ESI
100016c0  8bc7                 MOV EAX,EDI
100016c2  5f                   POP EDI
100016c3  5e                   POP ESI
100016c4  5b                   POP EBX
100016c5  5d                   POP EBP
100016c6  c21000               RET 0x10

; ==== FUNCTION FUN_100016c9 entry=100016c9 sig=undefined4 __stdcall FUN_100016c9(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
100016c9  33c0                 XOR EAX,EAX
100016cb  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100016cf  38411c               CMP byte ptr [ECX + 0x1c],AL
100016d2  7507                 JNZ 0x100016db
100016d4  b850000480           MOV EAX,0x80040050
100016d9  eb0c                 JMP 0x100016e7
100016db  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100016df  33d2                 XOR EDX,EDX
100016e1  85c9                 TEST ECX,ECX
100016e3  7402                 JZ 0x100016e7
100016e5  8911                 MOV dword ptr [ECX],EDX
100016e7  c21000               RET 0x10

; ==== FUNCTION FUN_100016ea entry=100016ea sig=undefined4 __stdcall FUN_100016ea(int param_1, undefined4 * param_2)
100016ea  33c0                 XOR EAX,EAX
100016ec  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100016f0  38411c               CMP byte ptr [ECX + 0x1c],AL
100016f3  7507                 JNZ 0x100016fc
100016f5  b850000480           MOV EAX,0x80040050
100016fa  eb0d                 JMP 0x10001709
100016fc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001700  85d2                 TEST EDX,EDX
10001702  7405                 JZ 0x10001709
10001704  8b4918               MOV ECX,dword ptr [ECX + 0x18]
10001707  890a                 MOV dword ptr [EDX],ECX
10001709  c20800               RET 0x8

; ==== FUNCTION FUN_1000170c entry=1000170c sig=undefined4 __stdcall FUN_1000170c(int param_1, undefined4 param_2)
1000170c  33c0                 XOR EAX,EAX
1000170e  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10001712  38421c               CMP byte ptr [EDX + 0x1c],AL
10001715  7507                 JNZ 0x1000171e
10001717  b850000480           MOV EAX,0x80040050
1000171c  eb07                 JMP 0x10001725
1000171e  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10001722  894a18               MOV dword ptr [EDX + 0x18],ECX
10001725  c20800               RET 0x8

; ==== FUNCTION FUN_10001728 entry=10001728 sig=undefined4 __stdcall FUN_10001728(int param_1, undefined4 * param_2)
10001728  33c0                 XOR EAX,EAX
1000172a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000172e  38411c               CMP byte ptr [ECX + 0x1c],AL
10001731  7507                 JNZ 0x1000173a
10001733  b850000480           MOV EAX,0x80040050
10001738  eb0d                 JMP 0x10001747
1000173a  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000173e  85d2                 TEST EDX,EDX
10001740  7405                 JZ 0x10001747
10001742  8b4914               MOV ECX,dword ptr [ECX + 0x14]
10001745  890a                 MOV dword ptr [EDX],ECX
10001747  c20800               RET 0x8

; ==== FUNCTION FUN_1000174a entry=1000174a sig=undefined4 __stdcall FUN_1000174a(int param_1)
1000174a  33c0                 XOR EAX,EAX
1000174c  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001750  38411c               CMP byte ptr [ECX + 0x1c],AL
10001753  7505                 JNZ 0x1000175a
10001755  b850000480           MOV EAX,0x80040050
1000175a  c20400               RET 0x4

; ==== FUNCTION FUN_1000175d entry=1000175d sig=undefined4 __stdcall FUN_1000175d(int param_1, undefined4 * param_2, undefined4 * param_3)
1000175d  56                   PUSH ESI
1000175e  33c0                 XOR EAX,EAX
10001760  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001764  38461c               CMP byte ptr [ESI + 0x1c],AL
10001767  7507                 JNZ 0x10001770
10001769  b850000480           MOV EAX,0x80040050
1000176e  eb1a                 JMP 0x1000178a
10001770  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10001774  85c9                 TEST ECX,ECX
10001776  7405                 JZ 0x1000177d
10001778  8b5620               MOV EDX,dword ptr [ESI + 0x20]
1000177b  8911                 MOV dword ptr [ECX],EDX
1000177d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10001781  85c9                 TEST ECX,ECX
10001783  7405                 JZ 0x1000178a
10001785  8b5624               MOV EDX,dword ptr [ESI + 0x24]
10001788  8911                 MOV dword ptr [ECX],EDX
1000178a  5e                   POP ESI
1000178b  c20c00               RET 0xc

; ==== FUNCTION FUN_1000178e entry=1000178e sig=undefined4 __stdcall FUN_1000178e(undefined4 param_1)
1000178e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001792  a334100110           MOV [0x10011034],EAX
10001797  b801000000           MOV EAX,0x1
1000179c  c20c00               RET 0xc

; ==== FUNCTION FUN_1000179f entry=1000179f sig=undefined4 __stdcall FUN_1000179f(int * param_1, int * param_2)
1000179f  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100017a3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100017a7  8b01                 MOV EAX,dword ptr [ECX]
100017a9  3902                 CMP dword ptr [EDX],EAX
100017ab  751d                 JNZ 0x100017ca
100017ad  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100017b0  394204               CMP dword ptr [EDX + 0x4],EAX
100017b3  7515                 JNZ 0x100017ca
100017b5  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100017b8  394208               CMP dword ptr [EDX + 0x8],EAX
100017bb  750d                 JNZ 0x100017ca
100017bd  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100017c0  39420c               CMP dword ptr [EDX + 0xc],EAX
100017c3  b801000000           MOV EAX,0x1
100017c8  7402                 JZ 0x100017cc
100017ca  33c0                 XOR EAX,EAX
100017cc  c20800               RET 0x8

; ==== FUNCTION FUN_100017cf entry=100017cf sig=int __stdcall FUN_100017cf(undefined4 param_1, int * param_2)
100017cf  53                   PUSH EBX
100017d0  56                   PUSH ESI
100017d1  8b742410             MOV ESI,dword ptr [ESP + 0x10]
100017d5  57                   PUSH EDI
100017d6  8b06                 MOV EAX,dword ptr [ESI]
100017d8  8b780c               MOV EDI,dword ptr [EAX + 0xc]
100017db  ff742410             PUSH dword ptr [ESP + 0x10]
100017df  56                   PUSH ESI
100017e0  ffd7                 CALL EDI
100017e2  85c0                 TEST EAX,EAX
100017e4  7526                 JNZ 0x1000180c
100017e6  6a00                 PUSH 0x0
100017e8  e8b3550000           CALL 0x10006da0
100017ed  83c404               ADD ESP,0x4
100017f0  8bd8                 MOV EBX,EAX
100017f2  53                   PUSH EBX
100017f3  e8a8550000           CALL 0x10006da0
100017f8  83c404               ADD ESP,0x4
100017fb  85db                 TEST EBX,EBX
100017fd  740b                 JZ 0x1000180a
100017ff  ff742410             PUSH dword ptr [ESP + 0x10]
10001803  ffd3                 CALL EBX
10001805  83c404               ADD ESP,0x4
10001808  ebd1                 JMP 0x100017db
1000180a  33c0                 XOR EAX,EAX
1000180c  5f                   POP EDI
1000180d  5e                   POP ESI
1000180e  5b                   POP EBX
1000180f  c20800               RET 0x8

; ==== FUNCTION FUN_10001812 entry=10001812 sig=undefined __stdcall FUN_10001812(undefined4 param_1, int * param_2)
10001812  ff742404             PUSH dword ptr [ESP + 0x4]
10001816  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000181a  50                   PUSH EAX
1000181b  8b00                 MOV EAX,dword ptr [EAX]
1000181d  ff5010               CALL dword ptr [EAX + 0x10]
10001820  c20800               RET 0x8

; ==== FUNCTION DllGetClassObject entry=10001823 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10001823  b805000480           MOV EAX,0x80040005
10001828  c20c00               RET 0xc

; ==== FUNCTION DllCanUnloadNow entry=1000182b sig=HRESULT __stdcall DllCanUnloadNow(void)
1000182b  833d3810011001       CMP dword ptr [0x10011038],0x1
10001832  b800000000           MOV EAX,0x0
10001837  83d0ff               ADC EAX,-0x1
1000183a  2503000480           AND EAX,0x80040003
1000183f  c3                   RET

; ==== FUNCTION FUN_10001840 entry=10001840 sig=undefined4 __stdcall FUN_10001840(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
10001840  55                   PUSH EBP
10001841  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001845  8bec                 MOV EBP,ESP
10001847  8b0a                 MOV ECX,dword ptr [EDX]
10001849  8b4510               MOV EAX,dword ptr [EBP + 0x10]
1000184c  8901                 MOV dword ptr [ECX],EAX
1000184e  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
10001851  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001854  8901                 MOV dword ptr [ECX],EAX
10001856  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
10001859  8b4518               MOV EAX,dword ptr [EBP + 0x18]
1000185c  5d                   POP EBP
1000185d  8901                 MOV dword ptr [ECX],EAX
1000185f  b801000000           MOV EAX,0x1
10001864  c6420c01             MOV byte ptr [EDX + 0xc],0x1
10001868  c21800               RET 0x18

; ==== FUNCTION DllGetClassForm entry=1000186b sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
1000186b  55                   PUSH EBP
1000186c  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10001870  8bec                 MOV EBP,ESP
10001872  83ec10               SUB ESP,0x10
10001875  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10001878  8b5514               MOV EDX,dword ptr [EBP + 0x14]
1000187b  8945f0               MOV dword ptr [EBP + -0x10],EAX
1000187e  894df4               MOV dword ptr [EBP + -0xc],ECX
10001881  8d45f0               LEA EAX,[EBP + -0x10]
10001884  8955f8               MOV dword ptr [EBP + -0x8],EDX
10001887  c645fc00             MOV byte ptr [EBP + -0x4],0x0
1000188b  50                   PUSH EAX
1000188c  6a00                 PUSH 0x0
1000188e  6840180010           PUSH 0x10001840
10001893  ff7508               PUSH dword ptr [EBP + 0x8]
10001896  e811000000           CALL 0x100018ac
1000189b  807dfc01             CMP byte ptr [EBP + -0x4],0x1
1000189f  1bc0                 SBB EAX,EAX
100018a1  8be5                 MOV ESP,EBP
100018a3  2505000480           AND EAX,0x80040005
100018a8  5d                   POP EBP
100018a9  c21000               RET 0x10

; ==== FUNCTION FUN_100018ac entry=100018ac sig=int __stdcall FUN_100018ac(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
100018ac  55                   PUSH EBP
100018ad  8bec                 MOV EBP,ESP
100018af  53                   PUSH EBX
100018b0  56                   PUSH ESI
100018b1  33db                 XOR EBX,EBX
100018b3  57                   PUSH EDI
100018b4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100018b7  3bf3                 CMP ESI,EBX
100018b9  741d                 JZ 0x100018d8
100018bb  bfe0010110           MOV EDI,0x100101e0
100018c0  57                   PUSH EDI
100018c1  56                   PUSH ESI
100018c2  e8d8feffff           CALL 0x1000179f
100018c7  85c0                 TEST EAX,EAX
100018c9  750d                 JNZ 0x100018d8
100018cb  b850000110           MOV EAX,0x10010050
100018d0  3bc7                 CMP EAX,EDI
100018d2  0f8592000000         JNZ 0x1000196a
100018d8  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100018dc  bb00000000           MOV EBX,0x0
100018e1  741b                 JZ 0x100018fe
100018e3  ff7514               PUSH dword ptr [EBP + 0x14]
100018e6  68631c0010           PUSH 0x10001c63
100018eb  68531c0010           PUSH 0x10001c53
100018f0  6a1c                 PUSH 0x1c
100018f2  6a01                 PUSH 0x1
100018f4  68e0010110           PUSH 0x100101e0
100018f9  ff550c               CALL dword ptr [EBP + 0xc]
100018fc  8bd8                 MOV EBX,EAX
100018fe  85db                 TEST EBX,EBX
10001900  0f85cc000000         JNZ 0x100019d2
10001906  837d1000             CMP dword ptr [EBP + 0x10],0x0
1000190a  745e                 JZ 0x1000196a
1000190c  ff7514               PUSH dword ptr [EBP + 0x14]
1000190f  68d61b0010           PUSH 0x10001bd6
10001914  6a01                 PUSH 0x1
10001916  bfe0010110           MOV EDI,0x100101e0
1000191b  68e0000110           PUSH 0x100100e0
10001920  6a01                 PUSH 0x1
10001922  57                   PUSH EDI
10001923  ff5510               CALL dword ptr [EBP + 0x10]
10001926  8bd8                 MOV EBX,EAX
10001928  85db                 TEST EBX,EBX
1000192a  0f85a2000000         JNZ 0x100019d2
10001930  ff7514               PUSH dword ptr [EBP + 0x14]
10001933  68151e0010           PUSH 0x10001e15
10001938  6a01                 PUSH 0x1
1000193a  68d0010110           PUSH 0x100101d0
1000193f  6a01                 PUSH 0x1
10001941  57                   PUSH EDI
10001942  ff5510               CALL dword ptr [EBP + 0x10]
10001945  8bd8                 MOV EBX,EAX
10001947  85db                 TEST EBX,EBX
10001949  0f8583000000         JNZ 0x100019d2
1000194f  ff7514               PUSH dword ptr [EBP + 0x14]
10001952  6857240010           PUSH 0x10002457
10001957  6a01                 PUSH 0x1
10001959  6890010110           PUSH 0x10010190
1000195e  6a01                 PUSH 0x1
10001960  57                   PUSH EDI
10001961  ff5510               CALL dword ptr [EBP + 0x10]
10001964  8bd8                 MOV EBX,EAX
10001966  85db                 TEST EBX,EBX
10001968  7568                 JNZ 0x100019d2
1000196a  85f6                 TEST ESI,ESI
1000196c  7419                 JZ 0x10001987
1000196e  bf20020110           MOV EDI,0x10010220
10001973  57                   PUSH EDI
10001974  56                   PUSH ESI
10001975  e825feffff           CALL 0x1000179f
1000197a  85c0                 TEST EAX,EAX
1000197c  7509                 JNZ 0x10001987
1000197e  b850000110           MOV EAX,0x10010050
10001983  3bc7                 CMP EAX,EDI
10001985  754b                 JNZ 0x100019d2
10001987  837d0c00             CMP dword ptr [EBP + 0xc],0x0
1000198b  bb00000000           MOV EBX,0x0
10001990  741b                 JZ 0x100019ad
10001992  ff7514               PUSH dword ptr [EBP + 0x14]
10001995  68de140010           PUSH 0x100014de
1000199a  68d9140010           PUSH 0x100014d9
1000199f  6a18                 PUSH 0x18
100019a1  6a01                 PUSH 0x1
100019a3  6820020110           PUSH 0x10010220
100019a8  ff550c               CALL dword ptr [EBP + 0xc]
100019ab  8bd8                 MOV EBX,EAX
100019ad  85db                 TEST EBX,EBX
100019af  7521                 JNZ 0x100019d2
100019b1  837d1000             CMP dword ptr [EBP + 0x10],0x0
100019b5  741b                 JZ 0x100019d2
100019b7  ff7514               PUSH dword ptr [EBP + 0x14]
100019ba  685c140010           PUSH 0x1000145c
100019bf  6a01                 PUSH 0x1
100019c1  6800010110           PUSH 0x10010100
100019c6  6a01                 PUSH 0x1
100019c8  6820020110           PUSH 0x10010220
100019cd  ff5510               CALL dword ptr [EBP + 0x10]
100019d0  8bd8                 MOV EBX,EAX
100019d2  8bc3                 MOV EAX,EBX
100019d4  5f                   POP EDI
100019d5  5e                   POP ESI
100019d6  5b                   POP EBX
100019d7  5d                   POP EBP
100019d8  c21000               RET 0x10

; ==== FUNCTION FUN_100019db entry=100019db sig=bool __stdcall FUN_100019db(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100019db  56                   PUSH ESI
100019dc  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100019e0  ff36                 PUSH dword ptr [ESI]
100019e2  ff742414             PUSH dword ptr [ESP + 0x14]
100019e6  e8b4fdffff           CALL 0x1000179f
100019eb  85c0                 TEST EAX,EAX
100019ed  b800000000           MOV EAX,0x0
100019f2  740c                 JZ 0x10001a00
100019f4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100019f8  894604               MOV dword ptr [ESI + 0x4],EAX
100019fb  b801000000           MOV EAX,0x1
10001a00  5e                   POP ESI
10001a01  c21800               RET 0x18

; ==== FUNCTION DllGetInterface entry=10001a04 sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
10001a04  55                   PUSH EBP
10001a05  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a09  8bec                 MOV EBP,ESP
10001a0b  83ec08               SUB ESP,0x8
10001a0e  56                   PUSH ESI
10001a0f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10001a12  33f6                 XOR ESI,ESI
10001a14  8d45f8               LEA EAX,[EBP + -0x8]
10001a17  50                   PUSH EAX
10001a18  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001a1b  68db190010           PUSH 0x100019db
10001a20  56                   PUSH ESI
10001a21  ff750c               PUSH dword ptr [EBP + 0xc]
10001a24  e883feffff           CALL 0x100018ac
10001a29  b804000480           MOV EAX,0x80040004
10001a2e  3975fc               CMP dword ptr [EBP + -0x4],ESI
10001a31  7409                 JZ 0x10001a3c
10001a33  ff7514               PUSH dword ptr [EBP + 0x14]
10001a36  ff7508               PUSH dword ptr [EBP + 0x8]
10001a39  ff55fc               CALL dword ptr [EBP + -0x4]
10001a3c  5e                   POP ESI
10001a3d  8be5                 MOV ESP,EBP
10001a3f  5d                   POP EBP
10001a40  c21000               RET 0x10

; ==== FUNCTION FUN_10001a43 entry=10001a43 sig=undefined4 __stdcall FUN_10001a43(undefined4 * param_1, undefined4 param_2)
10001a43  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10001a47  56                   PUSH ESI
10001a48  57                   PUSH EDI
10001a49  ff02                 INC dword ptr [EDX]
10001a4b  83c204               ADD EDX,0x4
10001a4e  8b3a                 MOV EDI,dword ptr [EDX]
10001a50  85ff                 TEST EDI,EDI
10001a52  742b                 JZ 0x10001a7f
10001a54  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001a58  a5                   MOVSD ES:EDI,ESI
10001a59  a5                   MOVSD ES:EDI,ESI
10001a5a  a5                   MOVSD ES:EDI,ESI
10001a5b  a5                   MOVSD ES:EDI,ESI
10001a5c  8b0a                 MOV ECX,dword ptr [EDX]
10001a5e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001a62  be70000110           MOV ESI,0x10010070
10001a67  894110               MOV dword ptr [ECX + 0x10],EAX
10001a6a  8b3a                 MOV EDI,dword ptr [EDX]
10001a6c  83c714               ADD EDI,0x14
10001a6f  a5                   MOVSD ES:EDI,ESI
10001a70  a5                   MOVSD ES:EDI,ESI
10001a71  a5                   MOVSD ES:EDI,ESI
10001a72  a5                   MOVSD ES:EDI,ESI
10001a73  8b0a                 MOV ECX,dword ptr [EDX]
10001a75  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
10001a7c  830228               ADD dword ptr [EDX],0x28
10001a7f  33c0                 XOR EAX,EAX
10001a81  5f                   POP EDI
10001a82  5e                   POP ESI
10001a83  c21800               RET 0x18

; ==== FUNCTION FUN_10001a86 entry=10001a86 sig=undefined4 __stdcall FUN_10001a86(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
10001a86  55                   PUSH EBP
10001a87  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001a8b  8bec                 MOV EBP,ESP
10001a8d  56                   PUSH ESI
10001a8e  57                   PUSH EDI
10001a8f  ff02                 INC dword ptr [EDX]
10001a91  83c204               ADD EDX,0x4
10001a94  8b3a                 MOV EDI,dword ptr [EDX]
10001a96  85ff                 TEST EDI,EDI
10001a98  7426                 JZ 0x10001ac0
10001a9a  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001a9d  a5                   MOVSD ES:EDI,ESI
10001a9e  a5                   MOVSD ES:EDI,ESI
10001a9f  a5                   MOVSD ES:EDI,ESI
10001aa0  a5                   MOVSD ES:EDI,ESI
10001aa1  8b0a                 MOV ECX,dword ptr [EDX]
10001aa3  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001aa6  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001aa9  894110               MOV dword ptr [ECX + 0x10],EAX
10001aac  8b3a                 MOV EDI,dword ptr [EDX]
10001aae  83c714               ADD EDI,0x14
10001ab1  a5                   MOVSD ES:EDI,ESI
10001ab2  a5                   MOVSD ES:EDI,ESI
10001ab3  a5                   MOVSD ES:EDI,ESI
10001ab4  a5                   MOVSD ES:EDI,ESI
10001ab5  8b0a                 MOV ECX,dword ptr [EDX]
10001ab7  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10001aba  894124               MOV dword ptr [ECX + 0x24],EAX
10001abd  830228               ADD dword ptr [EDX],0x28
10001ac0  33c0                 XOR EAX,EAX
10001ac2  5f                   POP EDI
10001ac3  5e                   POP ESI
10001ac4  5d                   POP EBP
10001ac5  c21800               RET 0x18

; ==== FUNCTION DllGetClassInfo entry=10001ac8 sig=undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
10001ac8  55                   PUSH EBP
10001ac9  8bec                 MOV EBP,ESP
10001acb  83ec08               SUB ESP,0x8
10001ace  56                   PUSH ESI
10001acf  8d45f8               LEA EAX,[EBP + -0x8]
10001ad2  57                   PUSH EDI
10001ad3  33f6                 XOR ESI,ESI
10001ad5  50                   PUSH EAX
10001ad6  8975f8               MOV dword ptr [EBP + -0x8],ESI
10001ad9  68861a0010           PUSH 0x10001a86
10001ade  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001ae1  68431a0010           PUSH 0x10001a43
10001ae6  56                   PUSH ESI
10001ae7  e8c0fdffff           CALL 0x100018ac
10001aec  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001aef  40                   INC EAX
10001af0  6bc028               IMUL EAX,EAX,0x28
10001af3  50                   PUSH EAX
10001af4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10001af7  50                   PUSH EAX
10001af8  8b00                 MOV EAX,dword ptr [EAX]
10001afa  ff500c               CALL dword ptr [EAX + 0xc]
10001afd  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001b00  85c0                 TEST EAX,EAX
10001b02  8901                 MOV dword ptr [ECX],EAX
10001b04  7507                 JNZ 0x10001b0d
10001b06  b802000480           MOV EAX,0x80040002
10001b0b  eb34                 JMP 0x10001b41
10001b0d  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001b10  8d45f8               LEA EAX,[EBP + -0x8]
10001b13  50                   PUSH EAX
10001b14  68861a0010           PUSH 0x10001a86
10001b19  68431a0010           PUSH 0x10001a43
10001b1e  6a00                 PUSH 0x0
10001b20  e887fdffff           CALL 0x100018ac
10001b25  b840000110           MOV EAX,0x10010040
10001b2a  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001b2d  8bf0                 MOV ESI,EAX
10001b2f  a5                   MOVSD ES:EDI,ESI
10001b30  a5                   MOVSD ES:EDI,ESI
10001b31  a5                   MOVSD ES:EDI,ESI
10001b32  a5                   MOVSD ES:EDI,ESI
10001b33  8bf0                 MOV ESI,EAX
10001b35  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001b38  83c714               ADD EDI,0x14
10001b3b  33c0                 XOR EAX,EAX
10001b3d  a5                   MOVSD ES:EDI,ESI
10001b3e  a5                   MOVSD ES:EDI,ESI
10001b3f  a5                   MOVSD ES:EDI,ESI
10001b40  a5                   MOVSD ES:EDI,ESI
10001b41  5f                   POP EDI
10001b42  5e                   POP ESI
10001b43  8be5                 MOV ESP,EBP
10001b45  5d                   POP EBP
10001b46  c20800               RET 0x8

; ==== FUNCTION FUN_10001b49 entry=10001b49 sig=undefined4 * __thiscall FUN_10001b49(void * this, undefined4 * param_1)
10001b49  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001b4d  c70130020110         MOV dword ptr [ECX],0x10010230
10001b53  c70000000000         MOV dword ptr [EAX],0x0
10001b59  8bc1                 MOV EAX,ECX
10001b5b  c20400               RET 0x4

; ==== FUNCTION FUN_10001b5e entry=10001b5e sig=undefined __fastcall FUN_10001b5e(undefined4 * param_1)
10001b5e  c70130020110         MOV dword ptr [ECX],0x10010230
10001b64  c3                   RET

; ==== FUNCTION FUN_10001b65 entry=10001b65 sig=undefined __stdcall FUN_10001b65(int param_1, undefined4 param_2, undefined4 param_3)
10001b65  ff74240c             PUSH dword ptr [ESP + 0xc]
10001b69  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001b6d  ff74240c             PUSH dword ptr [ESP + 0xc]
10001b71  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001b74  51                   PUSH ECX
10001b75  8b01                 MOV EAX,dword ptr [ECX]
10001b77  ff10                 CALL dword ptr [EAX]
10001b79  c20c00               RET 0xc

; ==== FUNCTION FUN_10001b7c entry=10001b7c sig=undefined __stdcall FUN_10001b7c(int param_1)
10001b7c  56                   PUSH ESI
10001b7d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001b81  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001b84  50                   PUSH EAX
10001b85  8b00                 MOV EAX,dword ptr [EAX]
10001b87  ff5004               CALL dword ptr [EAX + 0x4]
10001b8a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001b8d  40                   INC EAX
10001b8e  894608               MOV dword ptr [ESI + 0x8],EAX
10001b91  5e                   POP ESI
10001b92  c20400               RET 0x4

; ==== FUNCTION FUN_10001b95 entry=10001b95 sig=int __stdcall FUN_10001b95(undefined4 * param_1)
10001b95  53                   PUSH EBX
10001b96  56                   PUSH ESI
10001b97  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001b9b  57                   PUSH EDI
10001b9c  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001b9f  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001ba2  4e                   DEC ESI
10001ba3  897308               MOV dword ptr [EBX + 0x8],ESI
10001ba6  7520                 JNZ 0x10001bc8
10001ba8  85db                 TEST EBX,EBX
10001baa  7407                 JZ 0x10001bb3
10001bac  8bcb                 MOV ECX,EBX
10001bae  e8abffffff           CALL 0x10001b5e
10001bb3  ff770c               PUSH dword ptr [EDI + 0xc]
10001bb6  53                   PUSH EBX
10001bb7  e856fcffff           CALL 0x10001812
10001bbc  57                   PUSH EDI
10001bbd  ff0d38100110         DEC dword ptr [0x10011038]
10001bc3  8b07                 MOV EAX,dword ptr [EDI]
10001bc5  ff5008               CALL dword ptr [EAX + 0x8]
10001bc8  57                   PUSH EDI
10001bc9  8b07                 MOV EAX,dword ptr [EDI]
10001bcb  ff5008               CALL dword ptr [EAX + 0x8]
10001bce  8bc6                 MOV EAX,ESI
10001bd0  5f                   POP EDI
10001bd1  5e                   POP ESI
10001bd2  5b                   POP EBX
10001bd3  c20400               RET 0x4

; ==== FUNCTION FUN_10001bd6 entry=10001bd6 sig=int __stdcall FUN_10001bd6(int * param_1, undefined4 * param_2)
10001bd6  55                   PUSH EBP
10001bd7  8bec                 MOV EBP,ESP
10001bd9  83ec04               SUB ESP,0x4
10001bdc  53                   PUSH EBX
10001bdd  56                   PUSH ESI
10001bde  57                   PUSH EDI
10001bdf  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001be2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001be9  ff760c               PUSH dword ptr [ESI + 0xc]
10001bec  6a0c                 PUSH 0xc
10001bee  e8dcfbffff           CALL 0x100017cf
10001bf3  8bf8                 MOV EDI,EAX
10001bf5  85ff                 TEST EDI,EDI
10001bf7  742c                 JZ 0x10001c25
10001bf9  56                   PUSH ESI
10001bfa  897704               MOV dword ptr [EDI + 0x4],ESI
10001bfd  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001c04  8b06                 MOV EAX,dword ptr [ESI]
10001c06  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001c09  ffd3                 CALL EBX
10001c0b  56                   PUSH ESI
10001c0c  ffd3                 CALL EBX
10001c0e  ff0538100110         INC dword ptr [0x10011038]
10001c14  85ff                 TEST EDI,EDI
10001c16  740d                 JZ 0x10001c25
10001c18  8d45fc               LEA EAX,[EBP + -0x4]
10001c1b  8bcf                 MOV ECX,EDI
10001c1d  50                   PUSH EAX
10001c1e  e826ffffff           CALL 0x10001b49
10001c23  eb02                 JMP 0x10001c27
10001c25  33c0                 XOR EAX,EAX
10001c27  85c0                 TEST EAX,EAX
10001c29  7410                 JZ 0x10001c3b
10001c2b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001c2f  7411                 JZ 0x10001c42
10001c31  50                   PUSH EAX
10001c32  8b18                 MOV EBX,dword ptr [EAX]
10001c34  ff5308               CALL dword ptr [EBX + 0x8]
10001c37  33c0                 XOR EAX,EAX
10001c39  eb07                 JMP 0x10001c42
10001c3b  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001c42  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001c45  5f                   POP EDI
10001c46  5e                   POP ESI
10001c47  5b                   POP EBX
10001c48  8901                 MOV dword ptr [ECX],EAX
10001c4a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001c4d  8be5                 MOV ESP,EBP
10001c4f  5d                   POP EBP
10001c50  c20800               RET 0x8

; ==== FUNCTION FUN_10001c53 entry=10001c53 sig=undefined4 __stdcall FUN_10001c53(int param_1)
10001c53  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001c57  c7401800000000       MOV dword ptr [EAX + 0x18],0x0
10001c5e  33c0                 XOR EAX,EAX
10001c60  c20400               RET 0x4

; ==== FUNCTION FUN_10001c63 entry=10001c63 sig=undefined __stdcall FUN_10001c63(void)
10001c63  c20400               RET 0x4

; ==== FUNCTION FUN_10001c66 entry=10001c66 sig=undefined __stdcall FUN_10001c66(undefined4 param_1, int * param_2, undefined4 param_3)
10001c66  55                   PUSH EBP
10001c67  8bec                 MOV EBP,ESP
10001c69  83ec08               SUB ESP,0x8
10001c6c  56                   PUSH ESI
10001c6d  8d4dfc               LEA ECX,[EBP + -0x4]
10001c70  57                   PUSH EDI
10001c71  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10001c74  51                   PUSH ECX
10001c75  6890010110           PUSH 0x10010190
10001c7a  8b06                 MOV EAX,dword ptr [ESI]
10001c7c  68e0010110           PUSH 0x100101e0
10001c81  ff7510               PUSH dword ptr [EBP + 0x10]
10001c84  56                   PUSH ESI
10001c85  8b781c               MOV EDI,dword ptr [EAX + 0x1c]
10001c88  ffd7                 CALL EDI
10001c8a  85c0                 TEST EAX,EAX
10001c8c  7519                 JNZ 0x10001ca7
10001c8e  6870100110           PUSH 0x10011070
10001c93  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001c96  6a00                 PUSH 0x0
10001c98  6858100110           PUSH 0x10011058
10001c9d  6a09                 PUSH 0x9
10001c9f  8b00                 MOV EAX,dword ptr [EAX]
10001ca1  ff75fc               PUSH dword ptr [EBP + -0x4]
10001ca4  ff5018               CALL dword ptr [EAX + 0x18]
10001ca7  33c9                 XOR ECX,ECX
10001ca9  85c0                 TEST EAX,EAX
10001cab  7537                 JNZ 0x10001ce4
10001cad  6850100110           PUSH 0x10011050
10001cb2  894df8               MOV dword ptr [EBP + -0x8],ECX
10001cb5  51                   PUSH ECX
10001cb6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001cb9  8d4df8               LEA ECX,[EBP + -0x8]
10001cbc  8b00                 MOV EAX,dword ptr [EAX]
10001cbe  51                   PUSH ECX
10001cbf  6a03                 PUSH 0x3
10001cc1  ff75fc               PUSH dword ptr [EBP + -0x4]
10001cc4  ff5018               CALL dword ptr [EAX + 0x18]
10001cc7  85c0                 TEST EAX,EAX
10001cc9  753c                 JNZ 0x10001d07
10001ccb  6848100110           PUSH 0x10011048
10001cd0  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001cd3  6a10                 PUSH 0x10
10001cd5  6800020110           PUSH 0x10010200
10001cda  6a08                 PUSH 0x8
10001cdc  8b00                 MOV EAX,dword ptr [EAX]
10001cde  ff75fc               PUSH dword ptr [EBP + -0x4]
10001ce1  ff5018               CALL dword ptr [EAX + 0x18]
10001ce4  85c0                 TEST EAX,EAX
10001ce6  7537                 JNZ 0x10001d1f
10001ce8  683c100110           PUSH 0x1001103c
10001ced  8d45f8               LEA EAX,[EBP + -0x8]
10001cf0  6a04                 PUSH 0x4
10001cf2  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001cf5  c745f820646e73       MOV dword ptr [EBP + -0x8],0x736e6420
10001cfc  50                   PUSH EAX
10001cfd  6a08                 PUSH 0x8
10001cff  8b01                 MOV EAX,dword ptr [ECX]
10001d01  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d04  ff5018               CALL dword ptr [EAX + 0x18]
10001d07  85c0                 TEST EAX,EAX
10001d09  7531                 JNZ 0x10001d3c
10001d0b  8d45fc               LEA EAX,[EBP + -0x4]
10001d0e  50                   PUSH EAX
10001d0f  68d0010110           PUSH 0x100101d0
10001d14  68e0010110           PUSH 0x100101e0
10001d19  ff7510               PUSH dword ptr [EBP + 0x10]
10001d1c  56                   PUSH ESI
10001d1d  ffd7                 CALL EDI
10001d1f  85c0                 TEST EAX,EAX
10001d21  7519                 JNZ 0x10001d3c
10001d23  6870100110           PUSH 0x10011070
10001d28  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d2b  6a00                 PUSH 0x0
10001d2d  6858100110           PUSH 0x10011058
10001d32  6a09                 PUSH 0x9
10001d34  8b30                 MOV ESI,dword ptr [EAX]
10001d36  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d39  ff5618               CALL dword ptr [ESI + 0x18]
10001d3c  33c9                 XOR ECX,ECX
10001d3e  85c0                 TEST EAX,EAX
10001d40  7537                 JNZ 0x10001d79
10001d42  6850100110           PUSH 0x10011050
10001d47  894df8               MOV dword ptr [EBP + -0x8],ECX
10001d4a  51                   PUSH ECX
10001d4b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d4e  8d4df8               LEA ECX,[EBP + -0x8]
10001d51  8b30                 MOV ESI,dword ptr [EAX]
10001d53  51                   PUSH ECX
10001d54  6a03                 PUSH 0x3
10001d56  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d59  ff5618               CALL dword ptr [ESI + 0x18]
10001d5c  85c0                 TEST EAX,EAX
10001d5e  753c                 JNZ 0x10001d9c
10001d60  6848100110           PUSH 0x10011048
10001d65  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001d68  6a10                 PUSH 0x10
10001d6a  68f0010110           PUSH 0x100101f0
10001d6f  6a08                 PUSH 0x8
10001d71  8b30                 MOV ESI,dword ptr [EAX]
10001d73  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d76  ff5618               CALL dword ptr [ESI + 0x18]
10001d79  85c0                 TEST EAX,EAX
10001d7b  751f                 JNZ 0x10001d9c
10001d7d  683c100110           PUSH 0x1001103c
10001d82  8d45f8               LEA EAX,[EBP + -0x8]
10001d85  6a04                 PUSH 0x4
10001d87  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10001d8a  c745f820646e73       MOV dword ptr [EBP + -0x8],0x736e6420
10001d91  50                   PUSH EAX
10001d92  6a08                 PUSH 0x8
10001d94  8b01                 MOV EAX,dword ptr [ECX]
10001d96  ff75fc               PUSH dword ptr [EBP + -0x4]
10001d99  ff5018               CALL dword ptr [EAX + 0x18]
10001d9c  5f                   POP EDI
10001d9d  5e                   POP ESI
10001d9e  8be5                 MOV ESP,EBP
10001da0  5d                   POP EBP
10001da1  c20c00               RET 0xc

; ==== FUNCTION FUN_10001da4 entry=10001da4 sig=undefined __stdcall FUN_10001da4(int param_1, undefined4 param_2, undefined4 param_3)
10001da4  ff74240c             PUSH dword ptr [ESP + 0xc]
10001da8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001dac  ff74240c             PUSH dword ptr [ESP + 0xc]
10001db0  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001db3  51                   PUSH ECX
10001db4  8b01                 MOV EAX,dword ptr [ECX]
10001db6  ff10                 CALL dword ptr [EAX]
10001db8  c20c00               RET 0xc

; ==== FUNCTION FUN_10001dbb entry=10001dbb sig=undefined __stdcall FUN_10001dbb(int param_1)
10001dbb  56                   PUSH ESI
10001dbc  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001dc0  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001dc3  50                   PUSH EAX
10001dc4  8b00                 MOV EAX,dword ptr [EAX]
10001dc6  ff5004               CALL dword ptr [EAX + 0x4]
10001dc9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10001dcc  40                   INC EAX
10001dcd  894608               MOV dword ptr [ESI + 0x8],EAX
10001dd0  5e                   POP ESI
10001dd1  c20400               RET 0x4

; ==== FUNCTION FUN_10001dd4 entry=10001dd4 sig=int __stdcall FUN_10001dd4(undefined4 * param_1)
10001dd4  53                   PUSH EBX
10001dd5  56                   PUSH ESI
10001dd6  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10001dda  57                   PUSH EDI
10001ddb  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10001dde  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10001de1  4e                   DEC ESI
10001de2  897308               MOV dword ptr [EBX + 0x8],ESI
10001de5  7520                 JNZ 0x10001e07
10001de7  85db                 TEST EBX,EBX
10001de9  7407                 JZ 0x10001df2
10001deb  8bcb                 MOV ECX,EBX
10001ded  e8c2000000           CALL 0x10001eb4
10001df2  ff770c               PUSH dword ptr [EDI + 0xc]
10001df5  53                   PUSH EBX
10001df6  e817faffff           CALL 0x10001812
10001dfb  57                   PUSH EDI
10001dfc  ff0d38100110         DEC dword ptr [0x10011038]
10001e02  8b07                 MOV EAX,dword ptr [EDI]
10001e04  ff5008               CALL dword ptr [EAX + 0x8]
10001e07  57                   PUSH EDI
10001e08  8b07                 MOV EAX,dword ptr [EDI]
10001e0a  ff5008               CALL dword ptr [EAX + 0x8]
10001e0d  8bc6                 MOV EAX,ESI
10001e0f  5f                   POP EDI
10001e10  5e                   POP ESI
10001e11  5b                   POP EBX
10001e12  c20400               RET 0x4

; ==== FUNCTION FUN_10001e15 entry=10001e15 sig=int __stdcall FUN_10001e15(int * param_1, undefined4 * param_2)
10001e15  55                   PUSH EBP
10001e16  8bec                 MOV EBP,ESP
10001e18  83ec04               SUB ESP,0x4
10001e1b  53                   PUSH EBX
10001e1c  56                   PUSH ESI
10001e1d  57                   PUSH EDI
10001e1e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001e21  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001e28  ff760c               PUSH dword ptr [ESI + 0xc]
10001e2b  6a3c                 PUSH 0x3c
10001e2d  e89df9ffff           CALL 0x100017cf
10001e32  8bf8                 MOV EDI,EAX
10001e34  85ff                 TEST EDI,EDI
10001e36  742c                 JZ 0x10001e64
10001e38  56                   PUSH ESI
10001e39  897704               MOV dword ptr [EDI + 0x4],ESI
10001e3c  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001e43  8b06                 MOV EAX,dword ptr [ESI]
10001e45  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001e48  ffd3                 CALL EBX
10001e4a  56                   PUSH ESI
10001e4b  ffd3                 CALL EBX
10001e4d  ff0538100110         INC dword ptr [0x10011038]
10001e53  85ff                 TEST EDI,EDI
10001e55  740d                 JZ 0x10001e64
10001e57  8d45fc               LEA EAX,[EBP + -0x4]
10001e5a  8bcf                 MOV ECX,EDI
10001e5c  50                   PUSH EAX
10001e5d  e830000000           CALL 0x10001e92
10001e62  eb02                 JMP 0x10001e66
10001e64  33c0                 XOR EAX,EAX
10001e66  85c0                 TEST EAX,EAX
10001e68  7410                 JZ 0x10001e7a
10001e6a  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001e6e  7411                 JZ 0x10001e81
10001e70  50                   PUSH EAX
10001e71  8b18                 MOV EBX,dword ptr [EAX]
10001e73  ff5308               CALL dword ptr [EBX + 0x8]
10001e76  33c0                 XOR EAX,EAX
10001e78  eb07                 JMP 0x10001e81
10001e7a  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001e81  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001e84  5f                   POP EDI
10001e85  5e                   POP ESI
10001e86  5b                   POP EBX
10001e87  8901                 MOV dword ptr [ECX],EAX
10001e89  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001e8c  8be5                 MOV ESP,EBP
10001e8e  5d                   POP EBP
10001e8f  c20800               RET 0x8

; ==== FUNCTION FUN_10001e92 entry=10001e92 sig=undefined4 * __thiscall FUN_10001e92(void * this, undefined4 * param_1)
10001e92  33d2                 XOR EDX,EDX
10001e94  c70140020110         MOV dword ptr [ECX],0x10010240
10001e9a  895110               MOV dword ptr [ECX + 0x10],EDX
10001e9d  89510c               MOV dword ptr [ECX + 0xc],EDX
10001ea0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001ea4  895114               MOV dword ptr [ECX + 0x14],EDX
10001ea7  895118               MOV dword ptr [ECX + 0x18],EDX
10001eaa  885138               MOV byte ptr [ECX + 0x38],DL
10001ead  8910                 MOV dword ptr [EAX],EDX
10001eaf  8bc1                 MOV EAX,ECX
10001eb1  c20400               RET 0x4

; ==== FUNCTION FUN_10001eb4 entry=10001eb4 sig=undefined __fastcall FUN_10001eb4(undefined4 * param_1)
10001eb4  51                   PUSH ECX
10001eb5  c70140020110         MOV dword ptr [ECX],0x10010240
10001ebb  e8bd040000           CALL 0x1000237d
10001ec0  c3                   RET

; ==== FUNCTION FUN_10001ec1 entry=10001ec1 sig=int __stdcall FUN_10001ec1(int * param_1, undefined4 param_2, int * param_3)
10001ec1  55                   PUSH EBP
10001ec2  8bec                 MOV EBP,ESP
10001ec4  83ec14               SUB ESP,0x14
10001ec7  53                   PUSH EBX
10001ec8  56                   PUSH ESI
10001ec9  57                   PUSH EDI
10001eca  33db                 XOR EBX,EBX
10001ecc  be00020110           MOV ESI,0x10010200
10001ed1  8d7dec               LEA EDI,[EBP + -0x14]
10001ed4  a5                   MOVSD ES:EDI,ESI
10001ed5  a5                   MOVSD ES:EDI,ESI
10001ed6  a5                   MOVSD ES:EDI,ESI
10001ed7  a5                   MOVSD ES:EDI,ESI
10001ed8  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001edb  68f0010110           PUSH 0x100101f0
10001ee0  ff7510               PUSH dword ptr [EBP + 0x10]
10001ee3  885e38               MOV byte ptr [ESI + 0x38],BL
10001ee6  e8b4f8ffff           CALL 0x1000179f
10001eeb  85c0                 TEST EAX,EAX
10001eed  750a                 JNZ 0x10001ef9
10001eef  bb15000480           MOV EBX,0x80040015
10001ef4  e912010000           JMP 0x1000200b
10001ef9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001efc  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001eff  8d4618               LEA EAX,[ESI + 0x18]
10001f02  50                   PUSH EAX
10001f03  68b0000110           PUSH 0x100100b0
10001f08  51                   PUSH ECX
10001f09  8b39                 MOV EDI,dword ptr [ECX]
10001f0b  ff17                 CALL dword ptr [EDI]
10001f0d  85c0                 TEST EAX,EAX
10001f0f  0f85f4000000         JNZ 0x10002009
10001f15  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001f18  6800900000           PUSH 0x9000
10001f1d  50                   PUSH EAX
10001f1e  8b38                 MOV EDI,dword ptr [EAX]
10001f20  ff570c               CALL dword ptr [EDI + 0xc]
10001f23  8bf8                 MOV EDI,EAX
10001f25  85ff                 TEST EDI,EDI
10001f27  750a                 JNZ 0x10001f33
10001f29  bb02000480           MOV EBX,0x80040002
10001f2e  e9d8000000           JMP 0x1000200b
10001f33  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001f36  8b4808               MOV ECX,dword ptr [EAX + 0x8]
10001f39  8d4610               LEA EAX,[ESI + 0x10]
10001f3c  50                   PUSH EAX
10001f3d  6800010110           PUSH 0x10010100
10001f42  6820020110           PUSH 0x10010220
10001f47  8b01                 MOV EAX,dword ptr [ECX]
10001f49  51                   PUSH ECX
10001f4a  ff500c               CALL dword ptr [EAX + 0xc]
10001f4d  85c0                 TEST EAX,EAX
10001f4f  0f85b4000000         JNZ 0x10002009
10001f55  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001f58  57                   PUSH EDI
10001f59  50                   PUSH EAX
10001f5a  8b38                 MOV EDI,dword ptr [EAX]
10001f5c  ff5734               CALL dword ptr [EDI + 0x34]
10001f5f  85c0                 TEST EAX,EAX
10001f61  0f85a2000000         JNZ 0x10002009
10001f67  8b4610               MOV EAX,dword ptr [ESI + 0x10]
10001f6a  6a01                 PUSH 0x1
10001f6c  8b38                 MOV EDI,dword ptr [EAX]
10001f6e  6a01                 PUSH 0x1
10001f70  50                   PUSH EAX
10001f71  ff570c               CALL dword ptr [EDI + 0xc]
10001f74  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10001f77  6800900000           PUSH 0x9000
10001f7c  50                   PUSH EAX
10001f7d  8b38                 MOV EDI,dword ptr [EAX]
10001f7f  ff570c               CALL dword ptr [EDI + 0xc]
10001f82  89461c               MOV dword ptr [ESI + 0x1c],EAX
10001f85  85c0                 TEST EAX,EAX
10001f87  7507                 JNZ 0x10001f90
10001f89  bb02000480           MOV EBX,0x80040002
10001f8e  eb7b                 JMP 0x1000200b
10001f90  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001f93  8d7e14               LEA EDI,[ESI + 0x14]
10001f96  57                   PUSH EDI
10001f97  6800010110           PUSH 0x10010100
10001f9c  8b4008               MOV EAX,dword ptr [EAX + 0x8]
10001f9f  6820020110           PUSH 0x10010220
10001fa4  50                   PUSH EAX
10001fa5  8b00                 MOV EAX,dword ptr [EAX]
10001fa7  ff500c               CALL dword ptr [EAX + 0xc]
10001faa  85c0                 TEST EAX,EAX
10001fac  755b                 JNZ 0x10002009
10001fae  ff761c               PUSH dword ptr [ESI + 0x1c]
10001fb1  8b07                 MOV EAX,dword ptr [EDI]
10001fb3  50                   PUSH EAX
10001fb4  8b00                 MOV EAX,dword ptr [EAX]
10001fb6  ff5034               CALL dword ptr [EAX + 0x34]
10001fb9  85c0                 TEST EAX,EAX
10001fbb  754c                 JNZ 0x10002009
10001fbd  8b07                 MOV EAX,dword ptr [EDI]
10001fbf  6a01                 PUSH 0x1
10001fc1  8b38                 MOV EDI,dword ptr [EAX]
10001fc3  6a01                 PUSH 0x1
10001fc5  50                   PUSH EAX
10001fc6  ff570c               CALL dword ptr [EDI + 0xc]
10001fc9  c7462400000000       MOV dword ptr [ESI + 0x24],0x0
10001fd0  8d45fc               LEA EAX,[EBP + -0x4]
10001fd3  50                   PUSH EAX
10001fd4  6890010110           PUSH 0x10010190
10001fd9  56                   PUSH ESI
10001fda  8b06                 MOV EAX,dword ptr [ESI]
10001fdc  ff10                 CALL dword ptr [EAX]
10001fde  85c0                 TEST EAX,EAX
10001fe0  7527                 JNZ 0x10002009
10001fe2  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001fe5  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10001fe8  8d55ec               LEA EDX,[EBP + -0x14]
10001feb  89460c               MOV dword ptr [ESI + 0xc],EAX
10001fee  c7411800000000       MOV dword ptr [ECX + 0x18],0x0
10001ff5  ff7610               PUSH dword ptr [ESI + 0x10]
10001ff8  52                   PUSH EDX
10001ff9  ff750c               PUSH dword ptr [EBP + 0xc]
10001ffc  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10001fff  51                   PUSH ECX
10002000  8b01                 MOV EAX,dword ptr [ECX]
10002002  ff500c               CALL dword ptr [EAX + 0xc]
10002005  85c0                 TEST EAX,EAX
10002007  740a                 JZ 0x10002013
10002009  8bd8                 MOV EBX,EAX
1000200b  56                   PUSH ESI
1000200c  8b06                 MOV EAX,dword ptr [ESI]
1000200e  ff5024               CALL dword ptr [EAX + 0x24]
10002011  eb07                 JMP 0x1000201a
10002013  c7462800000000       MOV dword ptr [ESI + 0x28],0x0
1000201a  8bc3                 MOV EAX,EBX
1000201c  5f                   POP EDI
1000201d  5e                   POP ESI
1000201e  5b                   POP EBX
1000201f  8be5                 MOV ESP,EBP
10002021  5d                   POP EBP
10002022  c21400               RET 0x14

; ==== FUNCTION FUN_10002025 entry=10002025 sig=int __stdcall FUN_10002025(int param_1, int * param_2, int * param_3)
10002025  55                   PUSH EBP
10002026  b80c120000           MOV EAX,0x120c
1000202b  8bec                 MOV EBP,ESP
1000202d  e8de4d0000           CALL 0x10006e10
10002032  53                   PUSH EBX
10002033  56                   PUSH ESI
10002034  57                   PUSH EDI
10002035  33f6                 XOR ESI,ESI
10002037  39750c               CMP dword ptr [EBP + 0xc],ESI
1000203a  741a                 JZ 0x10002056
1000203c  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000203f  8d4df8               LEA ECX,[EBP + -0x8]
10002042  8b38                 MOV EDI,dword ptr [EAX]
10002044  51                   PUSH ECX
10002045  50                   PUSH EAX
10002046  ff5720               CALL dword ptr [EDI + 0x20]
10002049  56                   PUSH ESI
1000204a  ff750c               PUSH dword ptr [EBP + 0xc]
1000204d  ff5724               CALL dword ptr [EDI + 0x24]
10002050  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10002053  894df8               MOV dword ptr [EBP + -0x8],ECX
10002056  837df800             CMP dword ptr [EBP + -0x8],0x0
1000205a  0f84d0000000         JZ 0x10002130
10002060  85f6                 TEST ESI,ESI
10002062  0f85c8000000         JNZ 0x10002130
10002068  bf00120000           MOV EDI,0x1200
1000206d  397df8               CMP dword ptr [EBP + -0x8],EDI
10002070  7303                 JNC 0x10002075
10002072  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
10002075  8d45fc               LEA EAX,[EBP + -0x4]
10002078  8d8df4edffff         LEA ECX,[EBP + 0xffffedf4]
1000207e  50                   PUSH EAX
1000207f  57                   PUSH EDI
10002080  51                   PUSH ECX
10002081  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002084  8b18                 MOV EBX,dword ptr [EAX]
10002086  ff750c               PUSH dword ptr [EBP + 0xc]
10002089  ff5314               CALL dword ptr [EBX + 0x14]
1000208c  297df8               SUB dword ptr [EBP + -0x8],EDI
1000208f  85c0                 TEST EAX,EAX
10002091  0f8599000000         JNZ 0x10002130
10002097  8db5f4edffff         LEA ESI,[EBP + 0xffffedf4]
1000209d  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100020a0  83c134               ADD ECX,0x34
100020a3  8b01                 MOV EAX,dword ptr [ECX]
100020a5  85c0                 TEST EAX,EAX
100020a7  7423                 JZ 0x100020cc
100020a9  3945fc               CMP dword ptr [EBP + -0x4],EAX
100020ac  770e                 JA 0x100020bc
100020ae  2b45fc               SUB EAX,dword ptr [EBP + -0x4]
100020b1  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100020b8  8901                 MOV dword ptr [ECX],EAX
100020ba  eb10                 JMP 0x100020cc
100020bc  8db405f4edffff       LEA ESI,[EBP + EAX*0x1 + 0xffffedf4]
100020c3  2945fc               SUB dword ptr [EBP + -0x4],EAX
100020c6  c70100000000         MOV dword ptr [ECX],0x0
100020cc  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100020cf  83783001             CMP dword ptr [EAX + 0x30],0x1
100020d3  750c                 JNZ 0x100020e1
100020d5  d16dfc               SHR dword ptr [EBP + -0x4],0x1
100020d8  ff75fc               PUSH dword ptr [EBP + -0x4]
100020db  56                   PUSH ESI
100020dc  e8aef2ffff           CALL 0x1000138f
100020e1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100020e4  83783002             CMP dword ptr [EAX + 0x30],0x2
100020e8  7527                 JNZ 0x10002111
100020ea  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
100020ed  8bde                 MOV EBX,ESI
100020ef  d1ef                 SHR EDI,0x1
100020f1  8975f4               MOV dword ptr [EBP + -0xc],ESI
100020f4  85ff                 TEST EDI,EDI
100020f6  7e19                 JLE 0x10002111
100020f8  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
100020fb  8345f402             ADD dword ptr [EBP + -0xc],0x2
100020ff  668b00               MOV AX,word ptr [EAX]
10002102  50                   PUSH EAX
10002103  e8abf2ffff           CALL 0x100013b3
10002108  668903               MOV word ptr [EBX],AX
1000210b  83c302               ADD EBX,0x2
1000210e  4f                   DEC EDI
1000210f  75e7                 JNZ 0x100020f8
10002111  8d45fc               LEA EAX,[EBP + -0x4]
10002114  50                   PUSH EAX
10002115  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10002118  ff75fc               PUSH dword ptr [EBP + -0x4]
1000211b  56                   PUSH ESI
1000211c  8b18                 MOV EBX,dword ptr [EAX]
1000211e  ff7510               PUSH dword ptr [EBP + 0x10]
10002121  ff531c               CALL dword ptr [EBX + 0x1c]
10002124  837df800             CMP dword ptr [EBP + -0x8],0x0
10002128  8bf0                 MOV ESI,EAX
1000212a  0f8530ffffff         JNZ 0x10002060
10002130  8bc6                 MOV EAX,ESI
10002132  5f                   POP EDI
10002133  5e                   POP ESI
10002134  5b                   POP EBX
10002135  8be5                 MOV ESP,EBP
10002137  5d                   POP EBP
10002138  c20c00               RET 0xc

; ==== FUNCTION FUN_1000213b entry=1000213b sig=uint __stdcall FUN_1000213b(int param_1, int * param_2, int * param_3)
1000213b  55                   PUSH EBP
1000213c  8bec                 MOV EBP,ESP
1000213e  83ec20               SUB ESP,0x20
10002141  53                   PUSH EBX
10002142  8d45f0               LEA EAX,[EBP + -0x10]
10002145  56                   PUSH ESI
10002146  57                   PUSH EDI
10002147  33ff                 XOR EDI,EDI
10002149  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000214c  8b1e                 MOV EBX,dword ptr [ESI]
1000214e  50                   PUSH EAX
1000214f  56                   PUSH ESI
10002150  ff5328               CALL dword ptr [EBX + 0x28]
10002153  85c0                 TEST EAX,EAX
10002155  7407                 JZ 0x1000215e
10002157  8bf8                 MOV EDI,EAX
10002159  e990000000           JMP 0x100021ee
1000215e  837df000             CMP dword ptr [EBP + -0x10],0x0
10002162  770a                 JA 0x1000216e
10002164  bf4c040480           MOV EDI,0x8004044c
10002169  e980000000           JMP 0x100021ee
1000216e  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10002171  8d55ec               LEA EDX,[EBP + -0x14]
10002174  8b4304               MOV EAX,dword ptr [EBX + 0x4]
10002177  8d4df8               LEA ECX,[EBP + -0x8]
1000217a  ff7018               PUSH dword ptr [EAX + 0x18]
1000217d  6aff                 PUSH -0x1
1000217f  6a00                 PUSH 0x0
10002181  8d45e8               LEA EAX,[EBP + -0x18]
10002184  52                   PUSH EDX
10002185  50                   PUSH EAX
10002186  51                   PUSH ECX
10002187  8d55f4               LEA EDX,[EBP + -0xc]
1000218a  52                   PUSH EDX
1000218b  8d45e4               LEA EAX,[EBP + -0x1c]
1000218e  50                   PUSH EAX
1000218f  ff7510               PUSH dword ptr [EBP + 0x10]
10002192  56                   PUSH ESI
10002193  e868eeffff           CALL 0x10001000
10002198  85c0                 TEST EAX,EAX
1000219a  7404                 JZ 0x100021a0
1000219c  8bf8                 MOV EDI,EAX
1000219e  eb4e                 JMP 0x100021ee
100021a0  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
100021a3  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100021a6  8d55e0               LEA EDX,[EBP + -0x20]
100021a9  89432c               MOV dword ptr [EBX + 0x2c],EAX
100021ac  52                   PUSH EDX
100021ad  8d45fc               LEA EAX,[EBP + -0x4]
100021b0  6a04                 PUSH 0x4
100021b2  894b30               MOV dword ptr [EBX + 0x30],ECX
100021b5  50                   PUSH EAX
100021b6  56                   PUSH ESI
100021b7  8b06                 MOV EAX,dword ptr [ESI]
100021b9  ff5014               CALL dword ptr [EAX + 0x14]
100021bc  85c0                 TEST EAX,EAX
100021be  7404                 JZ 0x100021c4
100021c0  8bf8                 MOV EDI,EAX
100021c2  eb2a                 JMP 0x100021ee
100021c4  ff75fc               PUSH dword ptr [EBP + -0x4]
100021c7  e8f5f1ffff           CALL 0x100013c1
100021cc  8d7334               LEA ESI,[EBX + 0x34]
100021cf  8bd0                 MOV EDX,EAX
100021d1  8906                 MOV dword ptr [ESI],EAX
100021d3  8b4304               MOV EAX,dword ptr [EBX + 0x4]
100021d6  8a4818               MOV CL,byte ptr [EAX + 0x18]
100021d9  8b432c               MOV EAX,dword ptr [EBX + 0x2c]
100021dc  d3ea                 SHR EDX,CL
100021de  c7432801000000       MOV dword ptr [EBX + 0x28],0x1
100021e5  0fafc2               IMUL EAX,EDX
100021e8  03c0                 ADD EAX,EAX
100021ea  8916                 MOV dword ptr [ESI],EDX
100021ec  8906                 MOV dword ptr [ESI],EAX
100021ee  8bc7                 MOV EAX,EDI
100021f0  5f                   POP EDI
100021f1  5e                   POP ESI
100021f2  5b                   POP EBX
100021f3  8be5                 MOV ESP,EBP
100021f5  5d                   POP EBP
100021f6  c20c00               RET 0xc

; ==== FUNCTION FUN_100021f9 entry=100021f9 sig=int __stdcall FUN_100021f9(int param_1, int * param_2)
100021f9  55                   PUSH EBP
100021fa  8bec                 MOV EBP,ESP
100021fc  83ec04               SUB ESP,0x4
100021ff  53                   PUSH EBX
10002200  56                   PUSH ESI
10002201  57                   PUSH EDI
10002202  33f6                 XOR ESI,ESI
10002204  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002207  8d5f24               LEA EBX,[EDI + 0x24]
1000220a  3933                 CMP dword ptr [EBX],ESI
1000220c  763d                 JBE 0x1000224b
1000220e  ff771c               PUSH dword ptr [EDI + 0x1c]
10002211  8b4718               MOV EAX,dword ptr [EDI + 0x18]
10002214  50                   PUSH EAX
10002215  8b00                 MOV EAX,dword ptr [EAX]
10002217  ff5020               CALL dword ptr [EAX + 0x20]
1000221a  8d4dfc               LEA ECX,[EBP + -0x4]
1000221d  51                   PUSH ECX
1000221e  8b4f20               MOV ECX,dword ptr [EDI + 0x20]
10002221  ff33                 PUSH dword ptr [EBX]
10002223  03c8                 ADD ECX,EAX
10002225  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10002228  51                   PUSH ECX
10002229  50                   PUSH EAX
1000222a  8b00                 MOV EAX,dword ptr [EAX]
1000222c  ff501c               CALL dword ptr [EAX + 0x1c]
1000222f  85c0                 TEST EAX,EAX
10002231  7404                 JZ 0x10002237
10002233  8bf0                 MOV ESI,EAX
10002235  eb14                 JMP 0x1000224b
10002237  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000223a  8b4f18               MOV ECX,dword ptr [EDI + 0x18]
1000223d  2903                 SUB dword ptr [EBX],EAX
1000223f  014720               ADD dword ptr [EDI + 0x20],EAX
10002242  8b01                 MOV EAX,dword ptr [ECX]
10002244  ff771c               PUSH dword ptr [EDI + 0x1c]
10002247  51                   PUSH ECX
10002248  ff5024               CALL dword ptr [EAX + 0x24]
1000224b  8bc6                 MOV EAX,ESI
1000224d  5f                   POP EDI
1000224e  5e                   POP ESI
1000224f  5b                   POP EBX
10002250  8be5                 MOV ESP,EBP
10002252  5d                   POP EBP
10002253  c20800               RET 0x8

; ==== FUNCTION FUN_10002256 entry=10002256 sig=int __stdcall FUN_10002256(int * param_1, undefined4 param_2, undefined4 param_3)
10002256  55                   PUSH EBP
10002257  8bec                 MOV EBP,ESP
10002259  53                   PUSH EBX
1000225a  56                   PUSH ESI
1000225b  33db                 XOR EBX,EBX
1000225d  57                   PUSH EDI
1000225e  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002261  33ff                 XOR EDI,EDI
10002263  397e24               CMP dword ptr [ESI + 0x24],EDI
10002266  0f859d000000         JNZ 0x10002309
1000226c  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000226f  57                   PUSH EDI
10002270  50                   PUSH EAX
10002271  8b00                 MOV EAX,dword ptr [EAX]
10002273  ff5024               CALL dword ptr [EAX + 0x24]
10002276  85c0                 TEST EAX,EAX
10002278  7407                 JZ 0x10002281
1000227a  8bf8                 MOV EDI,EAX
1000227c  e9b0000000           JMP 0x10002331
10002281  837e2800             CMP dword ptr [ESI + 0x28],0x0
10002285  752c                 JNZ 0x100022b3
10002287  ff7614               PUSH dword ptr [ESI + 0x14]
1000228a  8b06                 MOV EAX,dword ptr [ESI]
1000228c  ff750c               PUSH dword ptr [EBP + 0xc]
1000228f  56                   PUSH ESI
10002290  ff5020               CALL dword ptr [EAX + 0x20]
10002293  85c0                 TEST EAX,EAX
10002295  7407                 JZ 0x1000229e
10002297  8bf8                 MOV EDI,EAX
10002299  e993000000           JMP 0x10002331
1000229e  8b4e14               MOV ECX,dword ptr [ESI + 0x14]
100022a1  8d4624               LEA EAX,[ESI + 0x24]
100022a4  50                   PUSH EAX
100022a5  51                   PUSH ECX
100022a6  8b01                 MOV EAX,dword ptr [ECX]
100022a8  ff5020               CALL dword ptr [EAX + 0x20]
100022ab  85c0                 TEST EAX,EAX
100022ad  7453                 JZ 0x10002302
100022af  8bf8                 MOV EDI,EAX
100022b1  eb7e                 JMP 0x10002331
100022b3  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100022b6  6a00                 PUSH 0x0
100022b8  50                   PUSH EAX
100022b9  8b18                 MOV EBX,dword ptr [EAX]
100022bb  ff5324               CALL dword ptr [EBX + 0x24]
100022be  85c0                 TEST EAX,EAX
100022c0  7404                 JZ 0x100022c6
100022c2  8bf8                 MOV EDI,EAX
100022c4  eb6b                 JMP 0x10002331
100022c6  ff7610               PUSH dword ptr [ESI + 0x10]
100022c9  ff750c               PUSH dword ptr [EBP + 0xc]
100022cc  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
100022cf  51                   PUSH ECX
100022d0  8b01                 MOV EAX,dword ptr [ECX]
100022d2  ff5010               CALL dword ptr [EAX + 0x10]
100022d5  3de0120480           CMP EAX,0x800412e0
100022da  8bd8                 MOV EBX,EAX
100022dc  7502                 JNZ 0x100022e0
100022de  33db                 XOR EBX,EBX
100022e0  81fb4c040480         CMP EBX,0x8004044c
100022e6  7506                 JNZ 0x100022ee
100022e8  c6463801             MOV byte ptr [ESI + 0x38],0x1
100022ec  33db                 XOR EBX,EBX
100022ee  ff7614               PUSH dword ptr [ESI + 0x14]
100022f1  8b06                 MOV EAX,dword ptr [ESI]
100022f3  ff7610               PUSH dword ptr [ESI + 0x10]
100022f6  56                   PUSH ESI
100022f7  ff501c               CALL dword ptr [EAX + 0x1c]
100022fa  85c0                 TEST EAX,EAX
100022fc  74a0                 JZ 0x1000229e
100022fe  8bf8                 MOV EDI,EAX
10002300  eb2f                 JMP 0x10002331
10002302  c7462000000000       MOV dword ptr [ESI + 0x20],0x0
10002309  8b06                 MOV EAX,dword ptr [ESI]
1000230b  ff7510               PUSH dword ptr [EBP + 0x10]
1000230e  56                   PUSH ESI
1000230f  ff5028               CALL dword ptr [EAX + 0x28]
10002312  85c0                 TEST EAX,EAX
10002314  7404                 JZ 0x1000231a
10002316  8bf8                 MOV EDI,EAX
10002318  eb17                 JMP 0x10002331
1000231a  807e3800             CMP byte ptr [ESI + 0x38],0x0
1000231e  740b                 JZ 0x1000232b
10002320  837e2400             CMP dword ptr [ESI + 0x24],0x0
10002324  7505                 JNZ 0x1000232b
10002326  bb4c040480           MOV EBX,0x8004044c
1000232b  85db                 TEST EBX,EBX
1000232d  7402                 JZ 0x10002331
1000232f  8bfb                 MOV EDI,EBX
10002331  8bc7                 MOV EAX,EDI
10002333  5f                   POP EDI
10002334  5e                   POP ESI
10002335  5b                   POP EBX
10002336  5d                   POP EBP
10002337  c20c00               RET 0xc

; ==== FUNCTION FUN_1000233a entry=1000233a sig=undefined4 __stdcall FUN_1000233a(int * param_1, undefined4 param_2)
1000233a  56                   PUSH ESI
1000233b  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000233f  8b4e0c               MOV ECX,dword ptr [ESI + 0xc]
10002342  85c9                 TEST ECX,ECX
10002344  740d                 JZ 0x10002353
10002346  ff7610               PUSH dword ptr [ESI + 0x10]
10002349  8b01                 MOV EAX,dword ptr [ECX]
1000234b  ff742410             PUSH dword ptr [ESP + 0x10]
1000234f  51                   PUSH ECX
10002350  ff5014               CALL dword ptr [EAX + 0x14]
10002353  56                   PUSH ESI
10002354  8b06                 MOV EAX,dword ptr [ESI]
10002356  ff5024               CALL dword ptr [EAX + 0x24]
10002359  33c0                 XOR EAX,EAX
1000235b  5e                   POP ESI
1000235c  c20c00               RET 0xc

; ==== FUNCTION FUN_1000235f entry=1000235f sig=undefined4 __stdcall FUN_1000235f(int * param_1)
1000235f  56                   PUSH ESI
10002360  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002364  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002367  85c0                 TEST EAX,EAX
10002369  7406                 JZ 0x10002371
1000236b  50                   PUSH EAX
1000236c  8b00                 MOV EAX,dword ptr [EAX]
1000236e  ff5018               CALL dword ptr [EAX + 0x18]
10002371  56                   PUSH ESI
10002372  8b06                 MOV EAX,dword ptr [ESI]
10002374  ff5024               CALL dword ptr [EAX + 0x24]
10002377  33c0                 XOR EAX,EAX
10002379  5e                   POP ESI
1000237a  c20400               RET 0x4

; ==== FUNCTION FUN_1000237d entry=1000237d sig=undefined4 __stdcall FUN_1000237d(int param_1)
1000237d  53                   PUSH EBX
1000237e  56                   PUSH ESI
1000237f  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002383  57                   PUSH EDI
10002384  33ff                 XOR EDI,EDI
10002386  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002389  85c0                 TEST EAX,EAX
1000238b  7409                 JZ 0x10002396
1000238d  50                   PUSH EAX
1000238e  8b18                 MOV EBX,dword ptr [EAX]
10002390  ff5308               CALL dword ptr [EBX + 0x8]
10002393  897e0c               MOV dword ptr [ESI + 0xc],EDI
10002396  8d7e10               LEA EDI,[ESI + 0x10]
10002399  33db                 XOR EBX,EBX
1000239b  8b07                 MOV EAX,dword ptr [EDI]
1000239d  85c0                 TEST EAX,EAX
1000239f  7410                 JZ 0x100023b1
100023a1  50                   PUSH EAX
100023a2  8b00                 MOV EAX,dword ptr [EAX]
100023a4  ff5010               CALL dword ptr [EAX + 0x10]
100023a7  8b07                 MOV EAX,dword ptr [EDI]
100023a9  50                   PUSH EAX
100023aa  8b00                 MOV EAX,dword ptr [EAX]
100023ac  ff5008               CALL dword ptr [EAX + 0x8]
100023af  891f                 MOV dword ptr [EDI],EBX
100023b1  8d7e14               LEA EDI,[ESI + 0x14]
100023b4  33db                 XOR EBX,EBX
100023b6  8b07                 MOV EAX,dword ptr [EDI]
100023b8  85c0                 TEST EAX,EAX
100023ba  7410                 JZ 0x100023cc
100023bc  50                   PUSH EAX
100023bd  8b00                 MOV EAX,dword ptr [EAX]
100023bf  ff5010               CALL dword ptr [EAX + 0x10]
100023c2  8b07                 MOV EAX,dword ptr [EDI]
100023c4  50                   PUSH EAX
100023c5  8b00                 MOV EAX,dword ptr [EAX]
100023c7  ff5008               CALL dword ptr [EAX + 0x8]
100023ca  891f                 MOV dword ptr [EDI],EBX
100023cc  8b4618               MOV EAX,dword ptr [ESI + 0x18]
100023cf  33ff                 XOR EDI,EDI
100023d1  85c0                 TEST EAX,EAX
100023d3  7409                 JZ 0x100023de
100023d5  50                   PUSH EAX
100023d6  8b18                 MOV EBX,dword ptr [EAX]
100023d8  ff5308               CALL dword ptr [EBX + 0x8]
100023db  897e18               MOV dword ptr [ESI + 0x18],EDI
100023de  33c0                 XOR EAX,EAX
100023e0  5f                   POP EDI
100023e1  5e                   POP ESI
100023e2  5b                   POP EBX
100023e3  c20400               RET 0x4

; ==== FUNCTION FUN_100023e6 entry=100023e6 sig=undefined __stdcall FUN_100023e6(int param_1, undefined4 param_2, undefined4 param_3)
100023e6  ff74240c             PUSH dword ptr [ESP + 0xc]
100023ea  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100023ee  ff74240c             PUSH dword ptr [ESP + 0xc]
100023f2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100023f5  51                   PUSH ECX
100023f6  8b01                 MOV EAX,dword ptr [ECX]
100023f8  ff10                 CALL dword ptr [EAX]
100023fa  c20c00               RET 0xc

; ==== FUNCTION FUN_100023fd entry=100023fd sig=undefined __stdcall FUN_100023fd(int param_1)
100023fd  56                   PUSH ESI
100023fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002402  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002405  50                   PUSH EAX
10002406  8b00                 MOV EAX,dword ptr [EAX]
10002408  ff5004               CALL dword ptr [EAX + 0x4]
1000240b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000240e  40                   INC EAX
1000240f  894608               MOV dword ptr [ESI + 0x8],EAX
10002412  5e                   POP ESI
10002413  c20400               RET 0x4

; ==== FUNCTION FUN_10002416 entry=10002416 sig=int __stdcall FUN_10002416(undefined4 * param_1)
10002416  53                   PUSH EBX
10002417  56                   PUSH ESI
10002418  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000241c  57                   PUSH EDI
1000241d  8b7308               MOV ESI,dword ptr [EBX + 0x8]
10002420  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
10002423  4e                   DEC ESI
10002424  897308               MOV dword ptr [EBX + 0x8],ESI
10002427  7520                 JNZ 0x10002449
10002429  85db                 TEST EBX,EBX
1000242b  7407                 JZ 0x10002434
1000242d  8bcb                 MOV ECX,EBX
1000242f  e8c6000000           CALL 0x100024fa
10002434  ff770c               PUSH dword ptr [EDI + 0xc]
10002437  53                   PUSH EBX
10002438  e8d5f3ffff           CALL 0x10001812
1000243d  57                   PUSH EDI
1000243e  ff0d38100110         DEC dword ptr [0x10011038]
10002444  8b07                 MOV EAX,dword ptr [EDI]
10002446  ff5008               CALL dword ptr [EAX + 0x8]
10002449  57                   PUSH EDI
1000244a  8b07                 MOV EAX,dword ptr [EDI]
1000244c  ff5008               CALL dword ptr [EAX + 0x8]
1000244f  8bc6                 MOV EAX,ESI
10002451  5f                   POP EDI
10002452  5e                   POP ESI
10002453  5b                   POP EBX
10002454  c20400               RET 0x4

; ==== FUNCTION FUN_10002457 entry=10002457 sig=int __stdcall FUN_10002457(int * param_1, undefined4 * param_2)
10002457  55                   PUSH EBP
10002458  8bec                 MOV EBP,ESP
1000245a  83ec04               SUB ESP,0x4
1000245d  53                   PUSH EBX
1000245e  56                   PUSH ESI
1000245f  57                   PUSH EDI
10002460  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002463  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000246a  ff760c               PUSH dword ptr [ESI + 0xc]
1000246d  6a28                 PUSH 0x28
1000246f  e85bf3ffff           CALL 0x100017cf
10002474  8bf8                 MOV EDI,EAX
10002476  85ff                 TEST EDI,EDI
10002478  742c                 JZ 0x100024a6
1000247a  56                   PUSH ESI
1000247b  897704               MOV dword ptr [EDI + 0x4],ESI
1000247e  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10002485  8b06                 MOV EAX,dword ptr [ESI]
10002487  8b5804               MOV EBX,dword ptr [EAX + 0x4]
1000248a  ffd3                 CALL EBX
1000248c  56                   PUSH ESI
1000248d  ffd3                 CALL EBX
1000248f  ff0538100110         INC dword ptr [0x10011038]
10002495  85ff                 TEST EDI,EDI
10002497  740d                 JZ 0x100024a6
10002499  8d45fc               LEA EAX,[EBP + -0x4]
1000249c  8bcf                 MOV ECX,EDI
1000249e  50                   PUSH EAX
1000249f  e830000000           CALL 0x100024d4
100024a4  eb02                 JMP 0x100024a8
100024a6  33c0                 XOR EAX,EAX
100024a8  85c0                 TEST EAX,EAX
100024aa  7410                 JZ 0x100024bc
100024ac  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100024b0  7411                 JZ 0x100024c3
100024b2  50                   PUSH EAX
100024b3  8b18                 MOV EBX,dword ptr [EAX]
100024b5  ff5308               CALL dword ptr [EBX + 0x8]
100024b8  33c0                 XOR EAX,EAX
100024ba  eb07                 JMP 0x100024c3
100024bc  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
100024c3  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100024c6  5f                   POP EDI
100024c7  5e                   POP ESI
100024c8  5b                   POP EBX
100024c9  8901                 MOV dword ptr [ECX],EAX
100024cb  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100024ce  8be5                 MOV ESP,EBP
100024d0  5d                   POP EBP
100024d1  c20800               RET 0x8

; ==== FUNCTION FUN_100024d4 entry=100024d4 sig=undefined4 * __thiscall FUN_100024d4(void * this, undefined4 * param_1)
100024d4  8b4104               MOV EAX,dword ptr [ECX + 0x4]
100024d7  33d2                 XOR EDX,EDX
100024d9  c70170020110         MOV dword ptr [ECX],0x10010270
100024df  895018               MOV dword ptr [EAX + 0x18],EDX
100024e2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100024e6  895120               MOV dword ptr [ECX + 0x20],EDX
100024e9  895124               MOV dword ptr [ECX + 0x24],EDX
100024ec  8910                 MOV dword ptr [EAX],EDX
100024ee  8bc1                 MOV EAX,ECX
100024f0  66891530100110       MOV word ptr [0x10011030],DX
100024f7  c20400               RET 0x4

; ==== FUNCTION FUN_100024fa entry=100024fa sig=undefined __fastcall FUN_100024fa(undefined4 * param_1)
100024fa  c70170020110         MOV dword ptr [ECX],0x10010270
10002500  c3                   RET

; ==== FUNCTION FUN_10002501 entry=10002501 sig=undefined4 __stdcall FUN_10002501(int param_1, undefined4 param_2, int * param_3)
10002501  56                   PUSH ESI
10002502  57                   PUSH EDI
10002503  33f6                 XOR ESI,ESI
10002505  6800020110           PUSH 0x10010200
1000250a  ff742418             PUSH dword ptr [ESP + 0x18]
1000250e  e88cf2ffff           CALL 0x1000179f
10002513  85c0                 TEST EAX,EAX
10002515  7507                 JNZ 0x1000251e
10002517  be15000480           MOV ESI,0x80040015
1000251c  eb4f                 JMP 0x1000256d
1000251e  66833d3010011000     CMP word ptr [0x10011030],0x0
10002526  7407                 JZ 0x1000252f
10002528  be03000480           MOV ESI,0x80040003
1000252d  eb3e                 JMP 0x1000256d
1000252f  33c9                 XOR ECX,ECX
10002531  8b7c240c             MOV EDI,dword ptr [ESP + 0xc]
10002535  66c705301001100100   MOV word ptr [0x10011030],0x1
1000253e  51                   PUSH ECX
1000253f  8b4704               MOV EAX,dword ptr [EDI + 0x4]
10002542  51                   PUSH ECX
10002543  51                   PUSH ECX
10002544  ff7018               PUSH dword ptr [EAX + 0x18]
10002547  51                   PUSH ECX
10002548  e800020000           CALL 0x1000274d
1000254d  a900000080           TEST EAX,0x80000000
10002552  7507                 JNZ 0x1000255b
10002554  be01000480           MOV ESI,0x80040001
10002559  eb12                 JMP 0x1000256d
1000255b  c7470c01000000       MOV dword ptr [EDI + 0xc],0x1
10002562  33c0                 XOR EAX,EAX
10002564  894710               MOV dword ptr [EDI + 0x10],EAX
10002567  894718               MOV dword ptr [EDI + 0x18],EAX
1000256a  89471c               MOV dword ptr [EDI + 0x1c],EAX
1000256d  8bc6                 MOV EAX,ESI
1000256f  5f                   POP EDI
10002570  5e                   POP ESI
10002571  c21000               RET 0x10

; ==== FUNCTION FUN_10002574 entry=10002574 sig=int __stdcall FUN_10002574(int param_1, int * param_2, int * param_3)
10002574  55                   PUSH EBP
10002575  b814200000           MOV EAX,0x2014
1000257a  8bec                 MOV EBP,ESP
1000257c  e88f480000           CALL 0x10006e10
10002581  53                   PUSH EBX
10002582  56                   PUSH ESI
10002583  57                   PUSH EDI
10002584  33db                 XOR EBX,EBX
10002586  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002589  895df4               MOV dword ptr [EBP + -0xc],EBX
1000258c  c745f010000000       MOV dword ptr [EBP + -0x10],0x10
10002593  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
10002596  85c9                 TEST ECX,ECX
10002598  743c                 JZ 0x100025d6
1000259a  395d10               CMP dword ptr [EBP + 0x10],EBX
1000259d  7415                 JZ 0x100025b4
1000259f  8d45f8               LEA EAX,[EBP + -0x8]
100025a2  50                   PUSH EAX
100025a3  51                   PUSH ECX
100025a4  ff7620               PUSH dword ptr [ESI + 0x20]
100025a7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100025aa  ff7510               PUSH dword ptr [EBP + 0x10]
100025ad  8b18                 MOV EBX,dword ptr [EAX]
100025af  ff531c               CALL dword ptr [EBX + 0x1c]
100025b2  8bd8                 MOV EBX,EAX
100025b4  8b4e24               MOV ECX,dword ptr [ESI + 0x24]
100025b7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100025ba  394df8               CMP dword ptr [EBP + -0x8],ECX
100025bd  750c                 JNZ 0x100025cb
100025bf  c7462400000000       MOV dword ptr [ESI + 0x24],0x0
100025c6  014618               ADD dword ptr [ESI + 0x18],EAX
100025c9  eb0b                 JMP 0x100025d6
100025cb  2bc8                 SUB ECX,EAX
100025cd  014618               ADD dword ptr [ESI + 0x18],EAX
100025d0  014620               ADD dword ptr [ESI + 0x20],EAX
100025d3  894e24               MOV dword ptr [ESI + 0x24],ECX
100025d6  85db                 TEST EBX,EBX
100025d8  0f8520010000         JNZ 0x100026fe
100025de  bf60610110           MOV EDI,0x10016160
100025e3  837e2400             CMP dword ptr [ESI + 0x24],0x0
100025e7  0f850d010000         JNZ 0x100026fa
100025ed  ff4df0               DEC dword ptr [EBP + -0x10]
100025f0  0f8404010000         JZ 0x100026fa
100025f6  8d45ec               LEA EAX,[EBP + -0x14]
100025f9  8d4dfe               LEA ECX,[EBP + -0x2]
100025fc  50                   PUSH EAX
100025fd  51                   PUSH ECX
100025fe  57                   PUSH EDI
100025ff  e862020000           CALL 0x10002866
10002604  83f801               CMP EAX,0x1
10002607  7425                 JZ 0x1000262e
10002609  83f802               CMP EAX,0x2
1000260c  0f848f000000         JZ 0x100026a1
10002612  83f803               CMP EAX,0x3
10002615  0f84cb000000         JZ 0x100026e6
1000261b  83f804               CMP EAX,0x4
1000261e  740e                 JZ 0x1000262e
10002620  83f805               CMP EAX,0x5
10002623  0f84c4000000         JZ 0x100026ed
10002629  e9c4000000           JMP 0x100026f2
1000262e  e802020000           CALL 0x10002835
10002633  85c0                 TEST EAX,EAX
10002635  0f84b7000000         JZ 0x100026f2
1000263b  3d00200000           CMP EAX,0x2000
10002640  7605                 JBE 0x10002647
10002642  b800200000           MOV EAX,0x2000
10002647  8d4df8               LEA ECX,[EBP + -0x8]
1000264a  8d95ecdfffff         LEA EDX,[EBP + 0xffffdfec]
10002650  51                   PUSH ECX
10002651  50                   PUSH EAX
10002652  52                   PUSH EDX
10002653  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10002656  8b01                 MOV EAX,dword ptr [ECX]
10002658  ff750c               PUSH dword ptr [EBP + 0xc]
1000265b  ff5014               CALL dword ptr [EAX + 0x14]
1000265e  8bd8                 MOV EBX,EAX
10002660  85db                 TEST EBX,EBX
10002662  7428                 JZ 0x1000268c
10002664  81fb54000480         CMP EBX,0x80040054
1000266a  7412                 JZ 0x1000267e
1000266c  81fbe0120480         CMP EBX,0x800412e0
10002672  7418                 JZ 0x1000268c
10002674  85db                 TEST EBX,EBX
10002676  0f8582000000         JNZ 0x100026fe
1000267c  eb0e                 JMP 0x1000268c
1000267e  c7461001000000       MOV dword ptr [ESI + 0x10],0x1
10002685  33db                 XOR EBX,EBX
10002687  e8cf010000           CALL 0x1000285b
1000268c  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000268f  8d8decdfffff         LEA ECX,[EBP + 0xffffdfec]
10002695  50                   PUSH EAX
10002696  01461c               ADD dword ptr [ESI + 0x1c],EAX
10002699  51                   PUSH ECX
1000269a  e89b010000           CALL 0x1000283a
1000269f  eb51                 JMP 0x100026f2
100026a1  66837dfe00           CMP word ptr [EBP + -0x2],0x0
100026a6  764a                 JBE 0x100026f2
100026a8  837d1000             CMP dword ptr [EBP + 0x10],0x0
100026ac  7417                 JZ 0x100026c5
100026ae  8d45f8               LEA EAX,[EBP + -0x8]
100026b1  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100026b4  0fb74dfe             MOVZX ECX,word ptr [EBP + -0x2]
100026b8  50                   PUSH EAX
100026b9  51                   PUSH ECX
100026ba  57                   PUSH EDI
100026bb  8b02                 MOV EAX,dword ptr [EDX]
100026bd  ff7510               PUSH dword ptr [EBP + 0x10]
100026c0  ff501c               CALL dword ptr [EAX + 0x1c]
100026c3  8bd8                 MOV EBX,EAX
100026c5  0fb74dfe             MOVZX ECX,word ptr [EBP + -0x2]
100026c9  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100026cc  394df8               CMP dword ptr [EBP + -0x8],ECX
100026cf  7505                 JNZ 0x100026d6
100026d1  014618               ADD dword ptr [ESI + 0x18],EAX
100026d4  eb1c                 JMP 0x100026f2
100026d6  2b4df8               SUB ECX,dword ptr [EBP + -0x8]
100026d9  014618               ADD dword ptr [ESI + 0x18],EAX
100026dc  03c7                 ADD EAX,EDI
100026de  894e24               MOV dword ptr [ESI + 0x24],ECX
100026e1  894620               MOV dword ptr [ESI + 0x20],EAX
100026e4  eb0c                 JMP 0x100026f2
100026e6  bb14000480           MOV EBX,0x80040014
100026eb  eb05                 JMP 0x100026f2
100026ed  bb4c040480           MOV EBX,0x8004044c
100026f2  85db                 TEST EBX,EBX
100026f4  0f84e9feffff         JZ 0x100025e3
100026fa  85db                 TEST EBX,EBX
100026fc  7403                 JZ 0x10002701
100026fe  895df4               MOV dword ptr [EBP + -0xc],EBX
10002701  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10002704  5f                   POP EDI
10002705  5e                   POP ESI
10002706  5b                   POP EBX
10002707  8be5                 MOV ESP,EBP
10002709  5d                   POP EBP
1000270a  c20c00               RET 0xc

; ==== FUNCTION FUN_1000270d entry=1000270d sig=undefined4 __stdcall FUN_1000270d(int param_1)
1000270d  e808010000           CALL 0x1000281a
10002712  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002716  33c9                 XOR ECX,ECX
10002718  89480c               MOV dword ptr [EAX + 0xc],ECX
1000271b  33c0                 XOR EAX,EAX
1000271d  66890d30100110       MOV word ptr [0x10011030],CX
10002724  c20c00               RET 0xc

; ==== FUNCTION FUN_10002727 entry=10002727 sig=undefined4 __stdcall FUN_10002727(int param_1)
10002727  e8ee000000           CALL 0x1000281a
1000272c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002730  33c9                 XOR ECX,ECX
10002732  89480c               MOV dword ptr [EAX + 0xc],ECX
10002735  33c0                 XOR EAX,EAX
10002737  66890d30100110       MOV word ptr [0x10011030],CX
1000273e  c20400               RET 0x4

; ==== FUNCTION FUN_10002741 entry=10002741 sig=undefined4 __stdcall FUN_10002741(undefined4 param_1, undefined1 * param_2)
10002741  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10002745  c60000               MOV byte ptr [EAX],0x0
10002748  33c0                 XOR EAX,EAX
1000274a  c20c00               RET 0xc

; ==== FUNCTION FUN_1000274d entry=1000274d sig=uint __stdcall FUN_1000274d(uint * param_1, short param_2, short param_3, short param_4, short param_5)
1000274d  c7059010011000000000 MOV dword ptr [0x10011090],0x0
10002757  55                   PUSH EBP
10002758  8bec                 MOV EBP,ESP
1000275a  56                   PUSH ESI
1000275b  57                   PUSH EDI
1000275c  be01000000           MOV ESI,0x1
10002761  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10002764  893584100110         MOV dword ptr [0x10011084],ESI
1000276a  85ff                 TEST EDI,EDI
1000276c  743f                 JZ 0x100027ad
1000276e  57                   PUSH EDI
1000276f  e8ac490000           CALL 0x10007120
10002774  83c404               ADD ESP,0x4
10002777  85c0                 TEST EAX,EAX
10002779  7432                 JZ 0x100027ad
1000277b  689c100110           PUSH 0x1001109c
10002780  57                   PUSH EDI
10002781  e81a490000           CALL 0x100070a0
10002786  83c408               ADD ESP,0x8
10002789  3bc7                 CMP EAX,EDI
1000278b  7507                 JNZ 0x10002794
1000278d  b8fdffffff           MOV EAX,0xfffffffd
10002792  eb25                 JMP 0x100027b9
10002794  6894100110           PUSH 0x10011094
10002799  57                   PUSH EDI
1000279a  e801490000           CALL 0x100070a0
1000279f  83c408               ADD ESP,0x8
100027a2  3bc7                 CMP EAX,EDI
100027a4  750e                 JNZ 0x100027b4
100027a6  b8fcffffff           MOV EAX,0xfffffffc
100027ab  eb0c                 JMP 0x100027b9
100027ad  b8ffffffff           MOV EAX,0xffffffff
100027b2  eb05                 JMP 0x100027b9
100027b4  a180100110           MOV EAX,[0x10011080]
100027b9  a380100110           MOV [0x10011080],EAX
100027be  83f8ff               CMP EAX,-0x1
100027c1  750b                 JNZ 0x100027ce
100027c3  33f6                 XOR ESI,ESI
100027c5  56                   PUSH ESI
100027c6  e8e7090000           CALL 0x100031b2
100027cb  83c404               ADD ESP,0x4
100027ce  33ff                 XOR EDI,EDI
100027d0  85f6                 TEST ESI,ESI
100027d2  7534                 JNZ 0x10002808
100027d4  57                   PUSH EDI
100027d5  e80d010000           CALL 0x100028e7
100027da  83c404               ADD ESP,0x4
100027dd  ff7518               PUSH dword ptr [EBP + 0x18]
100027e0  ff7514               PUSH dword ptr [EBP + 0x14]
100027e3  ff7510               PUSH dword ptr [EBP + 0x10]
100027e6  ff750c               PUSH dword ptr [EBP + 0xc]
100027e9  e8a4070000           CALL 0x10002f92
100027ee  83c410               ADD ESP,0x10
100027f1  a180100110           MOV EAX,[0x10011080]
100027f6  c7058810011001000000 MOV dword ptr [0x10011088],0x1
10002800  893d8c100110         MOV dword ptr [0x1001108c],EDI
10002806  eb0c                 JMP 0x10002814
10002808  c7058010011000000000 MOV dword ptr [0x10011080],0x0
10002812  8bc6                 MOV EAX,ESI
10002814  5f                   POP EDI
10002815  5e                   POP ESI
10002816  5d                   POP EBP
10002817  c21400               RET 0x14

; ==== FUNCTION FUN_1000281a entry=1000281a sig=undefined __stdcall FUN_1000281a(void)
1000281a  33c0                 XOR EAX,EAX
1000281c  a384100110           MOV [0x10011084],EAX
10002821  a390100110           MOV [0x10011090],EAX
10002826  a388100110           MOV [0x10011088],EAX
1000282b  a380100110           MOV [0x10011080],EAX
10002830  e9b3070000           JMP 0x10002fe8

; ==== FUNCTION thunk_FUN_10003233 entry=10002835 sig=int __stdcall thunk_FUN_10003233(void)
10002835  e9f9090000           JMP 0x10003233

; ==== FUNCTION FUN_1000283a entry=1000283a sig=int __stdcall FUN_1000283a(void * param_1, size_t param_2)
1000283a  833d80100110ff       CMP dword ptr [0x10011080],-0x1
10002841  b8ffffffff           MOV EAX,0xffffffff
10002846  7510                 JNZ 0x10002858
10002848  ff742408             PUSH dword ptr [ESP + 0x8]
1000284c  ff742408             PUSH dword ptr [ESP + 0x8]
10002850  e82c080000           CALL 0x10003081
10002855  83c408               ADD ESP,0x8
10002858  c20800               RET 0x8

; ==== FUNCTION FUN_1000285b entry=1000285b sig=undefined __stdcall FUN_1000285b(void)
1000285b  c7058c10011001000000 MOV dword ptr [0x1001108c],0x1
10002865  c3                   RET

; ==== FUNCTION FUN_10002866 entry=10002866 sig=int __stdcall FUN_10002866(undefined2 * param_1, undefined2 * param_2, uint * param_3)
10002866  56                   PUSH ESI
10002867  57                   PUSH EDI
10002868  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000286c  66c7060000           MOV word ptr [ESI],0x0
10002871  e8a7000000           CALL 0x1000291d
10002876  a384100110           MOV [0x10011084],EAX
1000287b  83f802               CMP EAX,0x2
1000287e  752a                 JNZ 0x100028aa
10002880  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10002884  57                   PUSH EDI
10002885  ff742410             PUSH dword ptr [ESP + 0x10]
10002889  e85b070000           CALL 0x10002fe9
1000288e  668906               MOV word ptr [ESI],AX
10002891  83c408               ADD ESP,0x8
10002894  85ff                 TEST EDI,EDI
10002896  7420                 JZ 0x100028b8
10002898  f6470380             TEST byte ptr [EDI + 0x3],0x80
1000289c  741a                 JZ 0x100028b8
1000289e  c7059010011001000000 MOV dword ptr [0x10011090],0x1
100028a8  eb0e                 JMP 0x100028b8
100028aa  833d8410011003       CMP dword ptr [0x10011084],0x3
100028b1  7505                 JNZ 0x100028b8
100028b3  e8d5060000           CALL 0x10002f8d
100028b8  833d8c10011000       CMP dword ptr [0x1001108c],0x0
100028bf  741c                 JZ 0x100028dd
100028c1  833d8410011004       CMP dword ptr [0x10011084],0x4
100028c8  7409                 JZ 0x100028d3
100028ca  833d8410011001       CMP dword ptr [0x10011084],0x1
100028d1  750a                 JNZ 0x100028dd
100028d3  c7058410011005000000 MOV dword ptr [0x10011084],0x5
100028dd  a184100110           MOV EAX,[0x10011084]
100028e2  5f                   POP EDI
100028e3  5e                   POP ESI
100028e4  c20c00               RET 0xc

; ==== FUNCTION FUN_100028e7 entry=100028e7 sig=undefined4 __cdecl FUN_100028e7(int param_1)
100028e7  c705a0730110ffffffff MOV dword ptr [0x100173a0],0xffffffff
100028f1  c705a810011001000000 MOV dword ptr [0x100110a8],0x1
100028fb  33c0                 XOR EAX,EAX
100028fd  a3b0100110           MOV [0x100110b0],EAX
10002902  a3ac100110           MOV [0x100110ac],EAX
10002907  837c2404ff           CMP dword ptr [ESP + 0x4],-0x1
1000290c  7409                 JZ 0x10002917
1000290e  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002912  a39c730110           MOV [0x1001739c],EAX
10002917  b801000000           MOV EAX,0x1
1000291c  c3                   RET

; ==== FUNCTION FUN_1000291d entry=1000291d sig=undefined4 __stdcall FUN_1000291d(void)
1000291d  55                   PUSH EBP
1000291e  8bec                 MOV EBP,ESP
10002920  83ec04               SUB ESP,0x4
10002923  53                   PUSH EBX
10002924  56                   PUSH ESI
10002925  57                   PUSH EDI
10002926  e802090000           CALL 0x1000322d
1000292b  bf20000000           MOV EDI,0x20
10002930  3bc7                 CMP EAX,EDI
10002932  7d22                 JGE 0x10002956
10002934  a1a8100110           MOV EAX,[0x100110a8]
10002939  83f802               CMP EAX,0x2
1000293c  740e                 JZ 0x1000294c
1000293e  83f804               CMP EAX,0x4
10002941  b801000000           MOV EAX,0x1
10002946  0f8594020000         JNZ 0x10002be0
1000294c  b804000000           MOV EAX,0x4
10002951  e98a020000           JMP 0x10002be0
10002956  e8a1080000           CALL 0x100031fc
1000295b  e8bc080000           CALL 0x1000321c
10002960  a1a8100110           MOV EAX,[0x100110a8]
10002965  83f802               CMP EAX,0x2
10002968  0f84da000000         JZ 0x10002a48
1000296e  83f804               CMP EAX,0x4
10002971  0f84d1000000         JZ 0x10002a48
10002977  e8b1080000           CALL 0x1000322d
1000297c  83f820               CMP EAX,0x20
1000297f  0f8c81000000         JL 0x10002a06
10002985  bf60730110           MOV EDI,0x10017360
1000298a  e8ff070000           CALL 0x1000318e
1000298f  50                   PUSH EAX
10002990  8bf0                 MOV ESI,EAX
10002992  57                   PUSH EDI
10002993  e8e4020000           CALL 0x10002c7c
10002998  83c408               ADD ESP,0x8
1000299b  85c0                 TEST EAX,EAX
1000299d  7449                 JZ 0x100029e8
1000299f  57                   PUSH EDI
100029a0  e847020000           CALL 0x10002bec
100029a5  83c404               ADD ESP,0x4
100029a8  a398730110           MOV [0x10017398],EAX
100029ad  50                   PUSH EAX
100029ae  e899040000           CALL 0x10002e4c
100029b3  83c404               ADD ESP,0x4
100029b6  85c0                 TEST EAX,EAX
100029b8  745b                 JZ 0x10002a15
100029ba  a198730110           MOV EAX,[0x10017398]
100029bf  83e820               SUB EAX,0x20
100029c2  50                   PUSH EAX
100029c3  e88b080000           CALL 0x10003253
100029c8  83c404               ADD ESP,0x4
100029cb  e8be070000           CALL 0x1000318e
100029d0  8bd8                 MOV EBX,EAX
100029d2  33c6                 XOR EAX,ESI
100029d4  a9000cfeff           TEST EAX,0xfffe0c00
100029d9  750d                 JNZ 0x100029e8
100029db  57                   PUSH EDI
100029dc  e895020000           CALL 0x10002c76
100029e1  83c404               ADD ESP,0x4
100029e4  85c0                 TEST EAX,EAX
100029e6  7537                 JNZ 0x10002a1f
100029e8  e83a080000           CALL 0x10003227
100029ed  48                   DEC EAX
100029ee  50                   PUSH EAX
100029ef  e89b080000           CALL 0x1000328f
100029f4  83c404               ADD ESP,0x4
100029f7  e820080000           CALL 0x1000321c
100029fc  e82c080000           CALL 0x1000322d
10002a01  83f820               CMP EAX,0x20
10002a04  7d84                 JGE 0x1000298a
10002a06  e806080000           CALL 0x10003211
10002a0b  b801000000           MOV EAX,0x1
10002a10  e9cb010000           JMP 0x10002be0
10002a15  b801000000           MOV EAX,0x1
10002a1a  e9c1010000           JMP 0x10002be0
10002a1f  81e3000cfeff         AND EBX,0xfffe0c00
10002a25  e8fd070000           CALL 0x10003227
10002a2a  50                   PUSH EAX
10002a2b  e85f080000           CALL 0x1000328f
10002a30  83c404               ADD ESP,0x4
10002a33  891da4730110         MOV dword ptr [0x100173a4],EBX
10002a39  e8d3070000           CALL 0x10003211
10002a3e  b802000000           MOV EAX,0x2
10002a43  e998010000           JMP 0x10002be0
10002a48  e841070000           CALL 0x1000318e
10002a4d  8bf0                 MOV ESI,EAX
10002a4f  25000cfeff           AND EAX,0xfffe0c00
10002a54  3b05a4730110         CMP EAX,dword ptr [0x100173a4]
10002a5a  0f8597000000         JNZ 0x10002af7
10002a60  56                   PUSH ESI
10002a61  bb60730110           MOV EBX,0x10017360
10002a66  53                   PUSH EBX
10002a67  e810020000           CALL 0x10002c7c
10002a6c  83c408               ADD ESP,0x8
10002a6f  85c0                 TEST EAX,EAX
10002a71  0f8480000000         JZ 0x10002af7
10002a77  53                   PUSH EBX
10002a78  e8f9010000           CALL 0x10002c76
10002a7d  83c404               ADD ESP,0x4
10002a80  85c0                 TEST EAX,EAX
10002a82  7473                 JZ 0x10002af7
10002a84  53                   PUSH EBX
10002a85  e862010000           CALL 0x10002bec
10002a8a  83c404               ADD ESP,0x4
10002a8d  a398730110           MOV [0x10017398],EAX
10002a92  50                   PUSH EAX
10002a93  e8b4030000           CALL 0x10002e4c
10002a98  83c404               ADD ESP,0x4
10002a9b  85c0                 TEST EAX,EAX
10002a9d  750a                 JNZ 0x10002aa9
10002a9f  b804000000           MOV EAX,0x4
10002aa4  e937010000           JMP 0x10002be0
10002aa9  a198730110           MOV EAX,[0x10017398]
10002aae  83e820               SUB EAX,0x20
10002ab1  50                   PUSH EAX
10002ab2  e89c070000           CALL 0x10003253
10002ab7  83c404               ADD ESP,0x4
10002aba  e8cf060000           CALL 0x1000318e
10002abf  25000cfeff           AND EAX,0xfffe0c00
10002ac4  3b05a4730110         CMP EAX,dword ptr [0x100173a4]
10002aca  752b                 JNZ 0x10002af7
10002acc  e856070000           CALL 0x10003227
10002ad1  50                   PUSH EAX
10002ad2  e8b8070000           CALL 0x1000328f
10002ad7  83c404               ADD ESP,0x4
10002ada  e832070000           CALL 0x10003211
10002adf  56                   PUSH ESI
10002ae0  6860730110           PUSH 0x10017360
10002ae5  e8e1020000           CALL 0x10002dcb
10002aea  83c408               ADD ESP,0x8
10002aed  b802000000           MOV EAX,0x2
10002af2  e9e9000000           JMP 0x10002be0
10002af7  33f6                 XOR ESI,ESI
10002af9  e829070000           CALL 0x10003227
10002afe  50                   PUSH EAX
10002aff  e88b070000           CALL 0x1000328f
10002b04  83c404               ADD ESP,0x4
10002b07  3935b0100110         CMP dword ptr [0x100110b0],ESI
10002b0d  7e57                 JLE 0x10002b66
10002b0f  8d1cf5a8730110       LEA EBX,[ESI*0x8 + 0x100173a8]
10002b16  ff33                 PUSH dword ptr [EBX]
10002b18  e82f030000           CALL 0x10002e4c
10002b1d  83c404               ADD ESP,0x4
10002b20  85c0                 TEST EAX,EAX
10002b22  0f8493000000         JZ 0x10002bbb
10002b28  ff33                 PUSH dword ptr [EBX]
10002b2a  e824070000           CALL 0x10003253
10002b2f  83c404               ADD ESP,0x4
10002b32  e857060000           CALL 0x1000318e
10002b37  50                   PUSH EAX
10002b38  ff35a4730110         PUSH dword ptr [0x100173a4]
10002b3e  e812010000           CALL 0x10002c55
10002b43  83c408               ADD ESP,0x8
10002b46  3bf8                 CMP EDI,EAX
10002b48  7e05                 JLE 0x10002b4f
10002b4a  8bf8                 MOV EDI,EAX
10002b4c  8975fc               MOV dword ptr [EBP + -0x4],ESI
10002b4f  8b03                 MOV EAX,dword ptr [EBX]
10002b51  46                   INC ESI
10002b52  83c020               ADD EAX,0x20
10002b55  50                   PUSH EAX
10002b56  e834070000           CALL 0x1000328f
10002b5b  83c404               ADD ESP,0x4
10002b5e  3b35b0100110         CMP ESI,dword ptr [0x100110b0]
10002b64  7ca9                 JL 0x10002b0f
10002b66  be02000000           MOV ESI,0x2
10002b6b  3bfe                 CMP EDI,ESI
10002b6d  7f53                 JG 0x10002bc2
10002b6f  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002b72  bf60730110           MOV EDI,0x10017360
10002b77  c1e003               SHL EAX,0x3
10002b7a  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002b7d  ffb0ac730110         PUSH dword ptr [EAX + 0x100173ac]
10002b83  57                   PUSH EDI
10002b84  e8f3000000           CALL 0x10002c7c
10002b89  83c408               ADD ESP,0x8
10002b8c  85c0                 TEST EAX,EAX
10002b8e  7432                 JZ 0x10002bc2
10002b90  57                   PUSH EDI
10002b91  e8e0000000           CALL 0x10002c76
10002b96  83c404               ADD ESP,0x4
10002b99  85c0                 TEST EAX,EAX
10002b9b  7425                 JZ 0x10002bc2
10002b9d  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10002ba0  8b88a8730110         MOV ECX,dword ptr [EAX + 0x100173a8]
10002ba6  890d98730110         MOV dword ptr [0x10017398],ECX
10002bac  e860060000           CALL 0x10003211
10002bb1  8bc6                 MOV EAX,ESI
10002bb3  8935a8100110         MOV dword ptr [0x100110a8],ESI
10002bb9  eb2a                 JMP 0x10002be5
10002bbb  b804000000           MOV EAX,0x4
10002bc0  eb1e                 JMP 0x10002be0
10002bc2  6a01                 PUSH 0x1
10002bc4  e88a060000           CALL 0x10003253
10002bc9  83c404               ADD ESP,0x4
10002bcc  e840060000           CALL 0x10003211
10002bd1  6aff                 PUSH -0x1
10002bd3  e80ffdffff           CALL 0x100028e7
10002bd8  83c404               ADD ESP,0x4
10002bdb  b803000000           MOV EAX,0x3
10002be0  a3a8100110           MOV [0x100110a8],EAX
10002be5  5f                   POP EDI
10002be6  5e                   POP ESI
10002be7  5b                   POP EBX
10002be8  8be5                 MOV ESP,EBP
10002bea  5d                   POP EBP
10002beb  c3                   RET

; ==== FUNCTION FUN_10002bec entry=10002bec sig=int __cdecl FUN_10002bec(int param_1)
10002bec  55                   PUSH EBP
10002bed  8bec                 MOV EBP,ESP
10002bef  83ec04               SUB ESP,0x4
10002bf2  56                   PUSH ESI
10002bf3  57                   PUSH EDI
10002bf4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10002bf7  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10002bfa  8b5608               MOV EDX,dword ptr [ESI + 0x8]
10002bfd  8bca                 MOV ECX,EDX
10002bff  8b3c85cc100110       MOV EDI,dword ptr [EAX*0x4 + 0x100110cc]
10002c06  6bc903               IMUL ECX,ECX,0x3
10002c09  03c8                 ADD ECX,EAX
10002c0b  8b4618               MOV EAX,dword ptr [ESI + 0x18]
10002c0e  8d1490               LEA EDX,[EAX + EDX*0x4]
10002c11  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10002c14  40                   INC EAX
10002c15  dd04d530110110       FLD double ptr [EDX*0x8 + 0x10011130]
10002c1c  8945fc               MOV dword ptr [EBP + -0x4],EAX
10002c1f  8b4614               MOV EAX,dword ptr [ESI + 0x14]
10002c22  da75fc               FIDIV dword ptr [EBP + -0x4]
10002c25  897dfc               MOV dword ptr [EBP + -0x4],EDI
10002c28  da3c8db4100110       FIDIVR dword ptr [ECX*0x4 + 0x100110b4]
10002c2f  6bc90f               IMUL ECX,ECX,0xf
10002c32  03c1                 ADD EAX,ECX
10002c34  db048534110110       FILD dword ptr [EAX*0x4 + 0x10011134]
10002c3b  da75fc               FIDIV dword ptr [EBP + -0x4]
10002c3e  dec9                 FMULP
10002c40  e86b3f0000           CALL 0x10006bb0
10002c45  8b4e1c               MOV ECX,dword ptr [ESI + 0x1c]
10002c48  03c8                 ADD ECX,EAX
10002c4a  0fafcf               IMUL ECX,EDI
10002c4d  8bc1                 MOV EAX,ECX
10002c4f  5f                   POP EDI
10002c50  5e                   POP ESI
10002c51  8be5                 MOV ESP,EBP
10002c53  5d                   POP EBP
10002c54  c3                   RET

; ==== FUNCTION FUN_10002c55 entry=10002c55 sig=int __cdecl FUN_10002c55(uint param_1, uint param_2)
10002c55  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10002c59  33c0                 XOR EAX,EAX
10002c5b  33542404             XOR EDX,dword ptr [ESP + 0x4]
10002c5f  b920000000           MOV ECX,0x20
10002c64  81e2000cfeff         AND EDX,0xfffe0c00
10002c6a  f6c201               TEST DL,0x1
10002c6d  7401                 JZ 0x10002c70
10002c6f  40                   INC EAX
10002c70  d1ea                 SHR EDX,0x1
10002c72  49                   DEC ECX
10002c73  75f5                 JNZ 0x10002c6a
10002c75  c3                   RET

; ==== FUNCTION FUN_10002c76 entry=10002c76 sig=undefined4 __stdcall FUN_10002c76(void)
10002c76  b801000000           MOV EAX,0x1
10002c7b  c3                   RET

; ==== FUNCTION FUN_10002c7c entry=10002c7c sig=undefined4 __cdecl FUN_10002c7c(uint * param_1, uint param_2)
10002c7c  83ec04               SUB ESP,0x4
10002c7f  668b4c240c           MOV CX,word ptr [ESP + 0xc]
10002c84  53                   PUSH EBX
10002c85  56                   PUSH ESI
10002c86  57                   PUSH EDI
10002c87  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10002c8b  55                   PUSH EBP
10002c8c  c1ee10               SHR ESI,0x10
10002c8f  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10002c93  668bc6               MOV AX,SI
10002c96  66c1e805             SHR AX,0x5
10002c9a  0fb7f8               MOVZX EDI,AX
10002c9d  668bc6               MOV AX,SI
10002ca0  893a                 MOV dword ptr [EDX],EDI
10002ca2  66251000             AND AX,0x10
10002ca6  663d0100             CMP AX,0x1
10002caa  1bc0                 SBB EAX,EAX
10002cac  f7d8                 NEG EAX
10002cae  89442410             MOV dword ptr [ESP + 0x10],EAX
10002cb2  894204               MOV dword ptr [EDX + 0x4],EAX
10002cb5  81ffff070000         CMP EDI,0x7ff
10002cbb  0f8500010000         JNZ 0x10002dc1
10002cc1  668bc6               MOV AX,SI
10002cc4  bf04000000           MOV EDI,0x4
10002cc9  66250800             AND AX,0x8
10002ccd  66c1e803             SHR AX,0x3
10002cd1  0fb7d8               MOVZX EBX,AX
10002cd4  668bc6               MOV AX,SI
10002cd7  895a08               MOV dword ptr [EDX + 0x8],EBX
10002cda  66250600             AND AX,0x6
10002cde  66d1e8               SHR AX,0x1
10002ce1  0fb7e8               MOVZX EBP,AX
10002ce4  6683e601             AND SI,0x1
10002ce8  2bfd                 SUB EDI,EBP
10002cea  6683fe01             CMP SI,0x1
10002cee  897a0c               MOV dword ptr [EDX + 0xc],EDI
10002cf1  1bc0                 SBB EAX,EAX
10002cf3  f7d8                 NEG EAX
10002cf5  894210               MOV dword ptr [EDX + 0x10],EAX
10002cf8  668bc1               MOV AX,CX
10002cfb  66c1e80c             SHR AX,0xc
10002cff  0fb7f0               MOVZX ESI,AX
10002d02  668bc1               MOV AX,CX
10002d05  897214               MOV dword ptr [EDX + 0x14],ESI
10002d08  6625000c             AND AX,0xc00
10002d0c  66c1e80a             SHR AX,0xa
10002d10  0fb7c0               MOVZX EAX,AX
10002d13  668be9               MOV BP,CX
10002d16  894218               MOV dword ptr [EDX + 0x18],EAX
10002d19  6681e50002           AND BP,0x200
10002d1e  66c1ed09             SHR BP,0x9
10002d22  0fb7ed               MOVZX EBP,BP
10002d25  896a1c               MOV dword ptr [EDX + 0x1c],EBP
10002d28  668be9               MOV BP,CX
10002d2b  6681e50001           AND BP,0x100
10002d30  66c1ed08             SHR BP,0x8
10002d34  0fb7ed               MOVZX EBP,BP
10002d37  896a20               MOV dword ptr [EDX + 0x20],EBP
10002d3a  668be9               MOV BP,CX
10002d3d  6681e5c000           AND BP,0xc0
10002d42  66c1ed06             SHR BP,0x6
10002d46  0fb7ed               MOVZX EBP,BP
10002d49  896a24               MOV dword ptr [EDX + 0x24],EBP
10002d4c  668be9               MOV BP,CX
10002d4f  6683e530             AND BP,0x30
10002d53  66c1ed04             SHR BP,0x4
10002d57  0fb7ed               MOVZX EBP,BP
10002d5a  896a28               MOV dword ptr [EDX + 0x28],EBP
10002d5d  668be9               MOV BP,CX
10002d60  6683e508             AND BP,0x8
10002d64  66c1ed03             SHR BP,0x3
10002d68  0fb7ed               MOVZX EBP,BP
10002d6b  896a2c               MOV dword ptr [EDX + 0x2c],EBP
10002d6e  668be9               MOV BP,CX
10002d71  6683e504             AND BP,0x4
10002d75  66c1ed02             SHR BP,0x2
10002d79  0fb7ed               MOVZX EBP,BP
10002d7c  896a30               MOV dword ptr [EDX + 0x30],EBP
10002d7f  33ed                 XOR EBP,EBP
10002d81  668be9               MOV BP,CX
10002d84  83e503               AND EBP,0x3
10002d87  896a34               MOV dword ptr [EDX + 0x34],EBP
10002d8a  f6059c73011001       TEST byte ptr [0x1001739c],0x1
10002d91  7405                 JZ 0x10002d98
10002d93  83ff03               CMP EDI,0x3
10002d96  7529                 JNZ 0x10002dc1
10002d98  83fe0f               CMP ESI,0xf
10002d9b  7424                 JZ 0x10002dc1
10002d9d  85f6                 TEST ESI,ESI
10002d9f  7420                 JZ 0x10002dc1
10002da1  83f803               CMP EAX,0x3
10002da4  741b                 JZ 0x10002dc1
10002da6  837c241000           CMP dword ptr [ESP + 0x10],0x0
10002dab  740a                 JZ 0x10002db7
10002dad  83fb01               CMP EBX,0x1
10002db0  740f                 JZ 0x10002dc1
10002db2  83ff03               CMP EDI,0x3
10002db5  750a                 JNZ 0x10002dc1
10002db7  b801000000           MOV EAX,0x1
10002dbc  83ff03               CMP EDI,0x3
10002dbf  7402                 JZ 0x10002dc3
10002dc1  33c0                 XOR EAX,EAX
10002dc3  5d                   POP EBP
10002dc4  5f                   POP EDI
10002dc5  5e                   POP ESI
10002dc6  5b                   POP EBX
10002dc7  83c404               ADD ESP,0x4
10002dca  c3                   RET

; ==== FUNCTION FUN_10002dcb entry=10002dcb sig=undefined4 __cdecl FUN_10002dcb(int param_1, uint param_2)
10002dcb  55                   PUSH EBP
10002dcc  33c9                 XOR ECX,ECX
10002dce  8bec                 MOV EBP,ESP
10002dd0  33c0                 XOR EAX,EAX
10002dd2  56                   PUSH ESI
10002dd3  3905b0100110         CMP dword ptr [0x100110b0],EAX
10002dd9  7e25                 JLE 0x10002e00
10002ddb  baac730110           MOV EDX,0x100173ac
10002de0  8b32                 MOV ESI,dword ptr [EDX]
10002de2  33750c               XOR ESI,dword ptr [EBP + 0xc]
10002de5  f7c600fefeff         TEST ESI,0xfffefe00
10002deb  740e                 JZ 0x10002dfb
10002ded  83c208               ADD EDX,0x8
10002df0  40                   INC EAX
10002df1  3b05b0100110         CMP EAX,dword ptr [0x100110b0]
10002df7  7ce7                 JL 0x10002de0
10002df9  eb05                 JMP 0x10002e00
10002dfb  b901000000           MOV ECX,0x1
10002e00  85c9                 TEST ECX,ECX
10002e02  7540                 JNZ 0x10002e44
10002e04  8b0dac100110         MOV ECX,dword ptr [0x100110ac]
10002e0a  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10002e0d  c1e103               SHL ECX,0x3
10002e10  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10002e13  8991ac730110         MOV dword ptr [ECX + 0x100173ac],EDX
10002e19  8b7038               MOV ESI,dword ptr [EAX + 0x38]
10002e1c  a1ac100110           MOV EAX,[0x100110ac]
10002e21  40                   INC EAX
10002e22  89b1a8730110         MOV dword ptr [ECX + 0x100173a8],ESI
10002e28  99                   CDQ
10002e29  b906000000           MOV ECX,0x6
10002e2e  f7f9                 IDIV ECX
10002e30  8915ac100110         MOV dword ptr [0x100110ac],EDX
10002e36  390db0100110         CMP dword ptr [0x100110b0],ECX
10002e3c  7d06                 JGE 0x10002e44
10002e3e  ff05b0100110         INC dword ptr [0x100110b0]
10002e44  b801000000           MOV EAX,0x1
10002e49  5e                   POP ESI
10002e4a  5d                   POP EBP
10002e4b  c3                   RET

; ==== FUNCTION FUN_10002e4c entry=10002e4c sig=bool __cdecl FUN_10002e4c(int param_1)
10002e4c  e8dc030000           CALL 0x1000322d
10002e51  3b442404             CMP EAX,dword ptr [ESP + 0x4]
10002e55  b801000000           MOV EAX,0x1
10002e5a  7d15                 JGE 0x10002e71
10002e5c  e8c6030000           CALL 0x10003227
10002e61  50                   PUSH EAX
10002e62  e828040000           CALL 0x1000328f
10002e67  83c404               ADD ESP,0x4
10002e6a  e8a2030000           CALL 0x10003211
10002e6f  33c0                 XOR EAX,EAX
10002e71  c3                   RET

; ==== FUNCTION FUN_10002e72 entry=10002e72 sig=undefined __stdcall FUN_10002e72(void)
10002e72  56                   PUSH ESI
10002e73  a16c730110           MOV EAX,[0x1001736c]
10002e78  66a3100b0210         MOV [0x10020b10],AX
10002e7e  a184730110           MOV EAX,[0x10017384]
10002e83  668b0d68730110       MOV CX,word ptr [0x10017368]
10002e8a  83e803               SUB EAX,0x3
10002e8d  66890d2e0b0210       MOV word ptr [0x10020b2e],CX
10002e94  8b1564730110         MOV EDX,dword ptr [0x10017364]
10002e9a  668915320b0210       MOV word ptr [0x10020b32],DX
10002ea1  83f801               CMP EAX,0x1
10002ea4  66c705300b02100200   MOV word ptr [0x10020b30],0x2
10002ead  1bc0                 SBB EAX,EAX
10002eaf  83c002               ADD EAX,0x2
10002eb2  85d2                 TEST EDX,EDX
10002eb4  66a3120b0210         MOV [0x10020b12],AX
10002eba  7507                 JNZ 0x10002ec3
10002ebc  66890d300b0210       MOV word ptr [0x10020b30],CX
10002ec3  a178730110           MOV EAX,[0x10017378]
10002ec8  8b1574730110         MOV EDX,dword ptr [0x10017374]
10002ece  66a3240b0210         MOV [0x10020b24],AX
10002ed4  8b3598730110         MOV ESI,dword ptr [0x10017398]
10002eda  668915220b0210       MOV word ptr [0x10020b22],DX
10002ee1  a184730110           MOV EAX,[0x10017384]
10002ee6  833d7073011001       CMP dword ptr [0x10017370],0x1
10002eed  668935260b0210       MOV word ptr [0x10020b26],SI
10002ef4  8b1588730110         MOV EDX,dword ptr [0x10017388]
10002efa  66a3280b0210         MOV [0x10020b28],AX
10002f00  b800000000           MOV EAX,0x0
10002f05  0fbff1               MOVSX ESI,CX
10002f08  6689152a0b0210       MOV word ptr [0x10020b2a],DX
10002f0f  83d0ff               ADC EAX,-0x1
10002f12  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10002f19  66251000             AND AX,0x10
10002f1d  66052000             ADD AX,0x20
10002f21  66a32c0b0210         MOV [0x10020b2c],AX
10002f27  8d04b1               LEA EAX,[ECX + ESI*0x4]
10002f2a  dd04c530110110       FLD double ptr [EAX*0x8 + 0x10011130]
10002f31  dc0d90020110         FMUL double ptr [0x10010290]
10002f37  e8743c0000           CALL 0x10006bb0
10002f3c  a3140b0210           MOV [0x10020b14],EAX
10002f41  6bf603               IMUL ESI,ESI,0x3
10002f44  0fbf05100b0210       MOVSX EAX,word ptr [0x10020b10]
10002f4b  03f0                 ADD ESI,EAX
10002f4d  6bf60f               IMUL ESI,ESI,0xf
10002f50  0fbf05220b0210       MOVSX EAX,word ptr [0x10020b22]
10002f57  0fbf152c0b0210       MOVSX EDX,word ptr [0x10020b2c]
10002f5e  66c705360b02100000   MOV word ptr [0x10020b36],0x0
10002f67  03f0                 ADD ESI,EAX
10002f69  52                   PUSH EDX
10002f6a  a170730110           MOV EAX,[0x10017370]
10002f6f  8b0cb534110110       MOV ECX,dword ptr [ESI*0x4 + 0x10011134]
10002f76  66890d200b0210       MOV word ptr [0x10020b20],CX
10002f7d  66a3340b0210         MOV [0x10020b34],AX
10002f83  e8cb020000           CALL 0x10003253
10002f88  83c404               ADD ESP,0x4
10002f8b  5e                   POP ESI
10002f8c  c3                   RET

; ==== FUNCTION thunk_FUN_100032b6 entry=10002f8d sig=undefined __stdcall thunk_FUN_100032b6(void)
10002f8d  e924030000           JMP 0x100032b6

; ==== FUNCTION FUN_10002f92 entry=10002f92 sig=undefined __cdecl FUN_10002f92(short param_1, short param_2, short param_3, short param_4)
10002f92  55                   PUSH EBP
10002f93  8bec                 MOV EBP,ESP
10002f95  e8f3ffffff           CALL 0x10002f8d
10002f9a  33d2                 XOR EDX,EDX
10002f9c  b801000000           MOV EAX,0x1
10002fa1  8915500b0210         MOV dword ptr [0x10020b50],EDX
10002fa7  a3dc100110           MOV [0x100110dc],EAX
10002fac  0fbf4d08             MOVSX ECX,word ptr [EBP + 0x8]
10002fb0  8915e0100110         MOV dword ptr [0x100110e0],EDX
10002fb6  890d440b0210         MOV dword ptr [0x10020b44],ECX
10002fbc  0fbf4d0c             MOVSX ECX,word ptr [EBP + 0xc]
10002fc0  890d400b0210         MOV dword ptr [0x10020b40],ECX
10002fc6  89153c0b0210         MOV dword ptr [0x10020b3c],EDX
10002fcc  0fbf4d10             MOVSX ECX,word ptr [EBP + 0x10]
10002fd0  890d380b0210         MOV dword ptr [0x10020b38],ECX
10002fd6  89154c0b0210         MOV dword ptr [0x10020b4c],EDX
10002fdc  0fbf4d14             MOVSX ECX,word ptr [EBP + 0x14]
10002fe0  5d                   POP EBP
10002fe1  890d480b0210         MOV dword ptr [0x10020b48],ECX
10002fe7  c3                   RET
10002fe8  c3                   RET

; ==== FUNCTION FUN_10002fe9 entry=10002fe9 sig=size_t __cdecl FUN_10002fe9(undefined2 * param_1, uint * param_2)
10002fe9  56                   PUSH ESI
10002fea  57                   PUSH EDI
10002feb  33f6                 XOR ESI,ESI
10002fed  8935500b0210         MOV dword ptr [0x10020b50],ESI
10002ff3  e824020000           CALL 0x1000321c
10002ff8  e875feffff           CALL 0x10002e72
10002ffd  3935dc100110         CMP dword ptr [0x100110dc],ESI
10003003  741a                 JZ 0x1000301f
10003005  0fbf05100b0210       MOVSX EAX,word ptr [0x10020b10]
1000300c  83f803               CMP EAX,0x3
1000300f  750e                 JNZ 0x1000301f
10003011  ff74240c             PUSH dword ptr [ESP + 0xc]
10003015  e8ab020000           CALL 0x100032c5
1000301a  83c404               ADD ESP,0x4
1000301d  8bf0                 MOV ESI,EAX
1000301f  66a1260b0210         MOV AX,[0x10020b26]
10003025  0fbf3d260b0210       MOVSX EDI,word ptr [0x10020b26]
1000302c  66c1f803             SAR AX,0x3
10003030  0fbfc8               MOVSX ECX,AX
10003033  010de0100110         ADD dword ptr [0x100110e0],ECX
10003039  e8e9010000           CALL 0x10003227
1000303e  2bf8                 SUB EDI,EAX
10003040  7808                 JS 0x1000304a
10003042  57                   PUSH EDI
10003043  e80b020000           CALL 0x10003253
10003048  eb08                 JMP 0x10003052
1000304a  f7df                 NEG EDI
1000304c  57                   PUSH EDI
1000304d  e83d020000           CALL 0x1000328f
10003052  83c404               ADD ESP,0x4
10003055  66833d360b021000     CMP word ptr [0x10020b36],0x0
1000305d  7407                 JZ 0x10003066
1000305f  800d520b021001       OR byte ptr [0x10020b52],0x1
10003066  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000306a  85c0                 TEST EAX,EAX
1000306c  7408                 JZ 0x10003076
1000306e  8b0d500b0210         MOV ECX,dword ptr [0x10020b50]
10003074  8908                 MOV dword ptr [EAX],ECX
10003076  8bc6                 MOV EAX,ESI
10003078  5f                   POP EDI
10003079  5e                   POP ESI
1000307a  c3                   RET

; ==== FUNCTION FUN_1000307b entry=1000307b sig=undefined4 __stdcall FUN_1000307b(void)
1000307b  b8ffffffff           MOV EAX,0xffffffff
10003080  c3                   RET

; ==== FUNCTION FUN_10003081 entry=10003081 sig=int __cdecl FUN_10003081(void * param_1, size_t param_2)
10003081  53                   PUSH EBX
10003082  56                   PUSH ESI
10003083  57                   PUSH EDI
10003084  33db                 XOR EBX,EBX
10003086  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000308a  55                   PUSH EBP
1000308b  e8a3010000           CALL 0x10003233
10003090  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
10003094  3bc1                 CMP EAX,ECX
10003096  7c02                 JL 0x1000309a
10003098  8bc1                 MOV EAX,ECX
1000309a  8bf0                 MOV ESI,EAX
1000309c  85f6                 TEST ESI,ESI
1000309e  7e4f                 JLE 0x100030ef
100030a0  bd00200000           MOV EBP,0x2000
100030a5  2b2de0730110         SUB EBP,dword ptr [0x100173e0]
100030ab  3bee                 CMP EBP,ESI
100030ad  7c02                 JL 0x100030b1
100030af  8bee                 MOV EBP,ESI
100030b1  55                   PUSH EBP
100030b2  a1e0730110           MOV EAX,[0x100173e0]
100030b7  57                   PUSH EDI
100030b8  05f0730110           ADD EAX,0x100173f0
100030bd  50                   PUSH EAX
100030be  03dd                 ADD EBX,EBP
100030c0  03fd                 ADD EDI,EBP
100030c2  e8893b0000           CALL 0x10006c50
100030c7  83c40c               ADD ESP,0xc
100030ca  8b0dd8730110         MOV ECX,dword ptr [0x100173d8]
100030d0  2bf5                 SUB ESI,EBP
100030d2  8d04e9               LEA EAX,[ECX + EBP*0x8]
100030d5  a3d8730110           MOV [0x100173d8],EAX
100030da  a1e0730110           MOV EAX,[0x100173e0]
100030df  03c5                 ADD EAX,EBP
100030e1  25ff1f0000           AND EAX,0x1fff
100030e6  85f6                 TEST ESI,ESI
100030e8  a3e0730110           MOV [0x100173e0],EAX
100030ed  7fb1                 JG 0x100030a0
100030ef  8bc3                 MOV EAX,EBX
100030f1  5d                   POP EBP
100030f2  5f                   POP EDI
100030f3  5e                   POP ESI
100030f4  5b                   POP EBX
100030f5  c3                   RET

; ==== FUNCTION FUN_100030f6 entry=100030f6 sig=ushort __cdecl FUN_100030f6(int param_1)
100030f6  53                   PUSH EBX
100030f7  56                   PUSH ESI
100030f8  57                   PUSH EDI
100030f9  55                   PUSH EBP
100030fa  8b3de8730110         MOV EDI,dword ptr [0x100173e8]
10003100  8bdf                 MOV EBX,EDI
10003102  8bcf                 MOV ECX,EDI
10003104  c1eb03               SHR EBX,0x3
10003107  80e10f               AND CL,0xf
1000310a  80e3fe               AND BL,0xfe
1000310d  660fb683f0730110     MOVZX AX,byte ptr [EBX + 0x100173f0]
10003115  66c1e008             SHL AX,0x8
10003119  8bef                 MOV EBP,EDI
1000311b  f7d5                 NOT EBP
1000311d  660fb693f1730110     MOVZX DX,byte ptr [EBX + 0x100173f1]
10003125  660bc2               OR AX,DX
10003128  83e50f               AND EBP,0xf
1000312b  66d3e0               SHL AX,CL
1000312e  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10003132  8bf2                 MOV ESI,EDX
10003134  2bf5                 SUB ESI,EBP
10003136  4e                   DEC ESI
10003137  85f6                 TEST ESI,ESI
10003139  7e2c                 JLE 0x10003167
1000313b  83c302               ADD EBX,0x2
1000313e  81e3ff1f0000         AND EBX,0x1fff
10003144  660fb6b3f0730110     MOVZX SI,byte ptr [EBX + 0x100173f0]
1000314c  66c1e608             SHL SI,0x8
10003150  660fb69bf1730110     MOVZX BX,byte ptr [EBX + 0x100173f1]
10003158  660bf3               OR SI,BX
1000315b  b310                 MOV BL,0x10
1000315d  2ad9                 SUB BL,CL
1000315f  8acb                 MOV CL,BL
10003161  66d3ee               SHR SI,CL
10003164  660bc6               OR AX,SI
10003167  b110                 MOV CL,0x10
10003169  0115ec730110         ADD dword ptr [0x100173ec],EDX
1000316f  2aca                 SUB CL,DL
10003171  5d                   POP EBP
10003172  66d3e8               SHR AX,CL
10003175  8d0c3a               LEA ECX,[EDX + EDI*0x1]
10003178  2915d8730110         SUB dword ptr [0x100173d8],EDX
1000317e  81e1ffff0000         AND ECX,0xffff
10003184  5f                   POP EDI
10003185  5e                   POP ESI
10003186  890de8730110         MOV dword ptr [0x100173e8],ECX
1000318c  5b                   POP EBX
1000318d  c3                   RET

; ==== FUNCTION FUN_1000318e entry=1000318e sig=undefined4 __stdcall FUN_1000318e(void)
1000318e  56                   PUSH ESI
1000318f  6a10                 PUSH 0x10
10003191  e860ffffff           CALL 0x100030f6
10003196  0fb7f0               MOVZX ESI,AX
10003199  c1e610               SHL ESI,0x10
1000319c  83c404               ADD ESP,0x4
1000319f  6a10                 PUSH 0x10
100031a1  e850ffffff           CALL 0x100030f6
100031a6  0fb7c0               MOVZX EAX,AX
100031a9  83c404               ADD ESP,0x4
100031ac  0bf0                 OR ESI,EAX
100031ae  8bc6                 MOV EAX,ESI
100031b0  5e                   POP ESI
100031b1  c3                   RET

; ==== FUNCTION FUN_100031b2 entry=100031b2 sig=undefined __cdecl FUN_100031b2(undefined * param_1)
100031b2  33c9                 XOR ECX,ECX
100031b4  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100031b8  890de0730110         MOV dword ptr [0x100173e0],ECX
100031be  890de8730110         MOV dword ptr [0x100173e8],ECX
100031c4  890dd8730110         MOV dword ptr [0x100173d8],ECX
100031ca  3bc1                 CMP EAX,ECX
100031cc  c705e41001107b300010 MOV dword ptr [0x100110e4],0x1000307b
100031d6  7405                 JZ 0x100031dd
100031d8  a3e4100110           MOV [0x100110e4],EAX
100031dd  e83a000000           CALL 0x1000321c
100031e2  e82a000000           CALL 0x10003211
100031e7  6800200000           PUSH 0x2000
100031ec  6a00                 PUSH 0x0
100031ee  68f0730110           PUSH 0x100173f0
100031f3  e8a83f0000           CALL 0x100071a0
100031f8  83c40c               ADD ESP,0xc
100031fb  c3                   RET

; ==== FUNCTION FUN_100031fc entry=100031fc sig=undefined __stdcall FUN_100031fc(void)
100031fc  c705dc73011001000000 MOV dword ptr [0x100173dc],0x1
10003206  a1d8730110           MOV EAX,[0x100173d8]
1000320b  a3e4730110           MOV [0x100173e4],EAX
10003210  c3                   RET

; ==== FUNCTION FUN_10003211 entry=10003211 sig=undefined __stdcall FUN_10003211(void)
10003211  c705dc73011000000000 MOV dword ptr [0x100173dc],0x0
1000321b  c3                   RET

; ==== FUNCTION FUN_1000321c entry=1000321c sig=undefined __stdcall FUN_1000321c(void)
1000321c  c705ec73011000000000 MOV dword ptr [0x100173ec],0x0
10003226  c3                   RET

; ==== FUNCTION FUN_10003227 entry=10003227 sig=undefined4 __stdcall FUN_10003227(void)
10003227  a1ec730110           MOV EAX,[0x100173ec]
1000322c  c3                   RET

; ==== FUNCTION FUN_1000322d entry=1000322d sig=undefined4 __stdcall FUN_1000322d(void)
1000322d  a1d8730110           MOV EAX,[0x100173d8]
10003232  c3                   RET

; ==== FUNCTION FUN_10003233 entry=10003233 sig=int __stdcall FUN_10003233(void)
10003233  833ddc73011000       CMP dword ptr [0x100173dc],0x0
1000323a  b800000100           MOV EAX,0x10000
1000323f  7408                 JZ 0x10003249
10003241  2b05e4730110         SUB EAX,dword ptr [0x100173e4]
10003247  eb06                 JMP 0x1000324f
10003249  2b05d8730110         SUB EAX,dword ptr [0x100173d8]
1000324f  c1f803               SAR EAX,0x3
10003252  c3                   RET

; ==== FUNCTION FUN_10003253 entry=10003253 sig=undefined __cdecl FUN_10003253(int param_1)
10003253  56                   PUSH ESI
10003254  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003258  85f6                 TEST ESI,ESI
1000325a  7c1c                 JL 0x10003278
1000325c  0135ec730110         ADD dword ptr [0x100173ec],ESI
10003262  2935d8730110         SUB dword ptr [0x100173d8],ESI
10003268  e80d000000           CALL 0x1000327a
1000326d  03c6                 ADD EAX,ESI
1000326f  50                   PUSH EAX
10003270  e80b000000           CALL 0x10003280
10003275  83c404               ADD ESP,0x4
10003278  5e                   POP ESI
10003279  c3                   RET

; ==== FUNCTION FUN_1000327a entry=1000327a sig=undefined4 __stdcall FUN_1000327a(void)
1000327a  a1e8730110           MOV EAX,[0x100173e8]
1000327f  c3                   RET

; ==== FUNCTION FUN_10003280 entry=10003280 sig=undefined __cdecl FUN_10003280(uint param_1)
10003280  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003284  25ffff0000           AND EAX,0xffff
10003289  a3e8730110           MOV [0x100173e8],EAX
1000328e  c3                   RET

; ==== FUNCTION FUN_1000328f entry=1000328f sig=undefined __cdecl FUN_1000328f(int param_1)
1000328f  56                   PUSH ESI
10003290  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003294  85f6                 TEST ESI,ESI
10003296  7c1c                 JL 0x100032b4
10003298  2935ec730110         SUB dword ptr [0x100173ec],ESI
1000329e  0135d8730110         ADD dword ptr [0x100173d8],ESI
100032a4  e8d1ffffff           CALL 0x1000327a
100032a9  2bc6                 SUB EAX,ESI
100032ab  50                   PUSH EAX
100032ac  e8cfffffff           CALL 0x10003280
100032b1  83c404               ADD ESP,0x4
100032b4  5e                   POP ESI
100032b5  c3                   RET

; ==== FUNCTION FUN_100032b6 entry=100032b6 sig=undefined __stdcall FUN_100032b6(void)
100032b6  e82d230000           CALL 0x100055e8
100032bb  e8e0150000           CALL 0x100048a0
100032c0  e9cc0c0000           JMP 0x10003f91

; ==== FUNCTION FUN_100032c5 entry=100032c5 sig=size_t __cdecl FUN_100032c5(undefined2 * param_1)
100032c5  55                   PUSH EBP
100032c6  8bec                 MOV EBP,ESP
100032c8  83ec18               SUB ESP,0x18
100032cb  833d380b021000       CMP dword ptr [0x10020b38],0x0
100032d2  53                   PUSH EBX
100032d3  56                   PUSH ESI
100032d4  57                   PUSH EDI
100032d5  bb01000000           MOV EBX,0x1
100032da  7507                 JNZ 0x100032e3
100032dc  0fbf1d120b0210       MOVSX EBX,word ptr [0x10020b12]
100032e3  66833d100b021003     CMP word ptr [0x10020b10],0x3
100032eb  7407                 JZ 0x100032f4
100032ed  33c0                 XOR EAX,EAX
100032ef  e980010000           JMP 0x10003474
100032f4  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
100032fc  7507                 JNZ 0x10003305
100032fe  ba80040000           MOV EDX,0x480
10003303  eb05                 JMP 0x1000330a
10003305  ba40020000           MOV EDX,0x240
1000330a  8acb                 MOV CL,BL
1000330c  d3e2                 SHL EDX,CL
1000330e  8b0d400b0210         MOV ECX,dword ptr [0x10020b40]
10003314  020d440b0210         ADD CL,byte ptr [0x10020b44]
1000331a  d3fa                 SAR EDX,CL
1000331c  833d3c0b021000       CMP dword ptr [0x10020b3c],0x0
10003323  8955fc               MOV dword ptr [EBP + -0x4],EDX
10003326  7412                 JZ 0x1000333a
10003328  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
10003330  7408                 JZ 0x1000333a
10003332  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003335  03c0                 ADD EAX,EAX
10003337  8945fc               MOV dword ptr [EBP + -0x4],EAX
1000333a  e8532d0000           CALL 0x10006092
1000333f  e821310000           CALL 0x10006465
10003344  85c0                 TEST EAX,EAX
10003346  0f8408010000         JZ 0x10003454
1000334c  66a12e0b0210         MOV AX,[0x10020b2e]
10003352  33f6                 XOR ESI,ESI
10003354  6648                 DEC AX
10003356  663d0100             CMP AX,0x1
1000335a  b802000000           MOV EAX,0x2
1000335f  83d0ff               ADC EAX,-0x1
10003362  85c0                 TEST EAX,EAX
10003364  0f8e07010000         JLE 0x10003471
1000336a  33ff                 XOR EDI,EDI
1000336c  66393d120b0210       CMP word ptr [0x10020b12],DI
10003373  7e2a                 JLE 0x1000339f
10003375  57                   PUSH EDI
10003376  56                   PUSH ESI
10003377  e868310000           CALL 0x100064e4
1000337c  83c408               ADD ESP,0x8
1000337f  57                   PUSH EDI
10003380  56                   PUSH ESI
10003381  e8542a0000           CALL 0x10005dda
10003386  83c408               ADD ESP,0x8
10003389  57                   PUSH EDI
1000338a  56                   PUSH ESI
1000338b  47                   INC EDI
1000338c  e8dc250000           CALL 0x1000596d
10003391  0fbf05120b0210       MOVSX EAX,word ptr [0x10020b12]
10003398  83c408               ADD ESP,0x8
1000339b  3bc7                 CMP EAX,EDI
1000339d  7fd6                 JG 0x10003375
1000339f  56                   PUSH ESI
100033a0  33ff                 XOR EDI,EDI
100033a2  e8d4000000           CALL 0x1000347b
100033a7  83c404               ADD ESP,0x4
100033aa  85db                 TEST EBX,EBX
100033ac  7e79                 JLE 0x10003427
100033ae  57                   PUSH EDI
100033af  56                   PUSH ESI
100033b0  e826080000           CALL 0x10003bdb
100033b5  83c408               ADD ESP,0x8
100033b8  57                   PUSH EDI
100033b9  56                   PUSH ESI
100033ba  e838090000           CALL 0x10003cf7
100033bf  83c408               ADD ESP,0x8
100033c2  57                   PUSH EDI
100033c3  56                   PUSH ESI
100033c4  e83e0b0000           CALL 0x10003f07
100033c9  83c408               ADD ESP,0x8
100033cc  57                   PUSH EDI
100033cd  56                   PUSH ESI
100033ce  47                   INC EDI
100033cf  e82b100000           CALL 0x100043ff
100033d4  83c408               ADD ESP,0x8
100033d7  3bfb                 CMP EDI,EBX
100033d9  7cd3                 JL 0x100033ae
100033db  85db                 TEST EBX,EBX
100033dd  7e48                 JLE 0x10003427
100033df  33d2                 XOR EDX,EDX
100033e1  895df4               MOV dword ptr [EBP + -0xc],EBX
100033e4  8d8a20a90110         LEA ECX,[EDX + 0x1001a920]
100033ea  8d8220bb0110         LEA EAX,[EDX + 0x1001bb20]
100033f0  c745f012000000       MOV dword ptr [EBP + -0x10],0x12
100033f7  8945f8               MOV dword ptr [EBP + -0x8],EAX
100033fa  c745ec20000000       MOV dword ptr [EBP + -0x14],0x20
10003401  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10003404  8b38                 MOV EDI,dword ptr [EAX]
10003406  83c048               ADD EAX,0x48
10003409  8939                 MOV dword ptr [ECX],EDI
1000340b  83c104               ADD ECX,0x4
1000340e  ff4dec               DEC dword ptr [EBP + -0x14]
10003411  75f1                 JNZ 0x10003404
10003413  8345f804             ADD dword ptr [EBP + -0x8],0x4
10003417  ff4df0               DEC dword ptr [EBP + -0x10]
1000341a  75de                 JNZ 0x100033fa
1000341c  81c200090000         ADD EDX,0x900
10003422  ff4df4               DEC dword ptr [EBP + -0xc]
10003425  75bd                 JNZ 0x100033e4
10003427  ff7508               PUSH dword ptr [EBP + 0x8]
1000342a  e89b140000           CALL 0x100048ca
1000342f  83c404               ADD ESP,0x4
10003432  46                   INC ESI
10003433  894508               MOV dword ptr [EBP + 0x8],EAX
10003436  66a12e0b0210         MOV AX,[0x10020b2e]
1000343c  6648                 DEC AX
1000343e  663d0100             CMP AX,0x1
10003442  b802000000           MOV EAX,0x2
10003447  83d0ff               ADC EAX,-0x1
1000344a  3bc6                 CMP EAX,ESI
1000344c  0f8f18ffffff         JG 0x1000336a
10003452  eb1d                 JMP 0x10003471
10003454  ff75fc               PUSH dword ptr [EBP + -0x4]
10003457  833d400b021000       CMP dword ptr [0x10020b40],0x0
1000345e  7504                 JNZ 0x10003464
10003460  6a00                 PUSH 0x0
10003462  eb02                 JMP 0x10003466
10003464  6a50                 PUSH 0x50
10003466  ff7508               PUSH dword ptr [EBP + 0x8]
10003469  e8323d0000           CALL 0x100071a0
1000346e  83c40c               ADD ESP,0xc
10003471  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10003474  5f                   POP EDI
10003475  5e                   POP ESI
10003476  5b                   POP EBX
10003477  8be5                 MOV ESP,EBP
10003479  5d                   POP EBP
1000347a  c3                   RET

; ==== FUNCTION FUN_1000347b entry=1000347b sig=undefined __cdecl FUN_1000347b(int param_1)
1000347b  56                   PUSH ESI
1000347c  33c9                 XOR ECX,ECX
1000347e  668b0d2a0b0210       MOV CX,word ptr [0x10020b2a]
10003485  57                   PUSH EDI
10003486  83e102               AND ECX,0x2
10003489  33d2                 XOR EDX,EDX
1000348b  668b152a0b0210       MOV DX,word ptr [0x10020b2a]
10003492  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10003496  83e201               AND EDX,0x1
10003499  8bf0                 MOV ESI,EAX
1000349b  6bf62c               IMUL ESI,ESI,0x2c
1000349e  66833d120b021002     CMP word ptr [0x10020b12],0x2
100034a6  8dbe4c0a0210         LEA EDI,[ESI + 0x10020a4c]
100034ac  0f8590000000         JNZ 0x10003542
100034b2  66833d280b021001     CMP word ptr [0x10020b28],0x1
100034ba  754f                 JNZ 0x1000350b
100034bc  66837f0800           CMP word ptr [EDI + 0x8],0x0
100034c1  741f                 JZ 0x100034e2
100034c3  66837f0a02           CMP word ptr [EDI + 0xa],0x2
100034c8  7518                 JNZ 0x100034e2
100034ca  66837f0c00           CMP word ptr [EDI + 0xc],0x0
100034cf  50                   PUSH EAX
100034d0  52                   PUSH EDX
100034d1  51                   PUSH ECX
100034d2  7407                 JZ 0x100034db
100034d4  e8a3000000           CALL 0x1000357c
100034d9  eb0f                 JMP 0x100034ea
100034db  e8c5040000           CALL 0x100039a5
100034e0  eb08                 JMP 0x100034ea
100034e2  50                   PUSH EAX
100034e3  52                   PUSH EDX
100034e4  51                   PUSH ECX
100034e5  e815060000           CALL 0x10003aff
100034ea  668b86720a0210       MOV AX,word ptr [ESI + 0x10020a72]
100034f1  83c40c               ADD ESP,0xc
100034f4  668986d20a0210       MOV word ptr [ESI + 0x10020ad2],AX
100034fb  668b8e740a0210       MOV CX,word ptr [ESI + 0x10020a74]
10003502  66898ed40a0210       MOV word ptr [ESI + 0x10020ad4],CX
10003509  eb37                 JMP 0x10003542
1000350b  66833d120b021002     CMP word ptr [0x10020b12],0x2
10003513  752d                 JNZ 0x10003542
10003515  833d380b021000       CMP dword ptr [0x10020b38],0x0
1000351c  7424                 JZ 0x10003542
1000351e  668b8ed20a0210       MOV CX,word ptr [ESI + 0x10020ad2]
10003525  668b86720a0210       MOV AX,word ptr [ESI + 0x10020a72]
1000352c  663bc8               CMP CX,AX
1000352f  7f03                 JG 0x10003534
10003531  668bc8               MOV CX,AX
10003534  0fbfc1               MOVSX EAX,CX
10003537  50                   PUSH EAX
10003538  6a00                 PUSH 0x0
1000353a  e806000000           CALL 0x10003545
1000353f  83c408               ADD ESP,0x8
10003542  5f                   POP EDI
10003543  5e                   POP ESI
10003544  c3                   RET

; ==== FUNCTION FUN_10003545 entry=10003545 sig=undefined __cdecl FUN_10003545(int param_1, int param_2)
10003545  833d380b021000       CMP dword ptr [0x10020b38],0x0
1000354c  742d                 JZ 0x1000357b
1000354e  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003552  394c2408             CMP dword ptr [ESP + 0x8],ECX
10003556  7e23                 JLE 0x1000357b
10003558  8d148d20bb0110       LEA EDX,[ECX*0x4 + 0x1001bb20]
1000355f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003563  2bc1                 SUB EAX,ECX
10003565  d98200090000         FLD float ptr [EDX + 0x900]
1000356b  d802                 FADD float ptr [EDX]
1000356d  d80d98020110         FMUL float ptr [0x10010298]
10003573  d91a                 FSTP float ptr [EDX]
10003575  83c204               ADD EDX,0x4
10003578  48                   DEC EAX
10003579  75ea                 JNZ 0x10003565
1000357b  c3                   RET

; ==== FUNCTION FUN_1000357c entry=1000357c sig=undefined __cdecl FUN_1000357c(int param_1, int param_2, int param_3)
1000357c  55                   PUSH EBP
1000357d  8bec                 MOV EBP,ESP
1000357f  83ec10               SUB ESP,0x10
10003582  53                   PUSH EBX
10003583  56                   PUSH ESI
10003584  57                   PUSH EDI
10003585  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10003588  85f6                 TEST ESI,ESI
1000358a  7448                 JZ 0x100035d4
1000358c  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10003593  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
1000359a  6bc003               IMUL EAX,EAX,0x3
1000359d  03c1                 ADD EAX,ECX
1000359f  69c094000000         IMUL EAX,EAX,0x94
100035a5  c745fc16000000       MOV dword ptr [EBP + -0x4],0x16
100035ac  8d88201b0110         LEA ECX,[EAX + 0x10011b20]
100035b2  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100035b5  6bc02c               IMUL EAX,EAX,0x2c
100035b8  0fbf80d20a0210       MOVSX EAX,word ptr [EAX + 0x10020ad2]
100035bf  3901                 CMP dword ptr [ECX],EAX
100035c1  7c0c                 JL 0x100035cf
100035c3  83e904               SUB ECX,0x4
100035c6  ff4dfc               DEC dword ptr [EBP + -0x4]
100035c9  837dfc00             CMP dword ptr [EBP + -0x4],0x0
100035cd  7ff0                 JG 0x100035bf
100035cf  ff45fc               INC dword ptr [EBP + -0x4]
100035d2  eb07                 JMP 0x100035db
100035d4  c745fc17000000       MOV dword ptr [EBP + -0x4],0x17
100035db  66a12e0b0210         MOV AX,[0x10020b2e]
100035e1  33ff                 XOR EDI,EDI
100035e3  6648                 DEC AX
100035e5  663d0100             CMP AX,0x1
100035e9  1bc0                 SBB EAX,EAX
100035eb  83e002               AND EAX,0x2
100035ee  83c006               ADD EAX,0x6
100035f1  85c0                 TEST EAX,EAX
100035f3  0f8eb3000000         JLE 0x100036ac
100035f9  0fbf0d300b0210       MOVSX ECX,word ptr [0x10020b30]
10003600  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
10003607  6bc903               IMUL ECX,ECX,0x3
1000360a  03c8                 ADD ECX,EAX
1000360c  6bc925               IMUL ECX,ECX,0x25
1000360f  03cf                 ADD ECX,EDI
10003611  8b1c8dc81a0110       MOV EBX,dword ptr [ECX*0x4 + 0x10011ac8]
10003618  8d048d00000000       LEA EAX,[ECX*0x4 + 0x0]
1000361f  8b048dcc1a0110       MOV EAX,dword ptr [ECX*0x4 + 0x10011acc]
10003626  2bc3                 SUB EAX,EBX
10003628  03c3                 ADD EAX,EBX
1000362a  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
1000362d  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003630  7c0f                 JL 0x10003641
10003632  85f6                 TEST ESI,ESI
10003634  7459                 JZ 0x1000368f
10003636  66833c7dbc09021007   CMP word ptr [EDI*0x2 + 0x100209bc],0x7
1000363f  7519                 JNZ 0x1000365a
10003641  ff75f8               PUSH dword ptr [EBP + -0x8]
10003644  53                   PUSH EBX
10003645  837d0800             CMP dword ptr [EBP + 0x8],0x0
10003649  7407                 JZ 0x10003652
1000364b  e895010000           CALL 0x100037e5
10003650  eb05                 JMP 0x10003657
10003652  e8eefeffff           CALL 0x10003545
10003657  83c408               ADD ESP,0x8
1000365a  85f6                 TEST ESI,ESI
1000365c  7431                 JZ 0x1000368f
1000365e  3b7dfc               CMP EDI,dword ptr [EBP + -0x4]
10003661  7c2c                 JL 0x1000368f
10003663  668b0c7dbc090210     MOV CX,word ptr [EDI*0x2 + 0x100209bc]
1000366b  6683f907             CMP CX,0x7
1000366f  741e                 JZ 0x1000368f
10003671  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003674  6bc02c               IMUL EAX,EAX,0x2c
10003677  0fbfc9               MOVSX ECX,CX
1000367a  0fbf90d00a0210       MOVSX EDX,word ptr [EAX + 0x10020ad0]
10003681  52                   PUSH EDX
10003682  51                   PUSH ECX
10003683  ff75f8               PUSH dword ptr [EBP + -0x8]
10003686  53                   PUSH EBX
10003687  e8c3010000           CALL 0x1000384f
1000368c  83c410               ADD ESP,0x10
1000368f  66a12e0b0210         MOV AX,[0x10020b2e]
10003695  47                   INC EDI
10003696  6648                 DEC AX
10003698  663d0100             CMP AX,0x1
1000369c  1bc0                 SBB EAX,EAX
1000369e  83e002               AND EAX,0x2
100036a1  83c006               ADD EAX,0x6
100036a4  3bc7                 CMP EAX,EDI
100036a6  0f8f4dffffff         JG 0x100035f9
100036ac  c745f000000000       MOV dword ptr [EBP + -0x10],0x0
100036b3  33ff                 XOR EDI,EDI
100036b5  85f6                 TEST ESI,ESI
100036b7  7458                 JZ 0x10003711
100036b9  c745fc0c000000       MOV dword ptr [EBP + -0x4],0xc
100036c0  0fbf0d300b0210       MOVSX ECX,word ptr [0x10020b30]
100036c7  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
100036ce  6bc903               IMUL ECX,ECX,0x3
100036d1  03c8                 ADD ECX,EAX
100036d3  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100036d6  69c994000000         IMUL ECX,ECX,0x94
100036dc  8d91541b0110         LEA EDX,[ECX + 0x10011b54]
100036e2  6bc02c               IMUL EAX,EAX,0x2c
100036e5  0fbf88d20a0210       MOVSX ECX,word ptr [EAX + 0x10020ad2]
100036ec  8b02                 MOV EAX,dword ptr [EDX]
100036ee  8b5a04               MOV EBX,dword ptr [EDX + 0x4]
100036f1  2bd8                 SUB EBX,EAX
100036f3  6bc003               IMUL EAX,EAX,0x3
100036f6  0faf5df0             IMUL EBX,dword ptr [EBP + -0x10]
100036fa  03d8                 ADD EBX,EAX
100036fc  3bd9                 CMP EBX,ECX
100036fe  7c0c                 JL 0x1000370c
10003700  83ea04               SUB EDX,0x4
10003703  ff4dfc               DEC dword ptr [EBP + -0x4]
10003706  837dfc02             CMP dword ptr [EBP + -0x4],0x2
1000370a  7fe0                 JG 0x100036ec
1000370c  ff45fc               INC dword ptr [EBP + -0x4]
1000370f  eb07                 JMP 0x10003718
10003711  c745fc0d000000       MOV dword ptr [EBP + -0x4],0xd
10003718  bb03000000           MOV EBX,0x3
1000371d  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10003724  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
1000372b  6bc003               IMUL EAX,EAX,0x3
1000372e  03c1                 ADD EAX,ECX
10003730  6bc025               IMUL EAX,EAX,0x25
10003733  03c3                 ADD EAX,EBX
10003735  c1e002               SHL EAX,0x2
10003738  8b88241b0110         MOV ECX,dword ptr [EAX + 0x10011b24]
1000373e  8b80281b0110         MOV EAX,dword ptr [EAX + 0x10011b28]
10003744  2bc1                 SUB EAX,ECX
10003746  8bd0                 MOV EDX,EAX
10003748  6bc903               IMUL ECX,ECX,0x3
1000374b  0faf55f0             IMUL EDX,dword ptr [EBP + -0x10]
1000374f  03ca                 ADD ECX,EDX
10003751  03c1                 ADD EAX,ECX
10003753  894df4               MOV dword ptr [EBP + -0xc],ECX
10003756  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003759  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
1000375c  7c12                 JL 0x10003770
1000375e  85f6                 TEST ESI,ESI
10003760  7463                 JZ 0x100037c5
10003762  8d041f               LEA EAX,[EDI + EBX*0x1]
10003765  66833c45ea09021007   CMP word ptr [EAX*0x2 + 0x100209ea],0x7
1000376e  751b                 JNZ 0x1000378b
10003770  ff75f8               PUSH dword ptr [EBP + -0x8]
10003773  ff75f4               PUSH dword ptr [EBP + -0xc]
10003776  837d0800             CMP dword ptr [EBP + 0x8],0x0
1000377a  7407                 JZ 0x10003783
1000377c  e864000000           CALL 0x100037e5
10003781  eb05                 JMP 0x10003788
10003783  e8bdfdffff           CALL 0x10003545
10003788  83c408               ADD ESP,0x8
1000378b  85f6                 TEST ESI,ESI
1000378d  7436                 JZ 0x100037c5
1000378f  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10003792  7c31                 JL 0x100037c5
10003794  8d041f               LEA EAX,[EDI + EBX*0x1]
10003797  668b0c45ea090210     MOV CX,word ptr [EAX*0x2 + 0x100209ea]
1000379f  6683f907             CMP CX,0x7
100037a3  7420                 JZ 0x100037c5
100037a5  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100037a8  6bc02c               IMUL EAX,EAX,0x2c
100037ab  0fbfc9               MOVSX ECX,CX
100037ae  0fbf90d00a0210       MOVSX EDX,word ptr [EAX + 0x10020ad0]
100037b5  52                   PUSH EDX
100037b6  51                   PUSH ECX
100037b7  ff75f8               PUSH dword ptr [EBP + -0x8]
100037ba  ff75f4               PUSH dword ptr [EBP + -0xc]
100037bd  e88d000000           CALL 0x1000384f
100037c2  83c410               ADD ESP,0x10
100037c5  43                   INC EBX
100037c6  83fb0d               CMP EBX,0xd
100037c9  0f8c4effffff         JL 0x1000371d
100037cf  83c70d               ADD EDI,0xd
100037d2  ff45f0               INC dword ptr [EBP + -0x10]
100037d5  83ff27               CMP EDI,0x27
100037d8  0f8cd7feffff         JL 0x100036b5
100037de  5f                   POP EDI
100037df  5e                   POP ESI
100037e0  5b                   POP EBX
100037e1  8be5                 MOV ESP,EBP
100037e3  5d                   POP EBP
100037e4  c3                   RET

; ==== FUNCTION FUN_100037e5 entry=100037e5 sig=undefined __cdecl FUN_100037e5(int param_1, int param_2)
100037e5  833d380b021000       CMP dword ptr [0x10020b38],0x0
100037ec  55                   PUSH EBP
100037ed  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100037f1  8bec                 MOV EBP,ESP
100037f3  7537                 JNZ 0x1000382c
100037f5  3b550c               CMP EDX,dword ptr [EBP + 0xc]
100037f8  7d53                 JGE 0x1000384d
100037fa  8d0c9520c40110       LEA ECX,[EDX*0x4 + 0x1001c420]
10003801  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003804  2bc2                 SUB EAX,EDX
10003806  d901                 FLD float ptr [ECX]
10003808  8d9100f7ffff         LEA EDX,[ECX + 0xfffff700]
1000380e  d802                 FADD float ptr [EDX]
10003810  d80d9c020110         FMUL float ptr [0x1001029c]
10003816  d902                 FLD float ptr [EDX]
10003818  d821                 FSUB float ptr [ECX]
1000381a  d80d9c020110         FMUL float ptr [0x1001029c]
10003820  d919                 FSTP float ptr [ECX]
10003822  d91a                 FSTP float ptr [EDX]
10003824  83c104               ADD ECX,0x4
10003827  48                   DEC EAX
10003828  75dc                 JNZ 0x10003806
1000382a  eb21                 JMP 0x1000384d
1000382c  3b550c               CMP EDX,dword ptr [EBP + 0xc]
1000382f  7d1c                 JGE 0x1000384d
10003831  8d0c9520bb0110       LEA ECX,[EDX*0x4 + 0x1001bb20]
10003838  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000383b  2bc2                 SUB EAX,EDX
1000383d  d901                 FLD float ptr [ECX]
1000383f  d80d9c020110         FMUL float ptr [0x1001029c]
10003845  d919                 FSTP float ptr [ECX]
10003847  83c104               ADD ECX,0x4
1000384a  48                   DEC EAX
1000384b  75f0                 JNZ 0x1000383d
1000384d  5d                   POP EBP
1000384e  c3                   RET

; ==== FUNCTION FUN_1000384f entry=1000384f sig=undefined __cdecl FUN_1000384f(int param_1, int param_2, uint param_3, int param_4)
1000384f  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
10003857  55                   PUSH EBP
10003858  8bec                 MOV EBP,ESP
1000385a  56                   PUSH ESI
1000385b  57                   PUSH EDI
1000385c  757b                 JNZ 0x100038d9
1000385e  833d380b021000       CMP dword ptr [0x10020b38],0x0
10003865  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003868  7545                 JNZ 0x100038af
1000386a  394d0c               CMP dword ptr [EBP + 0xc],ECX
1000386d  0f8e2e010000         JLE 0x100039a1
10003873  8d348d20bb0110       LEA ESI,[ECX*0x4 + 0x1001bb20]
1000387a  8b5510               MOV EDX,dword ptr [EBP + 0x10]
1000387d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003880  2bc1                 SUB EAX,ECX
10003882  eb06                 JMP 0x1000388a
10003884  d99efc080000         FSTP float ptr [ESI + 0x8fc]
1000388a  d906                 FLD float ptr [ESI]
1000388c  d9049570140110       FLD float ptr [EDX*0x4 + 0x10011470]
10003893  d8c9                 FMUL ST1
10003895  d91e                 FSTP float ptr [ESI]
10003897  d80c9590140110       FMUL float ptr [EDX*0x4 + 0x10011490]
1000389e  83c604               ADD ESI,0x4
100038a1  48                   DEC EAX
100038a2  75e0                 JNZ 0x10003884
100038a4  d99efc080000         FSTP float ptr [ESI + 0x8fc]
100038aa  e9f2000000           JMP 0x100039a1
100038af  394d0c               CMP dword ptr [EBP + 0xc],ECX
100038b2  0f8ee9000000         JLE 0x100039a1
100038b8  8d148d20bb0110       LEA EDX,[ECX*0x4 + 0x1001bb20]
100038bf  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100038c2  2bc1                 SUB EAX,ECX
100038c4  d902                 FLD float ptr [EDX]
100038c6  d80d98020110         FMUL float ptr [0x10010298]
100038cc  d91a                 FSTP float ptr [EDX]
100038ce  83c204               ADD EDX,0x4
100038d1  48                   DEC EAX
100038d2  75f0                 JNZ 0x100038c4
100038d4  e9c8000000           JMP 0x100039a1
100038d9  833d380b021000       CMP dword ptr [0x10020b38],0x0
100038e0  757f                 JNZ 0x10003961
100038e2  8b5510               MOV EDX,dword ptr [EBP + 0x10]
100038e5  f6c201               TEST DL,0x1
100038e8  7440                 JZ 0x1000392a
100038ea  42                   INC EDX
100038eb  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
100038ee  d1fa                 SAR EDX,0x1
100038f0  394d0c               CMP dword ptr [EBP + 0xc],ECX
100038f3  0f8ea8000000         JLE 0x100039a1
100038f9  8d348d20bb0110       LEA ESI,[ECX*0x4 + 0x1001bb20]
10003900  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003903  c1e004               SHL EAX,0x4
10003906  03c2                 ADD EAX,EDX
10003908  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000390b  2bd1                 SUB EDX,ECX
1000390d  8d3c85f0130110       LEA EDI,[EAX*0x4 + 0x100113f0]
10003914  8b06                 MOV EAX,dword ptr [ESI]
10003916  898600090000         MOV dword ptr [ESI + 0x900],EAX
1000391c  d907                 FLD float ptr [EDI]
1000391e  d80e                 FMUL float ptr [ESI]
10003920  d91e                 FSTP float ptr [ESI]
10003922  83c604               ADD ESI,0x4
10003925  4a                   DEC EDX
10003926  75ec                 JNZ 0x10003914
10003928  eb77                 JMP 0x100039a1
1000392a  d1fa                 SAR EDX,0x1
1000392c  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
1000392f  394d0c               CMP dword ptr [EBP + 0xc],ECX
10003932  7e6d                 JLE 0x100039a1
10003934  8d348d20c40110       LEA ESI,[ECX*0x4 + 0x1001c420]
1000393b  8b4514               MOV EAX,dword ptr [EBP + 0x14]
1000393e  c1e004               SHL EAX,0x4
10003941  03c2                 ADD EAX,EDX
10003943  8d1485f0130110       LEA EDX,[EAX*0x4 + 0x100113f0]
1000394a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000394d  2bc1                 SUB EAX,ECX
1000394f  d98600f7ffff         FLD float ptr [ESI + 0xfffff700]
10003955  d80a                 FMUL float ptr [EDX]
10003957  d91e                 FSTP float ptr [ESI]
10003959  83c604               ADD ESI,0x4
1000395c  48                   DEC EAX
1000395d  75f0                 JNZ 0x1000394f
1000395f  eb40                 JMP 0x100039a1
10003961  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003964  394d0c               CMP dword ptr [EBP + 0xc],ECX
10003967  7e38                 JLE 0x100039a1
10003969  8d348d20bb0110       LEA ESI,[ECX*0x4 + 0x1001bb20]
10003970  8b4514               MOV EAX,dword ptr [EBP + 0x14]
10003973  d905a0020110         FLD float ptr [0x100102a0]
10003979  c1e004               SHL EAX,0x4
1000397c  034510               ADD EAX,dword ptr [EBP + 0x10]
1000397f  8d1485f0130110       LEA EDX,[EAX*0x4 + 0x100113f0]
10003986  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003989  2bc1                 SUB EAX,ECX
1000398b  d902                 FLD float ptr [EDX]
1000398d  d8c1                 FADD ST0,ST1
1000398f  d80e                 FMUL float ptr [ESI]
10003991  d80d98020110         FMUL float ptr [0x10010298]
10003997  d91e                 FSTP float ptr [ESI]
10003999  83c604               ADD ESI,0x4
1000399c  48                   DEC EAX
1000399d  75ec                 JNZ 0x1000398b
1000399f  ddd8                 FSTP ST0
100039a1  5f                   POP EDI
100039a2  5e                   POP ESI
100039a3  5d                   POP EBP
100039a4  c3                   RET

; ==== FUNCTION FUN_100039a5 entry=100039a5 sig=undefined __cdecl FUN_100039a5(int param_1, int param_2, int param_3)
100039a5  55                   PUSH EBP
100039a6  8bec                 MOV EBP,ESP
100039a8  83ec14               SUB ESP,0x14
100039ab  53                   PUSH EBX
100039ac  56                   PUSH ESI
100039ad  57                   PUSH EDI
100039ae  8b7510               MOV ESI,dword ptr [EBP + 0x10]
100039b1  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
100039b8  6bf62c               IMUL ESI,ESI,0x2c
100039bb  0fbf86740a0210       MOVSX EAX,word ptr [ESI + 0x10020a74]
100039c2  33ff                 XOR EDI,EDI
100039c4  8945ec               MOV dword ptr [EBP + -0x14],EAX
100039c7  837d0c00             CMP dword ptr [EBP + 0xc],0x0
100039cb  7455                 JZ 0x10003a22
100039cd  0fbf86d40a0210       MOVSX EAX,word ptr [ESI + 0x10020ad4]
100039d4  8945fc               MOV dword ptr [EBP + -0x4],EAX
100039d7  85c0                 TEST EAX,EAX
100039d9  7e4e                 JLE 0x10003a29
100039db  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
100039e2  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
100039e9  6bc003               IMUL EAX,EAX,0x3
100039ec  03c1                 ADD EAX,ECX
100039ee  6bc025               IMUL EAX,EAX,0x25
100039f1  0345fc               ADD EAX,dword ptr [EBP + -0x4]
100039f4  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
100039fb  0fbf96d20a0210       MOVSX EDX,word ptr [ESI + 0x10020ad2]
10003a02  8b81201b0110         MOV EAX,dword ptr [ECX + 0x10011b20]
10003a08  8b89241b0110         MOV ECX,dword ptr [ECX + 0x10011b24]
10003a0e  2bc8                 SUB ECX,EAX
10003a10  6bc003               IMUL EAX,EAX,0x3
10003a13  0faf4df4             IMUL ECX,dword ptr [EBP + -0xc]
10003a17  03c8                 ADD ECX,EAX
10003a19  3bca                 CMP ECX,EDX
10003a1b  7c0c                 JL 0x10003a29
10003a1d  ff4dfc               DEC dword ptr [EBP + -0x4]
10003a20  eb07                 JMP 0x10003a29
10003a22  c745fc0d000000       MOV dword ptr [EBP + -0x4],0xd
10003a29  33db                 XOR EBX,EBX
10003a2b  395dec               CMP dword ptr [EBP + -0x14],EBX
10003a2e  0f8eb5000000         JLE 0x10003ae9
10003a34  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10003a3b  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10003a42  6bc003               IMUL EAX,EAX,0x3
10003a45  03c1                 ADD EAX,ECX
10003a47  6bc025               IMUL EAX,EAX,0x25
10003a4a  03c3                 ADD EAX,EBX
10003a4c  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
10003a53  8b0485241b0110       MOV EAX,dword ptr [EAX*0x4 + 0x10011b24]
10003a5a  8b89281b0110         MOV ECX,dword ptr [ECX + 0x10011b28]
10003a60  2bc8                 SUB ECX,EAX
10003a62  8bd1                 MOV EDX,ECX
10003a64  6bc003               IMUL EAX,EAX,0x3
10003a67  0faf55f4             IMUL EDX,dword ptr [EBP + -0xc]
10003a6b  03c2                 ADD EAX,EDX
10003a6d  8945f8               MOV dword ptr [EBP + -0x8],EAX
10003a70  03c1                 ADD EAX,ECX
10003a72  8945f0               MOV dword ptr [EBP + -0x10],EAX
10003a75  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10003a78  7c14                 JL 0x10003a8e
10003a7a  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003a7e  745f                 JZ 0x10003adf
10003a80  8d041f               LEA EAX,[EDI + EBX*0x1]
10003a83  66833c45ea09021007   CMP word ptr [EAX*0x2 + 0x100209ea],0x7
10003a8c  751b                 JNZ 0x10003aa9
10003a8e  ff75f0               PUSH dword ptr [EBP + -0x10]
10003a91  ff75f8               PUSH dword ptr [EBP + -0x8]
10003a94  837d0800             CMP dword ptr [EBP + 0x8],0x0
10003a98  7407                 JZ 0x10003aa1
10003a9a  e846fdffff           CALL 0x100037e5
10003a9f  eb05                 JMP 0x10003aa6
10003aa1  e89ffaffff           CALL 0x10003545
10003aa6  83c408               ADD ESP,0x8
10003aa9  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003aad  7430                 JZ 0x10003adf
10003aaf  3b5dfc               CMP EBX,dword ptr [EBP + -0x4]
10003ab2  7c2b                 JL 0x10003adf
10003ab4  8d041f               LEA EAX,[EDI + EBX*0x1]
10003ab7  668b0445ea090210     MOV AX,word ptr [EAX*0x2 + 0x100209ea]
10003abf  663d0700             CMP AX,0x7
10003ac3  741a                 JZ 0x10003adf
10003ac5  0fbf8ed00a0210       MOVSX ECX,word ptr [ESI + 0x10020ad0]
10003acc  0fbfc0               MOVSX EAX,AX
10003acf  51                   PUSH ECX
10003ad0  50                   PUSH EAX
10003ad1  ff75f0               PUSH dword ptr [EBP + -0x10]
10003ad4  ff75f8               PUSH dword ptr [EBP + -0x8]
10003ad7  e873fdffff           CALL 0x1000384f
10003adc  83c410               ADD ESP,0x10
10003adf  43                   INC EBX
10003ae0  3b5dec               CMP EBX,dword ptr [EBP + -0x14]
10003ae3  0f8c4bffffff         JL 0x10003a34
10003ae9  83c70d               ADD EDI,0xd
10003aec  ff45f4               INC dword ptr [EBP + -0xc]
10003aef  83ff27               CMP EDI,0x27
10003af2  0f8ccffeffff         JL 0x100039c7
10003af8  5f                   POP EDI
10003af9  5e                   POP ESI
10003afa  5b                   POP EBX
10003afb  8be5                 MOV ESP,EBP
10003afd  5d                   POP EBP
10003afe  c3                   RET

; ==== FUNCTION FUN_10003aff entry=10003aff sig=undefined __cdecl FUN_10003aff(int param_1, int param_2, int param_3)
10003aff  55                   PUSH EBP
10003b00  8bec                 MOV EBP,ESP
10003b02  83ec0c               SUB ESP,0xc
10003b05  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003b09  53                   PUSH EBX
10003b0a  56                   PUSH ESI
10003b0b  57                   PUSH EDI
10003b0c  7412                 JZ 0x10003b20
10003b0e  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003b11  6bc02c               IMUL EAX,EAX,0x2c
10003b14  0fbf88d40a0210       MOVSX ECX,word ptr [EAX + 0x10020ad4]
10003b1b  894dfc               MOV dword ptr [EBP + -0x4],ECX
10003b1e  eb07                 JMP 0x10003b27
10003b20  c745fc17000000       MOV dword ptr [EBP + -0x4],0x17
10003b27  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10003b2a  33f6                 XOR ESI,ESI
10003b2c  6bc02c               IMUL EAX,EAX,0x2c
10003b2f  0fbf88740a0210       MOVSX ECX,word ptr [EAX + 0x10020a74]
10003b36  8945f4               MOV dword ptr [EBP + -0xc],EAX
10003b39  894df8               MOV dword ptr [EBP + -0x8],ECX
10003b3c  3bce                 CMP ECX,ESI
10003b3e  0f8e90000000         JLE 0x10003bd4
10003b44  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10003b4b  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10003b52  6bc003               IMUL EAX,EAX,0x3
10003b55  03c1                 ADD EAX,ECX
10003b57  6bc025               IMUL EAX,EAX,0x25
10003b5a  03c6                 ADD EAX,ESI
10003b5c  c1e002               SHL EAX,0x2
10003b5f  3b75fc               CMP ESI,dword ptr [EBP + -0x4]
10003b62  8bb8c81a0110         MOV EDI,dword ptr [EAX + 0x10011ac8]
10003b68  8b98cc1a0110         MOV EBX,dword ptr [EAX + 0x10011acc]
10003b6e  7c11                 JL 0x10003b81
10003b70  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003b74  7454                 JZ 0x10003bca
10003b76  66833c75bc09021007   CMP word ptr [ESI*0x2 + 0x100209bc],0x7
10003b7f  7517                 JNZ 0x10003b98
10003b81  837d0800             CMP dword ptr [EBP + 0x8],0x0
10003b85  53                   PUSH EBX
10003b86  57                   PUSH EDI
10003b87  7407                 JZ 0x10003b90
10003b89  e857fcffff           CALL 0x100037e5
10003b8e  eb05                 JMP 0x10003b95
10003b90  e8b0f9ffff           CALL 0x10003545
10003b95  83c408               ADD ESP,0x8
10003b98  837d0c00             CMP dword ptr [EBP + 0xc],0x0
10003b9c  742c                 JZ 0x10003bca
10003b9e  3b75fc               CMP ESI,dword ptr [EBP + -0x4]
10003ba1  7c27                 JL 0x10003bca
10003ba3  668b0c75bc090210     MOV CX,word ptr [ESI*0x2 + 0x100209bc]
10003bab  6683f907             CMP CX,0x7
10003baf  7419                 JZ 0x10003bca
10003bb1  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10003bb4  0fbfc9               MOVSX ECX,CX
10003bb7  0fbf90d00a0210       MOVSX EDX,word ptr [EAX + 0x10020ad0]
10003bbe  52                   PUSH EDX
10003bbf  51                   PUSH ECX
10003bc0  53                   PUSH EBX
10003bc1  57                   PUSH EDI
10003bc2  e888fcffff           CALL 0x1000384f
10003bc7  83c410               ADD ESP,0x10
10003bca  46                   INC ESI
10003bcb  3b75f8               CMP ESI,dword ptr [EBP + -0x8]
10003bce  0f8c70ffffff         JL 0x10003b44
10003bd4  5f                   POP EDI
10003bd5  5e                   POP ESI
10003bd6  5b                   POP EBX
10003bd7  8be5                 MOV ESP,EBP
10003bd9  5d                   POP EBP
10003bda  c3                   RET

; ==== FUNCTION FUN_10003bdb entry=10003bdb sig=undefined __cdecl FUN_10003bdb(int param_1, int param_2)
10003bdb  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003bdf  56                   PUSH ESI
10003be0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003be4  6bc92c               IMUL ECX,ECX,0x2c
10003be7  6bc060               IMUL EAX,EAX,0x60
10003bea  8d84084c0a0210       LEA EAX,[EAX + ECX*0x1 + 0x10020a4c]
10003bf1  6683780800           CMP word ptr [EAX + 0x8],0x0
10003bf6  745d                 JZ 0x10003c55
10003bf8  6683780a02           CMP word ptr [EAX + 0xa],0x2
10003bfd  7556                 JNZ 0x10003c55
10003bff  6683780c01           CMP word ptr [EAX + 0xc],0x1
10003c04  be00000000           MOV ESI,0x0
10003c09  83d6ff               ADC ESI,-0x1
10003c0c  83e603               AND ESI,0x3
10003c0f  83fe0d               CMP ESI,0xd
10003c12  7d41                 JGE 0x10003c55
10003c14  ff74240c             PUSH dword ptr [ESP + 0xc]
10003c18  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10003c1f  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10003c26  6bc003               IMUL EAX,EAX,0x3
10003c29  03c1                 ADD EAX,ECX
10003c2b  6bc025               IMUL EAX,EAX,0x25
10003c2e  03c6                 ADD EAX,ESI
10003c30  46                   INC ESI
10003c31  c1e002               SHL EAX,0x2
10003c34  8b90241b0110         MOV EDX,dword ptr [EAX + 0x10011b24]
10003c3a  8b80281b0110         MOV EAX,dword ptr [EAX + 0x10011b28]
10003c40  6bd203               IMUL EDX,EDX,0x3
10003c43  6bc003               IMUL EAX,EAX,0x3
10003c46  50                   PUSH EAX
10003c47  52                   PUSH EDX
10003c48  e80a000000           CALL 0x10003c57
10003c4d  83c40c               ADD ESP,0xc
10003c50  83fe0d               CMP ESI,0xd
10003c53  7cbf                 JL 0x10003c14
10003c55  5e                   POP ESI
10003c56  c3                   RET

; ==== FUNCTION FUN_10003c57 entry=10003c57 sig=undefined __cdecl FUN_10003c57(int param_1, int param_2, int param_3)
10003c57  55                   PUSH EBP
10003c58  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003c5c  8bec                 MOV EBP,ESP
10003c5e  83ec14               SUB ESP,0x14
10003c61  69c000090000         IMUL EAX,EAX,0x900
10003c67  53                   PUSH EBX
10003c68  56                   PUSH ESI
10003c69  57                   PUSH EDI
10003c6a  8db020a90110         LEA ESI,[EAX + 0x1001a920]
10003c70  8db820bb0110         LEA EDI,[EAX + 0x1001bb20]
10003c76  33db                 XOR EBX,EBX
10003c78  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10003c7b  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10003c7e  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
10003c85  2bc1                 SUB EAX,ECX
10003c87  99                   CDQ
10003c88  f77df8               IDIV dword ptr [EBP + -0x8]
10003c8b  8d1401               LEA EDX,[ECX + EAX*0x1]
10003c8e  3bd1                 CMP EDX,ECX
10003c90  7e47                 JLE 0x10003cd9
10003c92  8d1441               LEA EDX,[ECX + EAX*0x2]
10003c95  8d1497               LEA EDX,[EDI + EDX*0x4]
10003c98  8945ec               MOV dword ptr [EBP + -0x14],EAX
10003c9b  8955f0               MOV dword ptr [EBP + -0x10],EDX
10003c9e  8d1401               LEA EDX,[ECX + EAX*0x1]
10003ca1  8d1497               LEA EDX,[EDI + EDX*0x4]
10003ca4  8955f4               MOV dword ptr [EBP + -0xc],EDX
10003ca7  8d148f               LEA EDX,[EDI + ECX*0x4]
10003caa  8955f8               MOV dword ptr [EBP + -0x8],EDX
10003cad  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10003cb0  8345f804             ADD dword ptr [EBP + -0x8],0x4
10003cb4  8b12                 MOV EDX,dword ptr [EDX]
10003cb6  89149e               MOV dword ptr [ESI + EBX*0x4],EDX
10003cb9  43                   INC EBX
10003cba  8b55f4               MOV EDX,dword ptr [EBP + -0xc]
10003cbd  8345f404             ADD dword ptr [EBP + -0xc],0x4
10003cc1  8b12                 MOV EDX,dword ptr [EDX]
10003cc3  89149e               MOV dword ptr [ESI + EBX*0x4],EDX
10003cc6  43                   INC EBX
10003cc7  8b55f0               MOV EDX,dword ptr [EBP + -0x10]
10003cca  8345f004             ADD dword ptr [EBP + -0x10],0x4
10003cce  8b12                 MOV EDX,dword ptr [EDX]
10003cd0  89149e               MOV dword ptr [ESI + EBX*0x4],EDX
10003cd3  43                   INC EBX
10003cd4  ff4dec               DEC dword ptr [EBP + -0x14]
10003cd7  75d4                 JNZ 0x10003cad
10003cd9  6bc003               IMUL EAX,EAX,0x3
10003cdc  85c0                 TEST EAX,EAX
10003cde  7e10                 JLE 0x10003cf0
10003ce0  8d0c8f               LEA ECX,[EDI + ECX*0x4]
10003ce3  8b16                 MOV EDX,dword ptr [ESI]
10003ce5  83c604               ADD ESI,0x4
10003ce8  8911                 MOV dword ptr [ECX],EDX
10003cea  83c104               ADD ECX,0x4
10003ced  48                   DEC EAX
10003cee  75f3                 JNZ 0x10003ce3
10003cf0  5f                   POP EDI
10003cf1  5e                   POP ESI
10003cf2  5b                   POP EBX
10003cf3  8be5                 MOV ESP,EBP
10003cf5  5d                   POP EBP
10003cf6  c3                   RET

; ==== FUNCTION FUN_10003cf7 entry=10003cf7 sig=undefined __cdecl FUN_10003cf7(int param_1, int param_2)
10003cf7  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003cfb  53                   PUSH EBX
10003cfc  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003d00  56                   PUSH ESI
10003d01  6bc060               IMUL EAX,EAX,0x60
10003d04  6bc92c               IMUL ECX,ECX,0x2c
10003d07  57                   PUSH EDI
10003d08  8db4084c0a0210       LEA ESI,[EAX + ECX*0x1 + 0x10020a4c]
10003d0f  66837e0800           CMP word ptr [ESI + 0x8],0x0
10003d14  744b                 JZ 0x10003d61
10003d16  66837e0a02           CMP word ptr [ESI + 0xa],0x2
10003d1b  7544                 JNZ 0x10003d61
10003d1d  0fbf0d300b0210       MOVSX ECX,word ptr [0x10020b30]
10003d24  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
10003d2b  6bc903               IMUL ECX,ECX,0x3
10003d2e  03c8                 ADD ECX,EAX
10003d30  bf12000000           MOV EDI,0x12
10003d35  6bc925               IMUL ECX,ECX,0x25
10003d38  0fbf4628             MOVSX EAX,word ptr [ESI + 0x28]
10003d3c  03c8                 ADD ECX,EAX
10003d3e  8b0c8d241b0110       MOV ECX,dword ptr [ECX*0x4 + 0x10011b24]
10003d45  6bc903               IMUL ECX,ECX,0x3
10003d48  8bc1                 MOV EAX,ECX
10003d4a  99                   CDQ
10003d4b  f7ff                 IDIV EDI
10003d4d  8bc1                 MOV EAX,ECX
10003d4f  83fa01               CMP EDX,0x1
10003d52  99                   CDQ
10003d53  1bdb                 SBB EBX,EBX
10003d55  43                   INC EBX
10003d56  f7ff                 IDIV EDI
10003d58  6603d8               ADD BX,AX
10003d5b  66895e2a             MOV word ptr [ESI + 0x2a],BX
10003d5f  eb2a                 JMP 0x10003d8b
10003d61  668b5e26             MOV BX,word ptr [ESI + 0x26]
10003d65  66b91200             MOV CX,0x12
10003d69  668bc3               MOV AX,BX
10003d6c  6699                 CWD
10003d6e  66bf1200             MOV DI,0x12
10003d72  66f7f9               IDIV CX
10003d75  668bc3               MOV AX,BX
10003d78  6683fa01             CMP DX,0x1
10003d7c  1bc9                 SBB ECX,ECX
10003d7e  6699                 CWD
10003d80  41                   INC ECX
10003d81  66f7ff               IDIV DI
10003d84  6603c8               ADD CX,AX
10003d87  66894e2a             MOV word ptr [ESI + 0x2a],CX
10003d8b  5f                   POP EDI
10003d8c  5e                   POP ESI
10003d8d  5b                   POP EBX
10003d8e  c3                   RET

; ==== FUNCTION FUN_10003d8f entry=10003d8f sig=undefined __cdecl FUN_10003d8f(int param_1, float * param_2)
10003d8f  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003d93  56                   PUSH ESI
10003d94  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10003d98  8d4144               LEA EAX,[ECX + 0x44]
10003d9b  d900                 FLD float ptr [EAX]
10003d9d  d80dc0200110         FMUL float ptr [0x100120c0]
10003da3  d902                 FLD float ptr [EDX]
10003da5  d80de0200110         FMUL float ptr [0x100120e0]
10003dab  dee9                 FSUBP
10003dad  d900                 FLD float ptr [EAX]
10003daf  d80de0200110         FMUL float ptr [0x100120e0]
10003db5  d902                 FLD float ptr [EDX]
10003db7  d80dc0200110         FMUL float ptr [0x100120c0]
10003dbd  8d7140               LEA ESI,[ECX + 0x40]
10003dc0  dec1                 FADDP
10003dc2  d91a                 FSTP float ptr [EDX]
10003dc4  d918                 FSTP float ptr [EAX]
10003dc6  d906                 FLD float ptr [ESI]
10003dc8  d80dc4200110         FMUL float ptr [0x100120c4]
10003dce  8d4204               LEA EAX,[EDX + 0x4]
10003dd1  d900                 FLD float ptr [EAX]
10003dd3  d80de4200110         FMUL float ptr [0x100120e4]
10003dd9  dee9                 FSUBP
10003ddb  d906                 FLD float ptr [ESI]
10003ddd  d80de4200110         FMUL float ptr [0x100120e4]
10003de3  d900                 FLD float ptr [EAX]
10003de5  d80dc4200110         FMUL float ptr [0x100120c4]
10003deb  dec1                 FADDP
10003ded  d918                 FSTP float ptr [EAX]
10003def  d91e                 FSTP float ptr [ESI]
10003df1  8d713c               LEA ESI,[ECX + 0x3c]
10003df4  8d4208               LEA EAX,[EDX + 0x8]
10003df7  d906                 FLD float ptr [ESI]
10003df9  d80dc8200110         FMUL float ptr [0x100120c8]
10003dff  d900                 FLD float ptr [EAX]
10003e01  d80de8200110         FMUL float ptr [0x100120e8]
10003e07  dee9                 FSUBP
10003e09  d906                 FLD float ptr [ESI]
10003e0b  d80de8200110         FMUL float ptr [0x100120e8]
10003e11  d900                 FLD float ptr [EAX]
10003e13  d80dc8200110         FMUL float ptr [0x100120c8]
10003e19  dec1                 FADDP
10003e1b  d918                 FSTP float ptr [EAX]
10003e1d  d91e                 FSTP float ptr [ESI]
10003e1f  8d4138               LEA EAX,[ECX + 0x38]
10003e22  8d720c               LEA ESI,[EDX + 0xc]
10003e25  d900                 FLD float ptr [EAX]
10003e27  d80dcc200110         FMUL float ptr [0x100120cc]
10003e2d  d906                 FLD float ptr [ESI]
10003e2f  d80dec200110         FMUL float ptr [0x100120ec]
10003e35  dee9                 FSUBP
10003e37  d900                 FLD float ptr [EAX]
10003e39  d80dec200110         FMUL float ptr [0x100120ec]
10003e3f  d906                 FLD float ptr [ESI]
10003e41  d80dcc200110         FMUL float ptr [0x100120cc]
10003e47  dec1                 FADDP
10003e49  d91e                 FSTP float ptr [ESI]
10003e4b  d918                 FSTP float ptr [EAX]
10003e4d  8d7134               LEA ESI,[ECX + 0x34]
10003e50  8d4210               LEA EAX,[EDX + 0x10]
10003e53  d906                 FLD float ptr [ESI]
10003e55  d80dd0200110         FMUL float ptr [0x100120d0]
10003e5b  d900                 FLD float ptr [EAX]
10003e5d  d80df0200110         FMUL float ptr [0x100120f0]
10003e63  dee9                 FSUBP
10003e65  d906                 FLD float ptr [ESI]
10003e67  d80df0200110         FMUL float ptr [0x100120f0]
10003e6d  d900                 FLD float ptr [EAX]
10003e6f  d80dd0200110         FMUL float ptr [0x100120d0]
10003e75  dec1                 FADDP
10003e77  d918                 FSTP float ptr [EAX]
10003e79  d91e                 FSTP float ptr [ESI]
10003e7b  8d7130               LEA ESI,[ECX + 0x30]
10003e7e  d906                 FLD float ptr [ESI]
10003e80  d80dd4200110         FMUL float ptr [0x100120d4]
10003e86  8d4214               LEA EAX,[EDX + 0x14]
10003e89  d900                 FLD float ptr [EAX]
10003e8b  d80df4200110         FMUL float ptr [0x100120f4]
10003e91  dee9                 FSUBP
10003e93  d906                 FLD float ptr [ESI]
10003e95  d80df4200110         FMUL float ptr [0x100120f4]
10003e9b  d900                 FLD float ptr [EAX]
10003e9d  d80dd4200110         FMUL float ptr [0x100120d4]
10003ea3  dec1                 FADDP
10003ea5  d918                 FSTP float ptr [EAX]
10003ea7  d91e                 FSTP float ptr [ESI]
10003ea9  8d712c               LEA ESI,[ECX + 0x2c]
10003eac  8d4218               LEA EAX,[EDX + 0x18]
10003eaf  d906                 FLD float ptr [ESI]
10003eb1  d80dd8200110         FMUL float ptr [0x100120d8]
10003eb7  d900                 FLD float ptr [EAX]
10003eb9  d80df8200110         FMUL float ptr [0x100120f8]
10003ebf  dee9                 FSUBP
10003ec1  d906                 FLD float ptr [ESI]
10003ec3  d80df8200110         FMUL float ptr [0x100120f8]
10003ec9  d900                 FLD float ptr [EAX]
10003ecb  d80dd8200110         FMUL float ptr [0x100120d8]
10003ed1  83c128               ADD ECX,0x28
10003ed4  83c21c               ADD EDX,0x1c
10003ed7  dec1                 FADDP
10003ed9  d918                 FSTP float ptr [EAX]
10003edb  d91e                 FSTP float ptr [ESI]
10003edd  d901                 FLD float ptr [ECX]
10003edf  d80ddc200110         FMUL float ptr [0x100120dc]
10003ee5  d902                 FLD float ptr [EDX]
10003ee7  d80dfc200110         FMUL float ptr [0x100120fc]
10003eed  dee9                 FSUBP
10003eef  d901                 FLD float ptr [ECX]
10003ef1  d80dfc200110         FMUL float ptr [0x100120fc]
10003ef7  d902                 FLD float ptr [EDX]
10003ef9  d80ddc200110         FMUL float ptr [0x100120dc]
10003eff  5e                   POP ESI
10003f00  dec1                 FADDP
10003f02  d91a                 FSTP float ptr [EDX]
10003f04  d919                 FSTP float ptr [ECX]
10003f06  c3                   RET

; ==== FUNCTION FUN_10003f07 entry=10003f07 sig=undefined __cdecl FUN_10003f07(int param_1, int param_2)
10003f07  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10003f0b  56                   PUSH ESI
10003f0c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10003f10  57                   PUSH EDI
10003f11  6bc92c               IMUL ECX,ECX,0x2c
10003f14  6bc060               IMUL EAX,EAX,0x60
10003f17  8d8c084c0a0210       LEA ECX,[EAX + ECX*0x1 + 0x10020a4c]
10003f1e  668b4108             MOV AX,word ptr [ECX + 0x8]
10003f22  6685c0               TEST AX,AX
10003f25  7428                 JZ 0x10003f4f
10003f27  6683790a02           CMP word ptr [ECX + 0xa],0x2
10003f2c  7507                 JNZ 0x10003f35
10003f2e  6683790c00           CMP word ptr [ECX + 0xc],0x0
10003f33  7459                 JZ 0x10003f8e
10003f35  6685c0               TEST AX,AX
10003f38  7415                 JZ 0x10003f4f
10003f3a  6683790c00           CMP word ptr [ECX + 0xc],0x0
10003f3f  740e                 JZ 0x10003f4f
10003f41  6683790a02           CMP word ptr [ECX + 0xa],0x2
10003f46  7507                 JNZ 0x10003f4f
10003f48  be01000000           MOV ESI,0x1
10003f4d  eb18                 JMP 0x10003f67
10003f4f  0fbf712a             MOVSX ESI,word ptr [ECX + 0x2a]
10003f53  b820000000           MOV EAX,0x20
10003f58  8a0d440b0210         MOV CL,byte ptr [0x10020b44]
10003f5e  d3f8                 SAR EAX,CL
10003f60  48                   DEC EAX
10003f61  3bf0                 CMP ESI,EAX
10003f63  7c02                 JL 0x10003f67
10003f65  8bf0                 MOV ESI,EAX
10003f67  85f6                 TEST ESI,ESI
10003f69  7e23                 JLE 0x10003f8e
10003f6b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003f6f  69c000090000         IMUL EAX,EAX,0x900
10003f75  8db868bb0110         LEA EDI,[EAX + 0x1001bb68]
10003f7b  57                   PUSH EDI
10003f7c  8d47b8               LEA EAX,[EDI + -0x48]
10003f7f  50                   PUSH EAX
10003f80  83c748               ADD EDI,0x48
10003f83  e807feffff           CALL 0x10003d8f
10003f88  83c408               ADD ESP,0x8
10003f8b  4e                   DEC ESI
10003f8c  75ed                 JNZ 0x10003f7b
10003f8e  5f                   POP EDI
10003f8f  5e                   POP ESI
10003f90  c3                   RET

; ==== FUNCTION FUN_10003f91 entry=10003f91 sig=undefined __stdcall FUN_10003f91(void)
10003f91  53                   PUSH EBX
10003f92  ba02000000           MOV EDX,0x2
10003f97  56                   PUSH ESI
10003f98  bb90960110           MOV EBX,0x10019690
10003f9d  57                   PUSH EDI
10003f9e  be20000000           MOV ESI,0x20
10003fa3  8bfb                 MOV EDI,EBX
10003fa5  33c0                 XOR EAX,EAX
10003fa7  b912000000           MOV ECX,0x12
10003fac  83c348               ADD EBX,0x48
10003faf  f3ab                 STOSD.REP ES:EDI
10003fb1  4e                   DEC ESI
10003fb2  75ef                 JNZ 0x10003fa3
10003fb4  4a                   DEC EDX
10003fb5  75e7                 JNZ 0x10003f9e
10003fb7  5f                   POP EDI
10003fb8  5e                   POP ESI
10003fb9  5b                   POP EBX
10003fba  c3                   RET

; ==== FUNCTION FUN_10003fbb entry=10003fbb sig=undefined __cdecl FUN_10003fbb(float * param_1, float * param_2)
10003fbb  53                   PUSH EBX
10003fbc  56                   PUSH ESI
10003fbd  57                   PUSH EDI
10003fbe  55                   PUSH EBP
10003fbf  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10003fc3  d907                 FLD float ptr [EDI]
10003fc5  8d7740               LEA ESI,[EDI + 0x40]
10003fc8  8d5730               LEA EDX,[EDI + 0x30]
10003fcb  8d4f10               LEA ECX,[EDI + 0x10]
10003fce  8d4720               LEA EAX,[EDI + 0x20]
10003fd1  d822                 FSUB float ptr [EDX]
10003fd3  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10003fd7  d821                 FSUB float ptr [ECX]
10003fd9  d806                 FADD float ptr [ESI]
10003fdb  d800                 FADD float ptr [EAX]
10003fdd  d95b10               FSTP float ptr [EBX + 0x10]
10003fe0  d901                 FLD float ptr [ECX]
10003fe2  d826                 FSUB float ptr [ESI]
10003fe4  8d6f28               LEA EBP,[EDI + 0x28]
10003fe7  d820                 FSUB float ptr [EAX]
10003fe9  d80d18200110         FMUL float ptr [0x10012018]
10003fef  d822                 FSUB float ptr [EDX]
10003ff1  d807                 FADD float ptr [EDI]
10003ff3  d94708               FLD float ptr [EDI + 0x8]
10003ff6  d86738               FSUB float ptr [EDI + 0x38]
10003ff9  d86500               FSUB float ptr [EBP]
10003ffc  d80d0c200110         FMUL float ptr [0x1001200c]
10004002  d9c1                 FLD ST1
10004004  d8c1                 FADD ST0,ST1
10004006  d95b04               FSTP float ptr [EBX + 0x4]
10004009  dee9                 FSUBP
1000400b  d95b1c               FSTP float ptr [EBX + 0x1c]
1000400e  d901                 FLD float ptr [ECX]
10004010  d80d08200110         FMUL float ptr [0x10012008]
10004016  d906                 FLD float ptr [ESI]
10004018  d80d20200110         FMUL float ptr [0x10012020]
1000401e  dec1                 FADDP
10004020  d900                 FLD float ptr [EAX]
10004022  d80d10200110         FMUL float ptr [0x10012010]
10004028  dec1                 FADDP
1000402a  d902                 FLD float ptr [EDX]
1000402c  d80d18200110         FMUL float ptr [0x10012018]
10004032  dec1                 FADDP
10004034  d807                 FADD float ptr [EDI]
10004036  d94738               FLD float ptr [EDI + 0x38]
10004039  d80d1c200110         FMUL float ptr [0x1001201c]
1000403f  d94500               FLD float ptr [EBP]
10004042  d80d14200110         FMUL float ptr [0x10012014]
10004048  dec1                 FADDP
1000404a  d94718               FLD float ptr [EDI + 0x18]
1000404d  d80d0c200110         FMUL float ptr [0x1001200c]
10004053  dec1                 FADDP
10004055  d94708               FLD float ptr [EDI + 0x8]
10004058  d80d04200110         FMUL float ptr [0x10012004]
1000405e  dec1                 FADDP
10004060  d9c1                 FLD ST1
10004062  d8c1                 FADD ST0,ST1
10004064  d91b                 FSTP float ptr [EBX]
10004066  dee9                 FSUBP
10004068  d95b20               FSTP float ptr [EBX + 0x20]
1000406b  d906                 FLD float ptr [ESI]
1000406d  d80d10200110         FMUL float ptr [0x10012010]
10004073  d900                 FLD float ptr [EAX]
10004075  d80d08200110         FMUL float ptr [0x10012008]
1000407b  dee9                 FSUBP
1000407d  d901                 FLD float ptr [ECX]
1000407f  d80d20200110         FMUL float ptr [0x10012020]
10004085  dee9                 FSUBP
10004087  d902                 FLD float ptr [EDX]
10004089  d80d18200110         FMUL float ptr [0x10012018]
1000408f  dec1                 FADDP
10004091  d807                 FADD float ptr [EDI]
10004093  d94738               FLD float ptr [EDI + 0x38]
10004096  d80d04200110         FMUL float ptr [0x10012004]
1000409c  d94500               FLD float ptr [EBP]
1000409f  d80d1c200110         FMUL float ptr [0x1001201c]
100040a5  dee9                 FSUBP
100040a7  d94718               FLD float ptr [EDI + 0x18]
100040aa  d80d0c200110         FMUL float ptr [0x1001200c]
100040b0  dee9                 FSUBP
100040b2  d94708               FLD float ptr [EDI + 0x8]
100040b5  d80d14200110         FMUL float ptr [0x10012014]
100040bb  dec1                 FADDP
100040bd  d9c1                 FLD ST1
100040bf  d8c1                 FADD ST0,ST1
100040c1  d95b08               FSTP float ptr [EBX + 0x8]
100040c4  dee9                 FSUBP
100040c6  d95b18               FSTP float ptr [EBX + 0x18]
100040c9  d900                 FLD float ptr [EAX]
100040cb  d80d20200110         FMUL float ptr [0x10012020]
100040d1  d906                 FLD float ptr [ESI]
100040d3  d80d08200110         FMUL float ptr [0x10012008]
100040d9  dee9                 FSUBP
100040db  d901                 FLD float ptr [ECX]
100040dd  d80d10200110         FMUL float ptr [0x10012010]
100040e3  dee9                 FSUBP
100040e5  d902                 FLD float ptr [EDX]
100040e7  d80d18200110         FMUL float ptr [0x10012018]
100040ed  dec1                 FADDP
100040ef  d807                 FADD float ptr [EDI]
100040f1  d94500               FLD float ptr [EBP]
100040f4  d80d04200110         FMUL float ptr [0x10012004]
100040fa  d94738               FLD float ptr [EDI + 0x38]
100040fd  d80d14200110         FMUL float ptr [0x10012014]
10004103  dee9                 FSUBP
10004105  d94718               FLD float ptr [EDI + 0x18]
10004108  d80d0c200110         FMUL float ptr [0x1001200c]
1000410e  dee9                 FSUBP
10004110  d94708               FLD float ptr [EDI + 0x8]
10004113  d80d1c200110         FMUL float ptr [0x1001201c]
10004119  dec1                 FADDP
1000411b  d9c1                 FLD ST1
1000411d  d8c1                 FADD ST0,ST1
1000411f  d95b0c               FSTP float ptr [EBX + 0xc]
10004122  dee9                 FSUBP
10004124  d95b14               FSTP float ptr [EBX + 0x14]
10004127  5d                   POP EBP
10004128  5f                   POP EDI
10004129  5e                   POP ESI
1000412a  5b                   POP EBX
1000412b  c3                   RET

; ==== FUNCTION FUN_1000412c entry=1000412c sig=undefined __cdecl FUN_1000412c(float * param_1, float * param_2, float * param_3)
1000412c  d90550960110         FLD float ptr [0x10019650]
10004132  d82580960110         FSUB float ptr [0x10019680]
10004138  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000413c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10004140  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004144  d80a                 FMUL float ptr [EDX]
10004146  d800                 FADD float ptr [EAX]
10004148  d919                 FSTP float ptr [ECX]
1000414a  d90550960110         FLD float ptr [0x10019650]
10004150  d82580960110         FSUB float ptr [0x10019680]
10004156  d84a44               FMUL float ptr [EDX + 0x44]
10004159  d84044               FADD float ptr [EAX + 0x44]
1000415c  d95944               FSTP float ptr [ECX + 0x44]
1000415f  d90580960110         FLD float ptr [0x10019680]
10004165  d80550960110         FADD float ptr [0x10019650]
1000416b  d84a48               FMUL float ptr [EDX + 0x48]
1000416e  d918                 FSTP float ptr [EAX]
10004170  d90580960110         FLD float ptr [0x10019680]
10004176  d80550960110         FADD float ptr [0x10019650]
1000417c  d88a8c000000         FMUL float ptr [EDX + 0x8c]
10004182  d95844               FSTP float ptr [EAX + 0x44]
10004185  d9054c960110         FLD float ptr [0x1001964c]
1000418b  d8257c960110         FSUB float ptr [0x1001967c]
10004191  d84a04               FMUL float ptr [EDX + 0x4]
10004194  d84004               FADD float ptr [EAX + 0x4]
10004197  d95904               FSTP float ptr [ECX + 0x4]
1000419a  d9054c960110         FLD float ptr [0x1001964c]
100041a0  d8257c960110         FSUB float ptr [0x1001967c]
100041a6  d84a40               FMUL float ptr [EDX + 0x40]
100041a9  d84040               FADD float ptr [EAX + 0x40]
100041ac  d95940               FSTP float ptr [ECX + 0x40]
100041af  d9057c960110         FLD float ptr [0x1001967c]
100041b5  d8054c960110         FADD float ptr [0x1001964c]
100041bb  d84a4c               FMUL float ptr [EDX + 0x4c]
100041be  d95804               FSTP float ptr [EAX + 0x4]
100041c1  d9057c960110         FLD float ptr [0x1001967c]
100041c7  d8054c960110         FADD float ptr [0x1001964c]
100041cd  d88a88000000         FMUL float ptr [EDX + 0x88]
100041d3  d95840               FSTP float ptr [EAX + 0x40]
100041d6  d90548960110         FLD float ptr [0x10019648]
100041dc  d82578960110         FSUB float ptr [0x10019678]
100041e2  d84a08               FMUL float ptr [EDX + 0x8]
100041e5  d84008               FADD float ptr [EAX + 0x8]
100041e8  d95908               FSTP float ptr [ECX + 0x8]
100041eb  d90548960110         FLD float ptr [0x10019648]
100041f1  d82578960110         FSUB float ptr [0x10019678]
100041f7  d84a3c               FMUL float ptr [EDX + 0x3c]
100041fa  d8403c               FADD float ptr [EAX + 0x3c]
100041fd  d9593c               FSTP float ptr [ECX + 0x3c]
10004200  d90578960110         FLD float ptr [0x10019678]
10004206  d80548960110         FADD float ptr [0x10019648]
1000420c  d84a50               FMUL float ptr [EDX + 0x50]
1000420f  d95808               FSTP float ptr [EAX + 0x8]
10004212  d90578960110         FLD float ptr [0x10019678]
10004218  d80548960110         FADD float ptr [0x10019648]
1000421e  d88a84000000         FMUL float ptr [EDX + 0x84]
10004224  d9583c               FSTP float ptr [EAX + 0x3c]
10004227  d90544960110         FLD float ptr [0x10019644]
1000422d  d82574960110         FSUB float ptr [0x10019674]
10004233  d84a0c               FMUL float ptr [EDX + 0xc]
10004236  d8400c               FADD float ptr [EAX + 0xc]
10004239  d9590c               FSTP float ptr [ECX + 0xc]
1000423c  d90544960110         FLD float ptr [0x10019644]
10004242  d82574960110         FSUB float ptr [0x10019674]
10004248  d84a38               FMUL float ptr [EDX + 0x38]
1000424b  d84038               FADD float ptr [EAX + 0x38]
1000424e  d95938               FSTP float ptr [ECX + 0x38]
10004251  d90574960110         FLD float ptr [0x10019674]
10004257  d80544960110         FADD float ptr [0x10019644]
1000425d  d84a54               FMUL float ptr [EDX + 0x54]
10004260  d9580c               FSTP float ptr [EAX + 0xc]
10004263  d90574960110         FLD float ptr [0x10019674]
10004269  d80544960110         FADD float ptr [0x10019644]
1000426f  d88a80000000         FMUL float ptr [EDX + 0x80]
10004275  d95838               FSTP float ptr [EAX + 0x38]
10004278  d90540960110         FLD float ptr [0x10019640]
1000427e  d82570960110         FSUB float ptr [0x10019670]
10004284  d84a10               FMUL float ptr [EDX + 0x10]
10004287  d84010               FADD float ptr [EAX + 0x10]
1000428a  d95910               FSTP float ptr [ECX + 0x10]
1000428d  d90540960110         FLD float ptr [0x10019640]
10004293  d82570960110         FSUB float ptr [0x10019670]
10004299  d84a34               FMUL float ptr [EDX + 0x34]
1000429c  d84034               FADD float ptr [EAX + 0x34]
1000429f  d95934               FSTP float ptr [ECX + 0x34]
100042a2  d90570960110         FLD float ptr [0x10019670]
100042a8  d80540960110         FADD float ptr [0x10019640]
100042ae  d84a58               FMUL float ptr [EDX + 0x58]
100042b1  d95810               FSTP float ptr [EAX + 0x10]
100042b4  d90570960110         FLD float ptr [0x10019670]
100042ba  d80540960110         FADD float ptr [0x10019640]
100042c0  d84a7c               FMUL float ptr [EDX + 0x7c]
100042c3  d95834               FSTP float ptr [EAX + 0x34]
100042c6  d9053c960110         FLD float ptr [0x1001963c]
100042cc  d8256c960110         FSUB float ptr [0x1001966c]
100042d2  d84a14               FMUL float ptr [EDX + 0x14]
100042d5  d84014               FADD float ptr [EAX + 0x14]
100042d8  d95914               FSTP float ptr [ECX + 0x14]
100042db  d9053c960110         FLD float ptr [0x1001963c]
100042e1  d8256c960110         FSUB float ptr [0x1001966c]
100042e7  d84a30               FMUL float ptr [EDX + 0x30]
100042ea  d84030               FADD float ptr [EAX + 0x30]
100042ed  d95930               FSTP float ptr [ECX + 0x30]
100042f0  d9056c960110         FLD float ptr [0x1001966c]
100042f6  d8053c960110         FADD float ptr [0x1001963c]
100042fc  d84a5c               FMUL float ptr [EDX + 0x5c]
100042ff  d95814               FSTP float ptr [EAX + 0x14]
10004302  d9056c960110         FLD float ptr [0x1001966c]
10004308  d8053c960110         FADD float ptr [0x1001963c]
1000430e  d84a78               FMUL float ptr [EDX + 0x78]
10004311  d95830               FSTP float ptr [EAX + 0x30]
10004314  d90538960110         FLD float ptr [0x10019638]
1000431a  d82568960110         FSUB float ptr [0x10019668]
10004320  d84a18               FMUL float ptr [EDX + 0x18]
10004323  d84018               FADD float ptr [EAX + 0x18]
10004326  d95918               FSTP float ptr [ECX + 0x18]
10004329  d90538960110         FLD float ptr [0x10019638]
1000432f  d82568960110         FSUB float ptr [0x10019668]
10004335  d84a2c               FMUL float ptr [EDX + 0x2c]
10004338  d8402c               FADD float ptr [EAX + 0x2c]
1000433b  d9592c               FSTP float ptr [ECX + 0x2c]
1000433e  d90568960110         FLD float ptr [0x10019668]
10004344  d80538960110         FADD float ptr [0x10019638]
1000434a  d84a60               FMUL float ptr [EDX + 0x60]
1000434d  d95818               FSTP float ptr [EAX + 0x18]
10004350  d90568960110         FLD float ptr [0x10019668]
10004356  d80538960110         FADD float ptr [0x10019638]
1000435c  d84a74               FMUL float ptr [EDX + 0x74]
1000435f  d9582c               FSTP float ptr [EAX + 0x2c]
10004362  d90534960110         FLD float ptr [0x10019634]
10004368  d82564960110         FSUB float ptr [0x10019664]
1000436e  d84a1c               FMUL float ptr [EDX + 0x1c]
10004371  d8401c               FADD float ptr [EAX + 0x1c]
10004374  d9591c               FSTP float ptr [ECX + 0x1c]
10004377  d90534960110         FLD float ptr [0x10019634]
1000437d  d82564960110         FSUB float ptr [0x10019664]
10004383  d84a28               FMUL float ptr [EDX + 0x28]
10004386  d84028               FADD float ptr [EAX + 0x28]
10004389  d95928               FSTP float ptr [ECX + 0x28]
1000438c  d90564960110         FLD float ptr [0x10019664]
10004392  d80534960110         FADD float ptr [0x10019634]
10004398  d84a64               FMUL float ptr [EDX + 0x64]
1000439b  d9581c               FSTP float ptr [EAX + 0x1c]
1000439e  d90564960110         FLD float ptr [0x10019664]
100043a4  d80534960110         FADD float ptr [0x10019634]
100043aa  d84a70               FMUL float ptr [EDX + 0x70]
100043ad  d95828               FSTP float ptr [EAX + 0x28]
100043b0  d90530960110         FLD float ptr [0x10019630]
100043b6  d82560960110         FSUB float ptr [0x10019660]
100043bc  d84a20               FMUL float ptr [EDX + 0x20]
100043bf  d84020               FADD float ptr [EAX + 0x20]
100043c2  d95920               FSTP float ptr [ECX + 0x20]
100043c5  d90530960110         FLD float ptr [0x10019630]
100043cb  d82560960110         FSUB float ptr [0x10019660]
100043d1  d84a24               FMUL float ptr [EDX + 0x24]
100043d4  d84024               FADD float ptr [EAX + 0x24]
100043d7  d95924               FSTP float ptr [ECX + 0x24]
100043da  d90560960110         FLD float ptr [0x10019660]
100043e0  d80530960110         FADD float ptr [0x10019630]
100043e6  d84a68               FMUL float ptr [EDX + 0x68]
100043e9  d95820               FSTP float ptr [EAX + 0x20]
100043ec  d90560960110         FLD float ptr [0x10019660]
100043f2  d80530960110         FADD float ptr [0x10019630]
100043f8  d84a6c               FMUL float ptr [EDX + 0x6c]
100043fb  d95824               FSTP float ptr [EAX + 0x24]
100043fe  c3                   RET

; ==== FUNCTION FUN_100043ff entry=100043ff sig=undefined __cdecl FUN_100043ff(int param_1, int param_2)
100043ff  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10004403  53                   PUSH EBX
10004404  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10004408  56                   PUSH ESI
10004409  57                   PUSH EDI
1000440a  ba20000000           MOV EDX,0x20
1000440f  6bc060               IMUL EAX,EAX,0x60
10004412  6bc92c               IMUL ECX,ECX,0x2c
10004415  55                   PUSH EBP
10004416  8dbc084c0a0210       LEA EDI,[EAX + ECX*0x1 + 0x10020a4c]
1000441d  0fbf5f2a             MOVSX EBX,word ptr [EDI + 0x2a]
10004421  8a0d440b0210         MOV CL,byte ptr [0x10020b44]
10004427  43                   INC EBX
10004428  d3fa                 SAR EDX,CL
1000442a  8d42ff               LEA EAX,[EDX + -0x1]
1000442d  3bd8                 CMP EBX,EAX
1000442f  7c02                 JL 0x10004433
10004431  8bd8                 MOV EBX,EAX
10004433  33f6                 XOR ESI,ESI
10004435  85d2                 TEST EDX,EDX
10004437  0f8ed2000000         JLE 0x1000450f
1000443d  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10004441  69ed00090000         IMUL EBP,EBP,0x900
10004447  66837f0800           CMP word ptr [EDI + 0x8],0x0
1000444c  7411                 JZ 0x1000445f
1000444e  66837f0c00           CMP word ptr [EDI + 0xc],0x0
10004453  740a                 JZ 0x1000445f
10004455  b800000000           MOV EAX,0x0
1000445a  83fe02               CMP ESI,0x2
1000445d  7c04                 JL 0x10004463
1000445f  0fbf470a             MOVSX EAX,word ptr [EDI + 0xa]
10004463  3bde                 CMP EBX,ESI
10004465  7e4d                 JLE 0x100044b4
10004467  83f802               CMP EAX,0x2
1000446a  7524                 JNZ 0x10004490
1000446c  8d8d20bb0110         LEA ECX,[EBP + 0x1001bb20]
10004472  8d9590960110         LEA EDX,[EBP + 0x10019690]
10004478  69c090000000         IMUL EAX,EAX,0x90
1000447e  0500210110           ADD EAX,0x10012100
10004483  50                   PUSH EAX
10004484  51                   PUSH ECX
10004485  52                   PUSH EDX
10004486  e85c020000           CALL 0x100046e7
1000448b  83c40c               ADD ESP,0xc
1000448e  eb47                 JMP 0x100044d7
10004490  8d8d20bb0110         LEA ECX,[EBP + 0x1001bb20]
10004496  8d9590960110         LEA EDX,[EBP + 0x10019690]
1000449c  69c090000000         IMUL EAX,EAX,0x90
100044a2  0500210110           ADD EAX,0x10012100
100044a7  50                   PUSH EAX
100044a8  51                   PUSH ECX
100044a9  52                   PUSH EDX
100044aa  e865000000           CALL 0x10004514
100044af  83c40c               ADD ESP,0xc
100044b2  eb23                 JMP 0x100044d7
100044b4  8bcd                 MOV ECX,EBP
100044b6  b812000000           MOV EAX,0x12
100044bb  8b9190960110         MOV EDX,dword ptr [ECX + 0x10019690]
100044c1  83c104               ADD ECX,0x4
100044c4  48                   DEC EAX
100044c5  89911cbb0110         MOV dword ptr [ECX + 0x1001bb1c],EDX
100044cb  c7818c96011000000000 MOV dword ptr [ECX + 0x1001968c],0x0
100044d5  75e4                 JNZ 0x100044bb
100044d7  f7c601000000         TEST ESI,0x1
100044dd  7417                 JZ 0x100044f6
100044df  8d8524bb0110         LEA EAX,[EBP + 0x1001bb24]
100044e5  b909000000           MOV ECX,0x9
100044ea  d900                 FLD float ptr [EAX]
100044ec  d9e0                 FCHS
100044ee  d918                 FSTP float ptr [EAX]
100044f0  83c008               ADD EAX,0x8
100044f3  49                   DEC ECX
100044f4  75f4                 JNZ 0x100044ea
100044f6  83c548               ADD EBP,0x48
100044f9  46                   INC ESI
100044fa  b820000000           MOV EAX,0x20
100044ff  8a0d440b0210         MOV CL,byte ptr [0x10020b44]
10004505  d3f8                 SAR EAX,CL
10004507  3bc6                 CMP EAX,ESI
10004509  0f8f38ffffff         JG 0x10004447
1000450f  5d                   POP EBP
10004510  5f                   POP EDI
10004511  5e                   POP ESI
10004512  5b                   POP EBX
10004513  c3                   RET

; ==== FUNCTION FUN_10004514 entry=10004514 sig=undefined __cdecl FUN_10004514(float * param_1, float * param_2, float * param_3)
10004514  53                   PUSH EBX
10004515  56                   PUSH ESI
10004516  8b742410             MOV ESI,dword ptr [ESP + 0x10]
1000451a  57                   PUSH EDI
1000451b  55                   PUSH EBP
1000451c  8d6e3c               LEA EBP,[ESI + 0x3c]
1000451f  d94640               FLD float ptr [ESI + 0x40]
10004522  d86644               FSUB float ptr [ESI + 0x44]
10004525  d95e40               FSTP float ptr [ESI + 0x40]
10004528  d94500               FLD float ptr [EBP]
1000452b  d86640               FSUB float ptr [ESI + 0x40]
1000452e  8d5634               LEA EDX,[ESI + 0x34]
10004531  d95d00               FSTP float ptr [EBP]
10004534  d94638               FLD float ptr [ESI + 0x38]
10004537  d8663c               FSUB float ptr [ESI + 0x3c]
1000453a  d95e38               FSTP float ptr [ESI + 0x38]
1000453d  d902                 FLD float ptr [EDX]
1000453f  d86638               FSUB float ptr [ESI + 0x38]
10004542  8d462c               LEA EAX,[ESI + 0x2c]
10004545  d91a                 FSTP float ptr [EDX]
10004547  d94630               FLD float ptr [ESI + 0x30]
1000454a  d86634               FSUB float ptr [ESI + 0x34]
1000454d  d95e30               FSTP float ptr [ESI + 0x30]
10004550  d900                 FLD float ptr [EAX]
10004552  d86630               FSUB float ptr [ESI + 0x30]
10004555  d918                 FSTP float ptr [EAX]
10004557  d94628               FLD float ptr [ESI + 0x28]
1000455a  d8662c               FSUB float ptr [ESI + 0x2c]
1000455d  d95e28               FSTP float ptr [ESI + 0x28]
10004560  d94624               FLD float ptr [ESI + 0x24]
10004563  d86628               FSUB float ptr [ESI + 0x28]
10004566  d95e24               FSTP float ptr [ESI + 0x24]
10004569  d94620               FLD float ptr [ESI + 0x20]
1000456c  d86624               FSUB float ptr [ESI + 0x24]
1000456f  d95e20               FSTP float ptr [ESI + 0x20]
10004572  d9461c               FLD float ptr [ESI + 0x1c]
10004575  d86620               FSUB float ptr [ESI + 0x20]
10004578  8d5e14               LEA EBX,[ESI + 0x14]
1000457b  d95e1c               FSTP float ptr [ESI + 0x1c]
1000457e  d94618               FLD float ptr [ESI + 0x18]
10004581  d8661c               FSUB float ptr [ESI + 0x1c]
10004584  d95e18               FSTP float ptr [ESI + 0x18]
10004587  d903                 FLD float ptr [EBX]
10004589  d86618               FSUB float ptr [ESI + 0x18]
1000458c  8d4e0c               LEA ECX,[ESI + 0xc]
1000458f  d91b                 FSTP float ptr [EBX]
10004591  d94610               FLD float ptr [ESI + 0x10]
10004594  d86614               FSUB float ptr [ESI + 0x14]
10004597  d95e10               FSTP float ptr [ESI + 0x10]
1000459a  d901                 FLD float ptr [ECX]
1000459c  d86610               FSUB float ptr [ESI + 0x10]
1000459f  8d7e04               LEA EDI,[ESI + 0x4]
100045a2  d919                 FSTP float ptr [ECX]
100045a4  d94608               FLD float ptr [ESI + 0x8]
100045a7  d8660c               FSUB float ptr [ESI + 0xc]
100045aa  d95e08               FSTP float ptr [ESI + 0x8]
100045ad  d907                 FLD float ptr [EDI]
100045af  d86608               FSUB float ptr [ESI + 0x8]
100045b2  d91f                 FSTP float ptr [EDI]
100045b4  d906                 FLD float ptr [ESI]
100045b6  d86604               FSUB float ptr [ESI + 0x4]
100045b9  d91e                 FSTP float ptr [ESI]
100045bb  d9463c               FLD float ptr [ESI + 0x3c]
100045be  d86644               FSUB float ptr [ESI + 0x44]
100045c1  d95d00               FSTP float ptr [EBP]
100045c4  d94634               FLD float ptr [ESI + 0x34]
100045c7  d8663c               FSUB float ptr [ESI + 0x3c]
100045ca  d91a                 FSTP float ptr [EDX]
100045cc  d9462c               FLD float ptr [ESI + 0x2c]
100045cf  d86634               FSUB float ptr [ESI + 0x34]
100045d2  d918                 FSTP float ptr [EAX]
100045d4  d94624               FLD float ptr [ESI + 0x24]
100045d7  d8662c               FSUB float ptr [ESI + 0x2c]
100045da  d95e24               FSTP float ptr [ESI + 0x24]
100045dd  d9461c               FLD float ptr [ESI + 0x1c]
100045e0  d86624               FSUB float ptr [ESI + 0x24]
100045e3  d95e1c               FSTP float ptr [ESI + 0x1c]
100045e6  d94614               FLD float ptr [ESI + 0x14]
100045e9  d8661c               FSUB float ptr [ESI + 0x1c]
100045ec  d91b                 FSTP float ptr [EBX]
100045ee  d9460c               FLD float ptr [ESI + 0xc]
100045f1  d86614               FSUB float ptr [ESI + 0x14]
100045f4  d919                 FSTP float ptr [ECX]
100045f6  d94604               FLD float ptr [ESI + 0x4]
100045f9  d8660c               FSUB float ptr [ESI + 0xc]
100045fc  d91f                 FSTP float ptr [EDI]
100045fe  d906                 FLD float ptr [ESI]
10004600  d80d98020110         FMUL float ptr [0x10010298]
10004606  d91e                 FSTP float ptr [ESI]
10004608  d94604               FLD float ptr [ESI + 0x4]
1000460b  d80d98020110         FMUL float ptr [0x10010298]
10004611  d91f                 FSTP float ptr [EDI]
10004613  6830960110           PUSH 0x10019630
10004618  56                   PUSH ESI
10004619  e89df9ffff           CALL 0x10003fbb
1000461e  83c408               ADD ESP,0x8
10004621  6860960110           PUSH 0x10019660
10004626  57                   PUSH EDI
10004627  e88ff9ffff           CALL 0x10003fbb
1000462c  d90560960110         FLD float ptr [0x10019660]
10004632  d80d70200110         FMUL float ptr [0x10012070]
10004638  83c408               ADD ESP,0x8
1000463b  d91d60960110         FSTP float ptr [0x10019660]
10004641  d90564960110         FLD float ptr [0x10019664]
10004647  d80d74200110         FMUL float ptr [0x10012074]
1000464d  d91d64960110         FSTP float ptr [0x10019664]
10004653  d90568960110         FLD float ptr [0x10019668]
10004659  d80d78200110         FMUL float ptr [0x10012078]
1000465f  d91d68960110         FSTP float ptr [0x10019668]
10004665  d9056c960110         FLD float ptr [0x1001966c]
1000466b  d80d7c200110         FMUL float ptr [0x1001207c]
10004671  d91d6c960110         FSTP float ptr [0x1001966c]
10004677  d90570960110         FLD float ptr [0x10019670]
1000467d  d80d80200110         FMUL float ptr [0x10012080]
10004683  d91d70960110         FSTP float ptr [0x10019670]
10004689  d90574960110         FLD float ptr [0x10019674]
1000468f  d80d84200110         FMUL float ptr [0x10012084]
10004695  d91d74960110         FSTP float ptr [0x10019674]
1000469b  d90578960110         FLD float ptr [0x10019678]
100046a1  d80d88200110         FMUL float ptr [0x10012088]
100046a7  d91d78960110         FSTP float ptr [0x10019678]
100046ad  d9057c960110         FLD float ptr [0x1001967c]
100046b3  d80d8c200110         FMUL float ptr [0x1001208c]
100046b9  ff74241c             PUSH dword ptr [ESP + 0x1c]
100046bd  56                   PUSH ESI
100046be  ff74241c             PUSH dword ptr [ESP + 0x1c]
100046c2  d91d7c960110         FSTP float ptr [0x1001967c]
100046c8  d90580960110         FLD float ptr [0x10019680]
100046ce  d80d90200110         FMUL float ptr [0x10012090]
100046d4  d91d80960110         FSTP float ptr [0x10019680]
100046da  e84dfaffff           CALL 0x1000412c
100046df  83c40c               ADD ESP,0xc
100046e2  5d                   POP EBP
100046e3  5f                   POP EDI
100046e4  5e                   POP ESI
100046e5  5b                   POP EBX
100046e6  c3                   RET

; ==== FUNCTION FUN_100046e7 entry=100046e7 sig=undefined __cdecl FUN_100046e7(float * param_1, float * param_2, float * param_3)
100046e7  55                   PUSH EBP
100046e8  33c0                 XOR EAX,EAX
100046ea  8bec                 MOV EBP,ESP
100046ec  b924000000           MOV ECX,0x24
100046f1  56                   PUSH ESI
100046f2  57                   PUSH EDI
100046f3  bf90a80110           MOV EDI,0x1001a890
100046f8  f3ab                 STOSD.REP ES:EDI
100046fa  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100046fd  bea8a80110           MOV ESI,0x1001a8a8
10004702  ff7510               PUSH dword ptr [EBP + 0x10]
10004705  56                   PUSH ESI
10004706  57                   PUSH EDI
10004707  83c618               ADD ESI,0x18
1000470a  83c704               ADD EDI,0x4
1000470d  e836000000           CALL 0x10004748
10004712  83c40c               ADD ESP,0xc
10004715  81fef0a80110         CMP ESI,0x1001a8f0
1000471b  72e5                 JC 0x10004702
1000471d  ba90a80110           MOV EDX,0x1001a890
10004722  8b4d08               MOV ECX,dword ptr [EBP + 0x8]
10004725  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10004728  d901                 FLD float ptr [ECX]
1000472a  d802                 FADD float ptr [EDX]
1000472c  83c204               ADD EDX,0x4
1000472f  d918                 FSTP float ptr [EAX]
10004731  8b7244               MOV ESI,dword ptr [EDX + 0x44]
10004734  83c004               ADD EAX,0x4
10004737  8931                 MOV dword ptr [ECX],ESI
10004739  83c104               ADD ECX,0x4
1000473c  81fad8a80110         CMP EDX,0x1001a8d8
10004742  72e4                 JC 0x10004728
10004744  5f                   POP EDI
10004745  5e                   POP ESI
10004746  5d                   POP EBP
10004747  c3                   RET

; ==== FUNCTION FUN_10004748 entry=10004748 sig=undefined __cdecl FUN_10004748(float * param_1, float * param_2, float * param_3)
10004748  55                   PUSH EBP
10004749  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000474d  8bec                 MOV EBP,ESP
1000474f  83ec28               SUB ESP,0x28
10004752  d9403c               FLD float ptr [EAX + 0x3c]
10004755  d94030               FLD float ptr [EAX + 0x30]
10004758  d8e1                 FSUB ST0,ST1
1000475a  d94024               FLD float ptr [EAX + 0x24]
1000475d  d8e1                 FSUB ST0,ST1
1000475f  d94018               FLD float ptr [EAX + 0x18]
10004762  d8e1                 FSUB ST0,ST1
10004764  d9400c               FLD float ptr [EAX + 0xc]
10004767  d8e1                 FSUB ST0,ST1
10004769  d900                 FLD float ptr [EAX]
1000476b  d8e1                 FSUB ST0,ST1
1000476d  d9cb                 FXCH ST3
1000476f  d8e5                 FSUB ST0,ST5
10004771  dce9                 FSUB ST1,ST0
10004773  d905bc200110         FLD float ptr [0x100120bc]
10004779  dd5df8               FSTP double ptr [EBP + -0x8]
1000477c  d9ca                 FXCH ST2
1000477e  dc4df8               FMUL double ptr [EBP + -0x8]
10004781  d9ca                 FXCH ST2
10004783  dc4df8               FMUL double ptr [EBP + -0x8]
10004786  d9c4                 FLD ST4
10004788  d8c3                 FADD ST0,ST3
1000478a  d8c4                 FADD ST0,ST4
1000478c  dd5de8               FSTP double ptr [EBP + -0x18]
1000478f  dd05a8020110         FLD double ptr [0x100102a8]
10004795  d8cd                 FMUL ST5
10004797  d8c4                 FADD ST0,ST4
10004799  dd5df0               FSTP double ptr [EBP + -0x10]
1000479c  d9cc                 FXCH ST4
1000479e  dee2                 FSUBRP ST2,ST0
100047a0  d9c9                 FXCH
100047a2  d8c2                 FADD ST0,ST2
100047a4  d9c4                 FLD ST4
100047a6  d8c4                 FADD ST0,ST4
100047a8  d8c2                 FADD ST0,ST2
100047aa  d80db0200110         FMUL float ptr [0x100120b0]
100047b0  dd05a8020110         FLD double ptr [0x100102a8]
100047b6  d8ce                 FMUL ST6
100047b8  d8c3                 FADD ST0,ST3
100047ba  d80db4200110         FMUL float ptr [0x100120b4]
100047c0  dd5df8               FSTP double ptr [EBP + -0x8]
100047c3  d9cd                 FXCH ST5
100047c5  d8e4                 FSUB ST0,ST4
100047c7  d8c2                 FADD ST0,ST2
100047c9  d80db8200110         FMUL float ptr [0x100120b8]
100047cf  dd45e8               FLD double ptr [EBP + -0x18]
100047d2  d8c6                 FADD ST0,ST6
100047d4  dd5dd8               FSTP double ptr [EBP + -0x28]
100047d7  d9cd                 FXCH ST5
100047d9  dc6de8               FSUBR double ptr [EBP + -0x18]
100047dc  dd45f8               FLD double ptr [EBP + -0x8]
100047df  dc45f0               FADD double ptr [EBP + -0x10]
100047e2  dd5de0               FSTP double ptr [EBP + -0x20]
100047e5  dd45f0               FLD double ptr [EBP + -0x10]
100047e8  dc65f8               FSUB double ptr [EBP + -0x8]
100047eb  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100047ee  dd5df0               FSTP double ptr [EBP + -0x10]
100047f1  d9c5                 FLD ST5
100047f3  d8c2                 FADD ST0,ST2
100047f5  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100047f8  dd5de8               FSTP double ptr [EBP + -0x18]
100047fb  d9c9                 FXCH
100047fd  d8e5                 FSUB ST0,ST5
100047ff  dd45d8               FLD double ptr [EBP + -0x28]
10004802  d955fc               FST float ptr [EBP + -0x4]
10004805  d84920               FMUL float ptr [ECX + 0x20]
10004808  d84020               FADD float ptr [EAX + 0x20]
1000480b  d95820               FSTP float ptr [EAX + 0x20]
1000480e  d94124               FLD float ptr [ECX + 0x24]
10004811  d84dfc               FMUL float ptr [EBP + -0x4]
10004814  d84024               FADD float ptr [EAX + 0x24]
10004817  d95824               FSTP float ptr [EAX + 0x24]
1000481a  dd45e0               FLD double ptr [EBP + -0x20]
1000481d  d955fc               FST float ptr [EBP + -0x4]
10004820  d8491c               FMUL float ptr [ECX + 0x1c]
10004823  d8401c               FADD float ptr [EAX + 0x1c]
10004826  d9581c               FSTP float ptr [EAX + 0x1c]
10004829  d94128               FLD float ptr [ECX + 0x28]
1000482c  d84dfc               FMUL float ptr [EBP + -0x4]
1000482f  d84028               FADD float ptr [EAX + 0x28]
10004832  d95828               FSTP float ptr [EAX + 0x28]
10004835  dd45e8               FLD double ptr [EBP + -0x18]
10004838  d955fc               FST float ptr [EBP + -0x4]
1000483b  d84918               FMUL float ptr [ECX + 0x18]
1000483e  d84018               FADD float ptr [EAX + 0x18]
10004841  d95818               FSTP float ptr [EAX + 0x18]
10004844  d9412c               FLD float ptr [ECX + 0x2c]
10004847  d84dfc               FMUL float ptr [EBP + -0x4]
1000484a  d8402c               FADD float ptr [EAX + 0x2c]
1000484d  d9582c               FSTP float ptr [EAX + 0x2c]
10004850  d955fc               FST float ptr [EBP + -0x4]
10004853  d809                 FMUL float ptr [ECX]
10004855  d800                 FADD float ptr [EAX]
10004857  d918                 FSTP float ptr [EAX]
10004859  d94114               FLD float ptr [ECX + 0x14]
1000485c  d84dfc               FMUL float ptr [EBP + -0x4]
1000485f  d84014               FADD float ptr [EAX + 0x14]
10004862  d95814               FSTP float ptr [EAX + 0x14]
10004865  dd45f0               FLD double ptr [EBP + -0x10]
10004868  d94104               FLD float ptr [ECX + 0x4]
1000486b  d8c9                 FMUL ST1
1000486d  d84004               FADD float ptr [EAX + 0x4]
10004870  d95804               FSTP float ptr [EAX + 0x4]
10004873  d84910               FMUL float ptr [ECX + 0x10]
10004876  d84010               FADD float ptr [EAX + 0x10]
10004879  d95810               FSTP float ptr [EAX + 0x10]
1000487c  d955fc               FST float ptr [EBP + -0x4]
1000487f  d84908               FMUL float ptr [ECX + 0x8]
10004882  d84008               FADD float ptr [EAX + 0x8]
10004885  d95808               FSTP float ptr [EAX + 0x8]
10004888  d9410c               FLD float ptr [ECX + 0xc]
1000488b  d84dfc               FMUL float ptr [EBP + -0x4]
1000488e  d8400c               FADD float ptr [EAX + 0xc]
10004891  d9580c               FSTP float ptr [EAX + 0xc]
10004894  ddd8                 FSTP ST0
10004896  ddd8                 FSTP ST0
10004898  ddd8                 FSTP ST0
1000489a  ddd8                 FSTP ST0
1000489c  8be5                 MOV ESP,EBP
1000489e  5d                   POP EBP
1000489f  c3                   RET

; ==== FUNCTION FUN_100048a0 entry=100048a0 sig=undefined __stdcall FUN_100048a0(void)
100048a0  57                   PUSH EDI
100048a1  ba20cd0110           MOV EDX,0x1001cd20
100048a6  8bfa                 MOV EDI,EDX
100048a8  33c0                 XOR EAX,EAX
100048aa  b900020000           MOV ECX,0x200
100048af  81c200080000         ADD EDX,0x800
100048b5  f3ab                 STOSD.REP ES:EDI
100048b7  81fa20dd0110         CMP EDX,0x1001dd20
100048bd  72e7                 JC 0x100048a6
100048bf  66c705f09301102000   MOV word ptr [0x100193f0],0x20
100048c8  5f                   POP EDI
100048c9  c3                   RET

; ==== FUNCTION FUN_100048ca entry=100048ca sig=undefined2 * __cdecl FUN_100048ca(undefined2 * param_1)
100048ca  55                   PUSH EBP
100048cb  8bec                 MOV EBP,ESP
100048cd  83ec10               SUB ESP,0x10
100048d0  833d380b021000       CMP dword ptr [0x10020b38],0x0
100048d7  53                   PUSH EBX
100048d8  56                   PUSH ESI
100048d9  57                   PUSH EDI
100048da  be01000000           MOV ESI,0x1
100048df  7507                 JNZ 0x100048e8
100048e1  0fbf35120b0210       MOVSX ESI,word ptr [0x10020b12]
100048e8  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100048ef  0fbf05100b0210       MOVSX EAX,word ptr [0x10020b10]
100048f6  83f803               CMP EAX,0x3
100048f9  b812000000           MOV EAX,0x12
100048fe  7403                 JZ 0x10004903
10004900  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004903  85c0                 TEST EAX,EAX
10004905  0f8e80000000         JLE 0x1000498b
1000490b  c745f820a90110       MOV dword ptr [EBP + -0x8],0x1001a920
10004912  8945f4               MOV dword ptr [EBP + -0xc],EAX
10004915  66a1f0930110         MOV AX,[0x100193f0]
1000491b  662d2000             SUB AX,0x20
1000491f  6625ff01             AND AX,0x1ff
10004923  85f6                 TEST ESI,ESI
10004925  66a3f0930110         MOV [0x100193f0],AX
1000492b  7e33                 JLE 0x10004960
1000492d  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
10004930  33db                 XOR EBX,EBX
10004932  8975f0               MOV dword ptr [EBP + -0x10],ESI
10004935  0fbf05f0930110       MOVSX EAX,word ptr [0x100193f0]
1000493c  03c3                 ADD EAX,EBX
1000493e  81c300020000         ADD EBX,0x200
10004944  8d0c8520cd0110       LEA ECX,[EAX*0x4 + 0x1001cd20]
1000494b  51                   PUSH ECX
1000494c  57                   PUSH EDI
1000494d  81c700090000         ADD EDI,0x900
10004953  e871000000           CALL 0x100049c9
10004958  83c408               ADD ESP,0x8
1000495b  ff4df0               DEC dword ptr [EBP + -0x10]
1000495e  75d5                 JNZ 0x10004935
10004960  668b0df0930110       MOV CX,word ptr [0x100193f0]
10004967  6a00                 PUSH 0x0
10004969  56                   PUSH ESI
1000496a  ff75fc               PUSH dword ptr [EBP + -0x4]
1000496d  6840e50110           PUSH 0x1001e540
10004972  51                   PUSH ECX
10004973  e8f4080000           CALL 0x1000526c
10004978  8345fc20             ADD dword ptr [EBP + -0x4],0x20
1000497c  8145f880000000       ADD dword ptr [EBP + -0x8],0x80
10004983  83c414               ADD ESP,0x14
10004986  ff4df4               DEC dword ptr [EBP + -0xc]
10004989  758a                 JNZ 0x10004915
1000498b  85f6                 TEST ESI,ESI
1000498d  7e27                 JLE 0x100049b6
1000498f  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10004992  bf40e50110           MOV EDI,0x1001e540
10004997  8975f8               MOV dword ptr [EBP + -0x8],ESI
1000499a  ff75fc               PUSH dword ptr [EBP + -0x4]
1000499d  56                   PUSH ESI
1000499e  57                   PUSH EDI
1000499f  53                   PUSH EBX
100049a0  83c302               ADD EBX,0x2
100049a3  e835080000           CALL 0x100051dd
100049a8  83c410               ADD ESP,0x10
100049ab  81c700120000         ADD EDI,0x1200
100049b1  ff4df8               DEC dword ptr [EBP + -0x8]
100049b4  75e4                 JNZ 0x1000499a
100049b6  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100049b9  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100049bc  0fafce               IMUL ECX,ESI
100049bf  5f                   POP EDI
100049c0  5e                   POP ESI
100049c1  8d0448               LEA EAX,[EAX + ECX*0x2]
100049c4  5b                   POP EBX
100049c5  8be5                 MOV ESP,EBP
100049c7  5d                   POP EBP
100049c8  c3                   RET

; ==== FUNCTION FUN_100049c9 entry=100049c9 sig=undefined __cdecl FUN_100049c9(float * param_1, float * param_2)
100049c9  d9ee                 FLDZ
100049cb  55                   PUSH EBP
100049cc  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100049d0  8bec                 MOV EBP,ESP
100049d2  81ec84000000         SUB ESP,0x84
100049d8  d902                 FLD float ptr [EDX]
100049da  d8427c               FADD float ptr [EDX + 0x7c]
100049dd  d94204               FLD float ptr [EDX + 0x4]
100049e0  d84278               FADD float ptr [EDX + 0x78]
100049e3  d94208               FLD float ptr [EDX + 0x8]
100049e6  d84274               FADD float ptr [EDX + 0x74]
100049e9  d94270               FLD float ptr [EDX + 0x70]
100049ec  d8420c               FADD float ptr [EDX + 0xc]
100049ef  d9426c               FLD float ptr [EDX + 0x6c]
100049f2  d84210               FADD float ptr [EDX + 0x10]
100049f5  d94268               FLD float ptr [EDX + 0x68]
100049f8  d84214               FADD float ptr [EDX + 0x14]
100049fb  d94264               FLD float ptr [EDX + 0x64]
100049fe  d84218               FADD float ptr [EDX + 0x18]
10004a01  d95dbc               FSTP float ptr [EBP + -0x44]
10004a04  d9421c               FLD float ptr [EDX + 0x1c]
10004a07  d84260               FADD float ptr [EDX + 0x60]
10004a0a  d95ddc               FSTP float ptr [EBP + -0x24]
10004a0d  d94220               FLD float ptr [EDX + 0x20]
10004a10  d8425c               FADD float ptr [EDX + 0x5c]
10004a13  d95de0               FSTP float ptr [EBP + -0x20]
10004a16  d94224               FLD float ptr [EDX + 0x24]
10004a19  d84258               FADD float ptr [EDX + 0x58]
10004a1c  d95dc0               FSTP float ptr [EBP + -0x40]
10004a1f  d94228               FLD float ptr [EDX + 0x28]
10004a22  d84254               FADD float ptr [EDX + 0x54]
10004a25  d95db8               FSTP float ptr [EBP + -0x48]
10004a28  d9422c               FLD float ptr [EDX + 0x2c]
10004a2b  d84250               FADD float ptr [EDX + 0x50]
10004a2e  d95db4               FSTP float ptr [EBP + -0x4c]
10004a31  d9424c               FLD float ptr [EDX + 0x4c]
10004a34  d84230               FADD float ptr [EDX + 0x30]
10004a37  d95db0               FSTP float ptr [EBP + -0x50]
10004a3a  d94248               FLD float ptr [EDX + 0x48]
10004a3d  d84234               FADD float ptr [EDX + 0x34]
10004a40  d95dac               FSTP float ptr [EBP + -0x54]
10004a43  d94238               FLD float ptr [EDX + 0x38]
10004a46  d84244               FADD float ptr [EDX + 0x44]
10004a49  d95da8               FSTP float ptr [EBP + -0x58]
10004a4c  d9423c               FLD float ptr [EDX + 0x3c]
10004a4f  d84240               FADD float ptr [EDX + 0x40]
10004a52  d955a4               FST float ptr [EBP + -0x5c]
10004a55  d8c6                 FADD ST0,ST6
10004a57  d95dc8               FSTP float ptr [EBP + -0x38]
10004a5a  d945a8               FLD float ptr [EBP + -0x58]
10004a5d  d8c5                 FADD ST0,ST5
10004a5f  d95dcc               FSTP float ptr [EBP + -0x34]
10004a62  d945ac               FLD float ptr [EBP + -0x54]
10004a65  d8c4                 FADD ST0,ST4
10004a67  d95dd0               FSTP float ptr [EBP + -0x30]
10004a6a  d945b0               FLD float ptr [EBP + -0x50]
10004a6d  d8c3                 FADD ST0,ST3
10004a6f  d95dd8               FSTP float ptr [EBP + -0x28]
10004a72  d945b4               FLD float ptr [EBP + -0x4c]
10004a75  d8c2                 FADD ST0,ST2
10004a77  d95de8               FSTP float ptr [EBP + -0x18]
10004a7a  d945b8               FLD float ptr [EBP + -0x48]
10004a7d  d8c1                 FADD ST0,ST1
10004a7f  d95dd4               FSTP float ptr [EBP + -0x2c]
10004a82  d945bc               FLD float ptr [EBP + -0x44]
10004a85  d845c0               FADD float ptr [EBP + -0x40]
10004a88  d95df0               FSTP float ptr [EBP + -0x10]
10004a8b  d945e0               FLD float ptr [EBP + -0x20]
10004a8e  d845dc               FADD float ptr [EBP + -0x24]
10004a91  d955c4               FST float ptr [EBP + -0x3c]
10004a94  d845c8               FADD float ptr [EBP + -0x38]
10004a97  d95df4               FSTP float ptr [EBP + -0xc]
10004a9a  d945f0               FLD float ptr [EBP + -0x10]
10004a9d  d845cc               FADD float ptr [EBP + -0x34]
10004aa0  d95dec               FSTP float ptr [EBP + -0x14]
10004aa3  d945d4               FLD float ptr [EBP + -0x2c]
10004aa6  d845d0               FADD float ptr [EBP + -0x30]
10004aa9  d95dfc               FSTP float ptr [EBP + -0x4]
10004aac  d945e8               FLD float ptr [EBP + -0x18]
10004aaf  d845d8               FADD float ptr [EBP + -0x28]
10004ab2  d955e4               FST float ptr [EBP + -0x1c]
10004ab5  d845f4               FADD float ptr [EBP + -0xc]
10004ab8  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10004abb  dddf                 FSTP ST7
10004abd  d945fc               FLD float ptr [EBP + -0x4]
10004ac0  d845ec               FADD float ptr [EBP + -0x14]
10004ac3  d955f8               FST float ptr [EBP + -0x8]
10004ac6  d8c7                 FADD ST0,ST7
10004ac8  d919                 FSTP float ptr [ECX]
10004aca  d945f8               FLD float ptr [EBP + -0x8]
10004acd  d8ef                 FSUBR ST0,ST7
10004acf  d80db8230110         FMUL float ptr [0x100123b8]
10004ad5  d95940               FSTP float ptr [ECX + 0x40]
10004ad8  d945f4               FLD float ptr [EBP + -0xc]
10004adb  d865e4               FSUB float ptr [EBP + -0x1c]
10004ade  d80db0230110         FMUL float ptr [0x100123b0]
10004ae4  dddf                 FSTP ST7
10004ae6  d945ec               FLD float ptr [EBP + -0x14]
10004ae9  d865fc               FSUB float ptr [EBP + -0x4]
10004aec  d80db4230110         FMUL float ptr [0x100123b4]
10004af2  d955f8               FST float ptr [EBP + -0x8]
10004af5  d8ef                 FSUBR ST0,ST7
10004af7  d80db8230110         FMUL float ptr [0x100123b8]
10004afd  d955fc               FST float ptr [EBP + -0x4]
10004b00  d845f8               FADD float ptr [EBP + -0x8]
10004b03  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004b06  894160               MOV dword ptr [ECX + 0x60],EAX
10004b09  d8c7                 FADD ST0,ST7
10004b0b  d95920               FSTP float ptr [ECX + 0x20]
10004b0e  d945c8               FLD float ptr [EBP + -0x38]
10004b11  d865c4               FSUB float ptr [EBP + -0x3c]
10004b14  d80da0230110         FMUL float ptr [0x100123a0]
10004b1a  d95df4               FSTP float ptr [EBP + -0xc]
10004b1d  d945cc               FLD float ptr [EBP + -0x34]
10004b20  d865f0               FSUB float ptr [EBP + -0x10]
10004b23  d80da4230110         FMUL float ptr [0x100123a4]
10004b29  d95dec               FSTP float ptr [EBP + -0x14]
10004b2c  d945d0               FLD float ptr [EBP + -0x30]
10004b2f  d865d4               FSUB float ptr [EBP + -0x2c]
10004b32  d80da8230110         FMUL float ptr [0x100123a8]
10004b38  d95dfc               FSTP float ptr [EBP + -0x4]
10004b3b  d945d8               FLD float ptr [EBP + -0x28]
10004b3e  d865e8               FSUB float ptr [EBP + -0x18]
10004b41  d80dac230110         FMUL float ptr [0x100123ac]
10004b47  d955e4               FST float ptr [EBP + -0x1c]
10004b4a  d845f4               FADD float ptr [EBP + -0xc]
10004b4d  dddf                 FSTP ST7
10004b4f  d945fc               FLD float ptr [EBP + -0x4]
10004b52  d845ec               FADD float ptr [EBP + -0x14]
10004b55  d955f8               FST float ptr [EBP + -0x8]
10004b58  d8c7                 FADD ST0,ST7
10004b5a  d95de8               FSTP float ptr [EBP + -0x18]
10004b5d  d945f8               FLD float ptr [EBP + -0x8]
10004b60  d8ef                 FSUBR ST0,ST7
10004b62  d80db8230110         FMUL float ptr [0x100123b8]
10004b68  d95df0               FSTP float ptr [EBP + -0x10]
10004b6b  d945f4               FLD float ptr [EBP + -0xc]
10004b6e  d865e4               FSUB float ptr [EBP + -0x1c]
10004b71  d80db0230110         FMUL float ptr [0x100123b0]
10004b77  dddf                 FSTP ST7
10004b79  d945ec               FLD float ptr [EBP + -0x14]
10004b7c  d865fc               FSUB float ptr [EBP + -0x4]
10004b7f  d80db4230110         FMUL float ptr [0x100123b4]
10004b85  d955f8               FST float ptr [EBP + -0x8]
10004b88  d8ef                 FSUBR ST0,ST7
10004b8a  d80db8230110         FMUL float ptr [0x100123b8]
10004b90  d955fc               FST float ptr [EBP + -0x4]
10004b93  d845f8               FADD float ptr [EBP + -0x8]
10004b96  d8c7                 FADD ST0,ST7
10004b98  d955f8               FST float ptr [EBP + -0x8]
10004b9b  d845e8               FADD float ptr [EBP + -0x18]
10004b9e  d95930               FSTP float ptr [ECX + 0x30]
10004ba1  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004ba4  894170               MOV dword ptr [ECX + 0x70],EAX
10004ba7  d945f0               FLD float ptr [EBP + -0x10]
10004baa  d845f8               FADD float ptr [EBP + -0x8]
10004bad  d95910               FSTP float ptr [ECX + 0x10]
10004bb0  d945f0               FLD float ptr [EBP + -0x10]
10004bb3  d845fc               FADD float ptr [EBP + -0x4]
10004bb6  d95950               FSTP float ptr [ECX + 0x50]
10004bb9  d9cd                 FXCH ST5
10004bbb  d865a4               FSUB float ptr [EBP + -0x5c]
10004bbe  d80d80230110         FMUL float ptr [0x10012380]
10004bc4  d9cc                 FXCH ST4
10004bc6  d865a8               FSUB float ptr [EBP + -0x58]
10004bc9  d80d84230110         FMUL float ptr [0x10012384]
10004bcf  d9cb                 FXCH ST3
10004bd1  d865ac               FSUB float ptr [EBP + -0x54]
10004bd4  d80d88230110         FMUL float ptr [0x10012388]
10004bda  d9ca                 FXCH ST2
10004bdc  d865b0               FSUB float ptr [EBP + -0x50]
10004bdf  d80d8c230110         FMUL float ptr [0x1001238c]
10004be5  d9c9                 FXCH
10004be7  d865b4               FSUB float ptr [EBP + -0x4c]
10004bea  d80d90230110         FMUL float ptr [0x10012390]
10004bf0  d9cd                 FXCH ST5
10004bf2  d865b8               FSUB float ptr [EBP + -0x48]
10004bf5  d80d94230110         FMUL float ptr [0x10012394]
10004bfb  d945bc               FLD float ptr [EBP + -0x44]
10004bfe  d865c0               FSUB float ptr [EBP + -0x40]
10004c01  d80d98230110         FMUL float ptr [0x10012398]
10004c07  d95df0               FSTP float ptr [EBP + -0x10]
10004c0a  d945dc               FLD float ptr [EBP + -0x24]
10004c0d  d865e0               FSUB float ptr [EBP + -0x20]
10004c10  d80d9c230110         FMUL float ptr [0x1001239c]
10004c16  d955c4               FST float ptr [EBP + -0x3c]
10004c19  d8c5                 FADD ST0,ST5
10004c1b  d95df4               FSTP float ptr [EBP + -0xc]
10004c1e  d945f0               FLD float ptr [EBP + -0x10]
10004c21  d8c4                 FADD ST0,ST4
10004c23  d95dec               FSTP float ptr [EBP + -0x14]
10004c26  d9c0                 FLD ST0
10004c28  d8c3                 FADD ST0,ST3
10004c2a  d95dfc               FSTP float ptr [EBP + -0x4]
10004c2d  d9c5                 FLD ST5
10004c2f  d8c2                 FADD ST0,ST2
10004c31  d955e4               FST float ptr [EBP + -0x1c]
10004c34  d845f4               FADD float ptr [EBP + -0xc]
10004c37  dddf                 FSTP ST7
10004c39  d945fc               FLD float ptr [EBP + -0x4]
10004c3c  d845ec               FADD float ptr [EBP + -0x14]
10004c3f  d955f8               FST float ptr [EBP + -0x8]
10004c42  d8c7                 FADD ST0,ST7
10004c44  d95ddc               FSTP float ptr [EBP + -0x24]
10004c47  d945f8               FLD float ptr [EBP + -0x8]
10004c4a  d8ef                 FSUBR ST0,ST7
10004c4c  d80db8230110         FMUL float ptr [0x100123b8]
10004c52  d95de0               FSTP float ptr [EBP + -0x20]
10004c55  d945f4               FLD float ptr [EBP + -0xc]
10004c58  d865e4               FSUB float ptr [EBP + -0x1c]
10004c5b  d80db0230110         FMUL float ptr [0x100123b0]
10004c61  dddf                 FSTP ST7
10004c63  d945ec               FLD float ptr [EBP + -0x14]
10004c66  d865fc               FSUB float ptr [EBP + -0x4]
10004c69  d80db4230110         FMUL float ptr [0x100123b4]
10004c6f  d955f8               FST float ptr [EBP + -0x8]
10004c72  d8ef                 FSUBR ST0,ST7
10004c74  d80db8230110         FMUL float ptr [0x100123b8]
10004c7a  d955fc               FST float ptr [EBP + -0x4]
10004c7d  d845f8               FADD float ptr [EBP + -0x8]
10004c80  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004c83  8945ec               MOV dword ptr [EBP + -0x14],EAX
10004c86  d8c7                 FADD ST0,ST7
10004c88  d95df4               FSTP float ptr [EBP + -0xc]
10004c8b  d9cc                 FXCH ST4
10004c8d  d865c4               FSUB float ptr [EBP + -0x3c]
10004c90  d80da0230110         FMUL float ptr [0x100123a0]
10004c96  d9cb                 FXCH ST3
10004c98  d865f0               FSUB float ptr [EBP + -0x10]
10004c9b  d80da4230110         FMUL float ptr [0x100123a4]
10004ca1  d9ca                 FXCH ST2
10004ca3  d8e4                 FSUB ST0,ST4
10004ca5  d80da8230110         FMUL float ptr [0x100123a8]
10004cab  d9c9                 FXCH
10004cad  d8e5                 FSUB ST0,ST5
10004caf  d80dac230110         FMUL float ptr [0x100123ac]
10004cb5  d9c0                 FLD ST0
10004cb7  d8c4                 FADD ST0,ST4
10004cb9  dddf                 FSTP ST7
10004cbb  d9c1                 FLD ST1
10004cbd  d8c3                 FADD ST0,ST3
10004cbf  d955f8               FST float ptr [EBP + -0x8]
10004cc2  d8c7                 FADD ST0,ST7
10004cc4  d95de8               FSTP float ptr [EBP + -0x18]
10004cc7  d945f8               FLD float ptr [EBP + -0x8]
10004cca  d8ef                 FSUBR ST0,ST7
10004ccc  d80db8230110         FMUL float ptr [0x100123b8]
10004cd2  d95df0               FSTP float ptr [EBP + -0x10]
10004cd5  dceb                 FSUB ST3,ST0
10004cd7  d9cb                 FXCH ST3
10004cd9  d80db0230110         FMUL float ptr [0x100123b0]
10004cdf  d9ca                 FXCH ST2
10004ce1  dee1                 FSUBRP
10004ce3  d80db4230110         FMUL float ptr [0x100123b4]
10004ce9  d9c1                 FLD ST1
10004ceb  d8e1                 FSUB ST0,ST1
10004ced  d80db8230110         FMUL float ptr [0x100123b8]
10004cf3  d9c9                 FXCH
10004cf5  d8c2                 FADD ST0,ST2
10004cf7  d8c1                 FADD ST0,ST1
10004cf9  d945e8               FLD float ptr [EBP + -0x18]
10004cfc  d8c1                 FADD ST0,ST1
10004cfe  d95dfc               FSTP float ptr [EBP + -0x4]
10004d01  d845f0               FADD float ptr [EBP + -0x10]
10004d04  d945f0               FLD float ptr [EBP + -0x10]
10004d07  d8c2                 FADD ST0,ST2
10004d09  d95df8               FSTP float ptr [EBP + -0x8]
10004d0c  d945dc               FLD float ptr [EBP + -0x24]
10004d0f  d845fc               FADD float ptr [EBP + -0x4]
10004d12  d95938               FSTP float ptr [ECX + 0x38]
10004d15  d945f4               FLD float ptr [EBP + -0xc]
10004d18  d845fc               FADD float ptr [EBP + -0x4]
10004d1b  d95928               FSTP float ptr [ECX + 0x28]
10004d1e  d945f4               FLD float ptr [EBP + -0xc]
10004d21  d8c1                 FADD ST0,ST1
10004d23  d95918               FSTP float ptr [ECX + 0x18]
10004d26  d845e0               FADD float ptr [EBP + -0x20]
10004d29  d95908               FSTP float ptr [ECX + 0x8]
10004d2c  d945f8               FLD float ptr [EBP + -0x8]
10004d2f  d845e0               FADD float ptr [EBP + -0x20]
10004d32  d95948               FSTP float ptr [ECX + 0x48]
10004d35  d945ec               FLD float ptr [EBP + -0x14]
10004d38  d845f8               FADD float ptr [EBP + -0x8]
10004d3b  d95958               FSTP float ptr [ECX + 0x58]
10004d3e  d945ec               FLD float ptr [EBP + -0x14]
10004d41  d8c1                 FADD ST0,ST1
10004d43  d95968               FSTP float ptr [ECX + 0x68]
10004d46  d95978               FSTP float ptr [ECX + 0x78]
10004d49  d902                 FLD float ptr [EDX]
10004d4b  d8627c               FSUB float ptr [EDX + 0x7c]
10004d4e  d80d40230110         FMUL float ptr [0x10012340]
10004d54  d94204               FLD float ptr [EDX + 0x4]
10004d57  d86278               FSUB float ptr [EDX + 0x78]
10004d5a  d80d44230110         FMUL float ptr [0x10012344]
10004d60  d94208               FLD float ptr [EDX + 0x8]
10004d63  d86274               FSUB float ptr [EDX + 0x74]
10004d66  d80d48230110         FMUL float ptr [0x10012348]
10004d6c  d95d80               FSTP float ptr [EBP + -0x80]
10004d6f  d9420c               FLD float ptr [EDX + 0xc]
10004d72  d86270               FSUB float ptr [EDX + 0x70]
10004d75  d80d4c230110         FMUL float ptr [0x1001234c]
10004d7b  d95d84               FSTP float ptr [EBP + -0x7c]
10004d7e  d94210               FLD float ptr [EDX + 0x10]
10004d81  d8626c               FSUB float ptr [EDX + 0x6c]
10004d84  d80d50230110         FMUL float ptr [0x10012350]
10004d8a  d95d88               FSTP float ptr [EBP + -0x78]
10004d8d  d94214               FLD float ptr [EDX + 0x14]
10004d90  d86268               FSUB float ptr [EDX + 0x68]
10004d93  d80d54230110         FMUL float ptr [0x10012354]
10004d99  d95d8c               FSTP float ptr [EBP + -0x74]
10004d9c  d94218               FLD float ptr [EDX + 0x18]
10004d9f  d86264               FSUB float ptr [EDX + 0x64]
10004da2  d80d58230110         FMUL float ptr [0x10012358]
10004da8  d95dbc               FSTP float ptr [EBP + -0x44]
10004dab  d9421c               FLD float ptr [EDX + 0x1c]
10004dae  d86260               FSUB float ptr [EDX + 0x60]
10004db1  d80d5c230110         FMUL float ptr [0x1001235c]
10004db7  d95ddc               FSTP float ptr [EBP + -0x24]
10004dba  d94220               FLD float ptr [EDX + 0x20]
10004dbd  d8625c               FSUB float ptr [EDX + 0x5c]
10004dc0  d80d60230110         FMUL float ptr [0x10012360]
10004dc6  d95de0               FSTP float ptr [EBP + -0x20]
10004dc9  d94224               FLD float ptr [EDX + 0x24]
10004dcc  d86258               FSUB float ptr [EDX + 0x58]
10004dcf  d80d64230110         FMUL float ptr [0x10012364]
10004dd5  d95dc0               FSTP float ptr [EBP + -0x40]
10004dd8  d94228               FLD float ptr [EDX + 0x28]
10004ddb  d86254               FSUB float ptr [EDX + 0x54]
10004dde  d80d68230110         FMUL float ptr [0x10012368]
10004de4  d95db8               FSTP float ptr [EBP + -0x48]
10004de7  d9422c               FLD float ptr [EDX + 0x2c]
10004dea  d86250               FSUB float ptr [EDX + 0x50]
10004ded  d80d6c230110         FMUL float ptr [0x1001236c]
10004df3  d95db4               FSTP float ptr [EBP + -0x4c]
10004df6  d94230               FLD float ptr [EDX + 0x30]
10004df9  d8624c               FSUB float ptr [EDX + 0x4c]
10004dfc  d80d70230110         FMUL float ptr [0x10012370]
10004e02  d95db0               FSTP float ptr [EBP + -0x50]
10004e05  d94234               FLD float ptr [EDX + 0x34]
10004e08  d86248               FSUB float ptr [EDX + 0x48]
10004e0b  d80d74230110         FMUL float ptr [0x10012374]
10004e11  d95dac               FSTP float ptr [EBP + -0x54]
10004e14  d94238               FLD float ptr [EDX + 0x38]
10004e17  d86244               FSUB float ptr [EDX + 0x44]
10004e1a  d80d78230110         FMUL float ptr [0x10012378]
10004e20  d95da8               FSTP float ptr [EBP + -0x58]
10004e23  d9423c               FLD float ptr [EDX + 0x3c]
10004e26  d86240               FSUB float ptr [EDX + 0x40]
10004e29  d80d7c230110         FMUL float ptr [0x1001237c]
10004e2f  d955a4               FST float ptr [EBP + -0x5c]
10004e32  d8c2                 FADD ST0,ST2
10004e34  d95dc8               FSTP float ptr [EBP + -0x38]
10004e37  d945a8               FLD float ptr [EBP + -0x58]
10004e3a  d8c1                 FADD ST0,ST1
10004e3c  d95dcc               FSTP float ptr [EBP + -0x34]
10004e3f  d94580               FLD float ptr [EBP + -0x80]
10004e42  d845ac               FADD float ptr [EBP + -0x54]
10004e45  d95dd0               FSTP float ptr [EBP + -0x30]
10004e48  d94584               FLD float ptr [EBP + -0x7c]
10004e4b  d845b0               FADD float ptr [EBP + -0x50]
10004e4e  d95dd8               FSTP float ptr [EBP + -0x28]
10004e51  d94588               FLD float ptr [EBP + -0x78]
10004e54  d845b4               FADD float ptr [EBP + -0x4c]
10004e57  d95de8               FSTP float ptr [EBP + -0x18]
10004e5a  d9458c               FLD float ptr [EBP + -0x74]
10004e5d  d845b8               FADD float ptr [EBP + -0x48]
10004e60  d95dd4               FSTP float ptr [EBP + -0x2c]
10004e63  d945bc               FLD float ptr [EBP + -0x44]
10004e66  d845c0               FADD float ptr [EBP + -0x40]
10004e69  d95df0               FSTP float ptr [EBP + -0x10]
10004e6c  d945e0               FLD float ptr [EBP + -0x20]
10004e6f  d845dc               FADD float ptr [EBP + -0x24]
10004e72  d955c4               FST float ptr [EBP + -0x3c]
10004e75  d845c8               FADD float ptr [EBP + -0x38]
10004e78  d95df4               FSTP float ptr [EBP + -0xc]
10004e7b  d945f0               FLD float ptr [EBP + -0x10]
10004e7e  d845cc               FADD float ptr [EBP + -0x34]
10004e81  d95dec               FSTP float ptr [EBP + -0x14]
10004e84  d945d4               FLD float ptr [EBP + -0x2c]
10004e87  d845d0               FADD float ptr [EBP + -0x30]
10004e8a  d95dfc               FSTP float ptr [EBP + -0x4]
10004e8d  d945e8               FLD float ptr [EBP + -0x18]
10004e90  d845d8               FADD float ptr [EBP + -0x28]
10004e93  d955e4               FST float ptr [EBP + -0x1c]
10004e96  d845f4               FADD float ptr [EBP + -0xc]
10004e99  dddf                 FSTP ST7
10004e9b  d945fc               FLD float ptr [EBP + -0x4]
10004e9e  d845ec               FADD float ptr [EBP + -0x14]
10004ea1  d955f8               FST float ptr [EBP + -0x8]
10004ea4  d8c7                 FADD ST0,ST7
10004ea6  d99d7cffffff         FSTP float ptr [EBP + 0xffffff7c]
10004eac  d945f8               FLD float ptr [EBP + -0x8]
10004eaf  d8ef                 FSUBR ST0,ST7
10004eb1  d80db8230110         FMUL float ptr [0x100123b8]
10004eb7  d95d9c               FSTP float ptr [EBP + -0x64]
10004eba  d945f4               FLD float ptr [EBP + -0xc]
10004ebd  d865e4               FSUB float ptr [EBP + -0x1c]
10004ec0  d80db0230110         FMUL float ptr [0x100123b0]
10004ec6  dddf                 FSTP ST7
10004ec8  d945ec               FLD float ptr [EBP + -0x14]
10004ecb  d865fc               FSUB float ptr [EBP + -0x4]
10004ece  d80db4230110         FMUL float ptr [0x100123b4]
10004ed4  d955f8               FST float ptr [EBP + -0x8]
10004ed7  d8ef                 FSUBR ST0,ST7
10004ed9  d80db8230110         FMUL float ptr [0x100123b8]
10004edf  d955fc               FST float ptr [EBP + -0x4]
10004ee2  d845f8               FADD float ptr [EBP + -0x8]
10004ee5  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004ee8  8945a0               MOV dword ptr [EBP + -0x60],EAX
10004eeb  d8c7                 FADD ST0,ST7
10004eed  d95d94               FSTP float ptr [EBP + -0x6c]
10004ef0  d945c8               FLD float ptr [EBP + -0x38]
10004ef3  d865c4               FSUB float ptr [EBP + -0x3c]
10004ef6  d80da0230110         FMUL float ptr [0x100123a0]
10004efc  d95df4               FSTP float ptr [EBP + -0xc]
10004eff  d945cc               FLD float ptr [EBP + -0x34]
10004f02  d865f0               FSUB float ptr [EBP + -0x10]
10004f05  d80da4230110         FMUL float ptr [0x100123a4]
10004f0b  d95dec               FSTP float ptr [EBP + -0x14]
10004f0e  d945d0               FLD float ptr [EBP + -0x30]
10004f11  d865d4               FSUB float ptr [EBP + -0x2c]
10004f14  d80da8230110         FMUL float ptr [0x100123a8]
10004f1a  d95dfc               FSTP float ptr [EBP + -0x4]
10004f1d  d945d8               FLD float ptr [EBP + -0x28]
10004f20  d865e8               FSUB float ptr [EBP + -0x18]
10004f23  d80dac230110         FMUL float ptr [0x100123ac]
10004f29  d955e4               FST float ptr [EBP + -0x1c]
10004f2c  d845f4               FADD float ptr [EBP + -0xc]
10004f2f  dddf                 FSTP ST7
10004f31  d945fc               FLD float ptr [EBP + -0x4]
10004f34  d845ec               FADD float ptr [EBP + -0x14]
10004f37  d955f8               FST float ptr [EBP + -0x8]
10004f3a  d8c7                 FADD ST0,ST7
10004f3c  d95de8               FSTP float ptr [EBP + -0x18]
10004f3f  d945f8               FLD float ptr [EBP + -0x8]
10004f42  d8ef                 FSUBR ST0,ST7
10004f44  d80db8230110         FMUL float ptr [0x100123b8]
10004f4a  d95df0               FSTP float ptr [EBP + -0x10]
10004f4d  d945f4               FLD float ptr [EBP + -0xc]
10004f50  d865e4               FSUB float ptr [EBP + -0x1c]
10004f53  d80db0230110         FMUL float ptr [0x100123b0]
10004f59  dddf                 FSTP ST7
10004f5b  d945ec               FLD float ptr [EBP + -0x14]
10004f5e  d865fc               FSUB float ptr [EBP + -0x4]
10004f61  d80db4230110         FMUL float ptr [0x100123b4]
10004f67  d955f8               FST float ptr [EBP + -0x8]
10004f6a  d8ef                 FSUBR ST0,ST7
10004f6c  d80db8230110         FMUL float ptr [0x100123b8]
10004f72  d955fc               FST float ptr [EBP + -0x4]
10004f75  d845f8               FADD float ptr [EBP + -0x8]
10004f78  d8c7                 FADD ST0,ST7
10004f7a  d955f8               FST float ptr [EBP + -0x8]
10004f7d  d845e8               FADD float ptr [EBP + -0x18]
10004f80  d95d90               FSTP float ptr [EBP + -0x70]
10004f83  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10004f86  8945cc               MOV dword ptr [EBP + -0x34],EAX
10004f89  d945f0               FLD float ptr [EBP + -0x10]
10004f8c  d845f8               FADD float ptr [EBP + -0x8]
10004f8f  d95d98               FSTP float ptr [EBP + -0x68]
10004f92  d945f0               FLD float ptr [EBP + -0x10]
10004f95  d845fc               FADD float ptr [EBP + -0x4]
10004f98  d95dc8               FSTP float ptr [EBP + -0x38]
10004f9b  d9c9                 FXCH
10004f9d  d865a4               FSUB float ptr [EBP + -0x5c]
10004fa0  d80d80230110         FMUL float ptr [0x10012380]
10004fa6  d9c9                 FXCH
10004fa8  d865a8               FSUB float ptr [EBP + -0x58]
10004fab  d80d84230110         FMUL float ptr [0x10012384]
10004fb1  d94580               FLD float ptr [EBP + -0x80]
10004fb4  d865ac               FSUB float ptr [EBP + -0x54]
10004fb7  d80d88230110         FMUL float ptr [0x10012388]
10004fbd  d95dd0               FSTP float ptr [EBP + -0x30]
10004fc0  d94584               FLD float ptr [EBP + -0x7c]
10004fc3  d865b0               FSUB float ptr [EBP + -0x50]
10004fc6  d80d8c230110         FMUL float ptr [0x1001238c]
10004fcc  d95dd8               FSTP float ptr [EBP + -0x28]
10004fcf  d94588               FLD float ptr [EBP + -0x78]
10004fd2  d865b4               FSUB float ptr [EBP + -0x4c]
10004fd5  d80d90230110         FMUL float ptr [0x10012390]
10004fdb  d95de8               FSTP float ptr [EBP + -0x18]
10004fde  d9458c               FLD float ptr [EBP + -0x74]
10004fe1  d865b8               FSUB float ptr [EBP + -0x48]
10004fe4  d80d94230110         FMUL float ptr [0x10012394]
10004fea  d95dd4               FSTP float ptr [EBP + -0x2c]
10004fed  d945bc               FLD float ptr [EBP + -0x44]
10004ff0  d865c0               FSUB float ptr [EBP + -0x40]
10004ff3  d80d98230110         FMUL float ptr [0x10012398]
10004ff9  d95df0               FSTP float ptr [EBP + -0x10]
10004ffc  d945dc               FLD float ptr [EBP + -0x24]
10004fff  d865e0               FSUB float ptr [EBP + -0x20]
10005002  d80d9c230110         FMUL float ptr [0x1001239c]
10005008  d955c4               FST float ptr [EBP + -0x3c]
1000500b  d8c2                 FADD ST0,ST2
1000500d  d95df4               FSTP float ptr [EBP + -0xc]
10005010  d945f0               FLD float ptr [EBP + -0x10]
10005013  d8c1                 FADD ST0,ST1
10005015  d95dec               FSTP float ptr [EBP + -0x14]
10005018  d945d4               FLD float ptr [EBP + -0x2c]
1000501b  d845d0               FADD float ptr [EBP + -0x30]
1000501e  d95dfc               FSTP float ptr [EBP + -0x4]
10005021  d945e8               FLD float ptr [EBP + -0x18]
10005024  d845d8               FADD float ptr [EBP + -0x28]
10005027  d955e4               FST float ptr [EBP + -0x1c]
1000502a  d845f4               FADD float ptr [EBP + -0xc]
1000502d  dddf                 FSTP ST7
1000502f  d945fc               FLD float ptr [EBP + -0x4]
10005032  d845ec               FADD float ptr [EBP + -0x14]
10005035  d955f8               FST float ptr [EBP + -0x8]
10005038  d8c7                 FADD ST0,ST7
1000503a  d95ddc               FSTP float ptr [EBP + -0x24]
1000503d  d945f8               FLD float ptr [EBP + -0x8]
10005040  d8ef                 FSUBR ST0,ST7
10005042  d80db8230110         FMUL float ptr [0x100123b8]
10005048  d95de0               FSTP float ptr [EBP + -0x20]
1000504b  d945f4               FLD float ptr [EBP + -0xc]
1000504e  d865e4               FSUB float ptr [EBP + -0x1c]
10005051  d80db0230110         FMUL float ptr [0x100123b0]
10005057  dddf                 FSTP ST7
10005059  d945ec               FLD float ptr [EBP + -0x14]
1000505c  d865fc               FSUB float ptr [EBP + -0x4]
1000505f  d80db4230110         FMUL float ptr [0x100123b4]
10005065  d955f8               FST float ptr [EBP + -0x8]
10005068  d8ef                 FSUBR ST0,ST7
1000506a  d80db8230110         FMUL float ptr [0x100123b8]
10005070  d955fc               FST float ptr [EBP + -0x4]
10005073  d845f8               FADD float ptr [EBP + -0x8]
10005076  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10005079  8945ec               MOV dword ptr [EBP + -0x14],EAX
1000507c  d8c7                 FADD ST0,ST7
1000507e  d95df4               FSTP float ptr [EBP + -0xc]
10005081  d9c9                 FXCH
10005083  d865c4               FSUB float ptr [EBP + -0x3c]
10005086  d80da0230110         FMUL float ptr [0x100123a0]
1000508c  d9c9                 FXCH
1000508e  d865f0               FSUB float ptr [EBP + -0x10]
10005091  d80da4230110         FMUL float ptr [0x100123a4]
10005097  d945d0               FLD float ptr [EBP + -0x30]
1000509a  d865d4               FSUB float ptr [EBP + -0x2c]
1000509d  d80da8230110         FMUL float ptr [0x100123a8]
100050a3  d95dfc               FSTP float ptr [EBP + -0x4]
100050a6  d945d8               FLD float ptr [EBP + -0x28]
100050a9  d865e8               FSUB float ptr [EBP + -0x18]
100050ac  d80dac230110         FMUL float ptr [0x100123ac]
100050b2  d955e4               FST float ptr [EBP + -0x1c]
100050b5  d8c2                 FADD ST0,ST2
100050b7  dddf                 FSTP ST7
100050b9  d945fc               FLD float ptr [EBP + -0x4]
100050bc  d8c1                 FADD ST0,ST1
100050be  d955f8               FST float ptr [EBP + -0x8]
100050c1  d8c7                 FADD ST0,ST7
100050c3  d95de8               FSTP float ptr [EBP + -0x18]
100050c6  d945f8               FLD float ptr [EBP + -0x8]
100050c9  d8ef                 FSUBR ST0,ST7
100050cb  d80db8230110         FMUL float ptr [0x100123b8]
100050d1  d95df0               FSTP float ptr [EBP + -0x10]
100050d4  d9c9                 FXCH
100050d6  d865e4               FSUB float ptr [EBP + -0x1c]
100050d9  d80db0230110         FMUL float ptr [0x100123b0]
100050df  d9c9                 FXCH
100050e1  d865fc               FSUB float ptr [EBP + -0x4]
100050e4  d80db4230110         FMUL float ptr [0x100123b4]
100050ea  d9c1                 FLD ST1
100050ec  d8e1                 FSUB ST0,ST1
100050ee  d80db8230110         FMUL float ptr [0x100123b8]
100050f4  d95dfc               FSTP float ptr [EBP + -0x4]
100050f7  dec1                 FADDP
100050f9  d845fc               FADD float ptr [EBP + -0x4]
100050fc  d945e8               FLD float ptr [EBP + -0x18]
100050ff  d8c1                 FADD ST0,ST1
10005101  d9c9                 FXCH
10005103  d845f0               FADD float ptr [EBP + -0x10]
10005106  d945f0               FLD float ptr [EBP + -0x10]
10005109  d845fc               FADD float ptr [EBP + -0x4]
1000510c  d95df8               FSTP float ptr [EBP + -0x8]
1000510f  d945dc               FLD float ptr [EBP + -0x24]
10005112  d8c2                 FADD ST0,ST2
10005114  d95de8               FSTP float ptr [EBP + -0x18]
10005117  d9c9                 FXCH
10005119  d845f4               FADD float ptr [EBP + -0xc]
1000511c  d945f4               FLD float ptr [EBP + -0xc]
1000511f  d8c2                 FADD ST0,ST2
10005121  d95df0               FSTP float ptr [EBP + -0x10]
10005124  d9c9                 FXCH
10005126  d845e0               FADD float ptr [EBP + -0x20]
10005129  d945f8               FLD float ptr [EBP + -0x8]
1000512c  d845e0               FADD float ptr [EBP + -0x20]
1000512f  d95de4               FSTP float ptr [EBP + -0x1c]
10005132  d945ec               FLD float ptr [EBP + -0x14]
10005135  d845f8               FADD float ptr [EBP + -0x8]
10005138  d95df4               FSTP float ptr [EBP + -0xc]
1000513b  d945ec               FLD float ptr [EBP + -0x14]
1000513e  d845fc               FADD float ptr [EBP + -0x4]
10005141  d95df8               FSTP float ptr [EBP + -0x8]
10005144  d945e8               FLD float ptr [EBP + -0x18]
10005147  d8857cffffff         FADD float ptr [EBP + 0xffffff7c]
1000514d  d9593c               FSTP float ptr [ECX + 0x3c]
10005150  d94590               FLD float ptr [EBP + -0x70]
10005153  d845e8               FADD float ptr [EBP + -0x18]
10005156  d95934               FSTP float ptr [ECX + 0x34]
10005159  d94590               FLD float ptr [EBP + -0x70]
1000515c  d8c2                 FADD ST0,ST2
1000515e  d9592c               FSTP float ptr [ECX + 0x2c]
10005161  d9c9                 FXCH
10005163  d84594               FADD float ptr [EBP + -0x6c]
10005166  d95924               FSTP float ptr [ECX + 0x24]
10005169  d945f0               FLD float ptr [EBP + -0x10]
1000516c  d84594               FADD float ptr [EBP + -0x6c]
1000516f  d9591c               FSTP float ptr [ECX + 0x1c]
10005172  d94598               FLD float ptr [EBP + -0x68]
10005175  d845f0               FADD float ptr [EBP + -0x10]
10005178  d95914               FSTP float ptr [ECX + 0x14]
1000517b  d94598               FLD float ptr [EBP + -0x68]
1000517e  d8c1                 FADD ST0,ST1
10005180  d9590c               FSTP float ptr [ECX + 0xc]
10005183  d8459c               FADD float ptr [EBP + -0x64]
10005186  d95904               FSTP float ptr [ECX + 0x4]
10005189  d945e4               FLD float ptr [EBP + -0x1c]
1000518c  d8459c               FADD float ptr [EBP + -0x64]
1000518f  d95944               FSTP float ptr [ECX + 0x44]
10005192  d945c8               FLD float ptr [EBP + -0x38]
10005195  d845e4               FADD float ptr [EBP + -0x1c]
10005198  d9594c               FSTP float ptr [ECX + 0x4c]
1000519b  d945f4               FLD float ptr [EBP + -0xc]
1000519e  d845c8               FADD float ptr [EBP + -0x38]
100051a1  d95954               FSTP float ptr [ECX + 0x54]
100051a4  d945a0               FLD float ptr [EBP + -0x60]
100051a7  d845f4               FADD float ptr [EBP + -0xc]
100051aa  d9595c               FSTP float ptr [ECX + 0x5c]
100051ad  d945f8               FLD float ptr [EBP + -0x8]
100051b0  d845a0               FADD float ptr [EBP + -0x60]
100051b3  d95964               FSTP float ptr [ECX + 0x64]
100051b6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100051b9  89417c               MOV dword ptr [ECX + 0x7c],EAX
100051bc  d945cc               FLD float ptr [EBP + -0x34]
100051bf  d845f8               FADD float ptr [EBP + -0x8]
100051c2  d9596c               FSTP float ptr [ECX + 0x6c]
100051c5  d945cc               FLD float ptr [EBP + -0x34]
100051c8  d845fc               FADD float ptr [EBP + -0x4]
100051cb  d95974               FSTP float ptr [ECX + 0x74]
100051ce  ddd8                 FSTP ST0
100051d0  ddd8                 FSTP ST0
100051d2  ddd8                 FSTP ST0
100051d4  ddd8                 FSTP ST0
100051d6  d95df8               FSTP float ptr [EBP + -0x8]
100051d9  8be5                 MOV ESP,EBP
100051db  5d                   POP EBP
100051dc  c3                   RET

; ==== FUNCTION FUN_100051dd entry=100051dd sig=undefined __cdecl FUN_100051dd(undefined2 * param_1, undefined4 param_2, int param_3, int param_4)
100051dd  55                   PUSH EBP
100051de  8bec                 MOV EBP,ESP
100051e0  83ec04               SUB ESP,0x4
100051e3  53                   PUSH EBX
100051e4  56                   PUSH ESI
100051e5  57                   PUSH EDI
100051e6  8b5d14               MOV EBX,dword ptr [EBP + 0x14]
100051e9  85db                 TEST EBX,EBX
100051eb  7e78                 JLE 0x10005265
100051ed  d905d8020110         FLD float ptr [0x100102d8]
100051f3  dd05d0020110         FLD double ptr [0x100102d0]
100051f9  dd05c0020110         FLD double ptr [0x100102c0]
100051ff  dd05b0020110         FLD double ptr [0x100102b0]
10005205  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10005208  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
1000520b  8b07                 MOV EAX,dword ptr [EDI]
1000520d  83c704               ADD EDI,0x4
10005210  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005213  d855fc               FCOM float ptr [EBP + -0x4]
10005216  dfe0                 FNSTSW AX
10005218  9e                   SAHF
10005219  7307                 JNC 0x10005222
1000521b  c745fc00feff46       MOV dword ptr [EBP + -0x4],0x46fffe00
10005222  d945fc               FLD float ptr [EBP + -0x4]
10005225  d8da                 FCOMP ST2
10005227  dfe0                 FNSTSW AX
10005229  9e                   SAHF
1000522a  7307                 JNC 0x10005233
1000522c  c745fc00feffc6       MOV dword ptr [EBP + -0x4],0xc6fffe00
10005233  d945fc               FLD float ptr [EBP + -0x4]
10005236  d8db                 FCOMP ST3
10005238  dfe0                 FNSTSW AX
1000523a  d945fc               FLD float ptr [EBP + -0x4]
1000523d  9e                   SAHF
1000523e  7604                 JBE 0x10005244
10005240  d8c4                 FADD ST0,ST4
10005242  eb02                 JMP 0x10005246
10005244  d8e4                 FSUB ST0,ST4
10005246  d95dfc               FSTP float ptr [EBP + -0x4]
10005249  d945fc               FLD float ptr [EBP + -0x4]
1000524c  e85f190000           CALL 0x10006bb0
10005251  668906               MOV word ptr [ESI],AX
10005254  4b                   DEC EBX
10005255  8b4510               MOV EAX,dword ptr [EBP + 0x10]
10005258  8d3446               LEA ESI,[ESI + EAX*0x2]
1000525b  75ae                 JNZ 0x1000520b
1000525d  ddd8                 FSTP ST0
1000525f  ddd8                 FSTP ST0
10005261  ddd8                 FSTP ST0
10005263  ddd8                 FSTP ST0
10005265  5f                   POP EDI
10005266  5e                   POP ESI
10005267  5b                   POP EBX
10005268  8be5                 MOV ESP,EBP
1000526a  5d                   POP EBP
1000526b  c3                   RET

; ==== FUNCTION FUN_1000526c entry=1000526c sig=undefined __cdecl FUN_1000526c(short param_1, int param_2, int param_3, int param_4)
1000526c  55                   PUSH EBP
1000526d  8bec                 MOV EBP,ESP
1000526f  837c241401           CMP dword ptr [ESP + 0x14],0x1
10005274  751a                 JNZ 0x10005290
10005276  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005279  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000527c  ff7518               PUSH dword ptr [EBP + 0x18]
1000527f  8d1488               LEA EDX,[EAX + ECX*0x4]
10005282  52                   PUSH EDX
10005283  ff7508               PUSH dword ptr [EBP + 0x8]
10005286  e825000000           CALL 0x100052b0
1000528b  83c40c               ADD ESP,0xc
1000528e  eb1c                 JMP 0x100052ac
10005290  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005293  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005296  8d0488               LEA EAX,[EAX + ECX*0x4]
10005299  ff7518               PUSH dword ptr [EBP + 0x18]
1000529c  8d8800120000         LEA ECX,[EAX + 0x1200]
100052a2  51                   PUSH ECX
100052a3  50                   PUSH EAX
100052a4  ff7508               PUSH dword ptr [EBP + 0x8]
100052a7  e838010000           CALL 0x100053e4
100052ac  8be5                 MOV ESP,EBP
100052ae  5d                   POP EBP
100052af  c3                   RET

; ==== FUNCTION FUN_100052b0 entry=100052b0 sig=undefined __cdecl FUN_100052b0(short param_1, float * param_2)
100052b0  55                   PUSH EBP
100052b1  b9c0230110           MOV ECX,0x100123c0
100052b6  8bec                 MOV EBP,ESP
100052b8  33d2                 XOR EDX,EDX
100052ba  83ec18               SUB ESP,0x18
100052bd  8955f8               MOV dword ptr [EBP + -0x8],EDX
100052c0  8955fc               MOV dword ptr [EBP + -0x4],EDX
100052c3  8955f0               MOV dword ptr [EBP + -0x10],EDX
100052c6  53                   PUSH EBX
100052c7  56                   PUSH ESI
100052c8  57                   PUSH EDI
100052c9  beff010000           MOV ESI,0x1ff
100052ce  8955f4               MOV dword ptr [EBP + -0xc],EDX
100052d1  dd45f0               FLD double ptr [EBP + -0x10]
100052d4  dd45f8               FLD double ptr [EBP + -0x8]
100052d7  eb02                 JMP 0x100052db
100052d9  ddda                 FSTP ST2
100052db  0fbf4508             MOVSX EAX,word ptr [EBP + 0x8]
100052df  8d3c10               LEA EDI,[EAX + EDX*0x1]
100052e2  83c240               ADD EDX,0x40
100052e5  8d4710               LEA EAX,[EDI + 0x10]
100052e8  83c730               ADD EDI,0x30
100052eb  23c6                 AND EAX,ESI
100052ed  d9048520cd0110       FLD float ptr [EAX*0x4 + 0x1001cd20]
100052f4  d809                 FMUL float ptr [ECX]
100052f6  8d47f0               LEA EAX,[EDI + -0x10]
100052f9  83c110               ADD ECX,0x10
100052fc  23c6                 AND EAX,ESI
100052fe  23fe                 AND EDI,ESI
10005300  d8c2                 FADD ST0,ST2
10005302  d9048520cd0110       FLD float ptr [EAX*0x4 + 0x1001cd20]
10005309  d849fc               FMUL float ptr [ECX + -0x4]
1000530c  81fa00020000         CMP EDX,0x200
10005312  dec2                 FADDP ST2,ST0
10005314  d904bd20cd0110       FLD float ptr [EDI*0x4 + 0x1001cd20]
1000531b  d849f8               FMUL float ptr [ECX + -0x8]
1000531e  dec1                 FADDP
10005320  7cb7                 JL 0x100052d9
10005322  ddda                 FSTP ST2
10005324  dd5df8               FSTP double ptr [EBP + -0x8]
10005327  dd5df0               FSTP double ptr [EBP + -0x10]
1000532a  dd45f0               FLD double ptr [EBP + -0x10]
1000532d  c745ec01000000       MOV dword ptr [EBP + -0x14],0x1
10005334  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005337  33f6                 XOR ESI,ESI
10005339  d91a                 FSTP float ptr [EDX]
1000533b  dd45f8               FLD double ptr [EBP + -0x8]
1000533e  d95a40               FSTP float ptr [EDX + 0x40]
10005341  8d427c               LEA EAX,[EDX + 0x7c]
10005344  83c204               ADD EDX,0x4
10005347  8945e8               MOV dword ptr [EBP + -0x18],EAX
1000534a  33ff                 XOR EDI,EDI
1000534c  8975f8               MOV dword ptr [EBP + -0x8],ESI
1000534f  8975fc               MOV dword ptr [EBP + -0x4],ESI
10005352  8975f0               MOV dword ptr [EBP + -0x10],ESI
10005355  0fbf4508             MOVSX EAX,word ptr [EBP + 0x8]
10005359  0345ec               ADD EAX,dword ptr [EBP + -0x14]
1000535c  8975f4               MOV dword ptr [EBP + -0xc],ESI
1000535f  dd45f0               FLD double ptr [EBP + -0x10]
10005362  dd45f8               FLD double ptr [EBP + -0x8]
10005365  d901                 FLD float ptr [ECX]
10005367  8d5c3810             LEA EBX,[EAX + EDI*0x1 + 0x10]
1000536b  83c110               ADD ECX,0x10
1000536e  81e3ff010000         AND EBX,0x1ff
10005374  83c740               ADD EDI,0x40
10005377  8d1c9d20cd0110       LEA EBX,[EBX*0x4 + 0x1001cd20]
1000537e  d80b                 FMUL float ptr [EBX]
10005380  d8c2                 FADD ST0,ST2
10005382  d941f4               FLD float ptr [ECX + -0xc]
10005385  d80b                 FMUL float ptr [EBX]
10005387  8d5c38e0             LEA EBX,[EAX + EDI*0x1 + -0x20]
1000538b  81e3ff010000         AND EBX,0x1ff
10005391  81ff00020000         CMP EDI,0x200
10005397  d8c2                 FADD ST0,ST2
10005399  d941f8               FLD float ptr [ECX + -0x8]
1000539c  8d1c9d20cd0110       LEA EBX,[EBX*0x4 + 0x1001cd20]
100053a3  d80b                 FMUL float ptr [EBX]
100053a5  d8c2                 FADD ST0,ST2
100053a7  dddc                 FSTP ST4
100053a9  d941fc               FLD float ptr [ECX + -0x4]
100053ac  d80b                 FMUL float ptr [EBX]
100053ae  dec1                 FADDP
100053b0  ddda                 FSTP ST2
100053b2  ddd8                 FSTP ST0
100053b4  7caf                 JL 0x10005365
100053b6  dd5df8               FSTP double ptr [EBP + -0x8]
100053b9  dd5df0               FSTP double ptr [EBP + -0x10]
100053bc  dd45f0               FLD double ptr [EBP + -0x10]
100053bf  d91a                 FSTP float ptr [EDX]
100053c1  dd45f8               FLD double ptr [EBP + -0x8]
100053c4  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
100053c7  83c204               ADD EDX,0x4
100053ca  836de804             SUB dword ptr [EBP + -0x18],0x4
100053ce  d918                 FSTP float ptr [EAX]
100053d0  ff45ec               INC dword ptr [EBP + -0x14]
100053d3  837dec10             CMP dword ptr [EBP + -0x14],0x10
100053d7  0f8c6dffffff         JL 0x1000534a
100053dd  5f                   POP EDI
100053de  5e                   POP ESI
100053df  5b                   POP EBX
100053e0  8be5                 MOV ESP,EBP
100053e2  5d                   POP EBP
100053e3  c3                   RET

; ==== FUNCTION FUN_100053e4 entry=100053e4 sig=undefined __cdecl FUN_100053e4(short param_1, float * param_2, float * param_3)
100053e4  55                   PUSH EBP
100053e5  bac0230110           MOV EDX,0x100123c0
100053ea  8bec                 MOV EBP,ESP
100053ec  33c9                 XOR ECX,ECX
100053ee  83ec34               SUB ESP,0x34
100053f1  894df8               MOV dword ptr [EBP + -0x8],ECX
100053f4  894dfc               MOV dword ptr [EBP + -0x4],ECX
100053f7  894df0               MOV dword ptr [EBP + -0x10],ECX
100053fa  53                   PUSH EBX
100053fb  894de8               MOV dword ptr [EBP + -0x18],ECX
100053fe  56                   PUSH ESI
100053ff  57                   PUSH EDI
10005400  894df4               MOV dword ptr [EBP + -0xc],ECX
10005403  894dec               MOV dword ptr [EBP + -0x14],ECX
10005406  dd45f0               FLD double ptr [EBP + -0x10]
10005409  dd45f8               FLD double ptr [EBP + -0x8]
1000540c  beff010000           MOV ESI,0x1ff
10005411  894de0               MOV dword ptr [EBP + -0x20],ECX
10005414  894de4               MOV dword ptr [EBP + -0x1c],ECX
10005417  dd45e0               FLD double ptr [EBP + -0x20]
1000541a  dd45e8               FLD double ptr [EBP + -0x18]
1000541d  eb02                 JMP 0x10005421
1000541f  dddc                 FSTP ST4
10005421  0fbf4508             MOVSX EAX,word ptr [EBP + 0x8]
10005425  8d3c01               LEA EDI,[ECX + EAX*0x1]
10005428  83c140               ADD ECX,0x40
1000542b  8d4710               LEA EAX,[EDI + 0x10]
1000542e  83c730               ADD EDI,0x30
10005431  23c6                 AND EAX,ESI
10005433  d9048520cd0110       FLD float ptr [EAX*0x4 + 0x1001cd20]
1000543a  d80a                 FMUL float ptr [EDX]
1000543c  8d1c8500000000       LEA EBX,[EAX*0x4 + 0x0]
10005443  8d47f0               LEA EAX,[EDI + -0x10]
10005446  23c6                 AND EAX,ESI
10005448  23fe                 AND EDI,ESI
1000544a  d8c2                 FADD ST0,ST2
1000544c  c1e002               SHL EAX,0x2
1000544f  c1e702               SHL EDI,0x2
10005452  d98020cd0110         FLD float ptr [EAX + 0x1001cd20]
10005458  d84a0c               FMUL float ptr [EDX + 0xc]
1000545b  dec2                 FADDP ST2,ST0
1000545d  d98720cd0110         FLD float ptr [EDI + 0x1001cd20]
10005463  d84a08               FMUL float ptr [EDX + 0x8]
10005466  dec1                 FADDP
10005468  ddda                 FSTP ST2
1000546a  d98320d50110         FLD float ptr [EBX + 0x1001d520]
10005470  d80a                 FMUL float ptr [EDX]
10005472  83c210               ADD EDX,0x10
10005475  81f900020000         CMP ECX,0x200
1000547b  d8c4                 FADD ST0,ST4
1000547d  d98020d50110         FLD float ptr [EAX + 0x1001d520]
10005483  d84afc               FMUL float ptr [EDX + -0x4]
10005486  dec4                 FADDP ST4,ST0
10005488  d98720d50110         FLD float ptr [EDI + 0x1001d520]
1000548e  d84af8               FMUL float ptr [EDX + -0x8]
10005491  dec1                 FADDP
10005493  7c8a                 JL 0x1000541f
10005495  dddc                 FSTP ST4
10005497  dd5de8               FSTP double ptr [EBP + -0x18]
1000549a  dd5de0               FSTP double ptr [EBP + -0x20]
1000549d  dd5df8               FSTP double ptr [EBP + -0x8]
100054a0  dd5df0               FSTP double ptr [EBP + -0x10]
100054a3  dd45e0               FLD double ptr [EBP + -0x20]
100054a6  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100054a9  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100054ac  d91f                 FSTP float ptr [EDI]
100054ae  dd45f0               FLD double ptr [EBP + -0x10]
100054b1  d919                 FSTP float ptr [ECX]
100054b3  dd45e8               FLD double ptr [EBP + -0x18]
100054b6  d95f40               FSTP float ptr [EDI + 0x40]
100054b9  dd45f8               FLD double ptr [EBP + -0x8]
100054bc  d95940               FSTP float ptr [ECX + 0x40]
100054bf  8d417c               LEA EAX,[ECX + 0x7c]
100054c2  8d5f7c               LEA EBX,[EDI + 0x7c]
100054c5  83c104               ADD ECX,0x4
100054c8  83c704               ADD EDI,0x4
100054cb  33f6                 XOR ESI,ESI
100054cd  8945d0               MOV dword ptr [EBP + -0x30],EAX
100054d0  c745d801000000       MOV dword ptr [EBP + -0x28],0x1
100054d7  895dd4               MOV dword ptr [EBP + -0x2c],EBX
100054da  8975f8               MOV dword ptr [EBP + -0x8],ESI
100054dd  8975f0               MOV dword ptr [EBP + -0x10],ESI
100054e0  8975fc               MOV dword ptr [EBP + -0x4],ESI
100054e3  8975f4               MOV dword ptr [EBP + -0xc],ESI
100054e6  8975e8               MOV dword ptr [EBP + -0x18],ESI
100054e9  8975e0               MOV dword ptr [EBP + -0x20],ESI
100054ec  dd45f0               FLD double ptr [EBP + -0x10]
100054ef  dd45f8               FLD double ptr [EBP + -0x8]
100054f2  0fbf4508             MOVSX EAX,word ptr [EBP + 0x8]
100054f6  0345d8               ADD EAX,dword ptr [EBP + -0x28]
100054f9  8975ec               MOV dword ptr [EBP + -0x14],ESI
100054fc  8975e4               MOV dword ptr [EBP + -0x1c],ESI
100054ff  8975dc               MOV dword ptr [EBP + -0x24],ESI
10005502  dd45e0               FLD double ptr [EBP + -0x20]
10005505  dd45e8               FLD double ptr [EBP + -0x18]
10005508  8945cc               MOV dword ptr [EBP + -0x34],EAX
1000550b  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
1000550e  8b5ddc               MOV EBX,dword ptr [EBP + -0x24]
10005511  8345dc40             ADD dword ptr [EBP + -0x24],0x40
10005515  8d440310             LEA EAX,[EBX + EAX*0x1 + 0x10]
10005519  25ff010000           AND EAX,0x1ff
1000551e  c1e002               SHL EAX,0x2
10005521  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005524  0520cd0110           ADD EAX,0x1001cd20
10005529  d900                 FLD float ptr [EAX]
1000552b  d80a                 FMUL float ptr [EDX]
1000552d  d8c2                 FADD ST0,ST2
1000552f  d900                 FLD float ptr [EAX]
10005531  d84a04               FMUL float ptr [EDX + 0x4]
10005534  8b45cc               MOV EAX,dword ptr [EBP + -0x34]
10005537  d8c2                 FADD ST0,ST2
10005539  8d440320             LEA EAX,[EBX + EAX*0x1 + 0x20]
1000553d  8b5dfc               MOV EBX,dword ptr [EBP + -0x4]
10005540  25ff010000           AND EAX,0x1ff
10005545  81c320d50110         ADD EBX,0x1001d520
1000554b  c1e002               SHL EAX,0x2
1000554e  d98020cd0110         FLD float ptr [EAX + 0x1001cd20]
10005554  d84a08               FMUL float ptr [EDX + 0x8]
10005557  d8c2                 FADD ST0,ST2
10005559  dddc                 FSTP ST4
1000555b  d98020cd0110         FLD float ptr [EAX + 0x1001cd20]
10005561  d84a0c               FMUL float ptr [EDX + 0xc]
10005564  0520d50110           ADD EAX,0x1001d520
10005569  dec1                 FADDP
1000556b  ddda                 FSTP ST2
1000556d  d903                 FLD float ptr [EBX]
1000556f  d80a                 FMUL float ptr [EDX]
10005571  83c210               ADD EDX,0x10
10005574  817ddc00020000       CMP dword ptr [EBP + -0x24],0x200
1000557b  d8c5                 FADD ST0,ST5
1000557d  d903                 FLD float ptr [EBX]
1000557f  d84af4               FMUL float ptr [EDX + -0xc]
10005582  d8c5                 FADD ST0,ST5
10005584  d900                 FLD float ptr [EAX]
10005586  d84af8               FMUL float ptr [EDX + -0x8]
10005589  d8c2                 FADD ST0,ST2
1000558b  dddf                 FSTP ST7
1000558d  d900                 FLD float ptr [EAX]
1000558f  d84afc               FMUL float ptr [EDX + -0x4]
10005592  dec1                 FADDP
10005594  dddd                 FSTP ST5
10005596  ddd8                 FSTP ST0
10005598  ddd8                 FSTP ST0
1000559a  0f8c6bffffff         JL 0x1000550b
100055a0  dd5de8               FSTP double ptr [EBP + -0x18]
100055a3  dd5de0               FSTP double ptr [EBP + -0x20]
100055a6  dd5df8               FSTP double ptr [EBP + -0x8]
100055a9  dd5df0               FSTP double ptr [EBP + -0x10]
100055ac  dd45e0               FLD double ptr [EBP + -0x20]
100055af  d91f                 FSTP float ptr [EDI]
100055b1  dd45e8               FLD double ptr [EBP + -0x18]
100055b4  8b45d4               MOV EAX,dword ptr [EBP + -0x2c]
100055b7  8b5dd0               MOV EBX,dword ptr [EBP + -0x30]
100055ba  836dd004             SUB dword ptr [EBP + -0x30],0x4
100055be  d918                 FSTP float ptr [EAX]
100055c0  dd45f0               FLD double ptr [EBP + -0x10]
100055c3  d919                 FSTP float ptr [ECX]
100055c5  dd45f8               FLD double ptr [EBP + -0x8]
100055c8  d91b                 FSTP float ptr [EBX]
100055ca  83c104               ADD ECX,0x4
100055cd  83c704               ADD EDI,0x4
100055d0  836dd404             SUB dword ptr [EBP + -0x2c],0x4
100055d4  ff45d8               INC dword ptr [EBP + -0x28]
100055d7  837dd810             CMP dword ptr [EBP + -0x28],0x10
100055db  0f8cf9feffff         JL 0x100054da
100055e1  5f                   POP EDI
100055e2  5e                   POP ESI
100055e3  5b                   POP EBX
100055e4  8be5                 MOV ESP,EBP
100055e6  5d                   POP EBP
100055e7  c3                   RET

; ==== FUNCTION FUN_100055e8 entry=100055e8 sig=undefined __stdcall FUN_100055e8(void)
100055e8  33c0                 XOR EAX,EAX
100055ea  a320dd0110           MOV [0x1001dd20],EAX
100055ef  a330e50110           MOV [0x1001e530],EAX
100055f4  a324dd0110           MOV [0x1001dd24],EAX
100055f9  a3f4930110           MOV [0x100193f4],EAX
100055fe  c3                   RET

; ==== FUNCTION FUN_100055ff entry=100055ff sig=undefined4 __stdcall FUN_100055ff(void)
100055ff  a1f4930110           MOV EAX,[0x100193f4]
10005604  c3                   RET

; ==== FUNCTION FUN_10005605 entry=10005605 sig=undefined __cdecl FUN_10005605(int param_1)
10005605  56                   PUSH ESI
10005606  57                   PUSH EDI
10005607  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000560b  8b3d20dd0110         MOV EDI,dword ptr [0x1001dd20]
10005611  c1fe03               SAR ESI,0x3
10005614  85f6                 TEST ESI,ESI
10005616  7e1c                 JLE 0x10005634
10005618  6a08                 PUSH 0x8
1000561a  e8d7daffff           CALL 0x100030f6
1000561f  83c404               ADD ESP,0x4
10005622  8bcf                 MOV ECX,EDI
10005624  81e1ff070000         AND ECX,0x7ff
1000562a  47                   INC EDI
1000562b  4e                   DEC ESI
1000562c  888130dd0110         MOV byte ptr [ECX + 0x1001dd30],AL
10005632  75e4                 JNZ 0x10005618
10005634  5f                   POP EDI
10005635  5e                   POP ESI
10005636  c3                   RET

; ==== FUNCTION FUN_10005637 entry=10005637 sig=undefined __cdecl FUN_10005637(int param_1)
10005637  56                   PUSH ESI
10005638  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000563c  8d04f500000000       LEA EAX,[ESI*0x8 + 0x0]
10005643  50                   PUSH EAX
10005644  e8bcffffff           CALL 0x10005605
10005649  83c404               ADD ESP,0x4
1000564c  a120dd0110           MOV EAX,[0x1001dd20]
10005651  03c6                 ADD EAX,ESI
10005653  8b0df4930110         MOV ECX,dword ptr [0x100193f4]
10005659  25ff070000           AND EAX,0x7ff
1000565e  03ce                 ADD ECX,ESI
10005660  a320dd0110           MOV [0x1001dd20],EAX
10005665  b800080000           MOV EAX,0x800
1000566a  3bc8                 CMP ECX,EAX
1000566c  7c02                 JL 0x10005670
1000566e  8bc8                 MOV ECX,EAX
10005670  5e                   POP ESI
10005671  890df4930110         MOV dword ptr [0x100193f4],ECX
10005677  c3                   RET

; ==== FUNCTION FUN_10005678 entry=10005678 sig=undefined __stdcall FUN_10005678(void)
10005678  c70524dd011000000000 MOV dword ptr [0x1001dd24],0x0
10005682  c3                   RET

; ==== FUNCTION FUN_10005683 entry=10005683 sig=undefined4 __stdcall FUN_10005683(void)
10005683  a124dd0110           MOV EAX,[0x1001dd24]
10005688  c3                   RET

; ==== FUNCTION FUN_10005689 entry=10005689 sig=ushort __cdecl FUN_10005689(int param_1)
10005689  53                   PUSH EBX
1000568a  56                   PUSH ESI
1000568b  57                   PUSH EDI
1000568c  55                   PUSH EBP
1000568d  8b3d30e50110         MOV EDI,dword ptr [0x1001e530]
10005693  8bdf                 MOV EBX,EDI
10005695  8bcf                 MOV ECX,EDI
10005697  80e3f7               AND BL,0xf7
1000569a  80e10f               AND CL,0xf
1000569d  c1fb03               SAR EBX,0x3
100056a0  660fb68330dd0110     MOVZX AX,byte ptr [EBX + 0x1001dd30]
100056a8  66c1e008             SHL AX,0x8
100056ac  8bef                 MOV EBP,EDI
100056ae  f7d5                 NOT EBP
100056b0  660fb69331dd0110     MOVZX DX,byte ptr [EBX + 0x1001dd31]
100056b8  660bc2               OR AX,DX
100056bb  83e50f               AND EBP,0xf
100056be  66d3e0               SHL AX,CL
100056c1  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100056c5  8bf2                 MOV ESI,EDX
100056c7  2bf5                 SUB ESI,EBP
100056c9  4e                   DEC ESI
100056ca  85f6                 TEST ESI,ESI
100056cc  7e2c                 JLE 0x100056fa
100056ce  83c302               ADD EBX,0x2
100056d1  81e3ff070000         AND EBX,0x7ff
100056d7  660fb6b330dd0110     MOVZX SI,byte ptr [EBX + 0x1001dd30]
100056df  66c1e608             SHL SI,0x8
100056e3  660fb69b31dd0110     MOVZX BX,byte ptr [EBX + 0x1001dd31]
100056eb  660bf3               OR SI,BX
100056ee  b310                 MOV BL,0x10
100056f0  2ad9                 SUB BL,CL
100056f2  8acb                 MOV CL,BL
100056f4  66d3ee               SHR SI,CL
100056f7  660bc6               OR AX,SI
100056fa  b110                 MOV CL,0x10
100056fc  011524dd0110         ADD dword ptr [0x1001dd24],EDX
10005702  2aca                 SUB CL,DL
10005704  5d                   POP EBP
10005705  66d3e8               SHR AX,CL
10005708  8d0c17               LEA ECX,[EDI + EDX*0x1]
1000570b  5f                   POP EDI
1000570c  81e1ff3f0000         AND ECX,0x3fff
10005712  5e                   POP ESI
10005713  5b                   POP EBX
10005714  890d30e50110         MOV dword ptr [0x1001e530],ECX
1000571a  c3                   RET

; ==== FUNCTION FUN_1000571b entry=1000571b sig=undefined4 __stdcall FUN_1000571b(void)
1000571b  8b1530e50110         MOV EDX,dword ptr [0x1001e530]
10005721  8bc2                 MOV EAX,EDX
10005723  8bca                 MOV ECX,EDX
10005725  c1f803               SAR EAX,0x3
10005728  80e107               AND CL,0x7
1000572b  42                   INC EDX
1000572c  ff0524dd0110         INC dword ptr [0x1001dd24]
10005732  8a8030dd0110         MOV AL,byte ptr [EAX + 0x1001dd30]
10005738  81e2ff3f0000         AND EDX,0x3fff
1000573e  d2e0                 SHL AL,CL
10005740  c0e807               SHR AL,0x7
10005743  891530e50110         MOV dword ptr [0x1001e530],EDX
10005749  660fb6c0             MOVZX AX,AL
1000574d  c3                   RET

; ==== FUNCTION FUN_1000574e entry=1000574e sig=undefined __cdecl FUN_1000574e(int param_1)
1000574e  a120dd0110           MOV EAX,[0x1001dd20]
10005753  2b442404             SUB EAX,dword ptr [ESP + 0x4]
10005757  25ff070000           AND EAX,0x7ff
1000575c  c1e003               SHL EAX,0x3
1000575f  a330e50110           MOV [0x1001e530],EAX
10005764  c3                   RET

; ==== FUNCTION FUN_10005765 entry=10005765 sig=undefined __cdecl FUN_10005765(int param_1)
10005765  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10005769  010524dd0110         ADD dword ptr [0x1001dd24],EAX
1000576f  030530e50110         ADD EAX,dword ptr [0x1001e530]
10005775  25ff3f0000           AND EAX,0x3fff
1000577a  a330e50110           MOV [0x1001e530],EAX
1000577f  c3                   RET

; ==== FUNCTION FUN_10005780 entry=10005780 sig=undefined4 __cdecl FUN_10005780(int param_1, short * param_2)
10005780  56                   PUSH ESI
10005781  57                   PUSH EDI
10005782  ff74240c             PUSH dword ptr [ESP + 0xc]
10005786  e84a000000           CALL 0x100057d5
1000578b  668bf0               MOV SI,AX
1000578e  83c404               ADD ESP,0x4
10005791  66c1fe04             SAR SI,0x4
10005795  668bf8               MOV DI,AX
10005798  6683e70f             AND DI,0xf
1000579c  6685f6               TEST SI,SI
1000579f  740e                 JZ 0x100057af
100057a1  e875ffffff           CALL 0x1000571b
100057a6  663d0100             CMP AX,0x1
100057aa  7503                 JNZ 0x100057af
100057ac  66f7de               NEG SI
100057af  6685ff               TEST DI,DI
100057b2  740e                 JZ 0x100057c2
100057b4  e862ffffff           CALL 0x1000571b
100057b9  663d0100             CMP AX,0x1
100057bd  7503                 JNZ 0x100057c2
100057bf  66f7df               NEG DI
100057c2  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100057c6  668930               MOV word ptr [EAX],SI
100057c9  66897804             MOV word ptr [EAX + 0x4],DI
100057cd  b801000000           MOV EAX,0x1
100057d2  5f                   POP EDI
100057d3  5e                   POP ESI
100057d4  c3                   RET

; ==== FUNCTION FUN_100057d5 entry=100057d5 sig=uint __cdecl FUN_100057d5(int param_1)
100057d5  53                   PUSH EBX
100057d6  56                   PUSH ESI
100057d7  57                   PUSH EDI
100057d8  33f6                 XOR ESI,ESI
100057da  55                   PUSH EBP
100057db  8b3d30e50110         MOV EDI,dword ptr [0x1001e530]
100057e1  8b1d24dd0110         MOV EBX,dword ptr [0x1001dd24]
100057e7  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
100057eb  6a02                 PUSH 0x2
100057ed  e897feffff           CALL 0x10005689
100057f2  0fb7c8               MOVZX ECX,AX
100057f5  83c404               ADD ESP,0x4
100057f8  8d14b1               LEA EDX,[ECX + ESI*0x4]
100057fb  668b4c5500           MOV CX,word ptr [EBP + EDX*0x2]
10005800  84ed                 TEST CH,CH
10005802  750d                 JNZ 0x10005811
10005804  33f6                 XOR ESI,ESI
10005806  668bf1               MOV SI,CX
10005809  81e6ff000000         AND ESI,0xff
1000580f  ebda                 JMP 0x100057eb
10005811  0fb7c0               MOVZX EAX,AX
10005814  8d14b0               LEA EDX,[EAX + ESI*0x4]
10005817  8d4c5500             LEA ECX,[EBP + EDX*0x2]
1000581b  668b01               MOV AX,word ptr [ECX]
1000581e  66c1e808             SHR AX,0x8
10005822  0fb7c0               MOVZX EAX,AX
10005825  03c7                 ADD EAX,EDI
10005827  25ff3f0000           AND EAX,0x3fff
1000582c  a330e50110           MOV [0x1001e530],EAX
10005831  668b01               MOV AX,word ptr [ECX]
10005834  5d                   POP EBP
10005835  66c1e808             SHR AX,0x8
10005839  5f                   POP EDI
1000583a  0fb7c0               MOVZX EAX,AX
1000583d  03c3                 ADD EAX,EBX
1000583f  5e                   POP ESI
10005840  5b                   POP EBX
10005841  a324dd0110           MOV [0x1001dd24],EAX
10005846  668b01               MOV AX,word ptr [ECX]
10005849  6625ff00             AND AX,0xff
1000584d  c3                   RET

; ==== FUNCTION FUN_1000584e entry=1000584e sig=undefined4 __cdecl FUN_1000584e(int param_1, short * param_2, int param_3)
1000584e  55                   PUSH EBP
1000584f  8bec                 MOV EBP,ESP
10005851  56                   PUSH ESI
10005852  57                   PUSH EDI
10005853  ff7508               PUSH dword ptr [EBP + 0x8]
10005856  e87affffff           CALL 0x100057d5
1000585b  668bf0               MOV SI,AX
1000585e  83c404               ADD ESP,0x4
10005861  66c1fe04             SAR SI,0x4
10005865  668bf8               MOV DI,AX
10005868  6683e70f             AND DI,0xf
1000586c  6683fe0f             CMP SI,0xf
10005870  750e                 JNZ 0x10005880
10005872  ff7510               PUSH dword ptr [EBP + 0x10]
10005875  e80ffeffff           CALL 0x10005689
1000587a  6603f0               ADD SI,AX
1000587d  83c404               ADD ESP,0x4
10005880  6685f6               TEST SI,SI
10005883  740e                 JZ 0x10005893
10005885  e891feffff           CALL 0x1000571b
1000588a  663d0100             CMP AX,0x1
1000588e  7503                 JNZ 0x10005893
10005890  66f7de               NEG SI
10005893  6683ff0f             CMP DI,0xf
10005897  750e                 JNZ 0x100058a7
10005899  ff7510               PUSH dword ptr [EBP + 0x10]
1000589c  e8e8fdffff           CALL 0x10005689
100058a1  6603f8               ADD DI,AX
100058a4  83c404               ADD ESP,0x4
100058a7  6685ff               TEST DI,DI
100058aa  740e                 JZ 0x100058ba
100058ac  e86afeffff           CALL 0x1000571b
100058b1  663d0100             CMP AX,0x1
100058b5  7503                 JNZ 0x100058ba
100058b7  66f7df               NEG DI
100058ba  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100058bd  668930               MOV word ptr [EAX],SI
100058c0  66897804             MOV word ptr [EAX + 0x4],DI
100058c4  b801000000           MOV EAX,0x1
100058c9  5f                   POP EDI
100058ca  5e                   POP ESI
100058cb  5d                   POP EBP
100058cc  c3                   RET

; ==== FUNCTION FUN_100058cd entry=100058cd sig=undefined4 __cdecl FUN_100058cd(int param_1, ushort * param_2)
100058cd  53                   PUSH EBX
100058ce  56                   PUSH ESI
100058cf  57                   PUSH EDI
100058d0  55                   PUSH EBP
100058d1  ff742414             PUSH dword ptr [ESP + 0x14]
100058d5  e8fbfeffff           CALL 0x100057d5
100058da  668bd8               MOV BX,AX
100058dd  83c404               ADD ESP,0x4
100058e0  6683e308             AND BX,0x8
100058e4  66c1eb03             SHR BX,0x3
100058e8  668be8               MOV BP,AX
100058eb  6683e504             AND BP,0x4
100058ef  66c1ed02             SHR BP,0x2
100058f3  668bf0               MOV SI,AX
100058f6  6683e602             AND SI,0x2
100058fa  66d1ee               SHR SI,0x1
100058fd  668bf8               MOV DI,AX
10005900  6683e701             AND DI,0x1
10005904  6685db               TEST BX,BX
10005907  740e                 JZ 0x10005917
10005909  e80dfeffff           CALL 0x1000571b
1000590e  663d0100             CMP AX,0x1
10005912  7503                 JNZ 0x10005917
10005914  66f7db               NEG BX
10005917  6685ed               TEST BP,BP
1000591a  740e                 JZ 0x1000592a
1000591c  e8fafdffff           CALL 0x1000571b
10005921  663d0100             CMP AX,0x1
10005925  7503                 JNZ 0x1000592a
10005927  66f7dd               NEG BP
1000592a  6685f6               TEST SI,SI
1000592d  740e                 JZ 0x1000593d
1000592f  e8e7fdffff           CALL 0x1000571b
10005934  663d0100             CMP AX,0x1
10005938  7503                 JNZ 0x1000593d
1000593a  66f7de               NEG SI
1000593d  6685ff               TEST DI,DI
10005940  740e                 JZ 0x10005950
10005942  e8d4fdffff           CALL 0x1000571b
10005947  663d0100             CMP AX,0x1
1000594b  7503                 JNZ 0x10005950
1000594d  66f7df               NEG DI
10005950  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10005954  668918               MOV word ptr [EAX],BX
10005957  66896804             MOV word ptr [EAX + 0x4],BP
1000595b  5d                   POP EBP
1000595c  66897008             MOV word ptr [EAX + 0x8],SI
10005960  6689780c             MOV word ptr [EAX + 0xc],DI
10005964  b801000000           MOV EAX,0x1
10005969  5f                   POP EDI
1000596a  5e                   POP ESI
1000596b  5b                   POP EBX
1000596c  c3                   RET

; ==== FUNCTION FUN_1000596d entry=1000596d sig=undefined __cdecl FUN_1000596d(int param_1, int param_2)
1000596d  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10005971  56                   PUSH ESI
10005972  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10005976  8bca                 MOV ECX,EDX
10005978  8bc6                 MOV EAX,ESI
1000597a  6bc060               IMUL EAX,EAX,0x60
1000597d  6bc92c               IMUL ECX,ECX,0x2c
10005980  8d84084c0a0210       LEA EAX,[EAX + ECX*0x1 + 0x10020a4c]
10005987  33c9                 XOR ECX,ECX
10005989  66394828             CMP word ptr [EAX + 0x28],CX
1000598d  742f                 JZ 0x100059be
1000598f  6683780a02           CMP word ptr [EAX + 0xa],0x2
10005994  751d                 JNZ 0x100059b3
10005996  66394808             CMP word ptr [EAX + 0x8],CX
1000599a  7417                 JZ 0x100059b3
1000599c  6639480c             CMP word ptr [EAX + 0xc],CX
100059a0  50                   PUSH EAX
100059a1  56                   PUSH ESI
100059a2  52                   PUSH EDX
100059a3  7507                 JNZ 0x100059ac
100059a5  e889010000           CALL 0x10005b33
100059aa  eb0f                 JMP 0x100059bb
100059ac  e880020000           CALL 0x10005c31
100059b1  eb08                 JMP 0x100059bb
100059b3  50                   PUSH EAX
100059b4  56                   PUSH ESI
100059b5  52                   PUSH EDX
100059b6  e805000000           CALL 0x100059c0
100059bb  83c40c               ADD ESP,0xc
100059be  5e                   POP ESI
100059bf  c3                   RET

; ==== FUNCTION FUN_100059c0 entry=100059c0 sig=undefined __cdecl FUN_100059c0(undefined4 param_1, int param_2, int param_3)
100059c0  55                   PUSH EBP
100059c1  8bec                 MOV EBP,ESP
100059c3  83ec0c               SUB ESP,0xc
100059c6  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
100059cd  53                   PUSH EBX
100059ce  8945f4               MOV dword ptr [EBP + -0xc],EAX
100059d1  56                   PUSH ESI
100059d2  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100059d5  69c000090000         IMUL EAX,EAX,0x900
100059db  57                   PUSH EDI
100059dc  0520bb0110           ADD EAX,0x1001bb20
100059e1  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
100059e4  8945f8               MOV dword ptr [EBP + -0x8],EAX
100059e7  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100059ee  66837f2800           CMP word ptr [EDI + 0x28],0x0
100059f3  7e76                 JLE 0x10005a6b
100059f5  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100059f8  beb0180110           MOV ESI,0x100118b0
100059fd  6bc07c               IMUL EAX,EAX,0x7c
10005a00  8d9840090210         LEA EBX,[EAX + 0x10020940]
10005a06  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005a0d  0fbf13               MOVSX EDX,word ptr [EBX]
10005a10  6bc003               IMUL EAX,EAX,0x3
10005a13  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10005a16  83c302               ADD EBX,0x2
10005a19  6bc025               IMUL EAX,EAX,0x25
10005a1c  0345fc               ADD EAX,dword ptr [EBP + -0x4]
10005a1f  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
10005a26  0fbf471e             MOVSX EAX,word ptr [EDI + 0x1e]
10005a2a  0faf06               IMUL EAX,dword ptr [ESI]
10005a2d  03c2                 ADD EAX,EDX
10005a2f  83c604               ADD ESI,0x4
10005a32  0fbf5720             MOVSX EDX,word ptr [EDI + 0x20]
10005a36  42                   INC EDX
10005a37  0fafc2               IMUL EAX,EDX
10005a3a  0fbf5704             MOVSX EDX,word ptr [EDI + 0x4]
10005a3e  8d0445d2000000       LEA EAX,[EAX*0x2 + 0xd2]
10005a45  2bc2                 SUB EAX,EDX
10005a47  50                   PUSH EAX
10005a48  ffb1cc1a0110         PUSH dword ptr [ECX + 0x10011acc]
10005a4e  ffb1c81a0110         PUSH dword ptr [ECX + 0x10011ac8]
10005a54  ff75f8               PUSH dword ptr [EBP + -0x8]
10005a57  e816000000           CALL 0x10005a72
10005a5c  0fbf4728             MOVSX EAX,word ptr [EDI + 0x28]
10005a60  83c410               ADD ESP,0x10
10005a63  ff45fc               INC dword ptr [EBP + -0x4]
10005a66  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
10005a69  7f9b                 JG 0x10005a06
10005a6b  5f                   POP EDI
10005a6c  5e                   POP ESI
10005a6d  5b                   POP EBX
10005a6e  8be5                 MOV ESP,EBP
10005a70  5d                   POP EBP
10005a71  c3                   RET

; ==== FUNCTION FUN_10005a72 entry=10005a72 sig=undefined __cdecl FUN_10005a72(int param_1, int param_2, int param_3, int param_4)
10005a72  55                   PUSH EBP
10005a73  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10005a77  8bec                 MOV EBP,ESP
10005a79  83ec10               SUB ESP,0x10
10005a7c  3d80000000           CMP EAX,0x80
10005a81  53                   PUSH EBX
10005a82  56                   PUSH ESI
10005a83  57                   PUSH EDI
10005a84  0f8d8b000000         JGE 0x10005b15
10005a8a  85c0                 TEST EAX,EAX
10005a8c  0f8c83000000         JL 0x10005b15
10005a92  d90485b0140110       FLD float ptr [EAX*0x4 + 0x100114b0]
10005a99  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005a9c  dd5df0               FSTP double ptr [EBP + -0x10]
10005a9f  395510               CMP dword ptr [EBP + 0x10],EDX
10005aa2  0f8e84000000         JLE 0x10005b2c
10005aa8  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005aab  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005aae  2bf2                 SUB ESI,EDX
10005ab0  33db                 XOR EBX,EBX
10005ab2  8d3c90               LEA EDI,[EAX + EDX*0x4]
10005ab5  0fbf07               MOVSX EAX,word ptr [EDI]
10005ab8  50                   PUSH EAX
10005ab9  e892170000           CALL 0x10007250
10005abe  83c404               ADD ESP,0x4
10005ac1  85c0                 TEST EAX,EAX
10005ac3  7446                 JZ 0x10005b0b
10005ac5  3d80000000           CMP EAX,0x80
10005aca  7d09                 JGE 0x10005ad5
10005acc  d90485b0160110       FLD float ptr [EAX*0x4 + 0x100116b0]
10005ad3  eb1e                 JMP 0x10005af3
10005ad5  685555f53f           PUSH 0x3ff55555
10005ada  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005add  db45fc               FILD dword ptr [EBP + -0x4]
10005ae0  6855555555           PUSH 0x55555555
10005ae5  83ec08               SUB ESP,0x8
10005ae8  dd1c24               FSTP double ptr [ESP]
10005aeb  e810170000           CALL 0x10007200
10005af0  83c410               ADD ESP,0x10
10005af3  dd5df8               FSTP double ptr [EBP + -0x8]
10005af6  dd45f8               FLD double ptr [EBP + -0x8]
10005af9  dc4df0               FMUL double ptr [EBP + -0x10]
10005afc  66391f               CMP word ptr [EDI],BX
10005aff  7e04                 JLE 0x10005b05
10005b01  d91f                 FSTP float ptr [EDI]
10005b03  eb08                 JMP 0x10005b0d
10005b05  d9e0                 FCHS
10005b07  d91f                 FSTP float ptr [EDI]
10005b09  eb02                 JMP 0x10005b0d
10005b0b  891f                 MOV dword ptr [EDI],EBX
10005b0d  83c704               ADD EDI,0x4
10005b10  4e                   DEC ESI
10005b11  75a2                 JNZ 0x10005ab5
10005b13  eb17                 JMP 0x10005b2c
10005b15  8b550c               MOV EDX,dword ptr [EBP + 0xc]
10005b18  395510               CMP dword ptr [EBP + 0x10],EDX
10005b1b  7e0f                 JLE 0x10005b2c
10005b1d  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10005b20  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10005b23  2bca                 SUB ECX,EDX
10005b25  8d3c90               LEA EDI,[EAX + EDX*0x4]
10005b28  33c0                 XOR EAX,EAX
10005b2a  f3ab                 STOSD.REP ES:EDI
10005b2c  5f                   POP EDI
10005b2d  5e                   POP ESI
10005b2e  5b                   POP EBX
10005b2f  8be5                 MOV ESP,EBP
10005b31  5d                   POP EBP
10005b32  c3                   RET

; ==== FUNCTION FUN_10005b33 entry=10005b33 sig=undefined __cdecl FUN_10005b33(undefined4 param_1, int param_2, int param_3)
10005b33  55                   PUSH EBP
10005b34  8bec                 MOV EBP,ESP
10005b36  83ec24               SUB ESP,0x24
10005b39  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
10005b40  53                   PUSH EBX
10005b41  8945ec               MOV dword ptr [EBP + -0x14],EAX
10005b44  56                   PUSH ESI
10005b45  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005b48  57                   PUSH EDI
10005b49  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005b4c  69c000090000         IMUL EAX,EAX,0x900
10005b52  0520bb0110           ADD EAX,0x1001bb20
10005b57  33ff                 XOR EDI,EDI
10005b59  66397e28             CMP word ptr [ESI + 0x28],DI
10005b5d  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005b60  0f8ec4000000         JLE 0x10005c2a
10005b66  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005b69  6bc03e               IMUL EAX,EAX,0x3e
10005b6c  8945dc               MOV dword ptr [EBP + -0x24],EAX
10005b6f  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005b76  6bc003               IMUL EAX,EAX,0x3
10005b79  0345ec               ADD EAX,dword ptr [EBP + -0x14]
10005b7c  6bc025               IMUL EAX,EAX,0x25
10005b7f  03c7                 ADD EAX,EDI
10005b81  c1e002               SHL EAX,0x2
10005b84  8b88281b0110         MOV ECX,dword ptr [EAX + 0x10011b28]
10005b8a  2b88241b0110         SUB ECX,dword ptr [EAX + 0x10011b24]
10005b90  8d4614               LEA EAX,[ESI + 0x14]
10005b93  894df4               MOV dword ptr [EBP + -0xc],ECX
10005b96  8945f0               MOV dword ptr [EBP + -0x10],EAX
10005b99  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10005ba0  8b45dc               MOV EAX,dword ptr [EBP + -0x24]
10005ba3  03c7                 ADD EAX,EDI
10005ba5  c745e803000000       MOV dword ptr [EBP + -0x18],0x3
10005bac  8d1c456e090210       LEA EBX,[EAX*0x2 + 0x1002096e]
10005bb3  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005bba  0fbf5620             MOVSX EDX,word ptr [ESI + 0x20]
10005bbe  6bc003               IMUL EAX,EAX,0x3
10005bc1  0345ec               ADD EAX,dword ptr [EBP + -0x14]
10005bc4  42                   INC EDX
10005bc5  6bc025               IMUL EAX,EAX,0x25
10005bc8  03c7                 ADD EAX,EDI
10005bca  8b0c85241b0110       MOV ECX,dword ptr [EAX*0x4 + 0x10011b24]
10005bd1  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10005bd4  6bc903               IMUL ECX,ECX,0x3
10005bd7  034df8               ADD ECX,dword ptr [EBP + -0x8]
10005bda  03c1                 ADD EAX,ECX
10005bdc  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005bdf  0fbf03               MOVSX EAX,word ptr [EBX]
10005be2  0fafd0               IMUL EDX,EAX
10005be5  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005be8  83c31a               ADD EBX,0x1a
10005beb  0fbf00               MOVSX EAX,word ptr [EAX]
10005bee  8d1482               LEA EDX,[EDX + EAX*0x4]
10005bf1  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
10005bf5  8d1455d2000000       LEA EDX,[EDX*0x2 + 0xd2]
10005bfc  2bd0                 SUB EDX,EAX
10005bfe  52                   PUSH EDX
10005bff  ff75e0               PUSH dword ptr [EBP + -0x20]
10005c02  51                   PUSH ECX
10005c03  ff75e4               PUSH dword ptr [EBP + -0x1c]
10005c06  e867feffff           CALL 0x10005a72
10005c0b  83c410               ADD ESP,0x10
10005c0e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10005c11  8345f002             ADD dword ptr [EBP + -0x10],0x2
10005c15  014df8               ADD dword ptr [EBP + -0x8],ECX
10005c18  ff4de8               DEC dword ptr [EBP + -0x18]
10005c1b  7596                 JNZ 0x10005bb3
10005c1d  0fbf4628             MOVSX EAX,word ptr [ESI + 0x28]
10005c21  47                   INC EDI
10005c22  3bc7                 CMP EAX,EDI
10005c24  0f8f45ffffff         JG 0x10005b6f
10005c2a  5f                   POP EDI
10005c2b  5e                   POP ESI
10005c2c  5b                   POP EBX
10005c2d  8be5                 MOV ESP,EBP
10005c2f  5d                   POP EBP
10005c30  c3                   RET

; ==== FUNCTION FUN_10005c31 entry=10005c31 sig=undefined __cdecl FUN_10005c31(undefined4 param_1, int param_2, int param_3)
10005c31  55                   PUSH EBP
10005c32  8bec                 MOV EBP,ESP
10005c34  83ec20               SUB ESP,0x20
10005c37  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
10005c3e  53                   PUSH EBX
10005c3f  8945f4               MOV dword ptr [EBP + -0xc],EAX
10005c42  56                   PUSH ESI
10005c43  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005c46  69c000090000         IMUL EAX,EAX,0x900
10005c4c  57                   PUSH EDI
10005c4d  0520bb0110           ADD EAX,0x1001bb20
10005c52  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005c59  8945e8               MOV dword ptr [EBP + -0x18],EAX
10005c5c  66a12e0b0210         MOV AX,[0x10020b2e]
10005c62  6648                 DEC AX
10005c64  663d0100             CMP AX,0x1
10005c68  1bc0                 SBB EAX,EAX
10005c6a  83e002               AND EAX,0x2
10005c6d  83c006               ADD EAX,0x6
10005c70  85c0                 TEST EAX,EAX
10005c72  0f8e8b000000         JLE 0x10005d03
10005c78  bfb0180110           MOV EDI,0x100118b0
10005c7d  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005c80  6bc07c               IMUL EAX,EAX,0x7c
10005c83  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005c86  8d9840090210         LEA EBX,[EAX + 0x10020940]
10005c8c  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005c93  0fbf13               MOVSX EDX,word ptr [EBX]
10005c96  6bc003               IMUL EAX,EAX,0x3
10005c99  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10005c9c  83c302               ADD EBX,0x2
10005c9f  6bc025               IMUL EAX,EAX,0x25
10005ca2  0345fc               ADD EAX,dword ptr [EBP + -0x4]
10005ca5  8d0c8500000000       LEA ECX,[EAX*0x4 + 0x0]
10005cac  0fbf461e             MOVSX EAX,word ptr [ESI + 0x1e]
10005cb0  0faf07               IMUL EAX,dword ptr [EDI]
10005cb3  03c2                 ADD EAX,EDX
10005cb5  83c704               ADD EDI,0x4
10005cb8  0fbf5620             MOVSX EDX,word ptr [ESI + 0x20]
10005cbc  42                   INC EDX
10005cbd  0fafc2               IMUL EAX,EDX
10005cc0  0fbf5604             MOVSX EDX,word ptr [ESI + 0x4]
10005cc4  8d0445d2000000       LEA EAX,[EAX*0x2 + 0xd2]
10005ccb  2bc2                 SUB EAX,EDX
10005ccd  50                   PUSH EAX
10005cce  ffb1cc1a0110         PUSH dword ptr [ECX + 0x10011acc]
10005cd4  ffb1c81a0110         PUSH dword ptr [ECX + 0x10011ac8]
10005cda  ff75e8               PUSH dword ptr [EBP + -0x18]
10005cdd  e890fdffff           CALL 0x10005a72
10005ce2  66a12e0b0210         MOV AX,[0x10020b2e]
10005ce8  83c410               ADD ESP,0x10
10005ceb  6648                 DEC AX
10005ced  ff45fc               INC dword ptr [EBP + -0x4]
10005cf0  663d0100             CMP AX,0x1
10005cf4  1bc0                 SBB EAX,EAX
10005cf6  83e002               AND EAX,0x2
10005cf9  83c006               ADD EAX,0x6
10005cfc  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
10005cff  7f8b                 JG 0x10005c8c
10005d01  eb03                 JMP 0x10005d06
10005d03  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10005d06  bf03000000           MOV EDI,0x3
10005d0b  66397e28             CMP word ptr [ESI + 0x28],DI
10005d0f  0f8ebe000000         JLE 0x10005dd3
10005d15  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005d1c  6bc003               IMUL EAX,EAX,0x3
10005d1f  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10005d22  6bc025               IMUL EAX,EAX,0x25
10005d25  03c7                 ADD EAX,EDI
10005d27  c1e002               SHL EAX,0x2
10005d2a  8b88281b0110         MOV ECX,dword ptr [EAX + 0x10011b28]
10005d30  2b88241b0110         SUB ECX,dword ptr [EAX + 0x10011b24]
10005d36  8d4614               LEA EAX,[ESI + 0x14]
10005d39  894df0               MOV dword ptr [EBP + -0x10],ECX
10005d3c  8945ec               MOV dword ptr [EBP + -0x14],EAX
10005d3f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10005d46  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005d49  6bc03e               IMUL EAX,EAX,0x3e
10005d4c  03c7                 ADD EAX,EDI
10005d4e  c745e403000000       MOV dword ptr [EBP + -0x1c],0x3
10005d55  8d1c456e090210       LEA EBX,[EAX*0x2 + 0x1002096e]
10005d5c  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10005d63  0fbf5620             MOVSX EDX,word ptr [ESI + 0x20]
10005d67  6bc003               IMUL EAX,EAX,0x3
10005d6a  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10005d6d  42                   INC EDX
10005d6e  6bc025               IMUL EAX,EAX,0x25
10005d71  03c7                 ADD EAX,EDI
10005d73  8b0c85241b0110       MOV ECX,dword ptr [EAX*0x4 + 0x10011b24]
10005d7a  8b45f0               MOV EAX,dword ptr [EBP + -0x10]
10005d7d  6bc903               IMUL ECX,ECX,0x3
10005d80  034dfc               ADD ECX,dword ptr [EBP + -0x4]
10005d83  03c1                 ADD EAX,ECX
10005d85  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005d88  0fbf03               MOVSX EAX,word ptr [EBX]
10005d8b  0fafd0               IMUL EDX,EAX
10005d8e  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005d91  83c31a               ADD EBX,0x1a
10005d94  0fbf00               MOVSX EAX,word ptr [EAX]
10005d97  8d1482               LEA EDX,[EDX + EAX*0x4]
10005d9a  0fbf4604             MOVSX EAX,word ptr [ESI + 0x4]
10005d9e  8d1455d2000000       LEA EDX,[EDX*0x2 + 0xd2]
10005da5  2bd0                 SUB EDX,EAX
10005da7  52                   PUSH EDX
10005da8  ff75e0               PUSH dword ptr [EBP + -0x20]
10005dab  51                   PUSH ECX
10005dac  ff75e8               PUSH dword ptr [EBP + -0x18]
10005daf  e8befcffff           CALL 0x10005a72
10005db4  83c410               ADD ESP,0x10
10005db7  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
10005dba  8345ec02             ADD dword ptr [EBP + -0x14],0x2
10005dbe  014dfc               ADD dword ptr [EBP + -0x4],ECX
10005dc1  ff4de4               DEC dword ptr [EBP + -0x1c]
10005dc4  7596                 JNZ 0x10005d5c
10005dc6  0fbf4628             MOVSX EAX,word ptr [ESI + 0x28]
10005dca  47                   INC EDI
10005dcb  3bc7                 CMP EAX,EDI
10005dcd  0f8f42ffffff         JG 0x10005d15
10005dd3  5f                   POP EDI
10005dd4  5e                   POP ESI
10005dd5  5b                   POP EBX
10005dd6  8be5                 MOV ESP,EBP
10005dd8  5d                   POP EBP
10005dd9  c3                   RET

; ==== FUNCTION FUN_10005dda entry=10005dda sig=undefined __cdecl FUN_10005dda(int param_1, int param_2)
10005dda  55                   PUSH EBP
10005ddb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10005ddf  6bc060               IMUL EAX,EAX,0x60
10005de2  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10005de6  8bec                 MOV EBP,ESP
10005de8  6bc92c               IMUL ECX,ECX,0x2c
10005deb  83ec28               SUB ESP,0x28
10005dee  03c1                 ADD EAX,ECX
10005df0  53                   PUSH EBX
10005df1  56                   PUSH ESI
10005df2  57                   PUSH EDI
10005df3  33f6                 XOR ESI,ESI
10005df5  8d984c0a0210         LEA EBX,[EAX + 0x10020a4c]
10005dfb  8945ec               MOV dword ptr [EBP + -0x14],EAX
10005dfe  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10005e01  69c000090000         IMUL EAX,EAX,0x900
10005e07  0520bb0110           ADD EAX,0x1001bb20
10005e0c  66397308             CMP word ptr [EBX + 0x8],SI
10005e10  8945fc               MOV dword ptr [EBP + -0x4],EAX
10005e13  742b                 JZ 0x10005e40
10005e15  66837b0a02           CMP word ptr [EBX + 0xa],0x2
10005e1a  7524                 JNZ 0x10005e40
10005e1c  663935320b0210       CMP word ptr [0x10020b32],SI
10005e23  740f                 JZ 0x10005e34
10005e25  66833d240b021002     CMP word ptr [0x10020b24],0x2
10005e2d  b948000000           MOV ECX,0x48
10005e32  7405                 JZ 0x10005e39
10005e34  b924000000           MOV ECX,0x24
10005e39  ba40020000           MOV EDX,0x240
10005e3e  eb30                 JMP 0x10005e70
10005e40  0fbf0d300b0210       MOVSX ECX,word ptr [0x10020b30]
10005e47  0fbf05240b0210       MOVSX EAX,word ptr [0x10020b24]
10005e4e  0fbf531c             MOVSX EDX,word ptr [EBX + 0x1c]
10005e52  6bc903               IMUL ECX,ECX,0x3
10005e55  03c8                 ADD ECX,EAX
10005e57  6bc925               IMUL ECX,ECX,0x25
10005e5a  0fbf431a             MOVSX EAX,word ptr [EBX + 0x1a]
10005e5e  03c1                 ADD EAX,ECX
10005e60  03d0                 ADD EDX,EAX
10005e62  8b0c85cc1a0110       MOV ECX,dword ptr [EAX*0x4 + 0x10011acc]
10005e69  8b1495d01a0110       MOV EDX,dword ptr [EDX*0x4 + 0x10011ad0]
10005e70  0fbf4302             MOVSX EAX,word ptr [EBX + 0x2]
10005e74  03c0                 ADD EAX,EAX
10005e76  3bc8                 CMP ECX,EAX
10005e78  7c02                 JL 0x10005e7c
10005e7a  8bc8                 MOV ECX,EAX
10005e7c  894dd8               MOV dword ptr [EBP + -0x28],ECX
10005e7f  3bd0                 CMP EDX,EAX
10005e81  7c02                 JL 0x10005e85
10005e83  8bd0                 MOV EDX,EAX
10005e85  8d7dd8               LEA EDI,[EBP + -0x28]
10005e88  8955dc               MOV dword ptr [EBP + -0x24],EDX
10005e8b  8945e0               MOV dword ptr [EBP + -0x20],EAX
10005e8e  8d430e               LEA EAX,[EBX + 0xe]
10005e91  8945e8               MOV dword ptr [EBP + -0x18],EAX
10005e94  8b45e8               MOV EAX,dword ptr [EBP + -0x18]
10005e97  668b08               MOV CX,word ptr [EAX]
10005e9a  0fbfc1               MOVSX EAX,CX
10005e9d  8d14c500000000       LEA EDX,[EAX*0x8 + 0x0]
10005ea4  8b04c5e4120110       MOV EAX,dword ptr [EAX*0x8 + 0x100112e4]
10005eab  8945f8               MOV dword ptr [EBP + -0x8],EAX
10005eae  85c0                 TEST EAX,EAX
10005eb0  747a                 JZ 0x10005f2c
10005eb2  8b82e0120110         MOV EAX,dword ptr [EDX + 0x100112e0]
10005eb8  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10005ebb  85c0                 TEST EAX,EAX
10005ebd  743a                 JZ 0x10005ef9
10005ebf  8b0f                 MOV ECX,dword ptr [EDI]
10005ec1  3bf1                 CMP ESI,ECX
10005ec3  0f8d99000000         JGE 0x10005f62
10005ec9  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10005ecc  2bce                 SUB ECX,ESI
10005ece  41                   INC ECX
10005ecf  8d04b2               LEA EAX,[EDX + ESI*0x4]
10005ed2  d1e9                 SHR ECX,0x1
10005ed4  8945f0               MOV dword ptr [EBP + -0x10],EAX
10005ed7  894df4               MOV dword ptr [EBP + -0xc],ECX
10005eda  8d344e               LEA ESI,[ESI + ECX*0x2]
10005edd  ff75e4               PUSH dword ptr [EBP + -0x1c]
10005ee0  ff75f0               PUSH dword ptr [EBP + -0x10]
10005ee3  ff75f8               PUSH dword ptr [EBP + -0x8]
10005ee6  e863f9ffff           CALL 0x1000584e
10005eeb  8345f008             ADD dword ptr [EBP + -0x10],0x8
10005eef  83c40c               ADD ESP,0xc
10005ef2  ff4df4               DEC dword ptr [EBP + -0xc]
10005ef5  75e6                 JNZ 0x10005edd
10005ef7  eb69                 JMP 0x10005f62
10005ef9  8b07                 MOV EAX,dword ptr [EDI]
10005efb  3bf0                 CMP ESI,EAX
10005efd  7d63                 JGE 0x10005f62
10005eff  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10005f02  2bc6                 SUB EAX,ESI
10005f04  40                   INC EAX
10005f05  8d0cb2               LEA ECX,[EDX + ESI*0x4]
10005f08  d1e8                 SHR EAX,0x1
10005f0a  894df0               MOV dword ptr [EBP + -0x10],ECX
10005f0d  8945f4               MOV dword ptr [EBP + -0xc],EAX
10005f10  8d3446               LEA ESI,[ESI + EAX*0x2]
10005f13  ff75f0               PUSH dword ptr [EBP + -0x10]
10005f16  ff75f8               PUSH dword ptr [EBP + -0x8]
10005f19  e862f8ffff           CALL 0x10005780
10005f1e  8345f008             ADD dword ptr [EBP + -0x10],0x8
10005f22  83c408               ADD ESP,0x8
10005f25  ff4df4               DEC dword ptr [EBP + -0xc]
10005f28  75e9                 JNZ 0x10005f13
10005f2a  eb36                 JMP 0x10005f62
10005f2c  6683f904             CMP CX,0x4
10005f30  7406                 JZ 0x10005f38
10005f32  6683f90e             CMP CX,0xe
10005f36  7507                 JNZ 0x10005f3f
10005f38  800d500b021001       OR byte ptr [0x10020b50],0x1
10005f3f  8b0f                 MOV ECX,dword ptr [EDI]
10005f41  3bf1                 CMP ESI,ECX
10005f43  7d1d                 JGE 0x10005f62
10005f45  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10005f48  2bce                 SUB ECX,ESI
10005f4a  41                   INC ECX
10005f4b  33c0                 XOR EAX,EAX
10005f4d  d1e9                 SHR ECX,0x1
10005f4f  8d14b2               LEA EDX,[EDX + ESI*0x4]
10005f52  8d344e               LEA ESI,[ESI + ECX*0x2]
10005f55  668902               MOV word ptr [EDX],AX
10005f58  83c208               ADD EDX,0x8
10005f5b  668942fc             MOV word ptr [EDX + -0x4],AX
10005f5f  49                   DEC ECX
10005f60  75f3                 JNZ 0x10005f55
10005f62  83c704               ADD EDI,0x4
10005f65  8d45e4               LEA EAX,[EBP + -0x1c]
10005f68  8345e802             ADD dword ptr [EBP + -0x18],0x2
10005f6c  3bf8                 CMP EDI,EAX
10005f6e  0f8220ffffff         JC 0x10005e94
10005f74  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
10005f77  0fbf886e0a0210       MOVSX ECX,word ptr [EAX + 0x10020a6e]
10005f7e  8b14cde4130110       MOV EDX,dword ptr [ECX*0x8 + 0x100113e4]
10005f85  8955f8               MOV dword ptr [EBP + -0x8],EDX
10005f88  e8f6f6ffff           CALL 0x10005683
10005f8d  0fbf0b               MOVSX ECX,word ptr [EBX]
10005f90  3bc1                 CMP EAX,ECX
10005f92  7d2c                 JGE 0x10005fc0
10005f94  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10005f97  8d3cb2               LEA EDI,[EDX + ESI*0x4]
10005f9a  81fe3c020000         CMP ESI,0x23c
10005fa0  7f1e                 JG 0x10005fc0
10005fa2  57                   PUSH EDI
10005fa3  83c604               ADD ESI,0x4
10005fa6  ff75f8               PUSH dword ptr [EBP + -0x8]
10005fa9  e81ff9ffff           CALL 0x100058cd
10005fae  83c408               ADD ESP,0x8
10005fb1  83c710               ADD EDI,0x10
10005fb4  e8caf6ffff           CALL 0x10005683
10005fb9  0fbf0b               MOVSX ECX,word ptr [EBX]
10005fbc  3bc1                 CMP EAX,ECX
10005fbe  7cda                 JL 0x10005f9a
10005fc0  0fbf3b               MOVSX EDI,word ptr [EBX]
10005fc3  e8bbf6ffff           CALL 0x10005683
10005fc8  2bf8                 SUB EDI,EAX
10005fca  7903                 JNS 0x10005fcf
10005fcc  83ee04               SUB ESI,0x4
10005fcf  85ff                 TEST EDI,EDI
10005fd1  7409                 JZ 0x10005fdc
10005fd3  57                   PUSH EDI
10005fd4  e88cf7ffff           CALL 0x10005765
10005fd9  83c404               ADD ESP,0x4
10005fdc  85f6                 TEST ESI,ESI
10005fde  7d02                 JGE 0x10005fe2
10005fe0  33f6                 XOR ESI,ESI
10005fe2  4e                   DEC ESI
10005fe3  85f6                 TEST ESI,ESI
10005fe5  7e14                 JLE 0x10005ffb
10005fe7  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
10005fea  8d04b2               LEA EAX,[EDX + ESI*0x4]
10005fed  66833800             CMP word ptr [EAX],0x0
10005ff1  7508                 JNZ 0x10005ffb
10005ff3  83e804               SUB EAX,0x4
10005ff6  4e                   DEC ESI
10005ff7  85f6                 TEST ESI,ESI
10005ff9  7ff2                 JG 0x10005fed
10005ffb  8d4601               LEA EAX,[ESI + 0x1]
10005ffe  46                   INC ESI
10005fff  66894326             MOV word ptr [EBX + 0x26],AX
10006003  b940020000           MOV ECX,0x240
10006008  3bf1                 CMP ESI,ECX
1000600a  7d0c                 JGE 0x10006018
1000600c  8b55fc               MOV EDX,dword ptr [EBP + -0x4]
1000600f  2bce                 SUB ECX,ESI
10006011  33c0                 XOR EAX,EAX
10006013  8d3cb2               LEA EDI,[EDX + ESI*0x4]
10006016  f3ab                 STOSD.REP ES:EDI
10006018  66837b0800           CMP word ptr [EBX + 0x8],0x0
1000601d  743b                 JZ 0x1000605a
1000601f  66837b0a02           CMP word ptr [EBX + 0xa],0x2
10006024  7534                 JNZ 0x1000605a
10006026  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
1000602d  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10006034  6bc003               IMUL EAX,EAX,0x3
10006037  33d2                 XOR EDX,EDX
10006039  03c1                 ADD EAX,ECX
1000603b  69c094000000         IMUL EAX,EAX,0x94
10006041  05241b0110           ADD EAX,0x10011b24
10006046  8b08                 MOV ECX,dword ptr [EAX]
10006048  6bc903               IMUL ECX,ECX,0x3
1000604b  3bce                 CMP ECX,ESI
1000604d  7d38                 JGE 0x10006087
1000604f  83c004               ADD EAX,0x4
10006052  42                   INC EDX
10006053  83fa0e               CMP EDX,0xe
10006056  7cee                 JL 0x10006046
10006058  eb2d                 JMP 0x10006087
1000605a  0fbf05300b0210       MOVSX EAX,word ptr [0x10020b30]
10006061  0fbf0d240b0210       MOVSX ECX,word ptr [0x10020b24]
10006068  6bc003               IMUL EAX,EAX,0x3
1000606b  33d2                 XOR EDX,EDX
1000606d  03c1                 ADD EAX,ECX
1000606f  69c094000000         IMUL EAX,EAX,0x94
10006075  05c81a0110           ADD EAX,0x10011ac8
1000607a  3930                 CMP dword ptr [EAX],ESI
1000607c  7d09                 JGE 0x10006087
1000607e  83c004               ADD EAX,0x4
10006081  42                   INC EDX
10006082  83fa17               CMP EDX,0x17
10006085  7cf3                 JL 0x1000607a
10006087  66895328             MOV word ptr [EBX + 0x28],DX
1000608b  5f                   POP EDI
1000608c  5e                   POP ESI
1000608d  5b                   POP EBX
1000608e  8be5                 MOV ESP,EBP
10006090  5d                   POP EBP
10006091  c3                   RET

; ==== FUNCTION FUN_10006092 entry=10006092 sig=undefined4 __stdcall FUN_10006092(void)
10006092  83ec0c               SUB ESP,0xc
10006095  53                   PUSH EBX
10006096  56                   PUSH ESI
10006097  57                   PUSH EDI
10006098  55                   PUSH EBP
10006099  e815030000           CALL 0x100063b3
1000609e  85c0                 TEST EAX,EAX
100060a0  0f84a9020000         JZ 0x1000634f
100060a6  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
100060ae  756a                 JNZ 0x1000611a
100060b0  6a09                 PUSH 0x9
100060b2  e83fd0ffff           CALL 0x100030f6
100060b7  66a3400a0210         MOV [0x10020a40],AX
100060bd  83c404               ADD ESP,0x4
100060c0  66833d120b021001     CMP word ptr [0x10020b12],0x1
100060c8  7504                 JNZ 0x100060ce
100060ca  6a05                 PUSH 0x5
100060cc  eb02                 JMP 0x100060d0
100060ce  6a03                 PUSH 0x3
100060d0  33ff                 XOR EDI,EDI
100060d2  e81fd0ffff           CALL 0x100030f6
100060d7  66a3420a0210         MOV [0x10020a42],AX
100060dd  83c404               ADD ESP,0x4
100060e0  66393d120b0210       CMP word ptr [0x10020b12],DI
100060e7  7e5f                 JLE 0x10006148
100060e9  bb440a0210           MOV EBX,0x10020a44
100060ee  8beb                 MOV EBP,EBX
100060f0  be04000000           MOV ESI,0x4
100060f5  6a01                 PUSH 0x1
100060f7  e8facfffff           CALL 0x100030f6
100060fc  66894500             MOV word ptr [EBP],AX
10006100  83c404               ADD ESP,0x4
10006103  83c502               ADD EBP,0x2
10006106  4e                   DEC ESI
10006107  75ec                 JNZ 0x100060f5
10006109  83c360               ADD EBX,0x60
1000610c  47                   INC EDI
1000610d  0fbf05120b0210       MOVSX EAX,word ptr [0x10020b12]
10006114  3bc7                 CMP EAX,EDI
10006116  7fd6                 JG 0x100060ee
10006118  eb2e                 JMP 0x10006148
1000611a  6a08                 PUSH 0x8
1000611c  e8d5cfffff           CALL 0x100030f6
10006121  66a3400a0210         MOV [0x10020a40],AX
10006127  83c404               ADD ESP,0x4
1000612a  66833d120b021001     CMP word ptr [0x10020b12],0x1
10006132  7504                 JNZ 0x10006138
10006134  6a01                 PUSH 0x1
10006136  eb02                 JMP 0x1000613a
10006138  6a02                 PUSH 0x2
1000613a  e8b7cfffff           CALL 0x100030f6
1000613f  66a3420a0210         MOV [0x10020a42],AX
10006145  83c404               ADD ESP,0x4
10006148  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
10006150  66a12e0b0210         MOV AX,[0x10020b2e]
10006156  6648                 DEC AX
10006158  663d0100             CMP AX,0x1
1000615c  b802000000           MOV EAX,0x2
10006161  83d0ff               ADC EAX,-0x1
10006164  85c0                 TEST EAX,EAX
10006166  0f8edc010000         JLE 0x10006348
1000616c  c74424144e0a0210     MOV dword ptr [ESP + 0x14],0x10020a4e
10006174  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000617c  66833d120b021000     CMP word ptr [0x10020b12],0x0
10006184  0f8e97010000         JLE 0x10006321
1000618a  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
1000618e  33f6                 XOR ESI,ESI
10006190  6a0c                 PUSH 0xc
10006192  e85fcfffff           CALL 0x100030f6
10006197  668947fe             MOV word ptr [EDI + -0x2],AX
1000619b  83c404               ADD ESP,0x4
1000619e  6a09                 PUSH 0x9
100061a0  e851cfffff           CALL 0x100030f6
100061a5  668907               MOV word ptr [EDI],AX
100061a8  83c404               ADD ESP,0x4
100061ab  6a08                 PUSH 0x8
100061ad  e844cfffff           CALL 0x100030f6
100061b2  66894702             MOV word ptr [EDI + 0x2],AX
100061b6  83c404               ADD ESP,0x4
100061b9  66a12e0b0210         MOV AX,[0x10020b2e]
100061bf  6648                 DEC AX
100061c1  663d0100             CMP AX,0x1
100061c5  1bc0                 SBB EAX,EAX
100061c7  24fb                 AND AL,0xfb
100061c9  83c009               ADD EAX,0x9
100061cc  50                   PUSH EAX
100061cd  e824cfffff           CALL 0x100030f6
100061d2  66894704             MOV word ptr [EDI + 0x4],AX
100061d6  83c404               ADD ESP,0x4
100061d9  6a01                 PUSH 0x1
100061db  e816cfffff           CALL 0x100030f6
100061e0  66894706             MOV word ptr [EDI + 0x6],AX
100061e4  83c404               ADD ESP,0x4
100061e7  66813f2001           CMP word ptr [EDI],0x120
100061ec  7e0b                 JLE 0x100061f9
100061ee  668937               MOV word ptr [EDI],SI
100061f1  668977fe             MOV word ptr [EDI + -0x2],SI
100061f5  66897704             MOV word ptr [EDI + 0x4],SI
100061f9  66397706             CMP word ptr [EDI + 0x6],SI
100061fd  0f8492000000         JZ 0x10006295
10006203  6a02                 PUSH 0x2
10006205  e8ecceffff           CALL 0x100030f6
1000620a  66894708             MOV word ptr [EDI + 0x8],AX
1000620e  83c404               ADD ESP,0x4
10006211  8d6f0c               LEA EBP,[EDI + 0xc]
10006214  bb02000000           MOV EBX,0x2
10006219  6a01                 PUSH 0x1
1000621b  e8d6ceffff           CALL 0x100030f6
10006220  6689470a             MOV word ptr [EDI + 0xa],AX
10006224  83c404               ADD ESP,0x4
10006227  6a05                 PUSH 0x5
10006229  e8c8ceffff           CALL 0x100030f6
1000622e  66894500             MOV word ptr [EBP],AX
10006232  83c404               ADD ESP,0x4
10006235  83c502               ADD EBP,0x2
10006238  4b                   DEC EBX
10006239  75ec                 JNZ 0x10006227
1000623b  8d6f12               LEA EBP,[EDI + 0x12]
1000623e  bb03000000           MOV EBX,0x3
10006243  6a03                 PUSH 0x3
10006245  e8acceffff           CALL 0x100030f6
1000624a  66894500             MOV word ptr [EBP],AX
1000624e  83c404               ADD ESP,0x4
10006251  83c502               ADD EBP,0x2
10006254  4b                   DEC EBX
10006255  75ec                 JNZ 0x10006243
10006257  668b4708             MOV AX,word ptr [EDI + 0x8]
1000625b  6685c0               TEST AX,AX
1000625e  750d                 JNZ 0x1000626d
10006260  668937               MOV word ptr [EDI],SI
10006263  668977fe             MOV word ptr [EDI + -0x2],SI
10006267  66897704             MOV word ptr [EDI + 0x4],SI
1000626b  eb1a                 JMP 0x10006287
1000626d  663d0200             CMP AX,0x2
10006271  750e                 JNZ 0x10006281
10006273  6639770a             CMP word ptr [EDI + 0xa],SI
10006277  7508                 JNZ 0x10006281
10006279  66c747180800         MOV word ptr [EDI + 0x18],0x8
1000627f  eb06                 JMP 0x10006287
10006281  66c747180700         MOV word ptr [EDI + 0x18],0x7
10006287  66b81400             MOV AX,0x14
1000628b  662b4718             SUB AX,word ptr [EDI + 0x18]
1000628f  6689471a             MOV word ptr [EDI + 0x1a],AX
10006293  eb3c                 JMP 0x100062d1
10006295  8d6f0c               LEA EBP,[EDI + 0xc]
10006298  bb03000000           MOV EBX,0x3
1000629d  6a05                 PUSH 0x5
1000629f  e852ceffff           CALL 0x100030f6
100062a4  66894500             MOV word ptr [EBP],AX
100062a8  83c404               ADD ESP,0x4
100062ab  83c502               ADD EBP,0x2
100062ae  4b                   DEC EBX
100062af  75ec                 JNZ 0x1000629d
100062b1  6a04                 PUSH 0x4
100062b3  e83eceffff           CALL 0x100030f6
100062b8  66894718             MOV word ptr [EDI + 0x18],AX
100062bc  83c404               ADD ESP,0x4
100062bf  6a03                 PUSH 0x3
100062c1  e830ceffff           CALL 0x100030f6
100062c6  6689471a             MOV word ptr [EDI + 0x1a],AX
100062ca  83c404               ADD ESP,0x4
100062cd  66897708             MOV word ptr [EDI + 0x8],SI
100062d1  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
100062d9  750e                 JNZ 0x100062e9
100062db  6a01                 PUSH 0x1
100062dd  e814ceffff           CALL 0x100030f6
100062e2  6689471c             MOV word ptr [EDI + 0x1c],AX
100062e6  83c404               ADD ESP,0x4
100062e9  6a01                 PUSH 0x1
100062eb  e806ceffff           CALL 0x100030f6
100062f0  6689471e             MOV word ptr [EDI + 0x1e],AX
100062f4  83c404               ADD ESP,0x4
100062f7  83c760               ADD EDI,0x60
100062fa  6a01                 PUSH 0x1
100062fc  e8f5cdffff           CALL 0x100030f6
10006301  668947c0             MOV word ptr [EDI + -0x40],AX
10006305  ff442414             INC dword ptr [ESP + 0x14]
10006309  668977c2             MOV word ptr [EDI + -0x3e],SI
1000630d  83c404               ADD ESP,0x4
10006310  0fbf05120b0210       MOVSX EAX,word ptr [0x10020b12]
10006317  3b442410             CMP EAX,dword ptr [ESP + 0x10]
1000631b  0f8f6ffeffff         JG 0x10006190
10006321  66a12e0b0210         MOV AX,[0x10020b2e]
10006327  ff442418             INC dword ptr [ESP + 0x18]
1000632b  6648                 DEC AX
1000632d  834424142c           ADD dword ptr [ESP + 0x14],0x2c
10006332  663d0100             CMP AX,0x1
10006336  b802000000           MOV EAX,0x2
1000633b  83d0ff               ADC EAX,-0x1
1000633e  3b442418             CMP EAX,dword ptr [ESP + 0x18]
10006342  0f8f2cfeffff         JG 0x10006174
10006348  b801000000           MOV EAX,0x1
1000634d  eb5c                 JMP 0x100063ab
1000634f  66a12e0b0210         MOV AX,[0x10020b2e]
10006355  bf02000000           MOV EDI,0x2
1000635a  6648                 DEC AX
1000635c  663d0100             CMP AX,0x1
10006360  8bc7                 MOV EAX,EDI
10006362  83d0ff               ADC EAX,-0x1
10006365  85c0                 TEST EAX,EAX
10006367  7e40                 JLE 0x100063a9
10006369  66a12e0b0210         MOV AX,[0x10020b2e]
1000636f  be4c0a0210           MOV ESI,0x10020a4c
10006374  6648                 DEC AX
10006376  663d0100             CMP AX,0x1
1000637a  83d7ff               ADC EDI,-0x1
1000637d  66833d120b021000     CMP word ptr [0x10020b12],0x0
10006385  7e1c                 JLE 0x100063a3
10006387  8bc6                 MOV EAX,ESI
10006389  33c9                 XOR ECX,ECX
1000638b  0fbf15120b0210       MOVSX EDX,word ptr [0x10020b12]
10006392  668908               MOV word ptr [EAX],CX
10006395  83c060               ADD EAX,0x60
10006398  668948a2             MOV word ptr [EAX + -0x5e],CX
1000639c  4a                   DEC EDX
1000639d  668948a6             MOV word ptr [EAX + -0x5a],CX
100063a1  75ef                 JNZ 0x10006392
100063a3  83c62c               ADD ESI,0x2c
100063a6  4f                   DEC EDI
100063a7  75d4                 JNZ 0x1000637d
100063a9  33c0                 XOR EAX,EAX
100063ab  5d                   POP EBP
100063ac  5f                   POP EDI
100063ad  5e                   POP ESI
100063ae  5b                   POP EBX
100063af  83c40c               ADD ESP,0xc
100063b2  c3                   RET

; ==== FUNCTION FUN_100063b3 entry=100063b3 sig=undefined4 __stdcall FUN_100063b3(void)
100063b3  66833d340b021000     CMP word ptr [0x10020b34],0x0
100063bb  53                   PUSH EBX
100063bc  56                   PUSH ESI
100063bd  57                   PUSH EDI
100063be  751d                 JNZ 0x100063dd
100063c0  833d4c0b021000       CMP dword ptr [0x10020b4c],0x0
100063c7  0f848f000000         JZ 0x1000645c
100063cd  66c705360b02100100   MOV word ptr [0x10020b36],0x1
100063d6  33c0                 XOR EAX,EAX
100063d8  e984000000           JMP 0x10006461
100063dd  66833d120b021001     CMP word ptr [0x10020b12],0x1
100063e5  66a12e0b0210         MOV AX,[0x10020b2e]
100063eb  7510                 JNZ 0x100063fd
100063ed  6648                 DEC AX
100063ef  663d0100             CMP AX,0x1
100063f3  1bf6                 SBB ESI,ESI
100063f5  83e608               AND ESI,0x8
100063f8  83c609               ADD ESI,0x9
100063fb  eb0e                 JMP 0x1000640b
100063fd  6648                 DEC AX
100063ff  663d0100             CMP AX,0x1
10006403  1bf6                 SBB ESI,ESI
10006405  83e60f               AND ESI,0xf
10006408  83c611               ADD ESI,0x11
1000640b  6a20                 PUSH 0x20
1000640d  e87dceffff           CALL 0x1000328f
10006412  83c404               ADD ESP,0x4
10006415  68ffff0000           PUSH 0xffff
1000641a  6a10                 PUSH 0x10
1000641c  e806070000           CALL 0x10006b27
10006421  668bd8               MOV BX,AX
10006424  83c408               ADD ESP,0x8
10006427  c1e603               SHL ESI,0x3
1000642a  6a10                 PUSH 0x10
1000642c  e8c5ccffff           CALL 0x100030f6
10006431  668bf8               MOV DI,AX
10006434  83c404               ADD ESP,0x4
10006437  53                   PUSH EBX
10006438  56                   PUSH ESI
10006439  e8e9060000           CALL 0x10006b27
1000643e  83c408               ADD ESP,0x8
10006441  663bc7               CMP AX,DI
10006444  740d                 JZ 0x10006453
10006446  66c705360b02100100   MOV word ptr [0x10020b36],0x1
1000644f  33c0                 XOR EAX,EAX
10006451  eb0e                 JMP 0x10006461
10006453  56                   PUSH ESI
10006454  e836ceffff           CALL 0x1000328f
10006459  83c404               ADD ESP,0x4
1000645c  b801000000           MOV EAX,0x1
10006461  5f                   POP EDI
10006462  5e                   POP ESI
10006463  5b                   POP EBX
10006464  c3                   RET

; ==== FUNCTION FUN_10006465 entry=10006465 sig=bool __stdcall FUN_10006465(void)
10006465  0fbf05260b0210       MOVSX EAX,word ptr [0x10020b26]
1000646c  0fbf0d2c0b0210       MOVSX ECX,word ptr [0x10020b2c]
10006473  56                   PUSH ESI
10006474  2bc1                 SUB EAX,ECX
10006476  99                   CDQ
10006477  57                   PUSH EDI
10006478  83e207               AND EDX,0x7
1000647b  03c2                 ADD EAX,EDX
1000647d  c1f803               SAR EAX,0x3
10006480  8bf0                 MOV ESI,EAX
10006482  66833d120b021001     CMP word ptr [0x10020b12],0x1
1000648a  66a12e0b0210         MOV AX,[0x10020b2e]
10006490  7510                 JNZ 0x100064a2
10006492  6648                 DEC AX
10006494  663d0100             CMP AX,0x1
10006498  1bc0                 SBB EAX,EAX
1000649a  83e008               AND EAX,0x8
1000649d  83c009               ADD EAX,0x9
100064a0  eb0e                 JMP 0x100064b0
100064a2  6648                 DEC AX
100064a4  663d0100             CMP AX,0x1
100064a8  1bc0                 SBB EAX,EAX
100064aa  83e00f               AND EAX,0xf
100064ad  83c011               ADD EAX,0x11
100064b0  2bf0                 SUB ESI,EAX
100064b2  e848f1ffff           CALL 0x100055ff
100064b7  8bf8                 MOV EDI,EAX
100064b9  56                   PUSH ESI
100064ba  e878f1ffff           CALL 0x10005637
100064bf  0fbf05400a0210       MOVSX EAX,word ptr [0x10020a40]
100064c6  83c404               ADD ESP,0x4
100064c9  3bf8                 CMP EDI,EAX
100064cb  7d04                 JGE 0x100064d1
100064cd  33c0                 XOR EAX,EAX
100064cf  eb10                 JMP 0x100064e1
100064d1  03c6                 ADD EAX,ESI
100064d3  50                   PUSH EAX
100064d4  e875f2ffff           CALL 0x1000574e
100064d9  83c404               ADD ESP,0x4
100064dc  b801000000           MOV EAX,0x1
100064e1  5f                   POP EDI
100064e2  5e                   POP ESI
100064e3  c3                   RET

; ==== FUNCTION FUN_100064e4 entry=100064e4 sig=undefined __cdecl FUN_100064e4(int param_1, int param_2)
100064e4  55                   PUSH EBP
100064e5  8bec                 MOV EBP,ESP
100064e7  83ec24               SUB ESP,0x24
100064ea  53                   PUSH EBX
100064eb  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100064ee  6bc02c               IMUL EAX,EAX,0x2c
100064f1  56                   PUSH ESI
100064f2  57                   PUSH EDI
100064f3  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100064f6  6bff60               IMUL EDI,EDI,0x60
100064f9  8db4384c0a0210       LEA ESI,[EAX + EDI*0x1 + 0x10020a4c]
10006500  e873f1ffff           CALL 0x10005678
10006505  66833d2e0b021001     CMP word ptr [0x10020b2e],0x1
1000650d  0f850b020000         JNZ 0x1000671e
10006513  66837e0800           CMP word ptr [ESI + 0x8],0x0
10006518  0f8474010000         JZ 0x10006692
1000651e  66837e0a02           CMP word ptr [ESI + 0xa],0x2
10006523  0f8569010000         JNZ 0x10006692
10006529  66837e0c00           CMP word ptr [ESI + 0xc],0x0
1000652e  0f84ce000000         JZ 0x10006602
10006534  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10006537  83c606               ADD ESI,0x6
1000653a  6bff7c               IMUL EDI,EDI,0x7c
1000653d  c745fc08000000       MOV dword ptr [EBP + -0x4],0x8
10006544  8d9f40090210         LEA EBX,[EDI + 0x10020940]
1000654a  0fbf06               MOVSX EAX,word ptr [ESI]
1000654d  ff348528190110       PUSH dword ptr [EAX*0x4 + 0x10011928]
10006554  e830f1ffff           CALL 0x10005689
10006559  668903               MOV word ptr [EBX],AX
1000655c  83c404               ADD ESP,0x4
1000655f  83c302               ADD EBX,0x2
10006562  ff4dfc               DEC dword ptr [EBP + -0x4]
10006565  75e3                 JNZ 0x1000654a
10006567  c745f403000000       MOV dword ptr [EBP + -0xc],0x3
1000656e  8d9f74090210         LEA EBX,[EDI + 0x10020974]
10006574  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
1000657b  895dfc               MOV dword ptr [EBP + -0x4],EBX
1000657e  0fbf06               MOVSX EAX,word ptr [ESI]
10006581  ff348528190110       PUSH dword ptr [EAX*0x4 + 0x10011928]
10006588  e8fcf0ffff           CALL 0x10005689
1000658d  83c404               ADD ESP,0x4
10006590  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
10006593  8345fc1a             ADD dword ptr [EBP + -0x4],0x1a
10006597  668901               MOV word ptr [ECX],AX
1000659a  ff4df8               DEC dword ptr [EBP + -0x8]
1000659d  75df                 JNZ 0x1000657e
1000659f  83c302               ADD EBX,0x2
100065a2  ff4df4               DEC dword ptr [EBP + -0xc]
100065a5  75cd                 JNZ 0x10006574
100065a7  c745f406000000       MOV dword ptr [EBP + -0xc],0x6
100065ae  8d9f7a090210         LEA EBX,[EDI + 0x1002097a]
100065b4  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
100065bb  895dfc               MOV dword ptr [EBP + -0x4],EBX
100065be  0fbf06               MOVSX EAX,word ptr [ESI]
100065c1  ff348568190110       PUSH dword ptr [EAX*0x4 + 0x10011968]
100065c8  e8bcf0ffff           CALL 0x10005689
100065cd  83c404               ADD ESP,0x4
100065d0  8b4dfc               MOV ECX,dword ptr [EBP + -0x4]
100065d3  8345fc1a             ADD dword ptr [EBP + -0x4],0x1a
100065d7  668901               MOV word ptr [ECX],AX
100065da  ff4df8               DEC dword ptr [EBP + -0x8]
100065dd  75df                 JNZ 0x100065be
100065df  83c302               ADD EBX,0x2
100065e2  ff4df4               DEC dword ptr [EBP + -0xc]
100065e5  75cd                 JNZ 0x100065b4
100065e7  8d8f86090210         LEA ECX,[EDI + 0x10020986]
100065ed  b803000000           MOV EAX,0x3
100065f2  66c7010000           MOV word ptr [ECX],0x0
100065f7  83c11a               ADD ECX,0x1a
100065fa  48                   DEC EAX
100065fb  75f5                 JNZ 0x100065f2
100065fd  e91e050000           JMP 0x10006b20
10006602  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006609  bf20190110           MOV EDI,0x10011920
1000660e  8b5ffc               MOV EBX,dword ptr [EDI + -0x4]
10006611  391f                 CMP dword ptr [EDI],EBX
10006613  7e4d                 JLE 0x10006662
10006615  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006618  6bc03e               IMUL EAX,EAX,0x3e
1000661b  03c3                 ADD EAX,EBX
1000661d  8d0c456e090210       LEA ECX,[EAX*0x2 + 0x1002096e]
10006624  894df4               MOV dword ptr [EBP + -0xc],ECX
10006627  c745f003000000       MOV dword ptr [EBP + -0x10],0x3
1000662e  8b4df4               MOV ECX,dword ptr [EBP + -0xc]
10006631  894df8               MOV dword ptr [EBP + -0x8],ECX
10006634  0fbf4606             MOVSX EAX,word ptr [ESI + 0x6]
10006638  0345fc               ADD EAX,dword ptr [EBP + -0x4]
1000663b  ff348528190110       PUSH dword ptr [EAX*0x4 + 0x10011928]
10006642  e842f0ffff           CALL 0x10005689
10006647  83c404               ADD ESP,0x4
1000664a  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
1000664d  8345f81a             ADD dword ptr [EBP + -0x8],0x1a
10006651  668901               MOV word ptr [ECX],AX
10006654  ff4df0               DEC dword ptr [EBP + -0x10]
10006657  75db                 JNZ 0x10006634
10006659  8345f402             ADD dword ptr [EBP + -0xc],0x2
1000665d  43                   INC EBX
1000665e  391f                 CMP dword ptr [EDI],EBX
10006660  7fc5                 JG 0x10006627
10006662  8345fc10             ADD dword ptr [EBP + -0x4],0x10
10006666  83c704               ADD EDI,0x4
10006669  81ff28190110         CMP EDI,0x10011928
1000666f  729d                 JC 0x1000660e
10006671  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006674  b903000000           MOV ECX,0x3
10006679  6bc07c               IMUL EAX,EAX,0x7c
1000667c  8d9086090210         LEA EDX,[EAX + 0x10020986]
10006682  66c7020000           MOV word ptr [EDX],0x0
10006687  83c21a               ADD EDX,0x1a
1000668a  49                   DEC ECX
1000668b  75f5                 JNZ 0x10006682
1000668d  e98e040000           JMP 0x10006b20
10006692  bb0c190110           MOV EBX,0x1001190c
10006697  81c7440a0210         ADD EDI,0x10020a44
1000669d  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100066a4  897df4               MOV dword ptr [EBP + -0xc],EDI
100066a7  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
100066aa  66833800             CMP word ptr [EAX],0x0
100066ae  7406                 JZ 0x100066b6
100066b0  837d0800             CMP dword ptr [EBP + 0x8],0x0
100066b4  7551                 JNZ 0x10006707
100066b6  8b7bfc               MOV EDI,dword ptr [EBX + -0x4]
100066b9  393b                 CMP dword ptr [EBX],EDI
100066bb  7e4a                 JLE 0x10006707
100066bd  8b450c               MOV EAX,dword ptr [EBP + 0xc]
100066c0  6bc03e               IMUL EAX,EAX,0x3e
100066c3  03c7                 ADD EAX,EDI
100066c5  837dfc02             CMP dword ptr [EBP + -0x4],0x2
100066c9  8d0c4540090210       LEA ECX,[EAX*0x2 + 0x10020940]
100066d0  b801000000           MOV EAX,0x1
100066d5  894df8               MOV dword ptr [EBP + -0x8],ECX
100066d8  7d02                 JGE 0x100066dc
100066da  33c0                 XOR EAX,EAX
100066dc  c1e004               SHL EAX,0x4
100066df  8945f0               MOV dword ptr [EBP + -0x10],EAX
100066e2  0fbf4606             MOVSX EAX,word ptr [ESI + 0x6]
100066e6  0345f0               ADD EAX,dword ptr [EBP + -0x10]
100066e9  47                   INC EDI
100066ea  ff348528190110       PUSH dword ptr [EAX*0x4 + 0x10011928]
100066f1  e893efffff           CALL 0x10005689
100066f6  83c404               ADD ESP,0x4
100066f9  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
100066fc  8345f802             ADD dword ptr [EBP + -0x8],0x2
10006700  668901               MOV word ptr [ECX],AX
10006703  393b                 CMP dword ptr [EBX],EDI
10006705  7fdb                 JG 0x100066e2
10006707  83c304               ADD EBX,0x4
1000670a  ff45fc               INC dword ptr [EBP + -0x4]
1000670d  8345f402             ADD dword ptr [EBP + -0xc],0x2
10006711  81fb1c190110         CMP EBX,0x1001191c
10006717  728e                 JC 0x100066a7
10006719  e9f3030000           JMP 0x10006b11
1000671e  33db                 XOR EBX,EBX
10006720  8d7de0               LEA EDI,[EBP + -0x20]
10006723  0fbf152a0b0210       MOVSX EDX,word ptr [0x10020b2a]
1000672a  0fbf4e06             MOVSX ECX,word ptr [ESI + 0x6]
1000672e  66895e1e             MOV word ptr [ESI + 0x1e],BX
10006732  33c0                 XOR EAX,EAX
10006734  ab                   STOSD ES:EDI
10006735  ab                   STOSD ES:EDI
10006736  ab                   STOSD ES:EDI
10006737  ab                   STOSD ES:EDI
10006738  f6c201               TEST DL,0x1
1000673b  0f84bb000000         JZ 0x100067fc
10006741  395d0c               CMP dword ptr [EBP + 0xc],EBX
10006744  0f84b2000000         JZ 0x100067fc
1000674a  8bc1                 MOV EAX,ECX
1000674c  d1f9                 SAR ECX,0x1
1000674e  66250100             AND AX,0x1
10006752  81f9b4000000         CMP ECX,0xb4
10006758  66894624             MOV word ptr [ESI + 0x24],AX
1000675c  7d35                 JGE 0x10006793
1000675e  8bc1                 MOV EAX,ECX
10006760  bf24000000           MOV EDI,0x24
10006765  99                   CDQ
10006766  f7ff                 IDIV EDI
10006768  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000676b  8bc1                 MOV EAX,ECX
1000676d  99                   CDQ
1000676e  f7ff                 IDIV EDI
10006770  8bc2                 MOV EAX,EDX
10006772  8bca                 MOV ECX,EDX
10006774  99                   CDQ
10006775  bf06000000           MOV EDI,0x6
1000677a  f7ff                 IDIV EDI
1000677c  c745f803000000       MOV dword ptr [EBP + -0x8],0x3
10006783  8945e4               MOV dword ptr [EBP + -0x1c],EAX
10006786  8bc1                 MOV EAX,ECX
10006788  99                   CDQ
10006789  f7ff                 IDIV EDI
1000678b  8955e8               MOV dword ptr [EBP + -0x18],EDX
1000678e  e912010000           JMP 0x100068a5
10006793  81f9f4000000         CMP ECX,0xf4
10006799  7d2e                 JGE 0x100067c9
1000679b  81e9b4000000         SUB ECX,0xb4
100067a1  8bc1                 MOV EAX,ECX
100067a3  83e030               AND EAX,0x30
100067a6  c1e804               SHR EAX,0x4
100067a9  8945e0               MOV dword ptr [EBP + -0x20],EAX
100067ac  8bc1                 MOV EAX,ECX
100067ae  83e00c               AND EAX,0xc
100067b1  83e103               AND ECX,0x3
100067b4  c1e802               SHR EAX,0x2
100067b7  894de8               MOV dword ptr [EBP + -0x18],ECX
100067ba  c745f804000000       MOV dword ptr [EBP + -0x8],0x4
100067c1  8945e4               MOV dword ptr [EBP + -0x1c],EAX
100067c4  e9dc000000           JMP 0x100068a5
100067c9  81f9ff000000         CMP ECX,0xff
100067cf  0f8fd0000000         JG 0x100068a5
100067d5  81e9f4000000         SUB ECX,0xf4
100067db  bf03000000           MOV EDI,0x3
100067e0  8bc1                 MOV EAX,ECX
100067e2  99                   CDQ
100067e3  f7ff                 IDIV EDI
100067e5  c745f805000000       MOV dword ptr [EBP + -0x8],0x5
100067ec  8945e0               MOV dword ptr [EBP + -0x20],EAX
100067ef  8bc1                 MOV EAX,ECX
100067f1  99                   CDQ
100067f2  f7ff                 IDIV EDI
100067f4  8955e4               MOV dword ptr [EBP + -0x1c],EDX
100067f7  e9a9000000           JMP 0x100068a5
100067fc  66c746240000         MOV word ptr [ESI + 0x24],0x0
10006802  81f990010000         CMP ECX,0x190
10006808  7d34                 JGE 0x1000683e
1000680a  8bd9                 MOV EBX,ECX
1000680c  bf05000000           MOV EDI,0x5
10006811  c1fb04               SAR EBX,0x4
10006814  8bc3                 MOV EAX,EBX
10006816  99                   CDQ
10006817  f7ff                 IDIV EDI
10006819  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000681c  8bc3                 MOV EAX,EBX
1000681e  99                   CDQ
1000681f  f7ff                 IDIV EDI
10006821  8bc1                 MOV EAX,ECX
10006823  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10006826  83e00c               AND EAX,0xc
10006829  83e103               AND ECX,0x3
1000682c  c1e802               SHR EAX,0x2
1000682f  894dec               MOV dword ptr [EBP + -0x14],ECX
10006832  c745f800000000       MOV dword ptr [EBP + -0x8],0x0
10006839  8945e8               MOV dword ptr [EBP + -0x18],EAX
1000683c  eb67                 JMP 0x100068a5
1000683e  81f9f4010000         CMP ECX,0x1f4
10006844  7d2f                 JGE 0x10006875
10006846  81e990010000         SUB ECX,0x190
1000684c  bb05000000           MOV EBX,0x5
10006851  8bf9                 MOV EDI,ECX
10006853  c1ff02               SAR EDI,0x2
10006856  8bc7                 MOV EAX,EDI
10006858  99                   CDQ
10006859  f7fb                 IDIV EBX
1000685b  83e103               AND ECX,0x3
1000685e  8945e0               MOV dword ptr [EBP + -0x20],EAX
10006861  8bc7                 MOV EAX,EDI
10006863  894de8               MOV dword ptr [EBP + -0x18],ECX
10006866  99                   CDQ
10006867  f7fb                 IDIV EBX
10006869  c745f801000000       MOV dword ptr [EBP + -0x8],0x1
10006870  8955e4               MOV dword ptr [EBP + -0x1c],EDX
10006873  eb30                 JMP 0x100068a5
10006875  81f900020000         CMP ECX,0x200
1000687b  7d28                 JGE 0x100068a5
1000687d  81e9f4010000         SUB ECX,0x1f4
10006883  bf03000000           MOV EDI,0x3
10006888  8bc1                 MOV EAX,ECX
1000688a  99                   CDQ
1000688b  66c7461e0100         MOV word ptr [ESI + 0x1e],0x1
10006891  f7ff                 IDIV EDI
10006893  c745f802000000       MOV dword ptr [EBP + -0x8],0x2
1000689a  8945e0               MOV dword ptr [EBP + -0x20],EAX
1000689d  8bc1                 MOV EAX,ECX
1000689f  99                   CDQ
100068a0  f7ff                 IDIV EDI
100068a2  8955e4               MOV dword ptr [EBP + -0x1c],EDX
100068a5  668b460a             MOV AX,word ptr [ESI + 0xa]
100068a9  663d0200             CMP AX,0x2
100068ad  750c                 JNZ 0x100068bb
100068af  66837e0c01           CMP word ptr [ESI + 0xc],0x1
100068b4  1bff                 SBB EDI,EDI
100068b6  83c702               ADD EDI,0x2
100068b9  eb02                 JMP 0x100068bd
100068bb  33ff                 XOR EDI,EDI
100068bd  663d0200             CMP AX,0x2
100068c1  0f85e9010000         JNZ 0x10006ab0
100068c7  66837e0c00           CMP word ptr [ESI + 0xc],0x0
100068cc  0f8438010000         JZ 0x10006a0a
100068d2  8b750c               MOV ESI,dword ptr [EBP + 0xc]
100068d5  6bf67c               IMUL ESI,ESI,0x7c
100068d8  c745fc06000000       MOV dword ptr [EBP + -0x4],0x6
100068df  8d9e40090210         LEA EBX,[ESI + 0x10020940]
100068e5  ff75e0               PUSH dword ptr [EBP + -0x20]
100068e8  e89cedffff           CALL 0x10005689
100068ed  668903               MOV word ptr [EBX],AX
100068f0  83c404               ADD ESP,0x4
100068f3  83c302               ADD EBX,0x2
100068f6  ff4dfc               DEC dword ptr [EBP + -0x4]
100068f9  75ea                 JNZ 0x100068e5
100068fb  c745f403000000       MOV dword ptr [EBP + -0xc],0x3
10006902  8b5df8               MOV EBX,dword ptr [EBP + -0x8]
10006905  b903000000           MOV ECX,0x3
1000690a  6bdb03               IMUL EBX,EBX,0x3
1000690d  03df                 ADD EBX,EDI
1000690f  c1e304               SHL EBX,0x4
10006912  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006919  8b83a8190110         MOV EAX,dword ptr [EBX + 0x100119a8]
1000691f  83e806               SUB EAX,0x6
10006922  99                   CDQ
10006923  f7f9                 IDIV ECX
10006925  85c0                 TEST EAX,EAX
10006927  7e49                 JLE 0x10006972
10006929  8d8674090210         LEA EAX,[ESI + 0x10020974]
1000692f  8945f8               MOV dword ptr [EBP + -0x8],EAX
10006932  c745f003000000       MOV dword ptr [EBP + -0x10],0x3
10006939  8b7df8               MOV EDI,dword ptr [EBP + -0x8]
1000693c  ff75e0               PUSH dword ptr [EBP + -0x20]
1000693f  e845edffff           CALL 0x10005689
10006944  668907               MOV word ptr [EDI],AX
10006947  83c404               ADD ESP,0x4
1000694a  83c71a               ADD EDI,0x1a
1000694d  ff4df0               DEC dword ptr [EBP + -0x10]
10006950  75ea                 JNZ 0x1000693c
10006952  8b83a8190110         MOV EAX,dword ptr [EBX + 0x100119a8]
10006958  b903000000           MOV ECX,0x3
1000695d  83e806               SUB EAX,0x6
10006960  ff45f4               INC dword ptr [EBP + -0xc]
10006963  99                   CDQ
10006964  f7f9                 IDIV ECX
10006966  8345f802             ADD dword ptr [EBP + -0x8],0x2
1000696a  ff45fc               INC dword ptr [EBP + -0x4]
1000696d  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
10006970  7fc0                 JG 0x10006932
10006972  8d7de4               LEA EDI,[EBP + -0x1c]
10006975  81c3ac190110         ADD EBX,0x100119ac
1000697b  b903000000           MOV ECX,0x3
10006980  8b03                 MOV EAX,dword ptr [EBX]
10006982  99                   CDQ
10006983  f7f9                 IDIV ECX
10006985  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
1000698c  85c0                 TEST EAX,EAX
1000698e  7e52                 JLE 0x100069e2
10006990  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006993  6bc03e               IMUL EAX,EAX,0x3e
10006996  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10006999  8d0c456e090210       LEA ECX,[EAX*0x2 + 0x1002096e]
100069a0  894df8               MOV dword ptr [EBP + -0x8],ECX
100069a3  c745dc03000000       MOV dword ptr [EBP + -0x24],0x3
100069aa  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100069ad  8945f0               MOV dword ptr [EBP + -0x10],EAX
100069b0  ff37                 PUSH dword ptr [EDI]
100069b2  e8d2ecffff           CALL 0x10005689
100069b7  83c404               ADD ESP,0x4
100069ba  8b4df0               MOV ECX,dword ptr [EBP + -0x10]
100069bd  8345f01a             ADD dword ptr [EBP + -0x10],0x1a
100069c1  668901               MOV word ptr [ECX],AX
100069c4  ff4ddc               DEC dword ptr [EBP + -0x24]
100069c7  75e7                 JNZ 0x100069b0
100069c9  b903000000           MOV ECX,0x3
100069ce  8b03                 MOV EAX,dword ptr [EBX]
100069d0  ff45f4               INC dword ptr [EBP + -0xc]
100069d3  ff45fc               INC dword ptr [EBP + -0x4]
100069d6  99                   CDQ
100069d7  f7f9                 IDIV ECX
100069d9  8345f802             ADD dword ptr [EBP + -0x8],0x2
100069dd  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
100069e0  7fc1                 JG 0x100069a3
100069e2  83c704               ADD EDI,0x4
100069e5  83c304               ADD EBX,0x4
100069e8  8d45f0               LEA EAX,[EBP + -0x10]
100069eb  3bf8                 CMP EDI,EAX
100069ed  728c                 JC 0x1000697b
100069ef  8d8e86090210         LEA ECX,[ESI + 0x10020986]
100069f5  ba03000000           MOV EDX,0x3
100069fa  66c7010000           MOV word ptr [ECX],0x0
100069ff  83c11a               ADD ECX,0x1a
10006a02  4a                   DEC EDX
10006a03  75f5                 JNZ 0x100069fa
10006a05  e916010000           JMP 0x10006b20
10006a0a  8d75e0               LEA ESI,[EBP + -0x20]
10006a0d  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10006a10  6bc003               IMUL EAX,EAX,0x3
10006a13  03c7                 ADD EAX,EDI
10006a15  c1e004               SHL EAX,0x4
10006a18  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
10006a1f  8db8a8190110         LEA EDI,[EAX + 0x100119a8]
10006a25  b903000000           MOV ECX,0x3
10006a2a  8b07                 MOV EAX,dword ptr [EDI]
10006a2c  99                   CDQ
10006a2d  f7f9                 IDIV ECX
10006a2f  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006a36  85c0                 TEST EAX,EAX
10006a38  7e4b                 JLE 0x10006a85
10006a3a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006a3d  6bc03e               IMUL EAX,EAX,0x3e
10006a40  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10006a43  8d1c456e090210       LEA EBX,[EAX*0x2 + 0x1002096e]
10006a4a  c745f003000000       MOV dword ptr [EBP + -0x10],0x3
10006a51  895df8               MOV dword ptr [EBP + -0x8],EBX
10006a54  ff36                 PUSH dword ptr [ESI]
10006a56  e82eecffff           CALL 0x10005689
10006a5b  83c404               ADD ESP,0x4
10006a5e  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10006a61  8345f81a             ADD dword ptr [EBP + -0x8],0x1a
10006a65  668901               MOV word ptr [ECX],AX
10006a68  ff4df0               DEC dword ptr [EBP + -0x10]
10006a6b  75e7                 JNZ 0x10006a54
10006a6d  83c302               ADD EBX,0x2
10006a70  b903000000           MOV ECX,0x3
10006a75  8b07                 MOV EAX,dword ptr [EDI]
10006a77  ff45f4               INC dword ptr [EBP + -0xc]
10006a7a  99                   CDQ
10006a7b  f7f9                 IDIV ECX
10006a7d  ff45fc               INC dword ptr [EBP + -0x4]
10006a80  3b45fc               CMP EAX,dword ptr [EBP + -0x4]
10006a83  7fc5                 JG 0x10006a4a
10006a85  83c604               ADD ESI,0x4
10006a88  83c704               ADD EDI,0x4
10006a8b  8d45f0               LEA EAX,[EBP + -0x10]
10006a8e  3bf0                 CMP ESI,EAX
10006a90  7293                 JC 0x10006a25
10006a92  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006a95  b903000000           MOV ECX,0x3
10006a9a  6bc07c               IMUL EAX,EAX,0x7c
10006a9d  8d9086090210         LEA EDX,[EAX + 0x10020986]
10006aa3  66c7020000           MOV word ptr [EDX],0x0
10006aa8  83c21a               ADD EDX,0x1a
10006aab  49                   DEC ECX
10006aac  75f5                 JNZ 0x10006aa3
10006aae  eb70                 JMP 0x10006b20
10006ab0  8d75e0               LEA ESI,[EBP + -0x20]
10006ab3  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10006ab6  6bc003               IMUL EAX,EAX,0x3
10006ab9  03c7                 ADD EAX,EDI
10006abb  c1e004               SHL EAX,0x4
10006abe  c745f400000000       MOV dword ptr [EBP + -0xc],0x0
10006ac5  8db8a8190110         LEA EDI,[EAX + 0x100119a8]
10006acb  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10006ad2  833f00               CMP dword ptr [EDI],0x0
10006ad5  7e2d                 JLE 0x10006b04
10006ad7  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006ada  6bc03e               IMUL EAX,EAX,0x3e
10006add  0345f4               ADD EAX,dword ptr [EBP + -0xc]
10006ae0  8d1c4540090210       LEA EBX,[EAX*0x2 + 0x10020940]
10006ae7  ff36                 PUSH dword ptr [ESI]
10006ae9  e89bebffff           CALL 0x10005689
10006aee  668903               MOV word ptr [EBX],AX
10006af1  83c404               ADD ESP,0x4
10006af4  83c302               ADD EBX,0x2
10006af7  ff45f4               INC dword ptr [EBP + -0xc]
10006afa  ff45fc               INC dword ptr [EBP + -0x4]
10006afd  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10006b00  3907                 CMP dword ptr [EDI],EAX
10006b02  7fe3                 JG 0x10006ae7
10006b04  83c604               ADD ESI,0x4
10006b07  83c704               ADD EDI,0x4
10006b0a  8d45f0               LEA EAX,[EBP + -0x10]
10006b0d  3bf0                 CMP ESI,EAX
10006b0f  72ba                 JC 0x10006acb
10006b11  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10006b14  6bc07c               IMUL EAX,EAX,0x7c
10006b17  66c7806c0902100000   MOV word ptr [EAX + 0x1002096c],0x0
10006b20  5f                   POP EDI
10006b21  5e                   POP ESI
10006b22  5b                   POP EBX
10006b23  8be5                 MOV ESP,EBP
10006b25  5d                   POP EBP
10006b26  c3                   RET

; ==== FUNCTION FUN_10006b27 entry=10006b27 sig=ushort __cdecl FUN_10006b27(uint param_1, ushort param_2)
10006b27  53                   PUSH EBX
10006b28  56                   PUSH ESI
10006b29  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
10006b2d  57                   PUSH EDI
10006b2e  668b7c2414           MOV DI,word ptr [ESP + 0x14]
10006b33  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10006b37  c1fb03               SAR EBX,0x3
10006b3a  83e607               AND ESI,0x7
10006b3d  85db                 TEST EBX,EBX
10006b3f  7e35                 JLE 0x10006b76
10006b41  6a08                 PUSH 0x8
10006b43  e8aec5ffff           CALL 0x100030f6
10006b48  0fb7c8               MOVZX ECX,AX
10006b4b  668bc7               MOV AX,DI
10006b4e  83c404               ADD ESP,0x4
10006b51  66c1e807             SHR AX,0x7
10006b55  03c9                 ADD ECX,ECX
10006b57  0fb7d0               MOVZX EDX,AX
10006b5a  66c1e708             SHL DI,0x8
10006b5e  33ca                 XOR ECX,EDX
10006b60  81e1fe010000         AND ECX,0x1fe
10006b66  668b8198410110       MOV AX,word ptr [ECX + 0x10014198]
10006b6d  6633c7               XOR AX,DI
10006b70  4b                   DEC EBX
10006b71  668bf8               MOV DI,AX
10006b74  75cb                 JNZ 0x10006b41
10006b76  85f6                 TEST ESI,ESI
10006b78  7e2e                 JLE 0x10006ba8
10006b7a  668bc7               MOV AX,DI
10006b7d  6a01                 PUSH 0x1
10006b7f  66250080             AND AX,0x8000
10006b83  8d3c7d00000000       LEA EDI,[EDI*0x2 + 0x0]
10006b8a  663d0100             CMP AX,0x1
10006b8e  1bdb                 SBB EBX,EBX
10006b90  e861c5ffff           CALL 0x100030f6
10006b95  43                   INC EBX
10006b96  83c404               ADD ESP,0x4
10006b99  0fb7c0               MOVZX EAX,AX
10006b9c  33d8                 XOR EBX,EAX
10006b9e  7405                 JZ 0x10006ba5
10006ba0  6681f70580           XOR DI,0x8005
10006ba5  4e                   DEC ESI
10006ba6  75d2                 JNZ 0x10006b7a
10006ba8  668bc7               MOV AX,DI
10006bab  5f                   POP EDI
10006bac  5e                   POP ESI
10006bad  5b                   POP EBX
10006bae  c3                   RET
; undefined 1 bytes at 10006baf

; ==== FUNCTION __ftol entry=10006bb0 sig=longlong __stdcall __ftol(void)
10006bb0  55                   PUSH EBP
10006bb1  8bec                 MOV EBP,ESP
10006bb3  83c4f4               ADD ESP,-0xc
10006bb6  9bd97dfe             FSTCW word ptr [EBP + -0x2]
10006bba  9b                   WAIT
10006bbb  668b45fe             MOV AX,word ptr [EBP + -0x2]
10006bbf  80cc0c               OR AH,0xc
10006bc2  668945fc             MOV word ptr [EBP + -0x4],AX
10006bc6  d96dfc               FLDCW word ptr [EBP + -0x4]
10006bc9  df7df4               FISTP qword ptr [EBP + -0xc]
10006bcc  d96dfe               FLDCW word ptr [EBP + -0x2]
10006bcf  8b45f4               MOV EAX,dword ptr [EBP + -0xc]
10006bd2  8b55f8               MOV EDX,dword ptr [EBP + -0x8]
10006bd5  c9                   LEAVE
10006bd6  c3                   RET
; undefined 9 bytes at 10006bd7

; ==== FUNCTION __fpmath entry=10006be0 sig=void __cdecl __fpmath(int param_1)
10006be0  e82b000000           CALL 0x10006c10
10006be5  e8e6060000           CALL 0x100072d0
10006bea  a3a4430110           MOV [0x100143a4],EAX
10006bef  e86c060000           CALL 0x10007260
10006bf4  dbe2                 FNCLEX
10006bf6  c3                   RET
; undefined 9 bytes at 10006bf7

; ==== FUNCTION FUN_10006c00 entry=10006c00 sig=undefined __stdcall FUN_10006c00(void)
10006c00  c3                   RET
; undefined 15 bytes at 10006c01

; ==== FUNCTION FUN_10006c10 entry=10006c10 sig=undefined __stdcall FUN_10006c10(void)
10006c10  c705e443011090740010 MOV dword ptr [0x100143e4],0x10007490
10006c1a  c705e843011010750010 MOV dword ptr [0x100143e8],0x10007510
10006c24  c705ec43011020740010 MOV dword ptr [0x100143ec],0x10007420
10006c2e  c705f0430110f0740010 MOV dword ptr [0x100143f0],0x100074f0
10006c38  b8b0780010           MOV EAX,0x100078b0
10006c3d  a3e0430110           MOV [0x100143e0],EAX
10006c42  a3f4430110           MOV [0x100143f4],EAX
10006c47  c3                   RET
; undefined 8 bytes at 10006c48

; ==== FUNCTION FID_conflict:_memcpy entry=10006c50 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10006c50  55                   PUSH EBP
10006c51  8bec                 MOV EBP,ESP
10006c53  57                   PUSH EDI
10006c54  56                   PUSH ESI
10006c55  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10006c58  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10006c5b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10006c5e  3bfe                 CMP EDI,ESI
10006c60  760c                 JBE 0x10006c6e
10006c62  8bc6                 MOV EAX,ESI
10006c64  03c1                 ADD EAX,ECX
10006c66  3bf8                 CMP EDI,EAX
10006c68  0f828e000000         JC 0x10006cfc
10006c6e  f7c703000000         TEST EDI,0x3
10006c74  7552                 JNZ 0x10006cc8
10006c76  8bd1                 MOV EDX,ECX
10006c78  83e203               AND EDX,0x3
10006c7b  c1e902               SHR ECX,0x2
10006c7e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006c80::switchD:
10006c80  ff2495886c0010       JMP dword ptr [EDX*0x4 + 0x10006c88]
; undefined 1 bytes at 10006c87
switchD_10006c80::switchdataD_10006c88:
10006c88  addr 10006cc0
10006c8c  addr 10006cbc
10006c90  addr 10006cac
10006c94  addr 10006c98
switchD_10006c80::caseD_3:
10006c98  668b06               MOV AX,word ptr [ESI]
10006c9b  668907               MOV word ptr [EDI],AX
10006c9e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10006ca1  884702               MOV byte ptr [EDI + 0x2],AL
10006ca4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006ca7  5e                   POP ESI
10006ca8  5f                   POP EDI
10006ca9  c9                   LEAVE
10006caa  c3                   RET
; undefined 1 bytes at 10006cab
switchD_10006c80::caseD_2:
10006cac  668b06               MOV AX,word ptr [ESI]
10006caf  668907               MOV word ptr [EDI],AX
10006cb2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006cb5  5e                   POP ESI
10006cb6  5f                   POP EDI
10006cb7  c9                   LEAVE
10006cb8  c3                   RET

; ==== FUNCTION FUN_10006cb9 entry=10006cb9 sig=undefined4 __stdcall FUN_10006cb9(void)
10006cb9  2e8bc0               MOV EAX,EAX
switchD_10006c80::caseD_1:
10006cbc  8a06                 MOV AL,byte ptr [ESI]
10006cbe  8807                 MOV byte ptr [EDI],AL
switchD_10006c80::caseD_0:
10006cc0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006cc3  5e                   POP ESI
10006cc4  5f                   POP EDI
10006cc5  c9                   LEAVE
10006cc6  c3                   RET
; undefined 1 bytes at 10006cc7
10006cc8  83f90c               CMP ECX,0xc
10006ccb  7623                 JBE 0x10006cf0
10006ccd  8bd7                 MOV EDX,EDI
10006ccf  f7da                 NEG EDX
10006cd1  83e203               AND EDX,0x3
10006cd4  2bca                 SUB ECX,EDX
10006cd6  8bc1                 MOV EAX,ECX
10006cd8  8bca                 MOV ECX,EDX
10006cda  f3a4                 MOVSB.REP ES:EDI,ESI
10006cdc  8bc8                 MOV ECX,EAX
10006cde  83e003               AND EAX,0x3
10006ce1  c1e902               SHR ECX,0x2
10006ce4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006ce6::switchD:
10006ce6  ff2485886c0010       JMP dword ptr [EAX*0x4 + 0x10006c88]

; ==== FUNCTION FUN_10006ced entry=10006ced sig=undefined4 __fastcall FUN_10006ced(int param_1)
10006ced  2e8bc0               MOV EAX,EAX
10006cf0  f3a4                 MOVSB.REP ES:EDI,ESI
10006cf2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006cf5  5e                   POP ESI
10006cf6  5f                   POP EDI
10006cf7  c9                   LEAVE
10006cf8  c3                   RET

; ==== FUNCTION FUN_10006cf9 entry=10006cf9 sig=undefined4 __fastcall FUN_10006cf9(uint param_1, int param_2)
10006cf9  2e8bc0               MOV EAX,EAX
10006cfc  fd                   STD
10006cfd  03f1                 ADD ESI,ECX
10006cff  03f9                 ADD EDI,ECX
10006d01  f7c703000000         TEST EDI,0x3
10006d07  755f                 JNZ 0x10006d68
10006d09  8bd1                 MOV EDX,ECX
10006d0b  83e203               AND EDX,0x3
10006d0e  83ee04               SUB ESI,0x4
10006d11  83ef04               SUB EDI,0x4
10006d14  c1e902               SHR ECX,0x2
10006d17  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006d19::switchD:
10006d19  ff2495206d0010       JMP dword ptr [EDX*0x4 + 0x10006d20]
switchD_10006d19::switchdataD_10006d20:
10006d20  addr 10006d5e
10006d24  addr 10006d58
10006d28  addr 10006d48
10006d2c  addr 10006d30
switchD_10006d19::caseD_3:
10006d30  668b4602             MOV AX,word ptr [ESI + 0x2]
10006d34  66894702             MOV word ptr [EDI + 0x2],AX
10006d38  8a4601               MOV AL,byte ptr [ESI + 0x1]
10006d3b  884701               MOV byte ptr [EDI + 0x1],AL
10006d3e  fc                   CLD
10006d3f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006d42  5e                   POP ESI
10006d43  5f                   POP EDI
10006d44  c9                   LEAVE
10006d45  c3                   RET

; ==== FUNCTION FUN_10006d46 entry=10006d46 sig=undefined4 __stdcall FUN_10006d46(void)
10006d46  8bc0                 MOV EAX,EAX
switchD_10006d19::caseD_2:
10006d48  668b4602             MOV AX,word ptr [ESI + 0x2]
10006d4c  66894702             MOV word ptr [EDI + 0x2],AX
10006d50  fc                   CLD
10006d51  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006d54  5e                   POP ESI
10006d55  5f                   POP EDI
10006d56  c9                   LEAVE
10006d57  c3                   RET
switchD_10006d19::caseD_1:
10006d58  8a4603               MOV AL,byte ptr [ESI + 0x3]
10006d5b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10006d19::caseD_0:
10006d5e  fc                   CLD
10006d5f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006d62  5e                   POP ESI
10006d63  5f                   POP EDI
10006d64  c9                   LEAVE
10006d65  c3                   RET

; ==== FUNCTION FUN_10006d66 entry=10006d66 sig=undefined4 __fastcall FUN_10006d66(uint param_1, int param_2)
10006d66  8bc0                 MOV EAX,EAX
10006d68  4e                   DEC ESI
10006d69  4f                   DEC EDI
10006d6a  83f90c               CMP ECX,0xc
10006d6d  7625                 JBE 0x10006d94
10006d6f  f7da                 NEG EDX
10006d71  83e203               AND EDX,0x3
10006d74  2bca                 SUB ECX,EDX
10006d76  8bc1                 MOV EAX,ECX
10006d78  8bca                 MOV ECX,EDX
10006d7a  f3a4                 MOVSB.REP ES:EDI,ESI
10006d7c  8bc8                 MOV ECX,EAX
10006d7e  83e003               AND EAX,0x3
10006d81  83ee03               SUB ESI,0x3
10006d84  83ef03               SUB EDI,0x3
10006d87  c1e902               SHR ECX,0x2
10006d8a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10006d8c::switchD:
10006d8c  ff2485206d0010       JMP dword ptr [EAX*0x4 + 0x10006d20]
; undefined 1 bytes at 10006d93
10006d94  f3a4                 MOVSB.REP ES:EDI,ESI
10006d96  fc                   CLD
10006d97  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10006d9a  5e                   POP ESI
10006d9b  5f                   POP EDI
10006d9c  c9                   LEAVE
10006d9d  c3                   RET
; undefined 2 bytes at 10006d9e

; ==== FUNCTION FUN_10006da0 entry=10006da0 sig=undefined4 __cdecl FUN_10006da0(undefined4 param_1)
10006da0  56                   PUSH ESI
10006da1  6a09                 PUSH 0x9
10006da3  e8480c0000           CALL 0x100079f0
10006da8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10006dac  83c404               ADD ESP,0x4
10006daf  8b35f8930110         MOV ESI,dword ptr [0x100193f8]
10006db5  6a09                 PUSH 0x9
10006db7  a3f8930110           MOV [0x100193f8],EAX
10006dbc  e89f0c0000           CALL 0x10007a60
10006dc1  83c404               ADD ESP,0x4
10006dc4  8bc6                 MOV EAX,ESI
10006dc6  5e                   POP ESI
10006dc7  c3                   RET
; undefined 8 bytes at 10006dc8

; ==== FUNCTION __callnewh entry=10006dd0 sig=int __cdecl __callnewh(size_t _Size)
10006dd0  6a09                 PUSH 0x9
10006dd2  e8190c0000           CALL 0x100079f0
10006dd7  83c404               ADD ESP,0x4
10006dda  a1f8930110           MOV EAX,[0x100193f8]
10006ddf  85c0                 TEST EAX,EAX
10006de1  741e                 JZ 0x10006e01
10006de3  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10006de7  51                   PUSH ECX
10006de8  ffd0                 CALL EAX
10006dea  83c404               ADD ESP,0x4
10006ded  85c0                 TEST EAX,EAX
10006def  7410                 JZ 0x10006e01
10006df1  6a09                 PUSH 0x9
10006df3  e8680c0000           CALL 0x10007a60
10006df8  83c404               ADD ESP,0x4
10006dfb  b801000000           MOV EAX,0x1
10006e00  c3                   RET
10006e01  6a09                 PUSH 0x9
10006e03  e8580c0000           CALL 0x10007a60
10006e08  83c404               ADD ESP,0x4
10006e0b  33c0                 XOR EAX,EAX
10006e0d  c3                   RET
; undefined 2 bytes at 10006e0e

; ==== FUNCTION FUN_10006e10 entry=10006e10 sig=undefined __stdcall FUN_10006e10(void)
10006e10  51                   PUSH ECX
10006e11  3d00100000           CMP EAX,0x1000
10006e16  8d4c2408             LEA ECX,[ESP + 0x8]
10006e1a  7214                 JC 0x10006e30
10006e1c  81e900100000         SUB ECX,0x1000
10006e22  2d00100000           SUB EAX,0x1000
10006e27  8501                 TEST dword ptr [ECX],EAX
10006e29  3d00100000           CMP EAX,0x1000
10006e2e  73ec                 JNC 0x10006e1c
10006e30  2bc8                 SUB ECX,EAX
10006e32  8bc4                 MOV EAX,ESP
10006e34  8501                 TEST dword ptr [ECX],EAX
10006e36  8be1                 MOV ESP,ECX
10006e38  8b08                 MOV ECX,dword ptr [EAX]
10006e3a  8b4004               MOV EAX,dword ptr [EAX + 0x4]
10006e3d  50                   PUSH EAX
10006e3e  c3                   RET
; undefined 1 bytes at 10006e3f

; ==== FUNCTION FUN_10006e40 entry=10006e40 sig=undefined4 __stdcall FUN_10006e40(undefined4 param_1, int param_2)
10006e40  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10006e44  83f801               CMP EAX,0x1
10006e47  0f85ec000000         JNZ 0x10006f39
10006e4d  ff1538210210         CALL dword ptr [0x10022138]
10006e53  833dd443011000       CMP dword ptr [0x100143d4],0x0
10006e5a  a3bc440110           MOV [0x100144bc],EAX
10006e5f  753e                 JNZ 0x10006e9f
10006e61  3c03                 CMP AL,0x3
10006e63  7511                 JNZ 0x10006e76
10006e65  a900000080           TEST EAX,0x80000000
10006e6a  740a                 JZ 0x10006e76
10006e6c  6a02                 PUSH 0x2
10006e6e  e89d1a0000           CALL 0x10008910
10006e73  83c404               ADD ESP,0x4
10006e76  68f4020110           PUSH 0x100102f4
10006e7b  ff1534210210         CALL dword ptr [0x10022134]
10006e81  85c0                 TEST EAX,EAX
10006e83  741a                 JZ 0x10006e9f
10006e85  68ec020110           PUSH 0x100102ec
10006e8a  50                   PUSH EAX
10006e8b  ff1530210210         CALL dword ptr [0x10022130]
10006e91  85c0                 TEST EAX,EAX
10006e93  740a                 JZ 0x10006e9f
10006e95  6a01                 PUSH 0x1
10006e97  e8741a0000           CALL 0x10008910
10006e9c  83c404               ADD ESP,0x4
10006e9f  e8ec0f0000           CALL 0x10007e90
10006ea4  33c9                 XOR ECX,ECX
10006ea6  8b15bc440110         MOV EDX,dword ptr [0x100144bc]
10006eac  8ace                 MOV CL,DH
10006eae  8bc2                 MOV EAX,EDX
10006eb0  25ff000000           AND EAX,0xff
10006eb5  ff05c0430110         INC dword ptr [0x100143c0]
10006ebb  c1ea10               SHR EDX,0x10
10006ebe  890dc8440110         MOV dword ptr [0x100144c8],ECX
10006ec4  a3c4440110           MOV [0x100144c4],EAX
10006ec9  8915bc440110         MOV dword ptr [0x100144bc],EDX
10006ecf  c1e008               SHL EAX,0x8
10006ed2  03c1                 ADD EAX,ECX
10006ed4  a3c0440110           MOV [0x100144c0],EAX
10006ed9  e8e20d0000           CALL 0x10007cc0
10006ede  85c0                 TEST EAX,EAX
10006ee0  750a                 JNZ 0x10006eec
10006ee2  e8c90f0000           CALL 0x10007eb0
10006ee7  33c0                 XOR EAX,EAX
10006ee9  c20c00               RET 0xc
10006eec  ff152c210210         CALL dword ptr [0x1002212c]
10006ef2  a3801c0210           MOV [0x10021c80],EAX
10006ef7  e874180000           CALL 0x10008770
10006efc  833d801c021000       CMP dword ptr [0x10021c80],0x0
10006f03  a3c4430110           MOV [0x100143c4],EAX
10006f08  7425                 JZ 0x10006f2f
10006f0a  85c0                 TEST EAX,EAX
10006f0c  7421                 JZ 0x10006f2f
10006f0e  e8ad0f0000           CALL 0x10007ec0
10006f13  e848180000           CALL 0x10008760
10006f18  e8c3120000           CALL 0x100081e0
10006f1d  e8de110000           CALL 0x10008100
10006f22  e8390c0000           CALL 0x10007b60
10006f27  b801000000           MOV EAX,0x1
10006f2c  c20c00               RET 0xc
10006f2f  e87c0f0000           CALL 0x10007eb0
10006f34  33c0                 XOR EAX,EAX
10006f36  c20c00               RET 0xc
10006f39  85c0                 TEST EAX,EAX
10006f3b  7539                 JNZ 0x10006f76
10006f3d  a1c0430110           MOV EAX,[0x100143c0]
10006f42  85c0                 TEST EAX,EAX
10006f44  7e2b                 JLE 0x10006f71
10006f46  48                   DEC EAX
10006f47  833df444011000       CMP dword ptr [0x100144f4],0x0
10006f4e  a3c0430110           MOV [0x100143c0],EAX
10006f53  7505                 JNZ 0x10006f5a
10006f55  e8560c0000           CALL 0x10007bb0
10006f5a  e841110000           CALL 0x100080a0
10006f5f  e8bc0d0000           CALL 0x10007d20
10006f64  e8470f0000           CALL 0x10007eb0
10006f69  b801000000           MOV EAX,0x1
10006f6e  c20c00               RET 0xc
10006f71  33c0                 XOR EAX,EAX
10006f73  c20c00               RET 0xc
10006f76  83f803               CMP EAX,0x3
10006f79  750a                 JNZ 0x10006f85
10006f7b  6a00                 PUSH 0x0
10006f7d  e85e0e0000           CALL 0x10007de0
10006f82  83c404               ADD ESP,0x4
10006f85  b801000000           MOV EAX,0x1
10006f8a  c20c00               RET 0xc
; undefined 3 bytes at 10006f8d

; ==== FUNCTION entry entry=10006f90 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10006f90  53                   PUSH EBX
10006f91  56                   PUSH ESI
10006f92  57                   PUSH EDI
10006f93  bb01000000           MOV EBX,0x1
10006f98  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10006f9c  55                   PUSH EBP
10006f9d  3bfb                 CMP EDI,EBX
10006f9f  752a                 JNZ 0x10006fcb
10006fa1  011dc0430110         ADD dword ptr [0x100143c0],EBX
10006fa7  83ff01               CMP EDI,0x1
10006faa  7405                 JZ 0x10006fb1
10006fac  83ff02               CMP EDI,0x2
10006faf  754c                 JNZ 0x10006ffd
10006fb1  a1841c0210           MOV EAX,[0x10021c84]
10006fb6  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10006fba  85c0                 TEST EAX,EAX
10006fbc  742b                 JZ 0x10006fe9
10006fbe  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006fc2  56                   PUSH ESI
10006fc3  57                   PUSH EDI
10006fc4  55                   PUSH EBP
10006fc5  ffd0                 CALL EAX
10006fc7  8bd8                 MOV EBX,EAX
10006fc9  eb22                 JMP 0x10006fed
10006fcb  85ff                 TEST EDI,EDI
10006fcd  75d8                 JNZ 0x10006fa7
10006fcf  a1c0430110           MOV EAX,[0x100143c0]
10006fd4  85c0                 TEST EAX,EAX
10006fd6  7e08                 JLE 0x10006fe0
10006fd8  48                   DEC EAX
10006fd9  a3c0430110           MOV [0x100143c0],EAX
10006fde  ebc7                 JMP 0x10006fa7
10006fe0  33c0                 XOR EAX,EAX
10006fe2  5d                   POP EBP
10006fe3  5f                   POP EDI
10006fe4  5e                   POP ESI
10006fe5  5b                   POP EBX
10006fe6  c20c00               RET 0xc
10006fe9  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10006fed  85db                 TEST EBX,EBX
10006fef  7422                 JZ 0x10007013
10006ff1  56                   PUSH ESI
10006ff2  57                   PUSH EDI
10006ff3  55                   PUSH EBP
10006ff4  e847feffff           CALL 0x10006e40
10006ff9  8bd8                 MOV EBX,EAX
10006ffb  eb08                 JMP 0x10007005
10006ffd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10007001  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10007005  85db                 TEST EBX,EBX
10007007  740e                 JZ 0x10007017
10007009  56                   PUSH ESI
1000700a  57                   PUSH EDI
1000700b  55                   PUSH EBP
1000700c  e87da7ffff           CALL 0x1000178e
10007011  8bd8                 MOV EBX,EAX
10007013  85db                 TEST EBX,EBX
10007015  750f                 JNZ 0x10007026
10007017  83ff01               CMP EDI,0x1
1000701a  750a                 JNZ 0x10007026
1000701c  e8ff0c0000           CALL 0x10007d20
10007021  e88a0e0000           CALL 0x10007eb0
10007026  85ff                 TEST EDI,EDI
10007028  7405                 JZ 0x1000702f
1000702a  83ff03               CMP EDI,0x3
1000702d  7522                 JNZ 0x10007051
1000702f  56                   PUSH ESI
10007030  57                   PUSH EDI
10007031  55                   PUSH EBP
10007032  e809feffff           CALL 0x10006e40
10007037  85c0                 TEST EAX,EAX
10007039  7502                 JNZ 0x1000703d
1000703b  33db                 XOR EBX,EBX
1000703d  85db                 TEST EBX,EBX
1000703f  7410                 JZ 0x10007051
10007041  a1841c0210           MOV EAX,[0x10021c84]
10007046  85c0                 TEST EAX,EAX
10007048  7407                 JZ 0x10007051
1000704a  56                   PUSH ESI
1000704b  57                   PUSH EDI
1000704c  55                   PUSH EBP
1000704d  ffd0                 CALL EAX
1000704f  8bd8                 MOV EBX,EAX
10007051  8bc3                 MOV EAX,EBX
10007053  5d                   POP EBP
10007054  5f                   POP EDI
10007055  5e                   POP ESI
10007056  5b                   POP EBX
10007057  c20c00               RET 0xc
; undefined 6 bytes at 1000705a

; ==== FUNCTION __amsg_exit entry=10007060 sig=void __cdecl __amsg_exit(int param_1)
10007060  a1d0430110           MOV EAX,[0x100143d0]
10007065  83f801               CMP EAX,0x1
10007068  740d                 JZ 0x10007077
1000706a  85c0                 TEST EAX,EAX
1000706c  750e                 JNZ 0x1000707c
1000706e  833dd443011001       CMP dword ptr [0x100143d4],0x1
10007075  7505                 JNZ 0x1000707c
10007077  e8a4180000           CALL 0x10008920
1000707c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007080  50                   PUSH EAX
10007081  e8da180000           CALL 0x10008960
10007086  83c404               ADD ESP,0x4
10007089  68ff000000           PUSH 0xff
1000708e  ff15cc430110         CALL dword ptr [0x100143cc]
10007094  83c404               ADD ESP,0x4
10007097  c3                   RET
; undefined 8 bytes at 10007098

; ==== FUNCTION FUN_100070a0 entry=100070a0 sig=uint * __cdecl FUN_100070a0(uint * param_1, char * param_2)
100070a0  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100070a4  57                   PUSH EDI
100070a5  53                   PUSH EBX
100070a6  56                   PUSH ESI
100070a7  8a11                 MOV DL,byte ptr [ECX]
100070a9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100070ad  84d2                 TEST DL,DL
100070af  7469                 JZ 0x1000711a
100070b1  8a7101               MOV DH,byte ptr [ECX + 0x1]
100070b4  84f6                 TEST DH,DH
100070b6  744f                 JZ 0x10007107
100070b8  8bf7                 MOV ESI,EDI
100070ba  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100070be  8a07                 MOV AL,byte ptr [EDI]
100070c0  46                   INC ESI
100070c1  38d0                 CMP AL,DL
100070c3  7415                 JZ 0x100070da
100070c5  84c0                 TEST AL,AL
100070c7  740b                 JZ 0x100070d4
100070c9  8a06                 MOV AL,byte ptr [ESI]
100070cb  46                   INC ESI
100070cc  38d0                 CMP AL,DL
100070ce  740a                 JZ 0x100070da
100070d0  84c0                 TEST AL,AL
100070d2  75f5                 JNZ 0x100070c9
100070d4  5e                   POP ESI
100070d5  5b                   POP EBX
100070d6  5f                   POP EDI
100070d7  33c0                 XOR EAX,EAX
100070d9  c3                   RET
100070da  8a06                 MOV AL,byte ptr [ESI]
100070dc  46                   INC ESI
100070dd  38f0                 CMP AL,DH
100070df  75eb                 JNZ 0x100070cc
100070e1  8d7eff               LEA EDI,[ESI + -0x1]
100070e4  8a6102               MOV AH,byte ptr [ECX + 0x2]
100070e7  84e4                 TEST AH,AH
100070e9  7428                 JZ 0x10007113
100070eb  8a06                 MOV AL,byte ptr [ESI]
100070ed  83c602               ADD ESI,0x2
100070f0  38e0                 CMP AL,AH
100070f2  75c4                 JNZ 0x100070b8
100070f4  8a4103               MOV AL,byte ptr [ECX + 0x3]
100070f7  84c0                 TEST AL,AL
100070f9  7418                 JZ 0x10007113
100070fb  8a66ff               MOV AH,byte ptr [ESI + -0x1]
100070fe  83c102               ADD ECX,0x2
10007101  38e0                 CMP AL,AH
10007103  74df                 JZ 0x100070e4
10007105  ebb1                 JMP 0x100070b8
10007107  33c0                 XOR EAX,EAX
10007109  5e                   POP ESI
1000710a  5b                   POP EBX
1000710b  5f                   POP EDI
1000710c  8ac2                 MOV AL,DL
1000710e  e9531a0000           JMP 0x10008b66
10007113  8d47ff               LEA EAX,[EDI + -0x1]
10007116  5e                   POP ESI
10007117  5b                   POP EBX
10007118  5f                   POP EDI
10007119  c3                   RET
1000711a  8bc7                 MOV EAX,EDI
1000711c  5e                   POP ESI
1000711d  5b                   POP EBX
1000711e  5f                   POP EDI
1000711f  c3                   RET

; ==== FUNCTION _strlen entry=10007120 sig=size_t __cdecl _strlen(char * _Str)
10007120  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007124  f7c103000000         TEST ECX,0x3
1000712a  7414                 JZ 0x10007140
1000712c  8a01                 MOV AL,byte ptr [ECX]
1000712e  41                   INC ECX
1000712f  84c0                 TEST AL,AL
10007131  7440                 JZ 0x10007173
10007133  f7c103000000         TEST ECX,0x3
10007139  75f1                 JNZ 0x1000712c
1000713b  0500000000           ADD EAX,0x0
10007140  8b01                 MOV EAX,dword ptr [ECX]
10007142  bafffefe7e           MOV EDX,0x7efefeff
10007147  03d0                 ADD EDX,EAX
10007149  83f0ff               XOR EAX,0xffffffff
1000714c  33c2                 XOR EAX,EDX
1000714e  83c104               ADD ECX,0x4
10007151  a900010181           TEST EAX,0x81010100
10007156  74e8                 JZ 0x10007140
10007158  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000715b  84c0                 TEST AL,AL
1000715d  7432                 JZ 0x10007191
1000715f  84e4                 TEST AH,AH
10007161  7424                 JZ 0x10007187
10007163  a90000ff00           TEST EAX,0xff0000
10007168  7413                 JZ 0x1000717d
1000716a  a9000000ff           TEST EAX,0xff000000
1000716f  7402                 JZ 0x10007173
10007171  ebcd                 JMP 0x10007140
10007173  8d41ff               LEA EAX,[ECX + -0x1]
10007176  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000717a  2bc1                 SUB EAX,ECX
1000717c  c3                   RET
1000717d  8d41fe               LEA EAX,[ECX + -0x2]
10007180  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007184  2bc1                 SUB EAX,ECX
10007186  c3                   RET
10007187  8d41fd               LEA EAX,[ECX + -0x3]
1000718a  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000718e  2bc1                 SUB EAX,ECX
10007190  c3                   RET
10007191  8d41fc               LEA EAX,[ECX + -0x4]
10007194  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10007198  2bc1                 SUB EAX,ECX
1000719a  c3                   RET
; undefined 5 bytes at 1000719b

; ==== FUNCTION _memset entry=100071a0 sig=void * __cdecl _memset(void * _Dst, int _Val, size_t _Size)
100071a0  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
100071a4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100071a8  85d2                 TEST EDX,EDX
100071aa  7447                 JZ 0x100071f3
100071ac  33c0                 XOR EAX,EAX
100071ae  8a442408             MOV AL,byte ptr [ESP + 0x8]
100071b2  57                   PUSH EDI
100071b3  8bf9                 MOV EDI,ECX
100071b5  83fa04               CMP EDX,0x4
100071b8  722d                 JC 0x100071e7
100071ba  f7d9                 NEG ECX
100071bc  83e103               AND ECX,0x3
100071bf  7408                 JZ 0x100071c9
100071c1  2bd1                 SUB EDX,ECX
100071c3  8807                 MOV byte ptr [EDI],AL
100071c5  47                   INC EDI
100071c6  49                   DEC ECX
100071c7  75fa                 JNZ 0x100071c3
100071c9  8bc8                 MOV ECX,EAX
100071cb  c1e008               SHL EAX,0x8
100071ce  03c1                 ADD EAX,ECX
100071d0  8bc8                 MOV ECX,EAX
100071d2  c1e010               SHL EAX,0x10
100071d5  03c1                 ADD EAX,ECX
100071d7  8bca                 MOV ECX,EDX
100071d9  83e203               AND EDX,0x3
100071dc  c1e902               SHR ECX,0x2
100071df  7406                 JZ 0x100071e7
100071e1  f3ab                 STOSD.REP ES:EDI
100071e3  85d2                 TEST EDX,EDX
100071e5  7406                 JZ 0x100071ed
100071e7  8807                 MOV byte ptr [EDI],AL
100071e9  47                   INC EDI
100071ea  4a                   DEC EDX
100071eb  75fa                 JNZ 0x100071e7
100071ed  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100071f1  5f                   POP EDI
100071f2  c3                   RET
100071f3  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100071f7  c3                   RET
; undefined 8 bytes at 100071f8

; ==== FUNCTION FUN_10007200 entry=10007200 sig=undefined __stdcall FUN_10007200(uint param_1, int param_2, uint param_3, int param_4)
10007200  ba1a480110           MOV EDX,0x1001481a
10007205  e9a11c0000           JMP 0x10008eab

; ==== FUNCTION FUN_1000720a entry=1000720a sig=undefined __cdecl FUN_1000720a(uint param_1, int param_2)
1000720a  ba8a480110           MOV EDX,0x1001488a
1000720f  e9171e0000           JMP 0x1000902b

; ==== FUNCTION FUN_10007214 entry=10007214 sig=undefined FUN_10007214(void)
10007214  ba6a480110           MOV EDX,0x1001486a
10007219  ebf4                 JMP 0x1000720f

; ==== FUNCTION FUN_1000721b entry=1000721b sig=undefined FUN_1000721b(void)
1000721b  baaa480110           MOV EDX,0x100148aa
10007220  ebed                 JMP 0x1000720f

; ==== FUNCTION FUN_10007222 entry=10007222 sig=undefined FUN_10007222(void)
10007222  ba1a480110           MOV EDX,0x1001481a
10007227  e9041c0000           JMP 0x10008e30

; ==== FUNCTION FUN_1000722c entry=1000722c sig=undefined FUN_1000722c(void)
1000722c  ba8a480110           MOV EDX,0x1001488a
10007231  e9381c0000           JMP 0x10008e6e

; ==== FUNCTION FUN_10007236 entry=10007236 sig=undefined FUN_10007236(void)
10007236  ba6a480110           MOV EDX,0x1001486a
1000723b  ebf4                 JMP 0x10007231

; ==== FUNCTION FUN_1000723d entry=1000723d sig=undefined FUN_1000723d(void)
1000723d  baaa480110           MOV EDX,0x100148aa
10007242  ebed                 JMP 0x10007231

; ==== FUNCTION FUN_10007244 entry=10007244 sig=undefined FUN_10007244(void)
10007244  cc                   INT3

; ==== FUNCTION FUN_10007245 entry=10007245 sig=undefined FUN_10007245(void)
10007245  cc                   INT3

; ==== FUNCTION FUN_10007246 entry=10007246 sig=undefined FUN_10007246(void)
10007246  cc                   INT3

; ==== FUNCTION FUN_10007247 entry=10007247 sig=undefined FUN_10007247(void)
10007247  cc                   INT3

; ==== FUNCTION FUN_10007248 entry=10007248 sig=undefined FUN_10007248(void)
10007248  cc                   INT3

; ==== FUNCTION FUN_10007249 entry=10007249 sig=undefined FUN_10007249(void)
10007249  cc                   INT3

; ==== FUNCTION FUN_1000724a entry=1000724a sig=undefined FUN_1000724a(void)
1000724a  cc                   INT3

; ==== FUNCTION FUN_1000724b entry=1000724b sig=undefined FUN_1000724b(void)
1000724b  cc                   INT3

; ==== FUNCTION FUN_1000724c entry=1000724c sig=undefined FUN_1000724c(void)
1000724c  cc                   INT3

; ==== FUNCTION FUN_1000724d entry=1000724d sig=undefined FUN_1000724d(void)
1000724d  cc                   INT3

; ==== FUNCTION FUN_1000724e entry=1000724e sig=undefined FUN_1000724e(void)
1000724e  cc                   INT3

; ==== FUNCTION FUN_1000724f entry=1000724f sig=undefined FUN_1000724f(void)
1000724f  cc                   INT3

; ==== FUNCTION FUN_10007250 entry=10007250 sig=int __cdecl FUN_10007250(uint param_1)
10007250  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007254  99                   CDQ
10007255  33c2                 XOR EAX,EDX
10007257  2bc2                 SUB EAX,EDX
10007259  c3                   RET
; undefined 6 bytes at 1000725a

; ==== FUNCTION __setdefaultprecision entry=10007260 sig=undefined __stdcall __setdefaultprecision(void)
10007260  6800000300           PUSH 0x30000
10007265  6800000100           PUSH 0x10000
1000726a  e8711e0000           CALL 0x100090e0
1000726f  83c408               ADD ESP,0x8
10007272  c3                   RET
; undefined 13 bytes at 10007273

; ==== FUNCTION __ms_p5_test_fdiv entry=10007280 sig=undefined1 __stdcall __ms_p5_test_fdiv(void)
10007280  83ec18               SUB ESP,0x18
10007283  c744240800000080     MOV dword ptr [ESP + 0x8],0x80000000
1000728b  c744240cffff4741     MOV dword ptr [ESP + 0xc],0x4147ffff
10007293  c7442400000000c0     MOV dword ptr [ESP],0xc0000000
1000729b  c74424047e015041     MOV dword ptr [ESP + 0x4],0x4150017e
100072a3  dd442400             FLD double ptr [ESP]
100072a7  dc742408             FDIV double ptr [ESP + 0x8]
100072ab  dc4c2408             FMUL double ptr [ESP + 0x8]
100072af  dc6c2400             FSUBR double ptr [ESP]
100072b3  dd5c2410             FSTP double ptr [ESP + 0x10]
100072b7  d9e8                 FLD1
100072b9  dc5c2410             FCOMP double ptr [ESP + 0x10]
100072bd  dfe0                 FNSTSW AX
100072bf  f6c401               TEST AH,0x1
100072c2  b801000000           MOV EAX,0x1
100072c7  7502                 JNZ 0x100072cb
100072c9  33c0                 XOR EAX,EAX
100072cb  83c418               ADD ESP,0x18
100072ce  c3                   RET
; undefined 1 bytes at 100072cf

; ==== FUNCTION FUN_100072d0 entry=100072d0 sig=undefined4 __stdcall FUN_100072d0(void)
100072d0  83ec14               SUB ESP,0x14
100072d3  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100072db  53                   PUSH EBX
100072dc  56                   PUSH ESI
100072dd  57                   PUSH EDI
100072de  55                   PUSH EBP
100072df  e89cffffff           CALL 0x10007280
100072e4  85c0                 TEST EAX,EAX
100072e6  740d                 JZ 0x100072f5
100072e8  b801000000           MOV EAX,0x1
100072ed  5d                   POP EBP
100072ee  5f                   POP EDI
100072ef  5e                   POP ESI
100072f0  5b                   POP EBX
100072f1  83c414               ADD ESP,0x14
100072f4  c3                   RET
100072f5  6878030110           PUSH 0x10010378
100072fa  ff1534210210         CALL dword ptr [0x10022134]
10007300  8bd8                 MOV EBX,EAX
10007302  85db                 TEST EBX,EBX
10007304  750a                 JNZ 0x10007310
10007306  33c0                 XOR EAX,EAX
10007308  5d                   POP EBP
10007309  5f                   POP EDI
1000730a  5e                   POP ESI
1000730b  5b                   POP EBX
1000730c  83c414               ADD ESP,0x14
1000730f  c3                   RET
10007310  6860030110           PUSH 0x10010360
10007315  8b3530210210         MOV ESI,dword ptr [0x10022130]
1000731b  53                   PUSH EBX
1000731c  ffd6                 CALL ESI
1000731e  89442414             MOV dword ptr [ESP + 0x14],EAX
10007322  85c0                 TEST EAX,EAX
10007324  750a                 JNZ 0x10007330
10007326  33c0                 XOR EAX,EAX
10007328  5d                   POP EBP
10007329  5f                   POP EDI
1000732a  5e                   POP ESI
1000732b  5b                   POP EBX
1000732c  83c414               ADD ESP,0x14
1000732f  c3                   RET
10007330  684c030110           PUSH 0x1001034c
10007335  53                   PUSH EBX
10007336  ffd6                 CALL ESI
10007338  85c0                 TEST EAX,EAX
1000733a  750a                 JNZ 0x10007346
1000733c  33c0                 XOR EAX,EAX
1000733e  5d                   POP EBP
1000733f  5f                   POP EDI
10007340  5e                   POP ESI
10007341  5b                   POP EBX
10007342  83c414               ADD ESP,0x14
10007345  c3                   RET
10007346  ffd0                 CALL EAX
10007348  8be8                 MOV EBP,EAX
1000734a  8d4c2418             LEA ECX,[ESP + 0x18]
1000734e  8d442410             LEA EAX,[ESP + 0x10]
10007352  50                   PUSH EAX
10007353  51                   PUSH ECX
10007354  55                   PUSH EBP
10007355  ff542420             CALL dword ptr [ESP + 0x20]
10007359  85c0                 TEST EAX,EAX
1000735b  750a                 JNZ 0x10007367
1000735d  33c0                 XOR EAX,EAX
1000735f  5d                   POP EBP
10007360  5f                   POP EDI
10007361  5e                   POP ESI
10007362  5b                   POP EBX
10007363  83c414               ADD ESP,0x14
10007366  c3                   RET
10007367  837c241001           CMP dword ptr [ESP + 0x10],0x1
1000736c  750a                 JNZ 0x10007378
1000736e  33c0                 XOR EAX,EAX
10007370  5d                   POP EBP
10007371  5f                   POP EDI
10007372  5e                   POP ESI
10007373  5b                   POP EBX
10007374  83c414               ADD ESP,0x14
10007377  c3                   RET
10007378  6834030110           PUSH 0x10010334
1000737d  53                   PUSH EBX
1000737e  ffd6                 CALL ESI
10007380  8bf8                 MOV EDI,EAX
10007382  85ff                 TEST EDI,EDI
10007384  750a                 JNZ 0x10007390
10007386  33c0                 XOR EAX,EAX
10007388  5d                   POP EBP
10007389  5f                   POP EDI
1000738a  5e                   POP ESI
1000738b  5b                   POP EBX
1000738c  83c414               ADD ESP,0x14
1000738f  c3                   RET
10007390  6820030110           PUSH 0x10010320
10007395  53                   PUSH EBX
10007396  ffd6                 CALL ESI
10007398  8bf0                 MOV ESI,EAX
1000739a  85f6                 TEST ESI,ESI
1000739c  750a                 JNZ 0x100073a8
1000739e  33c0                 XOR EAX,EAX
100073a0  5d                   POP EBP
100073a1  5f                   POP EDI
100073a2  5e                   POP ESI
100073a3  5b                   POP EBX
100073a4  83c414               ADD ESP,0x14
100073a7  c3                   RET
100073a8  33db                 XOR EBX,EBX
100073aa  b801000000           MOV EAX,0x1
100073af  8acb                 MOV CL,BL
100073b1  d3e0                 SHL EAX,CL
100073b3  85442410             TEST dword ptr [ESP + 0x10],EAX
100073b7  740f                 JZ 0x100073c8
100073b9  50                   PUSH EAX
100073ba  ffd6                 CALL ESI
100073bc  50                   PUSH EAX
100073bd  ffd7                 CALL EDI
100073bf  e8bcfeffff           CALL 0x10007280
100073c4  85c0                 TEST EAX,EAX
100073c6  7508                 JNZ 0x100073d0
100073c8  43                   INC EBX
100073c9  83fb20               CMP EBX,0x20
100073cc  7cdc                 JL 0x100073aa
100073ce  eb08                 JMP 0x100073d8
100073d0  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
100073d8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100073dc  50                   PUSH EAX
100073dd  ffd6                 CALL ESI
100073df  50                   PUSH EAX
100073e0  ffd7                 CALL EDI
100073e2  85c0                 TEST EAX,EAX
100073e4  7525                 JNZ 0x1000740b
100073e6  8d442410             LEA EAX,[ESP + 0x10]
100073ea  8d4c241c             LEA ECX,[ESP + 0x1c]
100073ee  50                   PUSH EAX
100073ef  51                   PUSH ECX
100073f0  55                   PUSH EBP
100073f1  ff542420             CALL dword ptr [ESP + 0x20]
100073f5  85c0                 TEST EAX,EAX
100073f7  7508                 JNZ 0x10007401
100073f9  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100073fd  8944241c             MOV dword ptr [ESP + 0x1c],EAX
10007401  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10007405  50                   PUSH EAX
10007406  ffd6                 CALL ESI
10007408  50                   PUSH EAX
10007409  ffd7                 CALL EDI
1000740b  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000740f  5d                   POP EBP
10007410  5f                   POP EDI
10007411  5e                   POP ESI
10007412  5b                   POP EBX
10007413  83c414               ADD ESP,0x14
10007416  c3                   RET
; undefined 9 bytes at 10007417

; ==== FUNCTION FUN_10007420 entry=10007420 sig=undefined __cdecl FUN_10007420(char * param_1)
10007420  56                   PUSH ESI
10007421  57                   PUSH EDI
10007422  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007426  0fbe06               MOVSX EAX,byte ptr [ESI]
10007429  50                   PUSH EAX
1000742a  e8c11e0000           CALL 0x100092f0
1000742f  83c404               ADD ESP,0x4
10007432  83f865               CMP EAX,0x65
10007435  7434                 JZ 0x1000746b
10007437  bf01000000           MOV EDI,0x1
1000743c  46                   INC ESI
1000743d  393dd0480110         CMP dword ptr [0x100148d0],EDI
10007443  7e10                 JLE 0x10007455
10007445  0fbe06               MOVSX EAX,byte ptr [ESI]
10007448  6a04                 PUSH 0x4
1000744a  50                   PUSH EAX
1000744b  e8001e0000           CALL 0x10009250
10007450  83c408               ADD ESP,0x8
10007453  eb12                 JMP 0x10007467
10007455  0fbe0e               MOVSX ECX,byte ptr [ESI]
10007458  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000745e  33c0                 XOR EAX,EAX
10007460  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
10007464  83e004               AND EAX,0x4
10007467  85c0                 TEST EAX,EAX
10007469  75d1                 JNZ 0x1000743c
1000746b  8a0e                 MOV CL,byte ptr [ESI]
1000746d  a0d4480110           MOV AL,[0x100148d4]
10007472  8806                 MOV byte ptr [ESI],AL
10007474  46                   INC ESI
10007475  8a16                 MOV DL,byte ptr [ESI]
10007477  8ac1                 MOV AL,CL
10007479  8806                 MOV byte ptr [ESI],AL
1000747b  8aca                 MOV CL,DL
1000747d  46                   INC ESI
1000747e  84c0                 TEST AL,AL
10007480  75f3                 JNZ 0x10007475
10007482  5f                   POP EDI
10007483  5e                   POP ESI
10007484  c3                   RET
; undefined 11 bytes at 10007485

; ==== FUNCTION FUN_10007490 entry=10007490 sig=undefined __cdecl FUN_10007490(char * param_1)
10007490  8b542404             MOV EDX,dword ptr [ESP + 0x4]
10007494  803a00               CMP byte ptr [EDX],0x0
10007497  740f                 JZ 0x100074a8
10007499  a0d4480110           MOV AL,[0x100148d4]
1000749e  3802                 CMP byte ptr [EDX],AL
100074a0  7406                 JZ 0x100074a8
100074a2  42                   INC EDX
100074a3  803a00               CMP byte ptr [EDX],0x0
100074a6  75f1                 JNZ 0x10007499
100074a8  8bc2                 MOV EAX,EDX
100074aa  42                   INC EDX
100074ab  803800               CMP byte ptr [EAX],0x0
100074ae  7438                 JZ 0x100074e8
100074b0  803a00               CMP byte ptr [EDX],0x0
100074b3  7410                 JZ 0x100074c5
100074b5  8a02                 MOV AL,byte ptr [EDX]
100074b7  3c65                 CMP AL,0x65
100074b9  740a                 JZ 0x100074c5
100074bb  3c45                 CMP AL,0x45
100074bd  7406                 JZ 0x100074c5
100074bf  42                   INC EDX
100074c0  803a00               CMP byte ptr [EDX],0x0
100074c3  75f0                 JNZ 0x100074b5
100074c5  8bc2                 MOV EAX,EDX
100074c7  4a                   DEC EDX
100074c8  803a30               CMP byte ptr [EDX],0x30
100074cb  7506                 JNZ 0x100074d3
100074cd  4a                   DEC EDX
100074ce  803a30               CMP byte ptr [EDX],0x30
100074d1  74fa                 JZ 0x100074cd
100074d3  8a0dd4480110         MOV CL,byte ptr [0x100148d4]
100074d9  380a                 CMP byte ptr [EDX],CL
100074db  7501                 JNZ 0x100074de
100074dd  4a                   DEC EDX
100074de  8a08                 MOV CL,byte ptr [EAX]
100074e0  42                   INC EDX
100074e1  40                   INC EAX
100074e2  880a                 MOV byte ptr [EDX],CL
100074e4  84c9                 TEST CL,CL
100074e6  75f6                 JNZ 0x100074de
100074e8  c3                   RET
; undefined 7 bytes at 100074e9

; ==== FUNCTION FUN_100074f0 entry=100074f0 sig=bool __cdecl FUN_100074f0(double * param_1)
100074f0  d9ee                 FLDZ
100074f2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100074f6  dc18                 FCOMP double ptr [EAX]
100074f8  dfe0                 FNSTSW AX
100074fa  f6c441               TEST AH,0x41
100074fd  b801000000           MOV EAX,0x1
10007502  7502                 JNZ 0x10007506
10007504  33c0                 XOR EAX,EAX
10007506  c3                   RET
; undefined 9 bytes at 10007507

; ==== FUNCTION FUN_10007510 entry=10007510 sig=undefined __cdecl FUN_10007510(int param_1, float * param_2, char * param_3)
10007510  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10007514  83ec0c               SUB ESP,0xc
10007517  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000751c  50                   PUSH EAX
1000751d  7422                 JZ 0x10007541
1000751f  8d4c2408             LEA ECX,[ESP + 0x8]
10007523  51                   PUSH ECX
10007524  e8c7230000           CALL 0x100098f0
10007529  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000752d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007531  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007535  83c408               ADD ESP,0x8
10007538  8902                 MOV dword ptr [EDX],EAX
1000753a  894a04               MOV dword ptr [EDX + 0x4],ECX
1000753d  83c40c               ADD ESP,0xc
10007540  c3                   RET
10007541  8d4c2404             LEA ECX,[ESP + 0x4]
10007545  51                   PUSH ECX
10007546  e8e5230000           CALL 0x10009930
1000754b  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000754f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10007553  83c408               ADD ESP,0x8
10007556  890a                 MOV dword ptr [EDX],ECX
10007558  83c40c               ADD ESP,0xc
1000755b  c3                   RET
; undefined 4 bytes at 1000755c

; ==== FUNCTION __cftoe entry=10007560 sig=errno_t __cdecl __cftoe(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec, int _Caps)
10007560  83ec28               SUB ESP,0x28
10007563  8d442410             LEA EAX,[ESP + 0x10]
10007567  56                   PUSH ESI
10007568  8d4c2404             LEA ECX,[ESP + 0x4]
1000756c  57                   PUSH EDI
1000756d  50                   PUSH EAX
1000756e  51                   PUSH ECX
1000756f  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
10007573  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007576  8b08                 MOV ECX,dword ptr [EAX]
10007578  52                   PUSH EDX
10007579  51                   PUSH ECX
1000757a  e881240000           CALL 0x10009a00
1000757f  8d4c2418             LEA ECX,[ESP + 0x18]
10007583  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
10007587  8b7c2448             MOV EDI,dword ptr [ESP + 0x48]
1000758b  83c410               ADD ESP,0x10
1000758e  8d4601               LEA EAX,[ESI + 0x1]
10007591  85f6                 TEST ESI,ESI
10007593  51                   PUSH ECX
10007594  50                   PUSH EAX
10007595  b901000000           MOV ECX,0x1
1000759a  7f02                 JG 0x1000759e
1000759c  33c9                 XOR ECX,ECX
1000759e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100075a2  83e82d               SUB EAX,0x2d
100075a5  83f801               CMP EAX,0x1
100075a8  1bc0                 SBB EAX,EAX
100075aa  f7d8                 NEG EAX
100075ac  03c8                 ADD ECX,EAX
100075ae  03cf                 ADD ECX,EDI
100075b0  51                   PUSH ECX
100075b1  e8ba230000           CALL 0x10009970
100075b6  8d4c2414             LEA ECX,[ESP + 0x14]
100075ba  8b54244c             MOV EDX,dword ptr [ESP + 0x4c]
100075be  83c40c               ADD ESP,0xc
100075c1  6a00                 PUSH 0x0
100075c3  51                   PUSH ECX
100075c4  52                   PUSH EDX
100075c5  56                   PUSH ESI
100075c6  57                   PUSH EDI
100075c7  e814000000           CALL 0x100075e0
100075cc  83c414               ADD ESP,0x14
100075cf  8bc7                 MOV EAX,EDI
100075d1  5f                   POP EDI
100075d2  5e                   POP ESI
100075d3  83c428               ADD ESP,0x28
100075d6  c3                   RET
; undefined 9 bytes at 100075d7

; ==== FUNCTION __cftoe2 entry=100075e0 sig=undefined1 * __cdecl __cftoe2(undefined1 * param_1, int param_2, int param_3, int * param_4, char param_5)
100075e0  807c241400           CMP byte ptr [ESP + 0x14],0x0
100075e5  53                   PUSH EBX
100075e6  56                   PUSH ESI
100075e7  57                   PUSH EDI
100075e8  7431                 JZ 0x1000761b
100075ea  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100075ee  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100075f2  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
100075f6  8b06                 MOV EAX,dword ptr [ESI]
100075f8  83e82d               SUB EAX,0x2d
100075fb  b901000000           MOV ECX,0x1
10007600  83f801               CMP EAX,0x1
10007603  1bc0                 SBB EAX,EAX
10007605  f7d8                 NEG EAX
10007607  03c7                 ADD EAX,EDI
10007609  85db                 TEST EBX,EBX
1000760b  7f02                 JG 0x1000760f
1000760d  33c9                 XOR ECX,ECX
1000760f  51                   PUSH ECX
10007610  50                   PUSH EAX
10007611  e80a030000           CALL 0x10007920
10007616  83c408               ADD ESP,0x8
10007619  eb0c                 JMP 0x10007627
1000761b  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000761f  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007623  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10007627  8bcf                 MOV ECX,EDI
10007629  833e2d               CMP dword ptr [ESI],0x2d
1000762c  7506                 JNZ 0x10007634
1000762e  8d4f01               LEA ECX,[EDI + 0x1]
10007631  c6072d               MOV byte ptr [EDI],0x2d
10007634  85db                 TEST EBX,EBX
10007636  7e10                 JLE 0x10007648
10007638  8d5101               LEA EDX,[ECX + 0x1]
1000763b  8a02                 MOV AL,byte ptr [EDX]
1000763d  8801                 MOV byte ptr [ECX],AL
1000763f  8bca                 MOV ECX,EDX
10007641  a0d4480110           MOV AL,[0x100148d4]
10007646  8802                 MOV byte ptr [EDX],AL
10007648  807c242001           CMP byte ptr [ESP + 0x20],0x1
1000764d  1bc0                 SBB EAX,EAX
1000764f  f7d8                 NEG EAX
10007651  03c1                 ADD EAX,ECX
10007653  03d8                 ADD EBX,EAX
10007655  8b0d90030110         MOV ECX,dword ptr [0x10010390]
1000765b  b890030110           MOV EAX,0x10010390
10007660  890b                 MOV dword ptr [EBX],ECX
10007662  837c241800           CMP dword ptr [ESP + 0x18],0x0
10007667  668b4004             MOV AX,word ptr [EAX + 0x4]
1000766b  66894304             MOV word ptr [EBX + 0x4],AX
1000766f  7403                 JZ 0x10007674
10007671  c60345               MOV byte ptr [EBX],0x45
10007674  43                   INC EBX
10007675  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10007678  803830               CMP byte ptr [EAX],0x30
1000767b  7440                 JZ 0x100076bd
1000767d  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
10007680  49                   DEC ECX
10007681  7905                 JNS 0x10007688
10007683  f7d9                 NEG ECX
10007685  c6032d               MOV byte ptr [EBX],0x2d
10007688  43                   INC EBX
10007689  83f964               CMP ECX,0x64
1000768c  7c13                 JL 0x100076a1
1000768e  be64000000           MOV ESI,0x64
10007693  8bc1                 MOV EAX,ECX
10007695  99                   CDQ
10007696  f7fe                 IDIV ESI
10007698  0003                 ADD byte ptr [EBX],AL
1000769a  8bc1                 MOV EAX,ECX
1000769c  99                   CDQ
1000769d  f7fe                 IDIV ESI
1000769f  8bca                 MOV ECX,EDX
100076a1  43                   INC EBX
100076a2  83f90a               CMP ECX,0xa
100076a5  7c13                 JL 0x100076ba
100076a7  be0a000000           MOV ESI,0xa
100076ac  8bc1                 MOV EAX,ECX
100076ae  99                   CDQ
100076af  f7fe                 IDIV ESI
100076b1  0003                 ADD byte ptr [EBX],AL
100076b3  8bc1                 MOV EAX,ECX
100076b5  99                   CDQ
100076b6  f7fe                 IDIV ESI
100076b8  8bca                 MOV ECX,EDX
100076ba  004b01               ADD byte ptr [EBX + 0x1],CL
100076bd  8bc7                 MOV EAX,EDI
100076bf  5f                   POP EDI
100076c0  5e                   POP ESI
100076c1  5b                   POP EBX
100076c2  c3                   RET
; undefined 13 bytes at 100076c3

; ==== FUNCTION __cftof entry=100076d0 sig=errno_t __cdecl __cftof(double * _Value, char * _Buf, size_t _SizeInBytes, int _Dec)
100076d0  83ec28               SUB ESP,0x28
100076d3  8d442410             LEA EAX,[ESP + 0x10]
100076d7  56                   PUSH ESI
100076d8  8d4c2404             LEA ECX,[ESP + 0x4]
100076dc  57                   PUSH EDI
100076dd  50                   PUSH EAX
100076de  51                   PUSH ECX
100076df  8b44243c             MOV EAX,dword ptr [ESP + 0x3c]
100076e3  8b5004               MOV EDX,dword ptr [EAX + 0x4]
100076e6  8b08                 MOV ECX,dword ptr [EAX]
100076e8  52                   PUSH EDX
100076e9  51                   PUSH ECX
100076ea  e811230000           CALL 0x10009a00
100076ef  8d4c2418             LEA ECX,[ESP + 0x18]
100076f3  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100076f7  8b74244c             MOV ESI,dword ptr [ESP + 0x4c]
100076fb  83c410               ADD ESP,0x10
100076fe  03c6                 ADD EAX,ESI
10007700  51                   PUSH ECX
10007701  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10007705  50                   PUSH EAX
10007706  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000770a  83e82d               SUB EAX,0x2d
1000770d  83f801               CMP EAX,0x1
10007710  1bc0                 SBB EAX,EAX
10007712  f7d8                 NEG EAX
10007714  03c7                 ADD EAX,EDI
10007716  50                   PUSH EAX
10007717  e854220000           CALL 0x10009970
1000771c  8d442414             LEA EAX,[ESP + 0x14]
10007720  83c40c               ADD ESP,0xc
10007723  6a00                 PUSH 0x0
10007725  50                   PUSH EAX
10007726  56                   PUSH ESI
10007727  57                   PUSH EDI
10007728  e813000000           CALL 0x10007740
1000772d  83c410               ADD ESP,0x10
10007730  8bc7                 MOV EAX,EDI
10007732  5f                   POP EDI
10007733  5e                   POP ESI
10007734  83c428               ADD ESP,0x28
10007737  c3                   RET
; undefined 8 bytes at 10007738

; ==== FUNCTION __cftof2 entry=10007740 sig=char * __cdecl __cftof2(char * param_1, uint param_2, int * param_3, char param_4)
10007740  53                   PUSH EBX
10007741  56                   PUSH ESI
10007742  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10007746  57                   PUSH EDI
10007747  55                   PUSH EBP
10007748  8b4e04               MOV ECX,dword ptr [ESI + 0x4]
1000774b  49                   DEC ECX
1000774c  807c242000           CMP byte ptr [ESP + 0x20],0x0
10007751  7425                 JZ 0x10007778
10007753  8b06                 MOV EAX,dword ptr [ESI]
10007755  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
10007759  83e82d               SUB EAX,0x2d
1000775c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10007760  83f801               CMP EAX,0x1
10007763  1bc0                 SBB EAX,EAX
10007765  f7d8                 NEG EAX
10007767  03c3                 ADD EAX,EBX
10007769  3be9                 CMP EBP,ECX
1000776b  7513                 JNZ 0x10007780
1000776d  03c1                 ADD EAX,ECX
1000776f  c60030               MOV byte ptr [EAX],0x30
10007772  c6400100             MOV byte ptr [EAX + 0x1],0x0
10007776  eb08                 JMP 0x10007780
10007778  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000777c  8b6c2418             MOV EBP,dword ptr [ESP + 0x18]
10007780  8bfb                 MOV EDI,EBX
10007782  833e2d               CMP dword ptr [ESI],0x2d
10007785  7506                 JNZ 0x1000778d
10007787  8d7b01               LEA EDI,[EBX + 0x1]
1000778a  c6032d               MOV byte ptr [EBX],0x2d
1000778d  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10007790  85c0                 TEST EAX,EAX
10007792  7f12                 JG 0x100077a6
10007794  6a01                 PUSH 0x1
10007796  57                   PUSH EDI
10007797  47                   INC EDI
10007798  e883010000           CALL 0x10007920
1000779d  83c408               ADD ESP,0x8
100077a0  c647ff30             MOV byte ptr [EDI + -0x1],0x30
100077a4  eb02                 JMP 0x100077a8
100077a6  03f8                 ADD EDI,EAX
100077a8  85ed                 TEST EBP,EBP
100077aa  7e4b                 JLE 0x100077f7
100077ac  6a01                 PUSH 0x1
100077ae  57                   PUSH EDI
100077af  47                   INC EDI
100077b0  e86b010000           CALL 0x10007920
100077b5  83c408               ADD ESP,0x8
100077b8  a0d4480110           MOV AL,[0x100148d4]
100077bd  8847ff               MOV byte ptr [EDI + -0x1],AL
100077c0  8b7604               MOV ESI,dword ptr [ESI + 0x4]
100077c3  85f6                 TEST ESI,ESI
100077c5  7d30                 JGE 0x100077f7
100077c7  807c242000           CMP byte ptr [ESP + 0x20],0x0
100077cc  7404                 JZ 0x100077d2
100077ce  f7de                 NEG ESI
100077d0  eb08                 JMP 0x100077da
100077d2  f7de                 NEG ESI
100077d4  3bf5                 CMP ESI,EBP
100077d6  7c02                 JL 0x100077da
100077d8  8bf5                 MOV ESI,EBP
100077da  56                   PUSH ESI
100077db  57                   PUSH EDI
100077dc  e83f010000           CALL 0x10007920
100077e1  83c408               ADD ESP,0x8
100077e4  b830303030           MOV EAX,0x30303030
100077e9  8bce                 MOV ECX,ESI
100077eb  c1e902               SHR ECX,0x2
100077ee  f3ab                 STOSD.REP ES:EDI
100077f0  8bce                 MOV ECX,ESI
100077f2  83e103               AND ECX,0x3
100077f5  f3aa                 STOSB.REP ES:EDI
100077f7  8bc3                 MOV EAX,EBX
100077f9  5d                   POP EBP
100077fa  5f                   POP EDI
100077fb  5e                   POP ESI
100077fc  5b                   POP EBX
100077fd  c3                   RET
; undefined 2 bytes at 100077fe

; ==== FUNCTION __cftog entry=10007800 sig=undefined __cdecl __cftog(double * param_1, char * param_2, size_t param_3, int param_4)
10007800  83ec28               SUB ESP,0x28
10007803  8d442410             LEA EAX,[ESP + 0x10]
10007807  53                   PUSH EBX
10007808  8d4c2404             LEA ECX,[ESP + 0x4]
1000780c  56                   PUSH ESI
1000780d  57                   PUSH EDI
1000780e  55                   PUSH EBP
1000780f  50                   PUSH EAX
10007810  51                   PUSH ECX
10007811  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007815  8b5004               MOV EDX,dword ptr [EAX + 0x4]
10007818  8b08                 MOV ECX,dword ptr [EAX]
1000781a  52                   PUSH EDX
1000781b  51                   PUSH ECX
1000781c  e8df210000           CALL 0x10009a00
10007821  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
10007825  8b442420             MOV EAX,dword ptr [ESP + 0x20]
10007829  8b742450             MOV ESI,dword ptr [ESP + 0x50]
1000782d  83c410               ADD ESP,0x10
10007830  4b                   DEC EBX
10007831  83e82d               SUB EAX,0x2d
10007834  8b7c2444             MOV EDI,dword ptr [ESP + 0x44]
10007838  83f801               CMP EAX,0x1
1000783b  1bc0                 SBB EAX,EAX
1000783d  f7d8                 NEG EAX
1000783f  8d2c30               LEA EBP,[EAX + ESI*0x1]
10007842  8d442410             LEA EAX,[ESP + 0x10]
10007846  50                   PUSH EAX
10007847  57                   PUSH EDI
10007848  55                   PUSH EBP
10007849  e822210000           CALL 0x10009970
1000784e  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
10007852  83c40c               ADD ESP,0xc
10007855  49                   DEC ECX
10007856  3bd9                 CMP EBX,ECX
10007858  0f9cc0               SETL AL
1000785b  83f9fc               CMP ECX,-0x4
1000785e  7c2d                 JL 0x1000788d
10007860  3bf9                 CMP EDI,ECX
10007862  7e29                 JLE 0x1000788d
10007864  84c0                 TEST AL,AL
10007866  740c                 JZ 0x10007874
10007868  8bc5                 MOV EAX,EBP
1000786a  45                   INC EBP
1000786b  803800               CMP byte ptr [EAX],0x0
1000786e  75f8                 JNZ 0x10007868
10007870  c645fe00             MOV byte ptr [EBP + -0x2],0x0
10007874  8d442410             LEA EAX,[ESP + 0x10]
10007878  6a01                 PUSH 0x1
1000787a  50                   PUSH EAX
1000787b  57                   PUSH EDI
1000787c  56                   PUSH ESI
1000787d  e8befeffff           CALL 0x10007740
10007882  83c410               ADD ESP,0x10
10007885  5d                   POP EBP
10007886  5f                   POP EDI
10007887  5e                   POP ESI
10007888  5b                   POP EBX
10007889  83c428               ADD ESP,0x28
1000788c  c3                   RET
1000788d  8d442410             LEA EAX,[ESP + 0x10]
10007891  6a01                 PUSH 0x1
10007893  8b4c244c             MOV ECX,dword ptr [ESP + 0x4c]
10007897  50                   PUSH EAX
10007898  51                   PUSH ECX
10007899  57                   PUSH EDI
1000789a  56                   PUSH ESI
1000789b  e840fdffff           CALL 0x100075e0
100078a0  83c414               ADD ESP,0x14
100078a3  5d                   POP EBP
100078a4  5f                   POP EDI
100078a5  5e                   POP ESI
100078a6  5b                   POP EBX
100078a7  83c428               ADD ESP,0x28
100078aa  c3                   RET
; undefined 5 bytes at 100078ab

; ==== FUNCTION FUN_100078b0 entry=100078b0 sig=undefined __cdecl FUN_100078b0(double * param_1, char * param_2, int param_3, size_t param_4, int param_5)
100078b0  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100078b4  83f865               CMP EAX,0x65
100078b7  743f                 JZ 0x100078f8
100078b9  83f845               CMP EAX,0x45
100078bc  743a                 JZ 0x100078f8
100078be  83f866               CMP EAX,0x66
100078c1  7518                 JNZ 0x100078db
100078c3  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100078c7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100078cb  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100078cf  50                   PUSH EAX
100078d0  51                   PUSH ECX
100078d1  52                   PUSH EDX
100078d2  e8f9fdffff           CALL 0x100076d0
100078d7  83c40c               ADD ESP,0xc
100078da  c3                   RET
100078db  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100078df  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100078e3  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100078e7  50                   PUSH EAX
100078e8  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100078ec  51                   PUSH ECX
100078ed  52                   PUSH EDX
100078ee  50                   PUSH EAX
100078ef  e80cffffff           CALL 0x10007800
100078f4  83c410               ADD ESP,0x10
100078f7  c3                   RET
100078f8  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100078fc  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10007900  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10007904  50                   PUSH EAX
10007905  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007909  51                   PUSH ECX
1000790a  52                   PUSH EDX
1000790b  50                   PUSH EAX
1000790c  e84ffcffff           CALL 0x10007560
10007911  83c410               ADD ESP,0x10
10007914  c3                   RET
; undefined 11 bytes at 10007915

; ==== FUNCTION __shift entry=10007920 sig=undefined __cdecl __shift(char * param_1, int param_2)
10007920  56                   PUSH ESI
10007921  57                   PUSH EDI
10007922  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10007926  85f6                 TEST ESI,ESI
10007928  741e                 JZ 0x10007948
1000792a  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000792e  b9ffffffff           MOV ECX,0xffffffff
10007933  8bfa                 MOV EDI,EDX
10007935  2bc0                 SUB EAX,EAX
10007937  f2ae                 SCASB.REPNE ES:EDI
10007939  f7d1                 NOT ECX
1000793b  51                   PUSH ECX
1000793c  52                   PUSH EDX
1000793d  03d6                 ADD EDX,ESI
1000793f  52                   PUSH EDX
10007940  e80b220000           CALL 0x10009b50
10007945  83c40c               ADD ESP,0xc
10007948  5f                   POP EDI
10007949  5e                   POP ESI
1000794a  c3                   RET
; undefined 5 bytes at 1000794b

; ==== FUNCTION __mtinitlocks entry=10007950 sig=int __cdecl __mtinitlocks(void)
10007950  56                   PUSH ESI
10007951  a13c440110           MOV EAX,[0x1001443c]
10007956  50                   PUSH EAX
10007957  8b353c210210         MOV ESI,dword ptr [0x1002213c]
1000795d  ffd6                 CALL ESI
1000795f  8b0d2c440110         MOV ECX,dword ptr [0x1001442c]
10007965  51                   PUSH ECX
10007966  ffd6                 CALL ESI
10007968  a11c440110           MOV EAX,[0x1001441c]
1000796d  50                   PUSH EAX
1000796e  ffd6                 CALL ESI
10007970  a1fc430110           MOV EAX,[0x100143fc]
10007975  50                   PUSH EAX
10007976  ffd6                 CALL ESI
10007978  5e                   POP ESI
10007979  c3                   RET
; undefined 6 bytes at 1000797a

; ==== FUNCTION __mtdeletelocks entry=10007980 sig=void __cdecl __mtdeletelocks(void)
10007980  53                   PUSH EBX
10007981  56                   PUSH ESI
10007982  57                   PUSH EDI
10007983  8b3540210210         MOV ESI,dword ptr [0x10022140]
10007989  33ff                 XOR EDI,EDI
1000798b  8d1cbdf8430110       LEA EBX,[EDI*0x4 + 0x100143f8]
10007992  8b03                 MOV EAX,dword ptr [EBX]
10007994  85c0                 TEST EAX,EAX
10007996  7422                 JZ 0x100079ba
10007998  83ff11               CMP EDI,0x11
1000799b  741d                 JZ 0x100079ba
1000799d  83ff0d               CMP EDI,0xd
100079a0  7418                 JZ 0x100079ba
100079a2  83ff09               CMP EDI,0x9
100079a5  7413                 JZ 0x100079ba
100079a7  83ff01               CMP EDI,0x1
100079aa  740e                 JZ 0x100079ba
100079ac  50                   PUSH EAX
100079ad  ffd6                 CALL ESI
100079af  8b03                 MOV EAX,dword ptr [EBX]
100079b1  50                   PUSH EAX
100079b2  e8e9220000           CALL 0x10009ca0
100079b7  83c404               ADD ESP,0x4
100079ba  47                   INC EDI
100079bb  83ff30               CMP EDI,0x30
100079be  7ccb                 JL 0x1000798b
100079c0  a11c440110           MOV EAX,[0x1001441c]
100079c5  50                   PUSH EAX
100079c6  ffd6                 CALL ESI
100079c8  a12c440110           MOV EAX,[0x1001442c]
100079cd  50                   PUSH EAX
100079ce  ffd6                 CALL ESI
100079d0  a13c440110           MOV EAX,[0x1001443c]
100079d5  50                   PUSH EAX
100079d6  ffd6                 CALL ESI
100079d8  a1fc430110           MOV EAX,[0x100143fc]
100079dd  50                   PUSH EAX
100079de  ffd6                 CALL ESI
100079e0  5f                   POP EDI
100079e1  5e                   POP ESI
100079e2  5b                   POP EBX
100079e3  c3                   RET
; undefined 12 bytes at 100079e4

; ==== FUNCTION __lock entry=100079f0 sig=void __cdecl __lock(int _File)
100079f0  55                   PUSH EBP
100079f1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100079f5  8bec                 MOV EBP,ESP
100079f7  56                   PUSH ESI
100079f8  57                   PUSH EDI
100079f9  8d3c85f8430110       LEA EDI,[EAX*0x4 + 0x100143f8]
10007a00  833f00               CMP dword ptr [EDI],0x0
10007a03  7546                 JNZ 0x10007a4b
10007a05  6a18                 PUSH 0x18
10007a07  e8b4220000           CALL 0x10009cc0
10007a0c  83c404               ADD ESP,0x4
10007a0f  8bf0                 MOV ESI,EAX
10007a11  85f6                 TEST ESI,ESI
10007a13  750a                 JNZ 0x10007a1f
10007a15  6a11                 PUSH 0x11
10007a17  e844f6ffff           CALL 0x10007060
10007a1c  83c404               ADD ESP,0x4
10007a1f  6a11                 PUSH 0x11
10007a21  e8caffffff           CALL 0x100079f0
10007a26  83c404               ADD ESP,0x4
10007a29  833f00               CMP dword ptr [EDI],0x0
10007a2c  56                   PUSH ESI
10007a2d  750a                 JNZ 0x10007a39
10007a2f  ff153c210210         CALL dword ptr [0x1002213c]
10007a35  8937                 MOV dword ptr [EDI],ESI
10007a37  eb08                 JMP 0x10007a41
10007a39  e862220000           CALL 0x10009ca0
10007a3e  83c404               ADD ESP,0x4
10007a41  6a11                 PUSH 0x11
10007a43  e818000000           CALL 0x10007a60
10007a48  83c404               ADD ESP,0x4
10007a4b  8b07                 MOV EAX,dword ptr [EDI]
10007a4d  50                   PUSH EAX
10007a4e  ff1544210210         CALL dword ptr [0x10022144]
10007a54  5f                   POP EDI
10007a55  5e                   POP ESI
10007a56  5d                   POP EBP
10007a57  c3                   RET
; undefined 8 bytes at 10007a58

; ==== FUNCTION FUN_10007a60 entry=10007a60 sig=undefined __cdecl FUN_10007a60(int param_1)
10007a60  55                   PUSH EBP
10007a61  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007a65  8bec                 MOV EBP,ESP
10007a67  8b0c85f8430110       MOV ECX,dword ptr [EAX*0x4 + 0x100143f8]
10007a6e  51                   PUSH ECX
10007a6f  ff1548210210         CALL dword ptr [0x10022148]
10007a75  5d                   POP EBP
10007a76  c3                   RET
; undefined 9 bytes at 10007a77

; ==== FUNCTION FID_conflict:__lock_file entry=10007a80 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10007a80  55                   PUSH EBP
10007a81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007a85  8bec                 MOV EBP,ESP
10007a87  3d204b0110           CMP EAX,0x10014b20
10007a8c  721c                 JC 0x10007aaa
10007a8e  3d804d0110           CMP EAX,0x10014d80
10007a93  7715                 JA 0x10007aaa
10007a95  2d204b0110           SUB EAX,0x10014b20
10007a9a  c1f805               SAR EAX,0x5
10007a9d  83c01c               ADD EAX,0x1c
10007aa0  50                   PUSH EAX
10007aa1  e84affffff           CALL 0x100079f0
10007aa6  8be5                 MOV ESP,EBP
10007aa8  5d                   POP EBP
10007aa9  c3                   RET
10007aaa  83c020               ADD EAX,0x20
10007aad  50                   PUSH EAX
10007aae  ff1544210210         CALL dword ptr [0x10022144]
10007ab4  5d                   POP EBP
10007ab5  c3                   RET
; undefined 10 bytes at 10007ab6

; ==== FUNCTION FID_conflict:__lock_file2 entry=10007ac0 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10007ac0  55                   PUSH EBP
10007ac1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007ac5  8bec                 MOV EBP,ESP
10007ac7  83f814               CMP EAX,0x14
10007aca  7d0d                 JGE 0x10007ad9
10007acc  83c01c               ADD EAX,0x1c
10007acf  50                   PUSH EAX
10007ad0  e81bffffff           CALL 0x100079f0
10007ad5  8be5                 MOV ESP,EBP
10007ad7  5d                   POP EBP
10007ad8  c3                   RET
10007ad9  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007adc  83c020               ADD EAX,0x20
10007adf  50                   PUSH EAX
10007ae0  ff1544210210         CALL dword ptr [0x10022144]
10007ae6  5d                   POP EBP
10007ae7  c3                   RET
; undefined 8 bytes at 10007ae8

; ==== FUNCTION FID_conflict:__lock_file entry=10007af0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10007af0  55                   PUSH EBP
10007af1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007af5  8bec                 MOV EBP,ESP
10007af7  3d204b0110           CMP EAX,0x10014b20
10007afc  721c                 JC 0x10007b1a
10007afe  3d804d0110           CMP EAX,0x10014d80
10007b03  7715                 JA 0x10007b1a
10007b05  2d204b0110           SUB EAX,0x10014b20
10007b0a  c1f805               SAR EAX,0x5
10007b0d  83c01c               ADD EAX,0x1c
10007b10  50                   PUSH EAX
10007b11  e84affffff           CALL 0x10007a60
10007b16  8be5                 MOV ESP,EBP
10007b18  5d                   POP EBP
10007b19  c3                   RET
10007b1a  83c020               ADD EAX,0x20
10007b1d  50                   PUSH EAX
10007b1e  ff1548210210         CALL dword ptr [0x10022148]
10007b24  5d                   POP EBP
10007b25  c3                   RET
; undefined 10 bytes at 10007b26

; ==== FUNCTION FID_conflict:__lock_file2 entry=10007b30 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10007b30  55                   PUSH EBP
10007b31  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10007b35  8bec                 MOV EBP,ESP
10007b37  83f814               CMP EAX,0x14
10007b3a  7d0d                 JGE 0x10007b49
10007b3c  83c01c               ADD EAX,0x1c
10007b3f  50                   PUSH EAX
10007b40  e81bffffff           CALL 0x10007a60
10007b45  8be5                 MOV ESP,EBP
10007b47  5d                   POP EBP
10007b48  c3                   RET
10007b49  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10007b4c  83c020               ADD EAX,0x20
10007b4f  50                   PUSH EAX
10007b50  ff1548210210         CALL dword ptr [0x10022148]
10007b56  5d                   POP EBP
10007b57  c3                   RET
; undefined 8 bytes at 10007b58

; ==== FUNCTION __cinit entry=10007b60 sig=int __cdecl __cinit(int param_1)
10007b60  a1a8430110           MOV EAX,[0x100143a8]
10007b65  85c0                 TEST EAX,EAX
10007b67  7402                 JZ 0x10007b6b
10007b69  ffd0                 CALL EAX
10007b6b  6810100110           PUSH 0x10011010
10007b70  6808100110           PUSH 0x10011008
10007b75  e826010000           CALL 0x10007ca0
10007b7a  83c408               ADD ESP,0x8
10007b7d  6804100110           PUSH 0x10011004
10007b82  6800100110           PUSH 0x10011000
10007b87  e814010000           CALL 0x10007ca0
10007b8c  83c408               ADD ESP,0x8
10007b8f  c3                   RET

; ==== FUNCTION __exit entry=10007b90 sig=noreturn void __cdecl __exit(int _Code)
10007b90  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007b94  6a00                 PUSH 0x0
10007b96  6a01                 PUSH 0x1
10007b98  50                   PUSH EAX
10007b99  e822000000           CALL 0x10007bc0
10007b9e  83c40c               ADD ESP,0xc
10007ba1  c3                   RET
; undefined 14 bytes at 10007ba2

; ==== FUNCTION FUN_10007bb0 entry=10007bb0 sig=undefined __stdcall FUN_10007bb0(void)
10007bb0  6a01                 PUSH 0x1
10007bb2  6a00                 PUSH 0x0
10007bb4  6a00                 PUSH 0x0
10007bb6  e805000000           CALL 0x10007bc0
10007bbb  83c40c               ADD ESP,0xc
10007bbe  c3                   RET
; undefined 1 bytes at 10007bbf

; ==== FUNCTION FUN_10007bc0 entry=10007bc0 sig=undefined __cdecl FUN_10007bc0(UINT param_1, int param_2, int param_3)
10007bc0  53                   PUSH EBX
10007bc1  56                   PUSH ESI
10007bc2  57                   PUSH EDI
10007bc3  e8b8000000           CALL 0x10007c80
10007bc8  833df844011001       CMP dword ptr [0x100144f8],0x1
10007bcf  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10007bd3  750e                 JNZ 0x10007be3
10007bd5  56                   PUSH ESI
10007bd6  ff1554210210         CALL dword ptr [0x10022154]
10007bdc  50                   PUSH EAX
10007bdd  ff1550210210         CALL dword ptr [0x10022150]
10007be3  c705f444011001000000 MOV dword ptr [0x100144f4],0x1
10007bed  837c241400           CMP dword ptr [ESP + 0x14],0x0
10007bf2  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10007bf6  881df0440110         MOV byte ptr [0x100144f0],BL
10007bfc  753f                 JNZ 0x10007c3d
10007bfe  833d7c1c021000       CMP dword ptr [0x10021c7c],0x0
10007c05  7424                 JZ 0x10007c2b
10007c07  8b3d781c0210         MOV EDI,dword ptr [0x10021c78]
10007c0d  83ef04               SUB EDI,0x4
10007c10  393d7c1c0210         CMP dword ptr [0x10021c7c],EDI
10007c16  7713                 JA 0x10007c2b
10007c18  8b07                 MOV EAX,dword ptr [EDI]
10007c1a  85c0                 TEST EAX,EAX
10007c1c  7402                 JZ 0x10007c20
10007c1e  ffd0                 CALL EAX
10007c20  83ef04               SUB EDI,0x4
10007c23  393d7c1c0210         CMP dword ptr [0x10021c7c],EDI
10007c29  76ed                 JBE 0x10007c18
10007c2b  681c100110           PUSH 0x1001101c
10007c30  6814100110           PUSH 0x10011014
10007c35  e866000000           CALL 0x10007ca0
10007c3a  83c408               ADD ESP,0x8
10007c3d  6824100110           PUSH 0x10011024
10007c42  6820100110           PUSH 0x10011020
10007c47  e854000000           CALL 0x10007ca0
10007c4c  83c408               ADD ESP,0x8
10007c4f  85db                 TEST EBX,EBX
10007c51  7409                 JZ 0x10007c5c
10007c53  e838000000           CALL 0x10007c90
10007c58  5f                   POP EDI
10007c59  5e                   POP ESI
10007c5a  5b                   POP EBX
10007c5b  c3                   RET
10007c5c  c705f844011001000000 MOV dword ptr [0x100144f8],0x1
10007c66  56                   PUSH ESI
10007c67  ff154c210210         CALL dword ptr [0x1002214c]
10007c6d  5f                   POP EDI
10007c6e  5e                   POP ESI
10007c6f  5b                   POP EBX
10007c70  c3                   RET
; undefined 15 bytes at 10007c71

; ==== FUNCTION FUN_10007c80 entry=10007c80 sig=undefined __stdcall FUN_10007c80(void)
10007c80  6a0d                 PUSH 0xd
10007c82  e869fdffff           CALL 0x100079f0
10007c87  83c404               ADD ESP,0x4
10007c8a  c3                   RET
; undefined 5 bytes at 10007c8b

; ==== FUNCTION FUN_10007c90 entry=10007c90 sig=undefined __stdcall FUN_10007c90(void)
10007c90  6a0d                 PUSH 0xd
10007c92  e8c9fdffff           CALL 0x10007a60
10007c97  83c404               ADD ESP,0x4
10007c9a  c3                   RET
; undefined 5 bytes at 10007c9b

; ==== FUNCTION __initterm entry=10007ca0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10007ca0  56                   PUSH ESI
10007ca1  57                   PUSH EDI
10007ca2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10007ca6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10007caa  3bfe                 CMP EDI,ESI
10007cac  760f                 JBE 0x10007cbd
10007cae  8b06                 MOV EAX,dword ptr [ESI]
10007cb0  85c0                 TEST EAX,EAX
10007cb2  7402                 JZ 0x10007cb6
10007cb4  ffd0                 CALL EAX
10007cb6  83c604               ADD ESI,0x4
10007cb9  3bfe                 CMP EDI,ESI
10007cbb  77f1                 JA 0x10007cae
10007cbd  5f                   POP EDI
10007cbe  5e                   POP ESI
10007cbf  c3                   RET

; ==== FUNCTION __mtinit entry=10007cc0 sig=int __cdecl __mtinit(void)
10007cc0  56                   PUSH ESI
10007cc1  e88afcffff           CALL 0x10007950
10007cc6  ff1560210210         CALL dword ptr [0x10022160]
10007ccc  a3fc440110           MOV [0x100144fc],EAX
10007cd1  83f8ff               CMP EAX,-0x1
10007cd4  7504                 JNZ 0x10007cda
10007cd6  33c0                 XOR EAX,EAX
10007cd8  5e                   POP ESI
10007cd9  c3                   RET
10007cda  6a74                 PUSH 0x74
10007cdc  6a01                 PUSH 0x1
10007cde  e84d210000           CALL 0x10009e30
10007ce3  83c408               ADD ESP,0x8
10007ce6  8bf0                 MOV ESI,EAX
10007ce8  85f6                 TEST ESI,ESI
10007cea  7430                 JZ 0x10007d1c
10007cec  56                   PUSH ESI
10007ced  a1fc440110           MOV EAX,[0x100144fc]
10007cf2  50                   PUSH EAX
10007cf3  ff155c210210         CALL dword ptr [0x1002215c]
10007cf9  85c0                 TEST EAX,EAX
10007cfb  741f                 JZ 0x10007d1c
10007cfd  56                   PUSH ESI
10007cfe  e84d000000           CALL 0x10007d50
10007d03  83c404               ADD ESP,0x4
10007d06  ff1558210210         CALL dword ptr [0x10022158]
10007d0c  8906                 MOV dword ptr [ESI],EAX
10007d0e  b801000000           MOV EAX,0x1
10007d13  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10007d1a  5e                   POP ESI
10007d1b  c3                   RET
10007d1c  33c0                 XOR EAX,EAX
10007d1e  5e                   POP ESI
10007d1f  c3                   RET

; ==== FUNCTION __mtterm entry=10007d20 sig=void __cdecl __mtterm(void)
10007d20  e85bfcffff           CALL 0x10007980
10007d25  a1fc440110           MOV EAX,[0x100144fc]
10007d2a  83f8ff               CMP EAX,-0x1
10007d2d  7411                 JZ 0x10007d40
10007d2f  50                   PUSH EAX
10007d30  ff1564210210         CALL dword ptr [0x10022164]
10007d36  c705fc440110ffffffff MOV dword ptr [0x100144fc],0xffffffff
10007d40  c3                   RET
; undefined 15 bytes at 10007d41

; ==== FUNCTION __initptd entry=10007d50 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10007d50  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10007d54  c74050a84d0110       MOV dword ptr [EAX + 0x50],0x10014da8
10007d5b  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10007d62  c3                   RET
; undefined 13 bytes at 10007d63

; ==== FUNCTION __getptd entry=10007d70 sig=_ptiddata __cdecl __getptd(void)
10007d70  56                   PUSH ESI
10007d71  57                   PUSH EDI
10007d72  ff1570210210         CALL dword ptr [0x10022170]
10007d78  8bf0                 MOV ESI,EAX
10007d7a  a1fc440110           MOV EAX,[0x100144fc]
10007d7f  50                   PUSH EAX
10007d80  ff156c210210         CALL dword ptr [0x1002216c]
10007d86  8bf8                 MOV EDI,EAX
10007d88  85ff                 TEST EDI,EDI
10007d8a  7547                 JNZ 0x10007dd3
10007d8c  6a74                 PUSH 0x74
10007d8e  6a01                 PUSH 0x1
10007d90  e89b200000           CALL 0x10009e30
10007d95  83c408               ADD ESP,0x8
10007d98  8bf8                 MOV EDI,EAX
10007d9a  85ff                 TEST EDI,EDI
10007d9c  742b                 JZ 0x10007dc9
10007d9e  57                   PUSH EDI
10007d9f  a1fc440110           MOV EAX,[0x100144fc]
10007da4  50                   PUSH EAX
10007da5  ff155c210210         CALL dword ptr [0x1002215c]
10007dab  85c0                 TEST EAX,EAX
10007dad  741a                 JZ 0x10007dc9
10007daf  57                   PUSH EDI
10007db0  e89bffffff           CALL 0x10007d50
10007db5  83c404               ADD ESP,0x4
10007db8  ff1558210210         CALL dword ptr [0x10022158]
10007dbe  8907                 MOV dword ptr [EDI],EAX
10007dc0  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10007dc7  eb0a                 JMP 0x10007dd3
10007dc9  6a10                 PUSH 0x10
10007dcb  e890f2ffff           CALL 0x10007060
10007dd0  83c404               ADD ESP,0x4
10007dd3  56                   PUSH ESI
10007dd4  ff1568210210         CALL dword ptr [0x10022168]
10007dda  8bc7                 MOV EAX,EDI
10007ddc  5f                   POP EDI
10007ddd  5e                   POP ESI
10007dde  c3                   RET
; undefined 1 bytes at 10007ddf

; ==== FUNCTION __freeptd entry=10007de0 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10007de0  833dfc440110ff       CMP dword ptr [0x100144fc],-0x1
10007de7  56                   PUSH ESI
10007de8  0f8491000000         JZ 0x10007e7f
10007dee  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10007df2  85f6                 TEST ESI,ESI
10007df4  7512                 JNZ 0x10007e08
10007df6  a1fc440110           MOV EAX,[0x100144fc]
10007dfb  50                   PUSH EAX
10007dfc  ff156c210210         CALL dword ptr [0x1002216c]
10007e02  8bf0                 MOV ESI,EAX
10007e04  85f6                 TEST ESI,ESI
10007e06  7469                 JZ 0x10007e71
10007e08  8b4624               MOV EAX,dword ptr [ESI + 0x24]
10007e0b  85c0                 TEST EAX,EAX
10007e0d  7409                 JZ 0x10007e18
10007e0f  50                   PUSH EAX
10007e10  e88b1e0000           CALL 0x10009ca0
10007e15  83c404               ADD ESP,0x4
10007e18  8b4628               MOV EAX,dword ptr [ESI + 0x28]
10007e1b  85c0                 TEST EAX,EAX
10007e1d  7409                 JZ 0x10007e28
10007e1f  50                   PUSH EAX
10007e20  e87b1e0000           CALL 0x10009ca0
10007e25  83c404               ADD ESP,0x4
10007e28  8b4630               MOV EAX,dword ptr [ESI + 0x30]
10007e2b  85c0                 TEST EAX,EAX
10007e2d  7409                 JZ 0x10007e38
10007e2f  50                   PUSH EAX
10007e30  e86b1e0000           CALL 0x10009ca0
10007e35  83c404               ADD ESP,0x4
10007e38  8b4638               MOV EAX,dword ptr [ESI + 0x38]
10007e3b  85c0                 TEST EAX,EAX
10007e3d  7409                 JZ 0x10007e48
10007e3f  50                   PUSH EAX
10007e40  e85b1e0000           CALL 0x10009ca0
10007e45  83c404               ADD ESP,0x4
10007e48  8b4640               MOV EAX,dword ptr [ESI + 0x40]
10007e4b  85c0                 TEST EAX,EAX
10007e4d  7409                 JZ 0x10007e58
10007e4f  50                   PUSH EAX
10007e50  e84b1e0000           CALL 0x10009ca0
10007e55  83c404               ADD ESP,0x4
10007e58  8b4644               MOV EAX,dword ptr [ESI + 0x44]
10007e5b  85c0                 TEST EAX,EAX
10007e5d  7409                 JZ 0x10007e68
10007e5f  50                   PUSH EAX
10007e60  e83b1e0000           CALL 0x10009ca0
10007e65  83c404               ADD ESP,0x4
10007e68  56                   PUSH ESI
10007e69  e8321e0000           CALL 0x10009ca0
10007e6e  83c404               ADD ESP,0x4
10007e71  6a00                 PUSH 0x0
10007e73  a1fc440110           MOV EAX,[0x100144fc]
10007e78  50                   PUSH EAX
10007e79  ff155c210210         CALL dword ptr [0x1002215c]
10007e7f  5e                   POP ESI
10007e80  c3                   RET
; undefined 15 bytes at 10007e81

; ==== FUNCTION FUN_10007e90 entry=10007e90 sig=undefined __stdcall FUN_10007e90(void)
10007e90  6a00                 PUSH 0x0
10007e92  6800100000           PUSH 0x1000
10007e97  6a00                 PUSH 0x0
10007e99  ff1574210210         CALL dword ptr [0x10022174]
10007e9f  a3741c0210           MOV [0x10021c74],EAX
10007ea4  c3                   RET
; undefined 11 bytes at 10007ea5

; ==== FUNCTION FUN_10007eb0 entry=10007eb0 sig=undefined __stdcall FUN_10007eb0(void)
10007eb0  a1741c0210           MOV EAX,[0x10021c74]
10007eb5  50                   PUSH EAX
10007eb6  ff1578210210         CALL dword ptr [0x10022178]
10007ebc  c3                   RET
; undefined 3 bytes at 10007ebd

; ==== FUNCTION FUN_10007ec0 entry=10007ec0 sig=undefined __stdcall FUN_10007ec0(void)
10007ec0  83ec44               SUB ESP,0x44
10007ec3  53                   PUSH EBX
10007ec4  56                   PUSH ESI
10007ec5  57                   PUSH EDI
10007ec6  55                   PUSH EBP
10007ec7  6880040000           PUSH 0x480
10007ecc  e8ef1d0000           CALL 0x10009cc0
10007ed1  83c404               ADD ESP,0x4
10007ed4  8bf0                 MOV ESI,EAX
10007ed6  85f6                 TEST ESI,ESI
10007ed8  750a                 JNZ 0x10007ee4
10007eda  6a1b                 PUSH 0x1b
10007edc  e87ff1ffff           CALL 0x10007060
10007ee1  83c404               ADD ESP,0x4
10007ee4  8d8680040000         LEA EAX,[ESI + 0x480]
10007eea  8935701b0210         MOV dword ptr [0x10021b70],ESI
10007ef0  c705701c021020000000 MOV dword ptr [0x10021c70],0x20
10007efa  3bc6                 CMP EAX,ESI
10007efc  7628                 JBE 0x10007f26
10007efe  33c9                 XOR ECX,ECX
10007f00  ba0a000000           MOV EDX,0xa
10007f05  884e04               MOV byte ptr [ESI + 0x4],CL
10007f08  83c624               ADD ESI,0x24
10007f0b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10007f12  8856e1               MOV byte ptr [ESI + -0x1f],DL
10007f15  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10007f18  a1701b0210           MOV EAX,[0x10021b70]
10007f1d  0580040000           ADD EAX,0x480
10007f22  3bc6                 CMP EAX,ESI
10007f24  77df                 JA 0x10007f05
10007f26  8d442410             LEA EAX,[ESP + 0x10]
10007f2a  50                   PUSH EAX
10007f2b  ff1588210210         CALL dword ptr [0x10022188]
10007f31  66837c244200         CMP word ptr [ESP + 0x42],0x0
10007f37  0f84d4000000         JZ 0x10008011
10007f3d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10007f42  0f84c9000000         JZ 0x10008011
10007f48  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10007f4c  8b28                 MOV EBP,dword ptr [EAX]
10007f4e  8d7804               LEA EDI,[EAX + 0x4]
10007f51  81fd00080000         CMP EBP,0x800
10007f57  8d1c2f               LEA EBX,[EDI + EBP*0x1]
10007f5a  7c05                 JL 0x10007f61
10007f5c  bd00080000           MOV EBP,0x800
10007f61  3b2d701c0210         CMP EBP,dword ptr [0x10021c70]
10007f67  7e5e                 JLE 0x10007fc7
10007f69  be741b0210           MOV ESI,0x10021b74
10007f6e  6880040000           PUSH 0x480
10007f73  e8481d0000           CALL 0x10009cc0
10007f78  83c404               ADD ESP,0x4
10007f7b  85c0                 TEST EAX,EAX
10007f7d  7442                 JZ 0x10007fc1
10007f7f  8d8880040000         LEA ECX,[EAX + 0x480]
10007f85  8906                 MOV dword ptr [ESI],EAX
10007f87  8305701c021020       ADD dword ptr [0x10021c70],0x20
10007f8e  3bc8                 CMP ECX,EAX
10007f90  7622                 JBE 0x10007fb4
10007f92  33c9                 XOR ECX,ECX
10007f94  884804               MOV byte ptr [EAX + 0x4],CL
10007f97  83c024               ADD EAX,0x24
10007f9a  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
10007fa1  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
10007fa5  8948e4               MOV dword ptr [EAX + -0x1c],ECX
10007fa8  8b16                 MOV EDX,dword ptr [ESI]
10007faa  81c280040000         ADD EDX,0x480
10007fb0  3bd0                 CMP EDX,EAX
10007fb2  77e0                 JA 0x10007f94
10007fb4  83c604               ADD ESI,0x4
10007fb7  3b2d701c0210         CMP EBP,dword ptr [0x10021c70]
10007fbd  7faf                 JG 0x10007f6e
10007fbf  eb06                 JMP 0x10007fc7
10007fc1  8b2d701c0210         MOV EBP,dword ptr [0x10021c70]
10007fc7  33f6                 XOR ESI,ESI
10007fc9  85ed                 TEST EBP,EBP
10007fcb  7e44                 JLE 0x10008011
10007fcd  8b03                 MOV EAX,dword ptr [EBX]
10007fcf  83f8ff               CMP EAX,-0x1
10007fd2  7434                 JZ 0x10008008
10007fd4  f60701               TEST byte ptr [EDI],0x1
10007fd7  742f                 JZ 0x10008008
10007fd9  50                   PUSH EAX
10007fda  ff1580210210         CALL dword ptr [0x10022180]
10007fe0  85c0                 TEST EAX,EAX
10007fe2  7424                 JZ 0x10008008
10007fe4  8bc6                 MOV EAX,ESI
10007fe6  8bce                 MOV ECX,ESI
10007fe8  83e0e7               AND EAX,0xffffffe7
10007feb  83e11f               AND ECX,0x1f
10007fee  c1f803               SAR EAX,0x3
10007ff1  c1e102               SHL ECX,0x2
10007ff4  8b90701b0210         MOV EDX,dword ptr [EAX + 0x10021b70]
10007ffa  8b03                 MOV EAX,dword ptr [EBX]
10007ffc  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10007fff  03ca                 ADD ECX,EDX
10008001  8901                 MOV dword ptr [ECX],EAX
10008003  8a17                 MOV DL,byte ptr [EDI]
10008005  885104               MOV byte ptr [ECX + 0x4],DL
10008008  46                   INC ESI
10008009  47                   INC EDI
1000800a  83c304               ADD EBX,0x4
1000800d  3bee                 CMP EBP,ESI
1000800f  7fbc                 JG 0x10007fcd
10008011  33f6                 XOR ESI,ESI
10008013  33ff                 XOR EDI,EDI
10008015  8b1d701b0210         MOV EBX,dword ptr [0x10021b70]
1000801b  03de                 ADD EBX,ESI
1000801d  833bff               CMP dword ptr [EBX],-0x1
10008020  7557                 JNZ 0x10008079
10008022  b8f6ffffff           MOV EAX,0xfffffff6
10008027  85f6                 TEST ESI,ESI
10008029  c6430481             MOV byte ptr [EBX + 0x4],0x81
1000802d  740e                 JZ 0x1000803d
1000802f  8d47ff               LEA EAX,[EDI + -0x1]
10008032  83f801               CMP EAX,0x1
10008035  b8f5ffffff           MOV EAX,0xfffffff5
1000803a  83d0ff               ADC EAX,-0x1
1000803d  50                   PUSH EAX
1000803e  ff1584210210         CALL dword ptr [0x10022184]
10008044  83f8ff               CMP EAX,-0x1
10008047  8be8                 MOV EBP,EAX
10008049  7428                 JZ 0x10008073
1000804b  55                   PUSH EBP
1000804c  ff1580210210         CALL dword ptr [0x10022180]
10008052  85c0                 TEST EAX,EAX
10008054  741d                 JZ 0x10008073
10008056  25ff000000           AND EAX,0xff
1000805b  892b                 MOV dword ptr [EBX],EBP
1000805d  83f802               CMP EAX,0x2
10008060  7506                 JNZ 0x10008068
10008062  804b0440             OR byte ptr [EBX + 0x4],0x40
10008066  eb15                 JMP 0x1000807d
10008068  83f803               CMP EAX,0x3
1000806b  7510                 JNZ 0x1000807d
1000806d  804b0408             OR byte ptr [EBX + 0x4],0x8
10008071  eb0a                 JMP 0x1000807d
10008073  804b0440             OR byte ptr [EBX + 0x4],0x40
10008077  eb04                 JMP 0x1000807d
10008079  804b0480             OR byte ptr [EBX + 0x4],0x80
1000807d  83c624               ADD ESI,0x24
10008080  47                   INC EDI
10008081  83fe6c               CMP ESI,0x6c
10008084  7c8f                 JL 0x10008015
10008086  a1701c0210           MOV EAX,[0x10021c70]
1000808b  50                   PUSH EAX
1000808c  ff157c210210         CALL dword ptr [0x1002217c]
10008092  5d                   POP EBP
10008093  5f                   POP EDI
10008094  5e                   POP ESI
10008095  5b                   POP EBX
10008096  83c444               ADD ESP,0x44
10008099  c3                   RET
; undefined 6 bytes at 1000809a

; ==== FUNCTION __ioterm entry=100080a0 sig=void __cdecl __ioterm(void)
100080a0  53                   PUSH EBX
100080a1  56                   PUSH ESI
100080a2  57                   PUSH EDI
100080a3  be701b0210           MOV ESI,0x10021b70
100080a8  55                   PUSH EBP
100080a9  8b3d40210210         MOV EDI,dword ptr [0x10022140]
100080af  8b1e                 MOV EBX,dword ptr [ESI]
100080b1  85db                 TEST EBX,EBX
100080b3  7430                 JZ 0x100080e5
100080b5  8d8380040000         LEA EAX,[EBX + 0x480]
100080bb  3bc3                 CMP EAX,EBX
100080bd  761b                 JBE 0x100080da
100080bf  33ed                 XOR EBP,EBP
100080c1  396b08               CMP dword ptr [EBX + 0x8],EBP
100080c4  7406                 JZ 0x100080cc
100080c6  8d430c               LEA EAX,[EBX + 0xc]
100080c9  50                   PUSH EAX
100080ca  ffd7                 CALL EDI
100080cc  83c324               ADD EBX,0x24
100080cf  8b06                 MOV EAX,dword ptr [ESI]
100080d1  0580040000           ADD EAX,0x480
100080d6  3bc3                 CMP EAX,EBX
100080d8  77e7                 JA 0x100080c1
100080da  8b06                 MOV EAX,dword ptr [ESI]
100080dc  50                   PUSH EAX
100080dd  e8be1b0000           CALL 0x10009ca0
100080e2  83c404               ADD ESP,0x4
100080e5  83c604               ADD ESI,0x4
100080e8  81fe701c0210         CMP ESI,0x10021c70
100080ee  72bf                 JC 0x100080af
100080f0  5d                   POP EBP
100080f1  5f                   POP EDI
100080f2  5e                   POP ESI
100080f3  5b                   POP EBX
100080f4  c3                   RET
; undefined 11 bytes at 100080f5

; ==== FUNCTION FUN_10008100 entry=10008100 sig=undefined __stdcall FUN_10008100(void)
10008100  83ec04               SUB ESP,0x4
10008103  33d2                 XOR EDX,EDX
10008105  53                   PUSH EBX
10008106  56                   PUSH ESI
10008107  57                   PUSH EDI
10008108  8b35c4430110         MOV ESI,dword ptr [0x100143c4]
1000810e  55                   PUSH EBP
1000810f  8bc6                 MOV EAX,ESI
10008111  3816                 CMP byte ptr [ESI],DL
10008113  741a                 JZ 0x1000812f
10008115  803e3d               CMP byte ptr [ESI],0x3d
10008118  7401                 JZ 0x1000811b
1000811a  42                   INC EDX
1000811b  8bfe                 MOV EDI,ESI
1000811d  b9ffffffff           MOV ECX,0xffffffff
10008122  2bc0                 SUB EAX,EAX
10008124  f2ae                 SCASB.REPNE ES:EDI
10008126  f7d1                 NOT ECX
10008128  03f1                 ADD ESI,ECX
1000812a  803e00               CMP byte ptr [ESI],0x0
1000812d  75e6                 JNZ 0x10008115
1000812f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
10008136  50                   PUSH EAX
10008137  e8841b0000           CALL 0x10009cc0
1000813c  a3d8440110           MOV [0x100144d8],EAX
10008141  83c404               ADD ESP,0x4
10008144  8bd8                 MOV EBX,EAX
10008146  85db                 TEST EBX,EBX
10008148  750a                 JNZ 0x10008154
1000814a  6a09                 PUSH 0x9
1000814c  e80fefffff           CALL 0x10007060
10008151  83c404               ADD ESP,0x4
10008154  8b2dc4430110         MOV EBP,dword ptr [0x100143c4]
1000815a  8bc5                 MOV EAX,EBP
1000815c  807d0000             CMP byte ptr [EBP],0x0
10008160  745e                 JZ 0x100081c0
10008162  8bfd                 MOV EDI,EBP
10008164  b9ffffffff           MOV ECX,0xffffffff
10008169  2bc0                 SUB EAX,EAX
1000816b  f2ae                 SCASB.REPNE ES:EDI
1000816d  f7d1                 NOT ECX
1000816f  894c2410             MOV dword ptr [ESP + 0x10],ECX
10008173  807d003d             CMP byte ptr [EBP],0x3d
10008177  743d                 JZ 0x100081b6
10008179  51                   PUSH ECX
1000817a  e8411b0000           CALL 0x10009cc0
1000817f  83c404               ADD ESP,0x4
10008182  8903                 MOV dword ptr [EBX],EAX
10008184  85c0                 TEST EAX,EAX
10008186  750a                 JNZ 0x10008192
10008188  6a09                 PUSH 0x9
1000818a  e8d1eeffff           CALL 0x10007060
1000818f  83c404               ADD ESP,0x4
10008192  8bfd                 MOV EDI,EBP
10008194  b9ffffffff           MOV ECX,0xffffffff
10008199  2bc0                 SUB EAX,EAX
1000819b  f2ae                 SCASB.REPNE ES:EDI
1000819d  f7d1                 NOT ECX
1000819f  2bf9                 SUB EDI,ECX
100081a1  8bc1                 MOV EAX,ECX
100081a3  c1e902               SHR ECX,0x2
100081a6  8bf7                 MOV ESI,EDI
100081a8  8b3b                 MOV EDI,dword ptr [EBX]
100081aa  83c304               ADD EBX,0x4
100081ad  f3a5                 MOVSD.REP ES:EDI,ESI
100081af  8bc8                 MOV ECX,EAX
100081b1  83e103               AND ECX,0x3
100081b4  f3a4                 MOVSB.REP ES:EDI,ESI
100081b6  036c2410             ADD EBP,dword ptr [ESP + 0x10]
100081ba  807d0000             CMP byte ptr [EBP],0x0
100081be  75a2                 JNZ 0x10008162
100081c0  a1c4430110           MOV EAX,[0x100143c4]
100081c5  50                   PUSH EAX
100081c6  e8d51a0000           CALL 0x10009ca0
100081cb  83c404               ADD ESP,0x4
100081ce  c70300000000         MOV dword ptr [EBX],0x0
100081d4  5d                   POP EBP
100081d5  5f                   POP EDI
100081d6  5e                   POP ESI
100081d7  5b                   POP EBX
100081d8  83c404               ADD ESP,0x4
100081db  c3                   RET
; undefined 4 bytes at 100081dc

; ==== FUNCTION __setargv entry=100081e0 sig=int __cdecl __setargv(void)
100081e0  83ec08               SUB ESP,0x8
100081e3  56                   PUSH ESI
100081e4  57                   PUSH EDI
100081e5  6804010000           PUSH 0x104
100081ea  be60940110           MOV ESI,0x10019460
100081ef  56                   PUSH ESI
100081f0  6a00                 PUSH 0x0
100081f2  ff158c210210         CALL dword ptr [0x1002218c]
100081f8  a1801c0210           MOV EAX,[0x10021c80]
100081fd  8935e8440110         MOV dword ptr [0x100144e8],ESI
10008203  803800               CMP byte ptr [EAX],0x0
10008206  7406                 JZ 0x1000820e
10008208  8b35801c0210         MOV ESI,dword ptr [0x10021c80]
1000820e  8d44240c             LEA EAX,[ESP + 0xc]
10008212  8d4c2408             LEA ECX,[ESP + 0x8]
10008216  50                   PUSH EAX
10008217  51                   PUSH ECX
10008218  6a00                 PUSH 0x0
1000821a  6a00                 PUSH 0x0
1000821c  56                   PUSH ESI
1000821d  e85e000000           CALL 0x10008280
10008222  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008226  83c414               ADD ESP,0x14
10008229  c1e002               SHL EAX,0x2
1000822c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10008230  50                   PUSH EAX
10008231  e88a1a0000           CALL 0x10009cc0
10008236  83c404               ADD ESP,0x4
10008239  8bf8                 MOV EDI,EAX
1000823b  85ff                 TEST EDI,EDI
1000823d  750a                 JNZ 0x10008249
1000823f  6a08                 PUSH 0x8
10008241  e81aeeffff           CALL 0x10007060
10008246  83c404               ADD ESP,0x4
10008249  8d44240c             LEA EAX,[ESP + 0xc]
1000824d  8d4c2408             LEA ECX,[ESP + 0x8]
10008251  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008255  50                   PUSH EAX
10008256  51                   PUSH ECX
10008257  8d0497               LEA EAX,[EDI + EDX*0x4]
1000825a  50                   PUSH EAX
1000825b  57                   PUSH EDI
1000825c  56                   PUSH ESI
1000825d  e81e000000           CALL 0x10008280
10008262  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10008266  83c414               ADD ESP,0x14
10008269  48                   DEC EAX
1000826a  893dd0440110         MOV dword ptr [0x100144d0],EDI
10008270  5f                   POP EDI
10008271  a3cc440110           MOV [0x100144cc],EAX
10008276  5e                   POP ESI
10008277  83c408               ADD ESP,0x8
1000827a  c3                   RET
; undefined 5 bytes at 1000827b

; ==== FUNCTION FUN_10008280 entry=10008280 sig=undefined __cdecl FUN_10008280(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
10008280  8b442414             MOV EAX,dword ptr [ESP + 0x14]
10008284  53                   PUSH EBX
10008285  8b542414             MOV EDX,dword ptr [ESP + 0x14]
10008289  56                   PUSH ESI
1000828a  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000828e  57                   PUSH EDI
1000828f  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
10008293  55                   PUSH EBP
10008294  837c241800           CMP dword ptr [ESP + 0x18],0x0
10008299  c70000000000         MOV dword ptr [EAX],0x0
1000829f  c70201000000         MOV dword ptr [EDX],0x1
100082a5  740b                 JZ 0x100082b2
100082a7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100082ab  8344241804           ADD dword ptr [ESP + 0x18],0x4
100082b0  893a                 MOV dword ptr [EDX],EDI
100082b2  803922               CMP byte ptr [ECX],0x22
100082b5  7446                 JZ 0x100082fd
100082b7  ff00                 INC dword ptr [EAX]
100082b9  85ff                 TEST EDI,EDI
100082bb  7405                 JZ 0x100082c2
100082bd  8a11                 MOV DL,byte ptr [ECX]
100082bf  8817                 MOV byte ptr [EDI],DL
100082c1  47                   INC EDI
100082c2  8a11                 MOV DL,byte ptr [ECX]
100082c4  41                   INC ECX
100082c5  33db                 XOR EBX,EBX
100082c7  8ada                 MOV BL,DL
100082c9  f6833145011004       TEST byte ptr [EBX + 0x10014531],0x4
100082d0  740c                 JZ 0x100082de
100082d2  ff00                 INC dword ptr [EAX]
100082d4  85ff                 TEST EDI,EDI
100082d6  7405                 JZ 0x100082dd
100082d8  8a19                 MOV BL,byte ptr [ECX]
100082da  881f                 MOV byte ptr [EDI],BL
100082dc  47                   INC EDI
100082dd  41                   INC ECX
100082de  80fa20               CMP DL,0x20
100082e1  7409                 JZ 0x100082ec
100082e3  84d2                 TEST DL,DL
100082e5  7409                 JZ 0x100082f0
100082e7  80fa09               CMP DL,0x9
100082ea  75cb                 JNZ 0x100082b7
100082ec  84d2                 TEST DL,DL
100082ee  7503                 JNZ 0x100082f3
100082f0  49                   DEC ECX
100082f1  eb50                 JMP 0x10008343
100082f3  85ff                 TEST EDI,EDI
100082f5  744c                 JZ 0x10008343
100082f7  c647ff00             MOV byte ptr [EDI + -0x1],0x0
100082fb  eb46                 JMP 0x10008343
100082fd  41                   INC ECX
100082fe  803922               CMP byte ptr [ECX],0x22
10008301  7430                 JZ 0x10008333
10008303  8a19                 MOV BL,byte ptr [ECX]
10008305  84db                 TEST BL,BL
10008307  742a                 JZ 0x10008333
10008309  33d2                 XOR EDX,EDX
1000830b  8ad3                 MOV DL,BL
1000830d  f6823145011004       TEST byte ptr [EDX + 0x10014531],0x4
10008314  740c                 JZ 0x10008322
10008316  ff00                 INC dword ptr [EAX]
10008318  85ff                 TEST EDI,EDI
1000831a  7406                 JZ 0x10008322
1000831c  8a11                 MOV DL,byte ptr [ECX]
1000831e  41                   INC ECX
1000831f  8817                 MOV byte ptr [EDI],DL
10008321  47                   INC EDI
10008322  ff00                 INC dword ptr [EAX]
10008324  85ff                 TEST EDI,EDI
10008326  7405                 JZ 0x1000832d
10008328  8a11                 MOV DL,byte ptr [ECX]
1000832a  8817                 MOV byte ptr [EDI],DL
1000832c  47                   INC EDI
1000832d  41                   INC ECX
1000832e  803922               CMP byte ptr [ECX],0x22
10008331  75d0                 JNZ 0x10008303
10008333  ff00                 INC dword ptr [EAX]
10008335  85ff                 TEST EDI,EDI
10008337  7404                 JZ 0x1000833d
10008339  c60700               MOV byte ptr [EDI],0x0
1000833c  47                   INC EDI
1000833d  803922               CMP byte ptr [ECX],0x22
10008340  7501                 JNZ 0x10008343
10008342  41                   INC ECX
10008343  33f6                 XOR ESI,ESI
10008345  803900               CMP byte ptr [ECX],0x0
10008348  0f84e6000000         JZ 0x10008434
1000834e  8a11                 MOV DL,byte ptr [ECX]
10008350  80fa20               CMP DL,0x20
10008353  7405                 JZ 0x1000835a
10008355  80fa09               CMP DL,0x9
10008358  7503                 JNZ 0x1000835d
1000835a  41                   INC ECX
1000835b  ebf1                 JMP 0x1000834e
1000835d  803900               CMP byte ptr [ECX],0x0
10008360  0f84ce000000         JZ 0x10008434
10008366  837c241800           CMP dword ptr [ESP + 0x18],0x0
1000836b  740b                 JZ 0x10008378
1000836d  8b542418             MOV EDX,dword ptr [ESP + 0x18]
10008371  8344241804           ADD dword ptr [ESP + 0x18],0x4
10008376  893a                 MOV dword ptr [EDX],EDI
10008378  8b542420             MOV EDX,dword ptr [ESP + 0x20]
1000837c  ff02                 INC dword ptr [EDX]
1000837e  bb01000000           MOV EBX,0x1
10008383  33d2                 XOR EDX,EDX
10008385  80395c               CMP byte ptr [ECX],0x5c
10008388  7507                 JNZ 0x10008391
1000838a  41                   INC ECX
1000838b  42                   INC EDX
1000838c  80395c               CMP byte ptr [ECX],0x5c
1000838f  74f9                 JZ 0x1000838a
10008391  803922               CMP byte ptr [ECX],0x22
10008394  7522                 JNZ 0x100083b8
10008396  f6c201               TEST DL,0x1
10008399  751a                 JNZ 0x100083b5
1000839b  85f6                 TEST ESI,ESI
1000839d  740d                 JZ 0x100083ac
1000839f  8d6901               LEA EBP,[ECX + 0x1]
100083a2  807d0022             CMP byte ptr [EBP],0x22
100083a6  7504                 JNZ 0x100083ac
100083a8  8bcd                 MOV ECX,EBP
100083aa  eb02                 JMP 0x100083ae
100083ac  33db                 XOR EBX,EBX
100083ae  83fe01               CMP ESI,0x1
100083b1  1bf6                 SBB ESI,ESI
100083b3  f7de                 NEG ESI
100083b5  c1ea01               SHR EDX,0x1
100083b8  8bea                 MOV EBP,EDX
100083ba  4a                   DEC EDX
100083bb  85ed                 TEST EBP,EBP
100083bd  7411                 JZ 0x100083d0
100083bf  85ff                 TEST EDI,EDI
100083c1  7404                 JZ 0x100083c7
100083c3  c6075c               MOV byte ptr [EDI],0x5c
100083c6  47                   INC EDI
100083c7  8bea                 MOV EBP,EDX
100083c9  ff00                 INC dword ptr [EAX]
100083cb  4a                   DEC EDX
100083cc  85ed                 TEST EBP,EBP
100083ce  75ef                 JNZ 0x100083bf
100083d0  8a11                 MOV DL,byte ptr [ECX]
100083d2  84d2                 TEST DL,DL
100083d4  744f                 JZ 0x10008425
100083d6  85f6                 TEST ESI,ESI
100083d8  750a                 JNZ 0x100083e4
100083da  80fa20               CMP DL,0x20
100083dd  7446                 JZ 0x10008425
100083df  80fa09               CMP DL,0x9
100083e2  7441                 JZ 0x10008425
100083e4  85db                 TEST EBX,EBX
100083e6  7437                 JZ 0x1000841f
100083e8  85ff                 TEST EDI,EDI
100083ea  7421                 JZ 0x1000840d
100083ec  33db                 XOR EBX,EBX
100083ee  8ada                 MOV BL,DL
100083f0  f6833145011004       TEST byte ptr [EBX + 0x10014531],0x4
100083f7  7406                 JZ 0x100083ff
100083f9  8817                 MOV byte ptr [EDI],DL
100083fb  41                   INC ECX
100083fc  47                   INC EDI
100083fd  ff00                 INC dword ptr [EAX]
100083ff  8a11                 MOV DL,byte ptr [ECX]
10008401  47                   INC EDI
10008402  41                   INC ECX
10008403  8857ff               MOV byte ptr [EDI + -0x1],DL
10008406  ff00                 INC dword ptr [EAX]
10008408  e971ffffff           JMP 0x1000837e
1000840d  33db                 XOR EBX,EBX
1000840f  8ada                 MOV BL,DL
10008411  f6833145011004       TEST byte ptr [EBX + 0x10014531],0x4
10008418  7403                 JZ 0x1000841d
1000841a  41                   INC ECX
1000841b  ff00                 INC dword ptr [EAX]
1000841d  ff00                 INC dword ptr [EAX]
1000841f  41                   INC ECX
10008420  e959ffffff           JMP 0x1000837e
10008425  85ff                 TEST EDI,EDI
10008427  7404                 JZ 0x1000842d
10008429  c60700               MOV byte ptr [EDI],0x0
1000842c  47                   INC EDI
1000842d  ff00                 INC dword ptr [EAX]
1000842f  e911ffffff           JMP 0x10008345
10008434  837c241800           CMP dword ptr [ESP + 0x18],0x0
10008439  740a                 JZ 0x10008445
1000843b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000843f  c70200000000         MOV dword ptr [EDX],0x0
10008445  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10008449  5d                   POP EBP
1000844a  5f                   POP EDI
1000844b  5e                   POP ESI
1000844c  5b                   POP EBX
1000844d  ff02                 INC dword ptr [EDX]
1000844f  c3                   RET

; ==== FUNCTION __setmbcp entry=10008450 sig=int __cdecl __setmbcp(int _CodePage)
10008450  83ec18               SUB ESP,0x18
10008453  53                   PUSH EBX
10008454  56                   PUSH ESI
10008455  57                   PUSH EDI
10008456  55                   PUSH EBP
10008457  6a19                 PUSH 0x19
10008459  e892f5ffff           CALL 0x100079f0
1000845e  8b442430             MOV EAX,dword ptr [ESP + 0x30]
10008462  83c404               ADD ESP,0x4
10008465  50                   PUSH EAX
10008466  e815020000           CALL 0x10008680
1000846b  83c404               ADD ESP,0x4
1000846e  8be8                 MOV EBP,EAX
10008470  392d34460110         CMP dword ptr [0x10014634],EBP
10008476  7514                 JNZ 0x1000848c
10008478  6a19                 PUSH 0x19
1000847a  e8e1f5ffff           CALL 0x10007a60
1000847f  83c404               ADD ESP,0x4
10008482  33c0                 XOR EAX,EAX
10008484  5d                   POP EBP
10008485  5f                   POP EDI
10008486  5e                   POP ESI
10008487  5b                   POP EBX
10008488  83c418               ADD ESP,0x18
1000848b  c3                   RET
1000848c  85ed                 TEST EBP,EBP
1000848e  7519                 JNZ 0x100084a9
10008490  e89b020000           CALL 0x10008730
10008495  6a19                 PUSH 0x19
10008497  e8c4f5ffff           CALL 0x10007a60
1000849c  83c404               ADD ESP,0x4
1000849f  33c0                 XOR EAX,EAX
100084a1  5d                   POP EBP
100084a2  5f                   POP EDI
100084a3  5e                   POP ESI
100084a4  5b                   POP EBX
100084a5  83c418               ADD ESP,0x18
100084a8  c3                   RET
100084a9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100084b1  b858460110           MOV EAX,0x10014658
100084b6  3928                 CMP dword ptr [EAX],EBP
100084b8  0f849b000000         JZ 0x10008559
100084be  83c030               ADD EAX,0x30
100084c1  ff442410             INC dword ptr [ESP + 0x10]
100084c5  3d48470110           CMP EAX,0x10014748
100084ca  72ea                 JC 0x100084b6
100084cc  8d442414             LEA EAX,[ESP + 0x14]
100084d0  50                   PUSH EAX
100084d1  55                   PUSH EBP
100084d2  ff1524210210         CALL dword ptr [0x10022124]
100084d8  83f801               CMP EAX,0x1
100084db  0f8559010000         JNZ 0x1000863a
100084e1  bf30450110           MOV EDI,0x10014530
100084e6  33c0                 XOR EAX,EAX
100084e8  b940000000           MOV ECX,0x40
100084ed  f3ab                 STOSD.REP ES:EDI
100084ef  aa                   STOSB ES:EDI
100084f0  837c241401           CMP dword ptr [ESP + 0x14],0x1
100084f5  0f8610010000         JBE 0x1000860b
100084fb  8d74241a             LEA ESI,[ESP + 0x1a]
100084ff  3844241a             CMP byte ptr [ESP + 0x1a],AL
10008503  742c                 JZ 0x10008531
10008505  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008508  84c9                 TEST CL,CL
1000850a  7425                 JZ 0x10008531
1000850c  33c0                 XOR EAX,EAX
1000850e  33d2                 XOR EDX,EDX
10008510  8a06                 MOV AL,byte ptr [ESI]
10008512  8ad1                 MOV DL,CL
10008514  3bd0                 CMP EDX,EAX
10008516  7211                 JC 0x10008529
10008518  80883145011004       OR byte ptr [EAX + 0x10014531],0x4
1000851f  40                   INC EAX
10008520  33c9                 XOR ECX,ECX
10008522  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008525  3bc8                 CMP ECX,EAX
10008527  73ef                 JNC 0x10008518
10008529  83c602               ADD ESI,0x2
1000852c  803e00               CMP byte ptr [ESI],0x0
1000852f  75d4                 JNZ 0x10008505
10008531  b801000000           MOV EAX,0x1
10008536  80883145011008       OR byte ptr [EAX + 0x10014531],0x8
1000853d  40                   INC EAX
1000853e  3dff000000           CMP EAX,0xff
10008543  72f1                 JC 0x10008536
10008545  55                   PUSH EBP
10008546  892d34460110         MOV dword ptr [0x10014634],EBP
1000854c  e87f010000           CALL 0x100086d0
10008551  83c404               ADD ESP,0x4
10008554  e9b9000000           JMP 0x10008612
10008559  bf30450110           MOV EDI,0x10014530
1000855e  33c0                 XOR EAX,EAX
10008560  b940000000           MOV ECX,0x40
10008565  f3ab                 STOSD.REP ES:EDI
10008567  aa                   STOSB ES:EDI
10008568  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000856c  8d1449               LEA EDX,[ECX + ECX*0x2]
1000856f  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
10008576  8d0c07               LEA ECX,[EDI + EAX*0x1]
10008579  8d34cd68460110       LEA ESI,[ECX*0x8 + 0x10014668]
10008580  803e00               CMP byte ptr [ESI],0x0
10008583  7431                 JZ 0x100085b6
10008585  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10008588  84c9                 TEST CL,CL
1000858a  742a                 JZ 0x100085b6
1000858c  33d2                 XOR EDX,EDX
1000858e  33db                 XOR EBX,EBX
10008590  8a16                 MOV DL,byte ptr [ESI]
10008592  8ad9                 MOV BL,CL
10008594  3bda                 CMP EBX,EDX
10008596  7216                 JC 0x100085ae
10008598  8a8850460110         MOV CL,byte ptr [EAX + 0x10014650]
1000859e  088a31450110         OR byte ptr [EDX + 0x10014531],CL
100085a4  42                   INC EDX
100085a5  33db                 XOR EBX,EBX
100085a7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
100085aa  3bda                 CMP EBX,EDX
100085ac  73f0                 JNC 0x1000859e
100085ae  83c602               ADD ESI,0x2
100085b1  803e00               CMP byte ptr [ESI],0x0
100085b4  75cf                 JNZ 0x10008585
100085b6  40                   INC EAX
100085b7  83f804               CMP EAX,0x4
100085ba  72ba                 JC 0x10008576
100085bc  55                   PUSH EBP
100085bd  892d34460110         MOV dword ptr [0x10014634],EBP
100085c3  e808010000           CALL 0x100086d0
100085c8  83c404               ADD ESP,0x4
100085cb  ba40460110           MOV EDX,0x10014640
100085d0  a338460110           MOV [0x10014638],EAX
100085d5  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100085d9  c1e004               SHL EAX,0x4
100085dc  8b9c4060460110       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10014660]
100085e3  6a19                 PUSH 0x19
100085e5  8d8c405c460110       LEA ECX,[EAX + EAX*0x2 + 0x1001465c]
100085ec  8b01                 MOV EAX,dword ptr [ECX]
100085ee  8b4908               MOV ECX,dword ptr [ECX + 0x8]
100085f1  8902                 MOV dword ptr [EDX],EAX
100085f3  895a04               MOV dword ptr [EDX + 0x4],EBX
100085f6  894a08               MOV dword ptr [EDX + 0x8],ECX
100085f9  e862f4ffff           CALL 0x10007a60
100085fe  83c404               ADD ESP,0x4
10008601  33c0                 XOR EAX,EAX
10008603  5d                   POP EBP
10008604  5f                   POP EDI
10008605  5e                   POP ESI
10008606  5b                   POP EBX
10008607  83c418               ADD ESP,0x18
1000860a  c3                   RET
1000860b  33c0                 XOR EAX,EAX
1000860d  a334460110           MOV [0x10014634],EAX
10008612  b940460110           MOV ECX,0x10014640
10008617  6a19                 PUSH 0x19
10008619  a338460110           MOV [0x10014638],EAX
1000861e  33c0                 XOR EAX,EAX
10008620  8901                 MOV dword ptr [ECX],EAX
10008622  894104               MOV dword ptr [ECX + 0x4],EAX
10008625  894108               MOV dword ptr [ECX + 0x8],EAX
10008628  e833f4ffff           CALL 0x10007a60
1000862d  83c404               ADD ESP,0x4
10008630  33c0                 XOR EAX,EAX
10008632  5d                   POP EBP
10008633  5f                   POP EDI
10008634  5e                   POP ESI
10008635  5b                   POP EBX
10008636  83c418               ADD ESP,0x18
10008639  c3                   RET
1000863a  833d4c46011000       CMP dword ptr [0x1001464c],0x0
10008641  7419                 JZ 0x1000865c
10008643  e8e8000000           CALL 0x10008730
10008648  6a19                 PUSH 0x19
1000864a  e811f4ffff           CALL 0x10007a60
1000864f  83c404               ADD ESP,0x4
10008652  33c0                 XOR EAX,EAX
10008654  5d                   POP EBP
10008655  5f                   POP EDI
10008656  5e                   POP ESI
10008657  5b                   POP EBX
10008658  83c418               ADD ESP,0x18
1000865b  c3                   RET
1000865c  6a19                 PUSH 0x19
1000865e  e8fdf3ffff           CALL 0x10007a60
10008663  83c404               ADD ESP,0x4
10008666  b8ffffffff           MOV EAX,0xffffffff
1000866b  5d                   POP EBP
1000866c  5f                   POP EDI
1000866d  5e                   POP ESI
1000866e  5b                   POP EBX
1000866f  83c418               ADD ESP,0x18
10008672  c3                   RET
; undefined 13 bytes at 10008673

; ==== FUNCTION getSystemCP entry=10008680 sig=int __cdecl getSystemCP(int param_1)
10008680  c7054c46011000000000 MOV dword ptr [0x1001464c],0x0
1000868a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000868e  83f8fe               CMP EAX,-0x2
10008691  7510                 JNZ 0x100086a3
10008693  c7054c46011001000000 MOV dword ptr [0x1001464c],0x1
1000869d  ff2520210210         JMP dword ptr [0x10022120]
100086a3  83f8fd               CMP EAX,-0x3
100086a6  7510                 JNZ 0x100086b8
100086a8  c7054c46011001000000 MOV dword ptr [0x1001464c],0x1
100086b2  ff2528210210         JMP dword ptr [0x10022128]
100086b8  83f8fc               CMP EAX,-0x4
100086bb  750f                 JNZ 0x100086cc
100086bd  c7054c46011001000000 MOV dword ptr [0x1001464c],0x1
100086c7  a1484e0110           MOV EAX,[0x10014e48]
100086cc  c3                   RET
; undefined 3 bytes at 100086cd

; ==== FUNCTION _CPtoLCID entry=100086d0 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
100086d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100086d4  2da4030000           SUB EAX,0x3a4
100086d9  83f812               CMP EAX,0x12
100086dc  770f                 JA 0x100086ed
100086de  33c9                 XOR ECX,ECX
100086e0  8a881c870010         MOV CL,byte ptr [EAX + 0x1000871c]
switchD_100086e6::switchD:
100086e6  ff248d08870010       JMP dword ptr [ECX*0x4 + 0x10008708]
switchD_100086e6::caseD_3a5:
100086ed  33c0                 XOR EAX,EAX
100086ef  c3                   RET
switchD_100086e6::caseD_3a4:
100086f0  b811040000           MOV EAX,0x411
100086f5  c3                   RET
switchD_100086e6::caseD_3a8:
100086f6  b804080000           MOV EAX,0x804
100086fb  c3                   RET
switchD_100086e6::caseD_3b5:
100086fc  b812040000           MOV EAX,0x412
10008701  c3                   RET
switchD_100086e6::caseD_3b6:
10008702  b804040000           MOV EAX,0x404
10008707  c3                   RET
switchD_100086e6::switchdataD_10008708:
10008708  addr 100086f0
1000870c  addr 100086f6
10008710  addr 100086fc
10008714  addr 10008702
10008718  addr 100086ed
switchD_100086e6::switchdataD_1000871c:
1000871c  db 0h
1000871d  db 4h
1000871e  db 4h
1000871f  db 4h
10008720  db 1h
10008721  db 4h
10008722  db 4h
10008723  db 4h
10008724  db 4h
10008725  db 4h
10008726  db 4h
10008727  db 4h
10008728  db 4h
10008729  db 4h
1000872a  db 4h
1000872b  db 4h
1000872c  db 4h
1000872d  db 2h
1000872e  db 3h
; undefined 1 bytes at 1000872f

; ==== FUNCTION setSBCS entry=10008730 sig=undefined __cdecl setSBCS(void)
10008730  57                   PUSH EDI
10008731  33c0                 XOR EAX,EAX
10008733  bf30450110           MOV EDI,0x10014530
10008738  b940000000           MOV ECX,0x40
1000873d  f3ab                 STOSD.REP ES:EDI
1000873f  aa                   STOSB ES:EDI
10008740  a340460110           MOV [0x10014640],EAX
10008745  b940460110           MOV ECX,0x10014640
1000874a  5f                   POP EDI
1000874b  a334460110           MOV [0x10014634],EAX
10008750  a338460110           MOV [0x10014638],EAX
10008755  894104               MOV dword ptr [ECX + 0x4],EAX
10008758  894108               MOV dword ptr [ECX + 0x8],EAX
1000875b  c3                   RET
; undefined 4 bytes at 1000875c

; ==== FUNCTION ___initmbctable entry=10008760 sig=undefined __stdcall ___initmbctable(void)
10008760  6afd                 PUSH -0x3
10008762  e8e9fcffff           CALL 0x10008450
10008767  83c404               ADD ESP,0x4
1000876a  c3                   RET
; undefined 5 bytes at 1000876b

; ==== FUNCTION FUN_10008770 entry=10008770 sig=LPSTR __stdcall FUN_10008770(void)
10008770  83ec04               SUB ESP,0x4
10008773  833d4c47011000       CMP dword ptr [0x1001474c],0x0
1000877a  53                   PUSH EBX
1000877b  56                   PUSH ESI
1000877c  57                   PUSH EDI
1000877d  8b35a4210210         MOV ESI,dword ptr [0x100221a4]
10008783  55                   PUSH EBP
10008784  753a                 JNZ 0x100087c0
10008786  ffd6                 CALL ESI
10008788  8bf8                 MOV EDI,EAX
1000878a  85ff                 TEST EDI,EDI
1000878c  7410                 JZ 0x1000879e
1000878e  c7054c47011001000000 MOV dword ptr [0x1001474c],0x1
10008798  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000879c  eb2a                 JMP 0x100087c8
1000879e  ff159c210210         CALL dword ptr [0x1002219c]
100087a4  8bd8                 MOV EBX,EAX
100087a6  85db                 TEST EBX,EBX
100087a8  740c                 JZ 0x100087b6
100087aa  c7054c47011002000000 MOV dword ptr [0x1001474c],0x2
100087b4  eb12                 JMP 0x100087c8
100087b6  33c0                 XOR EAX,EAX
100087b8  5d                   POP EBP
100087b9  5f                   POP EDI
100087ba  5e                   POP ESI
100087bb  5b                   POP EBX
100087bc  83c404               ADD ESP,0x4
100087bf  c3                   RET
100087c0  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100087c4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100087c8  833d4c47011001       CMP dword ptr [0x1001474c],0x1
100087cf  0f85a2000000         JNZ 0x10008877
100087d5  85ff                 TEST EDI,EDI
100087d7  7512                 JNZ 0x100087eb
100087d9  ffd6                 CALL ESI
100087db  8bf8                 MOV EDI,EAX
100087dd  85ff                 TEST EDI,EDI
100087df  750a                 JNZ 0x100087eb
100087e1  33c0                 XOR EAX,EAX
100087e3  5d                   POP EBP
100087e4  5f                   POP EDI
100087e5  5e                   POP ESI
100087e6  5b                   POP EBX
100087e7  83c404               ADD ESP,0x4
100087ea  c3                   RET
100087eb  66833f00             CMP word ptr [EDI],0x0
100087ef  8bf7                 MOV ESI,EDI
100087f1  7412                 JZ 0x10008805
100087f3  83c602               ADD ESI,0x2
100087f6  66833e00             CMP word ptr [ESI],0x0
100087fa  75f7                 JNZ 0x100087f3
100087fc  83c602               ADD ESI,0x2
100087ff  66833e00             CMP word ptr [ESI],0x0
10008803  75ee                 JNZ 0x100087f3
10008805  2bf7                 SUB ESI,EDI
10008807  6a00                 PUSH 0x0
10008809  c1fe01               SAR ESI,0x1
1000880c  6a00                 PUSH 0x0
1000880e  46                   INC ESI
1000880f  6a00                 PUSH 0x0
10008811  6a00                 PUSH 0x0
10008813  56                   PUSH ESI
10008814  57                   PUSH EDI
10008815  6a00                 PUSH 0x0
10008817  6a00                 PUSH 0x0
10008819  ff15a8210210         CALL dword ptr [0x100221a8]
1000881f  8be8                 MOV EBP,EAX
10008821  85ed                 TEST EBP,EBP
10008823  7441                 JZ 0x10008866
10008825  55                   PUSH EBP
10008826  e895140000           CALL 0x10009cc0
1000882b  83c404               ADD ESP,0x4
1000882e  8bd8                 MOV EBX,EAX
10008830  85db                 TEST EBX,EBX
10008832  7432                 JZ 0x10008866
10008834  6a00                 PUSH 0x0
10008836  6a00                 PUSH 0x0
10008838  55                   PUSH EBP
10008839  53                   PUSH EBX
1000883a  56                   PUSH ESI
1000883b  57                   PUSH EDI
1000883c  6a00                 PUSH 0x0
1000883e  6a00                 PUSH 0x0
10008840  ff15a8210210         CALL dword ptr [0x100221a8]
10008846  85c0                 TEST EAX,EAX
10008848  750b                 JNZ 0x10008855
1000884a  53                   PUSH EBX
1000884b  e850140000           CALL 0x10009ca0
10008850  83c404               ADD ESP,0x4
10008853  33db                 XOR EBX,EBX
10008855  57                   PUSH EDI
10008856  ff15a0210210         CALL dword ptr [0x100221a0]
1000885c  8bc3                 MOV EAX,EBX
1000885e  5d                   POP EBP
1000885f  5f                   POP EDI
10008860  5e                   POP ESI
10008861  5b                   POP EBX
10008862  83c404               ADD ESP,0x4
10008865  c3                   RET
10008866  57                   PUSH EDI
10008867  ff15a0210210         CALL dword ptr [0x100221a0]
1000886d  33c0                 XOR EAX,EAX
1000886f  5d                   POP EBP
10008870  5f                   POP EDI
10008871  5e                   POP ESI
10008872  5b                   POP EBX
10008873  83c404               ADD ESP,0x4
10008876  c3                   RET
10008877  833d4c47011002       CMP dword ptr [0x1001474c],0x2
1000887e  757b                 JNZ 0x100088fb
10008880  85db                 TEST EBX,EBX
10008882  7516                 JNZ 0x1000889a
10008884  ff159c210210         CALL dword ptr [0x1002219c]
1000888a  8bd8                 MOV EBX,EAX
1000888c  85db                 TEST EBX,EBX
1000888e  750a                 JNZ 0x1000889a
10008890  33c0                 XOR EAX,EAX
10008892  5d                   POP EBP
10008893  5f                   POP EDI
10008894  5e                   POP ESI
10008895  5b                   POP EBX
10008896  83c404               ADD ESP,0x4
10008899  c3                   RET
1000889a  8beb                 MOV EBP,EBX
1000889c  803b00               CMP byte ptr [EBX],0x0
1000889f  740e                 JZ 0x100088af
100088a1  45                   INC EBP
100088a2  807d0000             CMP byte ptr [EBP],0x0
100088a6  75f9                 JNZ 0x100088a1
100088a8  45                   INC EBP
100088a9  807d0000             CMP byte ptr [EBP],0x0
100088ad  75f2                 JNZ 0x100088a1
100088af  2beb                 SUB EBP,EBX
100088b1  45                   INC EBP
100088b2  55                   PUSH EBP
100088b3  e808140000           CALL 0x10009cc0
100088b8  89442414             MOV dword ptr [ESP + 0x14],EAX
100088bc  83c404               ADD ESP,0x4
100088bf  85c0                 TEST EAX,EAX
100088c1  7511                 JNZ 0x100088d4
100088c3  53                   PUSH EBX
100088c4  ff1594210210         CALL dword ptr [0x10022194]
100088ca  33c0                 XOR EAX,EAX
100088cc  5d                   POP EBP
100088cd  5f                   POP EDI
100088ce  5e                   POP ESI
100088cf  5b                   POP EBX
100088d0  83c404               ADD ESP,0x4
100088d3  c3                   RET
100088d4  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100088d8  8bf3                 MOV ESI,EBX
100088da  8bcd                 MOV ECX,EBP
100088dc  c1e902               SHR ECX,0x2
100088df  f3a5                 MOVSD.REP ES:EDI,ESI
100088e1  8bcd                 MOV ECX,EBP
100088e3  53                   PUSH EBX
100088e4  83e103               AND ECX,0x3
100088e7  f3a4                 MOVSB.REP ES:EDI,ESI
100088e9  ff1594210210         CALL dword ptr [0x10022194]
100088ef  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100088f3  5d                   POP EBP
100088f4  5f                   POP EDI
100088f5  5e                   POP ESI
100088f6  5b                   POP EBX
100088f7  83c404               ADD ESP,0x4
100088fa  c3                   RET
100088fb  33c0                 XOR EAX,EAX
100088fd  5d                   POP EBP
100088fe  5f                   POP EDI
100088ff  5e                   POP ESI
10008900  5b                   POP EBX
10008901  83c404               ADD ESP,0x4
10008904  c3                   RET
; undefined 11 bytes at 10008905

; ==== FUNCTION FUN_10008910 entry=10008910 sig=undefined __cdecl FUN_10008910(undefined4 param_1)
10008910  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10008914  a3d4430110           MOV [0x100143d4],EAX
10008919  c3                   RET
; undefined 6 bytes at 1000891a

; ==== FUNCTION __FF_MSGBANNER entry=10008920 sig=void __cdecl __FF_MSGBANNER(void)
10008920  a1d0430110           MOV EAX,[0x100143d0]
10008925  83f801               CMP EAX,0x1
10008928  740d                 JZ 0x10008937
1000892a  85c0                 TEST EAX,EAX
1000892c  752e                 JNZ 0x1000895c
1000892e  833dd443011001       CMP dword ptr [0x100143d4],0x1
10008935  7525                 JNZ 0x1000895c
10008937  68fc000000           PUSH 0xfc
1000893c  e81f000000           CALL 0x10008960
10008941  83c404               ADD ESP,0x4
10008944  a1d8470110           MOV EAX,[0x100147d8]
10008949  85c0                 TEST EAX,EAX
1000894b  7402                 JZ 0x1000894f
1000894d  ffd0                 CALL EAX
1000894f  68ff000000           PUSH 0xff
10008954  e807000000           CALL 0x10008960
10008959  83c404               ADD ESP,0x4
1000895c  c3                   RET
; undefined 3 bytes at 1000895d

; ==== FUNCTION FUN_10008960 entry=10008960 sig=undefined __cdecl FUN_10008960(int param_1)
10008960  81eca8010000         SUB ESP,0x1a8
10008966  33c9                 XOR ECX,ECX
10008968  b850470110           MOV EAX,0x10014750
1000896d  53                   PUSH EBX
1000896e  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10008975  56                   PUSH ESI
10008976  57                   PUSH EDI
10008977  55                   PUSH EBP
10008978  3910                 CMP dword ptr [EAX],EDX
1000897a  740b                 JZ 0x10008987
1000897c  83c008               ADD EAX,0x8
1000897f  41                   INC ECX
10008980  3dd8470110           CMP EAX,0x100147d8
10008985  72f1                 JC 0x10008978
10008987  3914cd50470110       CMP dword ptr [ECX*0x8 + 0x10014750],EDX
1000898e  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10008995  0f85a7010000         JNZ 0x10008b42
1000899b  833dd043011001       CMP dword ptr [0x100143d0],0x1
100089a2  0f845f010000         JZ 0x10008b07
100089a8  833dd043011000       CMP dword ptr [0x100143d0],0x0
100089af  750d                 JNZ 0x100089be
100089b1  833dd443011001       CMP dword ptr [0x100143d4],0x1
100089b8  0f8449010000         JZ 0x10008b07
100089be  81fafc000000         CMP EDX,0xfc
100089c4  0f8478010000         JZ 0x10008b42
100089ca  8d8424b4000000       LEA EAX,[ESP + 0xb4]
100089d1  6804010000           PUSH 0x104
100089d6  50                   PUSH EAX
100089d7  8b2d8c210210         MOV EBP,dword ptr [0x1002218c]
100089dd  6a00                 PUSH 0x0
100089df  ffd5                 CALL EBP
100089e1  85c0                 TEST EAX,EAX
100089e3  7516                 JNZ 0x100089fb
100089e5  be48060110           MOV ESI,0x10010648
100089ea  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
100089f1  b905000000           MOV ECX,0x5
100089f6  f3a5                 MOVSD.REP ES:EDI,ESI
100089f8  66a5                 MOVSW ES:EDI,ESI
100089fa  a4                   MOVSB ES:EDI,ESI
100089fb  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10008a02  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008a09  b9ffffffff           MOV ECX,0xffffffff
10008a0e  2bc0                 SUB EAX,EAX
10008a10  f2ae                 SCASB.REPNE ES:EDI
10008a12  f7d1                 NOT ECX
10008a14  83f93c               CMP ECX,0x3c
10008a17  7626                 JBE 0x10008a3f
10008a19  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10008a20  b9ffffffff           MOV ECX,0xffffffff
10008a25  2bc0                 SUB EAX,EAX
10008a27  6a03                 PUSH 0x3
10008a29  f2ae                 SCASB.REPNE ES:EDI
10008a2b  f7d1                 NOT ECX
10008a2d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10008a31  6844060110           PUSH 0x10010644
10008a36  55                   PUSH EBP
10008a37  e8f4140000           CALL 0x10009f30
10008a3c  83c40c               ADD ESP,0xc
10008a3f  be28060110           MOV ESI,0x10010628
10008a44  8d7c2414             LEA EDI,[ESP + 0x14]
10008a48  b906000000           MOV ECX,0x6
10008a4d  f3a5                 MOVSD.REP ES:EDI,ESI
10008a4f  66a5                 MOVSW ES:EDI,ESI
10008a51  8bfd                 MOV EDI,EBP
10008a53  b9ffffffff           MOV ECX,0xffffffff
10008a58  2bc0                 SUB EAX,EAX
10008a5a  f2ae                 SCASB.REPNE ES:EDI
10008a5c  f7d1                 NOT ECX
10008a5e  2bf9                 SUB EDI,ECX
10008a60  8bd1                 MOV EDX,ECX
10008a62  8bf7                 MOV ESI,EDI
10008a64  b9ffffffff           MOV ECX,0xffffffff
10008a69  8d7c2414             LEA EDI,[ESP + 0x14]
10008a6d  2bc0                 SUB EAX,EAX
10008a6f  f2ae                 SCASB.REPNE ES:EDI
10008a71  4f                   DEC EDI
10008a72  8bca                 MOV ECX,EDX
10008a74  c1e902               SHR ECX,0x2
10008a77  f3a5                 MOVSD.REP ES:EDI,ESI
10008a79  8bca                 MOV ECX,EDX
10008a7b  83e103               AND ECX,0x3
10008a7e  f3a4                 MOVSB.REP ES:EDI,ESI
10008a80  bf24060110           MOV EDI,0x10010624
10008a85  b9ffffffff           MOV ECX,0xffffffff
10008a8a  2bc0                 SUB EAX,EAX
10008a8c  f2ae                 SCASB.REPNE ES:EDI
10008a8e  f7d1                 NOT ECX
10008a90  2bf9                 SUB EDI,ECX
10008a92  8bd1                 MOV EDX,ECX
10008a94  8bf7                 MOV ESI,EDI
10008a96  b9ffffffff           MOV ECX,0xffffffff
10008a9b  8d7c2414             LEA EDI,[ESP + 0x14]
10008a9f  2bc0                 SUB EAX,EAX
10008aa1  f2ae                 SCASB.REPNE ES:EDI
10008aa3  4f                   DEC EDI
10008aa4  8bca                 MOV ECX,EDX
10008aa6  c1e902               SHR ECX,0x2
10008aa9  f3a5                 MOVSD.REP ES:EDI,ESI
10008aab  8bca                 MOV ECX,EDX
10008aad  83e103               AND ECX,0x3
10008ab0  f3a4                 MOVSB.REP ES:EDI,ESI
10008ab2  8bbb54470110         MOV EDI,dword ptr [EBX + 0x10014754]
10008ab8  b9ffffffff           MOV ECX,0xffffffff
10008abd  2bc0                 SUB EAX,EAX
10008abf  f2ae                 SCASB.REPNE ES:EDI
10008ac1  f7d1                 NOT ECX
10008ac3  2bf9                 SUB EDI,ECX
10008ac5  8bf7                 MOV ESI,EDI
10008ac7  8bd1                 MOV EDX,ECX
10008ac9  8d7c2414             LEA EDI,[ESP + 0x14]
10008acd  b9ffffffff           MOV ECX,0xffffffff
10008ad2  2bc0                 SUB EAX,EAX
10008ad4  f2ae                 SCASB.REPNE ES:EDI
10008ad6  4f                   DEC EDI
10008ad7  8bca                 MOV ECX,EDX
10008ad9  c1e902               SHR ECX,0x2
10008adc  f3a5                 MOVSD.REP ES:EDI,ESI
10008ade  8bca                 MOV ECX,EDX
10008ae0  6810200100           PUSH 0x12010
10008ae5  83e103               AND ECX,0x3
10008ae8  68fc050110           PUSH 0x100105fc
10008aed  f3a4                 MOVSB.REP ES:EDI,ESI
10008aef  8d44241c             LEA EAX,[ESP + 0x1c]
10008af3  50                   PUSH EAX
10008af4  e897130000           CALL 0x10009e90
10008af9  83c40c               ADD ESP,0xc
10008afc  5d                   POP EBP
10008afd  5f                   POP EDI
10008afe  5e                   POP ESI
10008aff  5b                   POP EBX
10008b00  81c4a8010000         ADD ESP,0x1a8
10008b06  c3                   RET
10008b07  a1701b0210           MOV EAX,[0x10021b70]
10008b0c  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10008b0f  83feff               CMP ESI,-0x1
10008b12  750a                 JNZ 0x10008b1e
10008b14  6af4                 PUSH -0xc
10008b16  ff1584210210         CALL dword ptr [0x10022184]
10008b1c  8bf0                 MOV ESI,EAX
10008b1e  8b9354470110         MOV EDX,dword ptr [EBX + 0x10014754]
10008b24  6a00                 PUSH 0x0
10008b26  8d442414             LEA EAX,[ESP + 0x14]
10008b2a  8bfa                 MOV EDI,EDX
10008b2c  50                   PUSH EAX
10008b2d  b9ffffffff           MOV ECX,0xffffffff
10008b32  2bc0                 SUB EAX,EAX
10008b34  f2ae                 SCASB.REPNE ES:EDI
10008b36  f7d1                 NOT ECX
10008b38  49                   DEC ECX
10008b39  51                   PUSH ECX
10008b3a  52                   PUSH EDX
10008b3b  56                   PUSH ESI
10008b3c  ff15ac210210         CALL dword ptr [0x100221ac]
10008b42  5d                   POP EBP
10008b43  5f                   POP EDI
10008b44  5e                   POP ESI
10008b45  5b                   POP EBX
10008b46  81c4a8010000         ADD ESP,0x1a8
10008b4c  c3                   RET
; undefined 3 bytes at 10008b4d
10008b50  8d42ff               LEA EAX,[EDX + -0x1]
10008b53  5b                   POP EBX
10008b54  c3                   RET

; ==== FUNCTION FUN_10008b55 entry=10008b55 sig=uint * __stdcall FUN_10008b55(uint * param_1, char param_2)
10008b55  2e8bc0               MOV EAX,EAX
10008b58  2e8bc0               MOV EAX,EAX
10008b5b  2e8bc0               MOV EAX,EAX
10008b5e  8bc0                 MOV EAX,EAX
10008b60  33c0                 XOR EAX,EAX
10008b62  8a442408             MOV AL,byte ptr [ESP + 0x8]

; ==== FUNCTION FUN_10008b66 entry=10008b66 sig=uint * __cdecl FUN_10008b66(uint * param_1)
10008b66  53                   PUSH EBX
10008b67  8bd8                 MOV EBX,EAX
10008b69  c1e008               SHL EAX,0x8
10008b6c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10008b70  f7c203000000         TEST EDX,0x3
10008b76  7413                 JZ 0x10008b8b
10008b78  8a0a                 MOV CL,byte ptr [EDX]
10008b7a  42                   INC EDX
10008b7b  38d9                 CMP CL,BL
10008b7d  74d1                 JZ 0x10008b50
10008b7f  84c9                 TEST CL,CL
10008b81  7451                 JZ 0x10008bd4
10008b83  f7c203000000         TEST EDX,0x3
10008b89  75ed                 JNZ 0x10008b78
10008b8b  0bd8                 OR EBX,EAX
10008b8d  57                   PUSH EDI
10008b8e  8bc3                 MOV EAX,EBX
10008b90  c1e310               SHL EBX,0x10
10008b93  56                   PUSH ESI
10008b94  0bd8                 OR EBX,EAX
10008b96  8b0a                 MOV ECX,dword ptr [EDX]
10008b98  bffffefe7e           MOV EDI,0x7efefeff
10008b9d  8bc1                 MOV EAX,ECX
10008b9f  8bf7                 MOV ESI,EDI
10008ba1  33cb                 XOR ECX,EBX
10008ba3  03f0                 ADD ESI,EAX
10008ba5  03f9                 ADD EDI,ECX
10008ba7  83f1ff               XOR ECX,0xffffffff
10008baa  83f0ff               XOR EAX,0xffffffff
10008bad  33cf                 XOR ECX,EDI
10008baf  33c6                 XOR EAX,ESI
10008bb1  83c204               ADD EDX,0x4
10008bb4  81e100010181         AND ECX,0x81010100
10008bba  751c                 JNZ 0x10008bd8
10008bbc  2500010181           AND EAX,0x81010100
10008bc1  74d3                 JZ 0x10008b96
10008bc3  2500010101           AND EAX,0x1010100
10008bc8  7508                 JNZ 0x10008bd2
10008bca  81e600000080         AND ESI,0x80000000
10008bd0  75c4                 JNZ 0x10008b96
10008bd2  5e                   POP ESI
10008bd3  5f                   POP EDI
10008bd4  5b                   POP EBX
10008bd5  33c0                 XOR EAX,EAX
10008bd7  c3                   RET
10008bd8  8b42fc               MOV EAX,dword ptr [EDX + -0x4]
10008bdb  38d8                 CMP AL,BL
10008bdd  7436                 JZ 0x10008c15
10008bdf  84c0                 TEST AL,AL
10008be1  74ef                 JZ 0x10008bd2
10008be3  38dc                 CMP AH,BL
10008be5  7427                 JZ 0x10008c0e
10008be7  84e4                 TEST AH,AH
10008be9  74e7                 JZ 0x10008bd2
10008beb  c1e810               SHR EAX,0x10
10008bee  38d8                 CMP AL,BL
10008bf0  7415                 JZ 0x10008c07
10008bf2  84c0                 TEST AL,AL
10008bf4  74dc                 JZ 0x10008bd2
10008bf6  38dc                 CMP AH,BL
10008bf8  7406                 JZ 0x10008c00
10008bfa  84e4                 TEST AH,AH
10008bfc  74d4                 JZ 0x10008bd2
10008bfe  eb96                 JMP 0x10008b96
10008c00  5e                   POP ESI
10008c01  5f                   POP EDI
10008c02  8d42ff               LEA EAX,[EDX + -0x1]
10008c05  5b                   POP EBX
10008c06  c3                   RET
10008c07  8d42fe               LEA EAX,[EDX + -0x2]
10008c0a  5e                   POP ESI
10008c0b  5f                   POP EDI
10008c0c  5b                   POP EBX
10008c0d  c3                   RET
10008c0e  8d42fd               LEA EAX,[EDX + -0x3]
10008c11  5e                   POP ESI
10008c12  5f                   POP EDI
10008c13  5b                   POP EBX
10008c14  c3                   RET
10008c15  8d42fc               LEA EAX,[EDX + -0x4]
10008c18  5e                   POP ESI
10008c19  5f                   POP EDI
10008c1a  5b                   POP EBX
10008c1b  c3                   RET
; undefined 532 bytes at 10008c1c

; ==== FUNCTION __cintrindisp2 entry=10008e30 sig=undefined __fastcall __cintrindisp2(undefined4 param_1, int param_2)
10008e30  55                   PUSH EBP
10008e31  8bec                 MOV EBP,ESP
10008e33  81c430fdffff         ADD ESP,0xfffffd30
10008e39  53                   PUSH EBX
10008e3a  9bd9bd5cffffff       FSTCW word ptr [EBP + 0xffffff5c]
10008e41  9b                   WAIT
10008e42  833d8852011000       CMP dword ptr [0x10015288],0x0
10008e49  7414                 JZ 0x10008e5f
10008e4b  e847120000           CALL 0x1000a097
10008e50  808d38fdffff03       OR byte ptr [EBP + 0xfffffd38],0x3
10008e57  e89e000000           CALL 0x10008efa
10008e5c  5b                   POP EBX
10008e5d  c9                   LEAVE
10008e5e  c3                   RET
10008e5f  d9c9                 FXCH
10008e61  dd957affffff         FST double ptr [EBP + 0xffffff7a]
10008e67  d9c9                 FXCH
10008e69  dd5582               FST double ptr [EBP + -0x7e]
10008e6c  ebdd                 JMP 0x10008e4b

; ==== FUNCTION __cintrindisp1 entry=10008e6e sig=undefined __fastcall __cintrindisp1(undefined4 param_1, int param_2)
10008e6e  55                   PUSH EBP
10008e6f  8bec                 MOV EBP,ESP
10008e71  81c430fdffff         ADD ESP,0xfffffd30
10008e77  53                   PUSH EBX
10008e78  9bd9bd5cffffff       FSTCW word ptr [EBP + 0xffffff5c]
10008e7f  833d8852011000       CMP dword ptr [0x10015288],0x0
10008e86  741b                 JZ 0x10008ea3
10008e88  e8a3110000           CALL 0x1000a030
10008e8d  808d38fdffff01       OR byte ptr [EBP + 0xfffffd38],0x1
10008e94  80a538fdfffffd       AND byte ptr [EBP + 0xfffffd38],0xfd
10008e9b  e85a000000           CALL 0x10008efa
10008ea0  5b                   POP EBX
10008ea1  c9                   LEAVE
10008ea2  c3                   RET
10008ea3  dd957affffff         FST double ptr [EBP + 0xffffff7a]
10008ea9  ebdd                 JMP 0x10008e88

; ==== FUNCTION __ctrandisp2 entry=10008eab sig=undefined __cdecl __ctrandisp2(uint param_1, int param_2, uint param_3, int param_4)
10008eab  55                   PUSH EBP
10008eac  8bec                 MOV EBP,ESP
10008eae  81c430fdffff         ADD ESP,0xfffffd30
10008eb4  53                   PUSH EBX
10008eb5  ff750c               PUSH dword ptr [EBP + 0xc]
10008eb8  ff7508               PUSH dword ptr [EBP + 0x8]
10008ebb  e89e010000           CALL 0x1000905e
10008ec0  83c408               ADD ESP,0x8
10008ec3  ff7514               PUSH dword ptr [EBP + 0x14]
10008ec6  ff7510               PUSH dword ptr [EBP + 0x10]
10008ec9  e890010000           CALL 0x1000905e
10008ece  83c408               ADD ESP,0x8
10008ed1  9bd9bd5cffffff       FSTCW word ptr [EBP + 0xffffff5c]
10008ed8  808d38fdffff02       OR byte ptr [EBP + 0xfffffd38],0x2
10008edf  c68571ffffff01       MOV byte ptr [EBP + 0xffffff71],0x1
10008ee6  e8ac110000           CALL 0x1000a097
10008eeb  e803000000           CALL 0x10008ef3
10008ef0  5b                   POP EBX
10008ef1  c9                   LEAVE
10008ef2  c3                   RET

; ==== FUNCTION FUN_10008ef3 entry=10008ef3 sig=undefined __stdcall FUN_10008ef3(void)
10008ef3  80a538fdfffffe       AND byte ptr [EBP + 0xfffffd38],0xfe

; ==== FUNCTION FUN_10008efa entry=10008efa sig=undefined __stdcall FUN_10008efa(void)
10008efa  833da043011000       CMP dword ptr [0x100143a0],0x0
10008f01  754c                 JNZ 0x10008f4f
10008f03  dd9530fdffff         FST double ptr [EBP + 0xfffffd30]
10008f09  8a8570ffffff         MOV AL,byte ptr [EBP + 0xffffff70]
10008f0f  0ac0                 OR AL,AL
10008f11  741a                 JZ 0x10008f2d
10008f13  3cff                 CMP AL,0xff
10008f15  7440                 JZ 0x10008f57
10008f17  3cfe                 CMP AL,0xfe
10008f19  743c                 JZ 0x10008f57
10008f1b  0ac0                 OR AL,AL
10008f1d  7430                 JZ 0x10008f4f
10008f1f  0fbec0               MOVSX EAX,AL
10008f22  898572ffffff         MOV dword ptr [EBP + 0xffffff72],EAX
10008f28  e99c000000           JMP 0x10008fc9
10008f2d  668b855cffffff       MOV AX,word ptr [EBP + 0xffffff5c]
10008f34  6683e020             AND AX,0x20
10008f38  7515                 JNZ 0x10008f4f
10008f3a  9bdfe0               FSTSW AX
10008f3d  6683e020             AND AX,0x20
10008f41  740c                 JZ 0x10008f4f
10008f43  c78572ffffff08000000 MOV dword ptr [EBP + 0xffffff72],0x8
10008f4d  eb7a                 JMP 0x10008fc9
10008f4f  d9ad5cffffff         FLDCW word ptr [EBP + 0xffffff5c]
10008f55  9b                   WAIT
10008f56  c3                   RET
10008f57  668b8536fdffff       MOV AX,word ptr [EBP + 0xfffffd36]
10008f5e  6625f07f             AND AX,0x7ff0
10008f62  660bc0               OR AX,AX
10008f65  7408                 JZ 0x10008f6f
10008f67  663df07f             CMP AX,0x7ff0
10008f6b  7430                 JZ 0x10008f9d
10008f6d  ebbe                 JMP 0x10008f2d
10008f6f  c78572ffffff04000000 MOV dword ptr [EBP + 0xffffff72],0x4
10008f79  dd0578060110         FLD double ptr [0x10010678]
10008f7f  d9c9                 FXCH
10008f81  d9fd                 FSCALE
10008f83  ddd9                 FSTP ST1
10008f85  d9c0                 FLD ST0
10008f87  d9e1                 FABS
10008f89  dc1d68060110         FCOMP double ptr [0x10010668]
10008f8f  9bdfe0               FSTSW AX
10008f92  9e                   SAHF
10008f93  7334                 JNC 0x10008fc9
10008f95  dc0d88060110         FMUL double ptr [0x10010688]
10008f9b  eb2c                 JMP 0x10008fc9
10008f9d  c78572ffffff03000000 MOV dword ptr [EBP + 0xffffff72],0x3
10008fa7  dd0570060110         FLD double ptr [0x10010670]
10008fad  d9c9                 FXCH
10008faf  d9fd                 FSCALE
10008fb1  ddd9                 FSTP ST1
10008fb3  d9c0                 FLD ST0
10008fb5  d9e1                 FABS
10008fb7  dc1d60060110         FCOMP double ptr [0x10010660]
10008fbd  9bdfe0               FSTSW AX
10008fc0  9e                   SAHF
10008fc1  7606                 JBE 0x10008fc9
10008fc3  dc0d80060110         FMUL double ptr [0x10010680]
10008fc9  56                   PUSH ESI
10008fca  57                   PUSH EDI
10008fcb  8b9d6cffffff         MOV EBX,dword ptr [EBP + 0xffffff6c]
10008fd1  43                   INC EBX
10008fd2  899d76ffffff         MOV dword ptr [EBP + 0xffffff76],EBX
10008fd8  f68538fdffff01       TEST byte ptr [EBP + 0xfffffd38],0x1
10008fdf  751a                 JNZ 0x10008ffb
10008fe1  fc                   CLD
10008fe2  8d7508               LEA ESI,[EBP + 0x8]
10008fe5  8dbd7affffff         LEA EDI,[EBP + 0xffffff7a]
10008feb  a5                   MOVSD ES:EDI,ESI
10008fec  a5                   MOVSD ES:EDI,ESI
10008fed  807b0c01             CMP byte ptr [EBX + 0xc],0x1
10008ff1  7408                 JZ 0x10008ffb
10008ff3  8d7510               LEA ESI,[EBP + 0x10]
10008ff6  8d7d82               LEA EDI,[EBP + -0x7e]
10008ff9  a5                   MOVSD ES:EDI,ESI
10008ffa  a5                   MOVSD ES:EDI,ESI
10008ffb  dd5d8a               FSTP double ptr [EBP + -0x76]
10008ffe  8d8572ffffff         LEA EAX,[EBP + 0xffffff72]
10009004  8d9d5cffffff         LEA EBX,[EBP + 0xffffff5c]
1000900a  53                   PUSH EBX
1000900b  50                   PUSH EAX
1000900c  8b9d6cffffff         MOV EBX,dword ptr [EBP + 0xffffff6c]
10009012  8a430e               MOV AL,byte ptr [EBX + 0xe]
10009015  0fbec0               MOVSX EAX,AL
10009018  50                   PUSH EAX
10009019  e842220000           CALL 0x1000b260
1000901e  83c40c               ADD ESP,0xc
10009021  5f                   POP EDI
10009022  5e                   POP ESI
10009023  dd458a               FLD double ptr [EBP + -0x76]
10009026  e924ffffff           JMP 0x10008f4f

; ==== FUNCTION __ctrandisp1 entry=1000902b sig=undefined __cdecl __ctrandisp1(uint param_1, int param_2)
1000902b  55                   PUSH EBP
1000902c  8bec                 MOV EBP,ESP
1000902e  81c430fdffff         ADD ESP,0xfffffd30
10009034  53                   PUSH EBX
10009035  ff750c               PUSH dword ptr [EBP + 0xc]
10009038  ff7508               PUSH dword ptr [EBP + 0x8]
1000903b  e81e000000           CALL 0x1000905e
10009040  83c408               ADD ESP,0x8
10009043  9bd9bd5cffffff       FSTCW word ptr [EBP + 0xffffff5c]
1000904a  80a538fdfffffd       AND byte ptr [EBP + 0xfffffd38],0xfd
10009051  e8da0f0000           CALL 0x1000a030
10009056  e898feffff           CALL 0x10008ef3
1000905b  5b                   POP EBX
1000905c  c9                   LEAVE
1000905d  c3                   RET

; ==== FUNCTION __fload entry=1000905e sig=float10 __cdecl __fload(uint param_1, int param_2)
1000905e  55                   PUSH EBP
1000905f  8bec                 MOV EBP,ESP
10009061  83c4f4               ADD ESP,-0xc
10009064  53                   PUSH EBX
10009065  668b450e             MOV AX,word ptr [EBP + 0xe]
10009069  668bd8               MOV BX,AX
1000906c  6625f07f             AND AX,0x7ff0
10009070  663df07f             CMP AX,0x7ff0
10009074  751e                 JNZ 0x10009094
10009076  6681cbff7f           OR BX,0x7fff
1000907b  66895dfe             MOV word ptr [EBP + -0x2],BX
1000907f  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10009082  8b5d08               MOV EBX,dword ptr [EBP + 0x8]
10009085  0fa4d80b             SHLD EAX,EBX,0xb
10009089  8945fa               MOV dword ptr [EBP + -0x6],EAX
1000908c  895df6               MOV dword ptr [EBP + -0xa],EBX
1000908f  db6df6               FLD extended double ptr [EBP + -0xa]
10009092  eb03                 JMP 0x10009097
10009094  dd4508               FLD double ptr [EBP + 0x8]
10009097  5b                   POP EBX
10009098  c9                   LEAVE
10009099  c3                   RET
; undefined 6 bytes at 1000909a

; ==== FUNCTION __control87 entry=100090a0 sig=uint __cdecl __control87(uint _NewValue, uint _Mask)
100090a0  83ec04               SUB ESP,0x4
100090a3  56                   PUSH ESI
100090a4  9bd97c2406           FSTCW word ptr [ESP + 0x6]
100090a9  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100090ad  50                   PUSH EAX
100090ae  e84d000000           CALL 0x10009100
100090b3  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100090b7  83c404               ADD ESP,0x4
100090ba  8bf1                 MOV ESI,ECX
100090bc  234c240c             AND ECX,dword ptr [ESP + 0xc]
100090c0  f7d6                 NOT ESI
100090c2  23f0                 AND ESI,EAX
100090c4  0bf1                 OR ESI,ECX
100090c6  56                   PUSH ESI
100090c7  e8e4000000           CALL 0x100091b0
100090cc  6689442408           MOV word ptr [ESP + 0x8],AX
100090d1  83c404               ADD ESP,0x4
100090d4  d96c2404             FLDCW word ptr [ESP + 0x4]
100090d8  8bc6                 MOV EAX,ESI
100090da  5e                   POP ESI
100090db  83c404               ADD ESP,0x4
100090de  c3                   RET
; undefined 1 bytes at 100090df

; ==== FUNCTION __controlfp entry=100090e0 sig=uint __cdecl __controlfp(uint _NewValue, uint _Mask)
100090e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100090e4  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100090e8  25fffff7ff           AND EAX,0xfff7ffff
100090ed  50                   PUSH EAX
100090ee  51                   PUSH ECX
100090ef  e8acffffff           CALL 0x100090a0
100090f4  83c408               ADD ESP,0x8
100090f7  c3                   RET
; undefined 8 bytes at 100090f8

; ==== FUNCTION __abstract_cw entry=10009100 sig=uint __cdecl __abstract_cw(ushort param_1)
10009100  668b542404           MOV DX,word ptr [ESP + 0x4]
10009105  33c0                 XOR EAX,EAX
10009107  f6c201               TEST DL,0x1
1000910a  7405                 JZ 0x10009111
1000910c  b810000000           MOV EAX,0x10
10009111  f6c204               TEST DL,0x4
10009114  7403                 JZ 0x10009119
10009116  83c808               OR EAX,0x8
10009119  f6c208               TEST DL,0x8
1000911c  7403                 JZ 0x10009121
1000911e  83c804               OR EAX,0x4
10009121  f6c210               TEST DL,0x10
10009124  7403                 JZ 0x10009129
10009126  83c802               OR EAX,0x2
10009129  f6c220               TEST DL,0x20
1000912c  7403                 JZ 0x10009131
1000912e  83c801               OR EAX,0x1
10009131  f6c202               TEST DL,0x2
10009134  7405                 JZ 0x1000913b
10009136  0d00000800           OR EAX,0x80000
1000913b  33c9                 XOR ECX,ECX
1000913d  668bca               MOV CX,DX
10009140  81e1000c0000         AND ECX,0xc00
10009146  81f900040000         CMP ECX,0x400
1000914c  7412                 JZ 0x10009160
1000914e  81f900080000         CMP ECX,0x800
10009154  7411                 JZ 0x10009167
10009156  81f9000c0000         CMP ECX,0xc00
1000915c  7410                 JZ 0x1000916e
1000915e  eb13                 JMP 0x10009173
10009160  0d00010000           OR EAX,0x100
10009165  eb0c                 JMP 0x10009173
10009167  0d00020000           OR EAX,0x200
1000916c  eb05                 JMP 0x10009173
1000916e  0d00030000           OR EAX,0x300
10009173  33c9                 XOR ECX,ECX
10009175  668bca               MOV CX,DX
10009178  81e100030000         AND ECX,0x300
1000917e  740a                 JZ 0x1000918a
10009180  81f900020000         CMP ECX,0x200
10009186  7409                 JZ 0x10009191
10009188  eb0c                 JMP 0x10009196
1000918a  0d00000200           OR EAX,0x20000
1000918f  eb05                 JMP 0x10009196
10009191  0d00000100           OR EAX,0x10000
10009196  f6c610               TEST DH,0x10
10009199  7405                 JZ 0x100091a0
1000919b  0d00000400           OR EAX,0x40000
100091a0  c3                   RET
; undefined 15 bytes at 100091a1

; ==== FUNCTION __hw_cw entry=100091b0 sig=undefined __stdcall __hw_cw(void)
100091b0  6633c0               XOR AX,AX
100091b3  8b542404             MOV EDX,dword ptr [ESP + 0x4]
100091b7  f6c210               TEST DL,0x10
100091ba  7404                 JZ 0x100091c0
100091bc  66b80100             MOV AX,0x1
100091c0  f6c208               TEST DL,0x8
100091c3  7402                 JZ 0x100091c7
100091c5  0c04                 OR AL,0x4
100091c7  f6c204               TEST DL,0x4
100091ca  7402                 JZ 0x100091ce
100091cc  0c08                 OR AL,0x8
100091ce  f6c202               TEST DL,0x2
100091d1  7402                 JZ 0x100091d5
100091d3  0c10                 OR AL,0x10
100091d5  f6c201               TEST DL,0x1
100091d8  7402                 JZ 0x100091dc
100091da  0c20                 OR AL,0x20
100091dc  f7c200000800         TEST EDX,0x80000
100091e2  7402                 JZ 0x100091e6
100091e4  0c02                 OR AL,0x2
100091e6  8bca                 MOV ECX,EDX
100091e8  81e100030000         AND ECX,0x300
100091ee  81f900010000         CMP ECX,0x100
100091f4  7412                 JZ 0x10009208
100091f6  81f900020000         CMP ECX,0x200
100091fc  740f                 JZ 0x1000920d
100091fe  81f900030000         CMP ECX,0x300
10009204  740c                 JZ 0x10009212
10009206  eb0d                 JMP 0x10009215
10009208  80cc04               OR AH,0x4
1000920b  eb08                 JMP 0x10009215
1000920d  80cc08               OR AH,0x8
10009210  eb03                 JMP 0x10009215
10009212  80cc0c               OR AH,0xc
10009215  8bca                 MOV ECX,EDX
10009217  81e100000300         AND ECX,0x30000
1000921d  740a                 JZ 0x10009229
1000921f  81f900000100         CMP ECX,0x10000
10009225  7407                 JZ 0x1000922e
10009227  eb08                 JMP 0x10009231
10009229  80cc03               OR AH,0x3
1000922c  eb03                 JMP 0x10009231
1000922e  80cc02               OR AH,0x2
10009231  f7c200000400         TEST EDX,0x40000
10009237  7403                 JZ 0x1000923c
10009239  80cc10               OR AH,0x10
1000923c  c3                   RET
; undefined 3 bytes at 1000923d

; ==== FUNCTION FUN_10009240 entry=10009240 sig=undefined __stdcall FUN_10009240(void)
10009240  6a02                 PUSH 0x2
10009242  e819deffff           CALL 0x10007060
10009247  83c404               ADD ESP,0x4
1000924a  c3                   RET
; undefined 5 bytes at 1000924b

; ==== FUNCTION __isctype entry=10009250 sig=int __cdecl __isctype(int _C, int _Type)
10009250  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009254  83ec08               SUB ESP,0x8
10009257  53                   PUSH EBX
10009258  8d4101               LEA EAX,[ECX + 0x1]
1000925b  3d00010000           CMP EAX,0x100
10009260  7715                 JA 0x10009277
10009262  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
10009268  33c0                 XOR EAX,EAX
1000926a  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000926e  23442414             AND EAX,dword ptr [ESP + 0x14]
10009272  5b                   POP EBX
10009273  83c408               ADD ESP,0x8
10009276  c3                   RET
10009277  8ad5                 MOV DL,CH
10009279  33db                 XOR EBX,EBX
1000927b  8ada                 MOV BL,DL
1000927d  a1e0480110           MOV EAX,[0x100148e0]
10009282  f644580180           TEST byte ptr [EAX + EBX*0x2 + 0x1],0x80
10009287  7414                 JZ 0x1000929d
10009289  b802000000           MOV EAX,0x2
1000928e  88542408             MOV byte ptr [ESP + 0x8],DL
10009292  c644240a00           MOV byte ptr [ESP + 0xa],0x0
10009297  884c2409             MOV byte ptr [ESP + 0x9],CL
1000929b  eb0e                 JMP 0x100092ab
1000929d  b801000000           MOV EAX,0x1
100092a2  884c2408             MOV byte ptr [ESP + 0x8],CL
100092a6  c644240900           MOV byte ptr [ESP + 0x9],0x0
100092ab  8d4c2406             LEA ECX,[ESP + 0x6]
100092af  6a00                 PUSH 0x0
100092b1  6a00                 PUSH 0x0
100092b3  51                   PUSH ECX
100092b4  50                   PUSH EAX
100092b5  8d442418             LEA EAX,[ESP + 0x18]
100092b9  50                   PUSH EAX
100092ba  6a01                 PUSH 0x1
100092bc  e87f220000           CALL 0x1000b540
100092c1  83c418               ADD ESP,0x18
100092c4  85c0                 TEST EAX,EAX
100092c6  7507                 JNZ 0x100092cf
100092c8  33c0                 XOR EAX,EAX
100092ca  5b                   POP EBX
100092cb  83c408               ADD ESP,0x8
100092ce  c3                   RET
100092cf  8b442406             MOV EAX,dword ptr [ESP + 0x6]
100092d3  25ffff0000           AND EAX,0xffff
100092d8  23442414             AND EAX,dword ptr [ESP + 0x14]
100092dc  5b                   POP EBX
100092dd  83c408               ADD ESP,0x8
100092e0  c3                   RET
; undefined 15 bytes at 100092e1

; ==== FUNCTION _tolower entry=100092f0 sig=int __cdecl _tolower(int _C)
100092f0  833d384e011000       CMP dword ptr [0x10014e38],0x0
100092f7  56                   PUSH ESI
100092f8  57                   PUSH EDI
100092f9  7514                 JNZ 0x1000930f
100092fb  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100092ff  83f841               CMP EAX,0x41
10009302  7c57                 JL 0x1000935b
10009304  83f85a               CMP EAX,0x5a
10009307  7f52                 JG 0x1000935b
10009309  83c020               ADD EAX,0x20
1000930c  5f                   POP EDI
1000930d  5e                   POP ESI
1000930e  c3                   RET
1000930f  833d540b021000       CMP dword ptr [0x10020b54],0x0
10009316  7411                 JZ 0x10009329
10009318  6a13                 PUSH 0x13
1000931a  be01000000           MOV ESI,0x1
1000931f  e8cce6ffff           CALL 0x100079f0
10009324  83c404               ADD ESP,0x4
10009327  eb08                 JMP 0x10009331
10009329  33f6                 XOR ESI,ESI
1000932b  ff05580b0210         INC dword ptr [0x10020b58]
10009331  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
10009335  50                   PUSH EAX
10009336  e825000000           CALL 0x10009360
1000933b  83c404               ADD ESP,0x4
1000933e  8bf8                 MOV EDI,EAX
10009340  85f6                 TEST ESI,ESI
10009342  740f                 JZ 0x10009353
10009344  6a13                 PUSH 0x13
10009346  e815e7ffff           CALL 0x10007a60
1000934b  83c404               ADD ESP,0x4
1000934e  8bc7                 MOV EAX,EDI
10009350  5f                   POP EDI
10009351  5e                   POP ESI
10009352  c3                   RET
10009353  8bc7                 MOV EAX,EDI
10009355  ff0d580b0210         DEC dword ptr [0x10020b58]
1000935b  5f                   POP EDI
1000935c  5e                   POP ESI
1000935d  c3                   RET
; undefined 2 bytes at 1000935e

; ==== FUNCTION __tolower_lk entry=10009360 sig=uint __cdecl __tolower_lk(uint param_1)
10009360  83ec08               SUB ESP,0x8
10009363  833d384e011000       CMP dword ptr [0x10014e38],0x0
1000936a  53                   PUSH EBX
1000936b  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
1000936f  7514                 JNZ 0x10009385
10009371  83fb41               CMP EBX,0x41
10009374  7c08                 JL 0x1000937e
10009376  83fb5a               CMP EBX,0x5a
10009379  7f03                 JG 0x1000937e
1000937b  83c320               ADD EBX,0x20
1000937e  8bc3                 MOV EAX,EBX
10009380  5b                   POP EBX
10009381  83c408               ADD ESP,0x8
10009384  c3                   RET
10009385  81fb00010000         CMP EBX,0x100
1000938b  7d30                 JGE 0x100093bd
1000938d  833dd048011001       CMP dword ptr [0x100148d0],0x1
10009394  7e0d                 JLE 0x100093a3
10009396  6a01                 PUSH 0x1
10009398  53                   PUSH EBX
10009399  e8b2feffff           CALL 0x10009250
1000939e  83c408               ADD ESP,0x8
100093a1  eb0f                 JMP 0x100093b2
100093a3  8b0de0480110         MOV ECX,dword ptr [0x100148e0]
100093a9  33c0                 XOR EAX,EAX
100093ab  668b0459             MOV AX,word ptr [ECX + EBX*0x2]
100093af  83e001               AND EAX,0x1
100093b2  85c0                 TEST EAX,EAX
100093b4  7507                 JNZ 0x100093bd
100093b6  8bc3                 MOV EAX,EBX
100093b8  5b                   POP EBX
100093b9  83c408               ADD ESP,0x8
100093bc  c3                   RET
100093bd  8acf                 MOV CL,BH
100093bf  33d2                 XOR EDX,EDX
100093c1  8ad1                 MOV DL,CL
100093c3  a1e0480110           MOV EAX,[0x100148e0]
100093c8  f644500180           TEST byte ptr [EAX + EDX*0x2 + 0x1],0x80
100093cd  7414                 JZ 0x100093e3
100093cf  b802000000           MOV EAX,0x2
100093d4  884c2408             MOV byte ptr [ESP + 0x8],CL
100093d8  c644240a00           MOV byte ptr [ESP + 0xa],0x0
100093dd  885c2409             MOV byte ptr [ESP + 0x9],BL
100093e1  eb0e                 JMP 0x100093f1
100093e3  b801000000           MOV EAX,0x1
100093e8  885c2408             MOV byte ptr [ESP + 0x8],BL
100093ec  c644240900           MOV byte ptr [ESP + 0x9],0x0
100093f1  8d4c2404             LEA ECX,[ESP + 0x4]
100093f5  6a00                 PUSH 0x0
100093f7  6a03                 PUSH 0x3
100093f9  8b15384e0110         MOV EDX,dword ptr [0x10014e38]
100093ff  51                   PUSH ECX
10009400  50                   PUSH EAX
10009401  8d442418             LEA EAX,[ESP + 0x18]
10009405  50                   PUSH EAX
10009406  6800010000           PUSH 0x100
1000940b  52                   PUSH EDX
1000940c  e86f220000           CALL 0x1000b680
10009411  83c41c               ADD ESP,0x1c
10009414  85c0                 TEST EAX,EAX
10009416  7507                 JNZ 0x1000941f
10009418  8bc3                 MOV EAX,EBX
1000941a  5b                   POP EBX
1000941b  83c408               ADD ESP,0x8
1000941e  c3                   RET
1000941f  83f801               CMP EAX,0x1
10009422  750b                 JNZ 0x1000942f
10009424  33c0                 XOR EAX,EAX
10009426  8a442404             MOV AL,byte ptr [ESP + 0x4]
1000942a  5b                   POP EBX
1000942b  83c408               ADD ESP,0x8
1000942e  c3                   RET
1000942f  33c0                 XOR EAX,EAX
10009431  33c9                 XOR ECX,ECX
10009433  8a442405             MOV AL,byte ptr [ESP + 0x5]
10009437  8a4c2404             MOV CL,byte ptr [ESP + 0x4]
1000943b  c1e008               SHL EAX,0x8
1000943e  5b                   POP EBX
1000943f  0bc1                 OR EAX,ECX
10009441  83c408               ADD ESP,0x8
10009444  c3                   RET
; undefined 11 bytes at 10009445

; ==== FUNCTION __ZeroTail entry=10009450 sig=undefined4 __cdecl __ZeroTail(int param_1, int param_2)
10009450  53                   PUSH EBX
10009451  56                   PUSH ESI
10009452  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10009456  57                   PUSH EDI
10009457  8bc6                 MOV EAX,ESI
10009459  bbffffffff           MOV EBX,0xffffffff
1000945e  99                   CDQ
1000945f  83e21f               AND EDX,0x1f
10009462  b11f                 MOV CL,0x1f
10009464  03c2                 ADD EAX,EDX
10009466  c1f805               SAR EAX,0x5
10009469  8bf8                 MOV EDI,EAX
1000946b  8bc6                 MOV EAX,ESI
1000946d  99                   CDQ
1000946e  33c2                 XOR EAX,EDX
10009470  2bc2                 SUB EAX,EDX
10009472  83e01f               AND EAX,0x1f
10009475  33c2                 XOR EAX,EDX
10009477  2bc2                 SUB EAX,EDX
10009479  2ac8                 SUB CL,AL
1000947b  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000947f  d3e3                 SHL EBX,CL
10009481  f7d3                 NOT EBX
10009483  851cb8               TEST dword ptr [EAX + EDI*0x4],EBX
10009486  7406                 JZ 0x1000948e
10009488  33c0                 XOR EAX,EAX
1000948a  5f                   POP EDI
1000948b  5e                   POP ESI
1000948c  5b                   POP EBX
1000948d  c3                   RET
1000948e  47                   INC EDI
1000948f  83ff03               CMP EDI,0x3
10009492  7d11                 JGE 0x100094a5
10009494  8d04b8               LEA EAX,[EAX + EDI*0x4]
10009497  833800               CMP dword ptr [EAX],0x0
1000949a  7512                 JNZ 0x100094ae
1000949c  83c004               ADD EAX,0x4
1000949f  47                   INC EDI
100094a0  83ff03               CMP EDI,0x3
100094a3  7cf2                 JL 0x10009497
100094a5  b801000000           MOV EAX,0x1
100094aa  5f                   POP EDI
100094ab  5e                   POP ESI
100094ac  5b                   POP EBX
100094ad  c3                   RET
100094ae  33c0                 XOR EAX,EAX
100094b0  5f                   POP EDI
100094b1  5e                   POP ESI
100094b2  5b                   POP EBX
100094b3  c3                   RET
; undefined 12 bytes at 100094b4

; ==== FUNCTION __IncMan entry=100094c0 sig=undefined __cdecl __IncMan(int param_1, int param_2)
100094c0  53                   PUSH EBX
100094c1  56                   PUSH ESI
100094c2  57                   PUSH EDI
100094c3  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100094c7  bb01000000           MOV EBX,0x1
100094cc  8bc7                 MOV EAX,EDI
100094ce  b11f                 MOV CL,0x1f
100094d0  99                   CDQ
100094d1  83e21f               AND EDX,0x1f
100094d4  03c2                 ADD EAX,EDX
100094d6  c1f805               SAR EAX,0x5
100094d9  8bf0                 MOV ESI,EAX
100094db  8bc7                 MOV EAX,EDI
100094dd  99                   CDQ
100094de  33c2                 XOR EAX,EDX
100094e0  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
100094e4  2bc2                 SUB EAX,EDX
100094e6  83e01f               AND EAX,0x1f
100094e9  33c2                 XOR EAX,EDX
100094eb  2bc2                 SUB EAX,EDX
100094ed  2ac8                 SUB CL,AL
100094ef  8d04b7               LEA EAX,[EDI + ESI*0x4]
100094f2  d3e3                 SHL EBX,CL
100094f4  50                   PUSH EAX
100094f5  8b08                 MOV ECX,dword ptr [EAX]
100094f7  53                   PUSH EBX
100094f8  51                   PUSH ECX
100094f9  e8e2230000           CALL 0x1000b8e0
100094fe  83c40c               ADD ESP,0xc
10009501  4e                   DEC ESI
10009502  781b                 JS 0x1000951f
10009504  8d3cb7               LEA EDI,[EDI + ESI*0x4]
10009507  85c0                 TEST EAX,EAX
10009509  7414                 JZ 0x1000951f
1000950b  57                   PUSH EDI
1000950c  8b07                 MOV EAX,dword ptr [EDI]
1000950e  6a01                 PUSH 0x1
10009510  83ef04               SUB EDI,0x4
10009513  50                   PUSH EAX
10009514  e8c7230000           CALL 0x1000b8e0
10009519  83c40c               ADD ESP,0xc
1000951c  4e                   DEC ESI
1000951d  79e8                 JNS 0x10009507
1000951f  5f                   POP EDI
10009520  5e                   POP ESI
10009521  5b                   POP EBX
10009522  c3                   RET
; undefined 13 bytes at 10009523

; ==== FUNCTION __RoundMan entry=10009530 sig=undefined4 __cdecl __RoundMan(int param_1, int param_2)
10009530  83ec08               SUB ESP,0x8
10009533  c744240400000000     MOV dword ptr [ESP + 0x4],0x0
1000953b  53                   PUSH EBX
1000953c  56                   PUSH ESI
1000953d  57                   PUSH EDI
1000953e  55                   PUSH EBP
1000953f  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
10009543  8d7d00               LEA EDI,[EBP]
10009546  4d                   DEC EBP
10009547  8bc7                 MOV EAX,EDI
10009549  99                   CDQ
1000954a  83e21f               AND EDX,0x1f
1000954d  bb1f000000           MOV EBX,0x1f
10009552  03c2                 ADD EAX,EDX
10009554  c1f805               SAR EAX,0x5
10009557  8bf0                 MOV ESI,EAX
10009559  8bc7                 MOV EAX,EDI
1000955b  99                   CDQ
1000955c  33c2                 XOR EAX,EDX
1000955e  2bc2                 SUB EAX,EDX
10009560  23c3                 AND EAX,EBX
10009562  33c2                 XOR EAX,EDX
10009564  2bc2                 SUB EAX,EDX
10009566  2bd8                 SUB EBX,EAX
10009568  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000956c  8d0cb0               LEA ECX,[EAX + ESI*0x4]
1000956f  b801000000           MOV EAX,0x1
10009574  894c2410             MOV dword ptr [ESP + 0x10],ECX
10009578  8acb                 MOV CL,BL
1000957a  d3e0                 SHL EAX,CL
1000957c  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
10009580  8501                 TEST dword ptr [ECX],EAX
10009582  7425                 JZ 0x100095a9
10009584  47                   INC EDI
10009585  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10009589  57                   PUSH EDI
1000958a  50                   PUSH EAX
1000958b  e8c0feffff           CALL 0x10009450
10009590  83c408               ADD ESP,0x8
10009593  85c0                 TEST EAX,EAX
10009595  7512                 JNZ 0x100095a9
10009597  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000959b  55                   PUSH EBP
1000959c  50                   PUSH EAX
1000959d  e81effffff           CALL 0x100094c0
100095a2  8944241c             MOV dword ptr [ESP + 0x1c],EAX
100095a6  83c408               ADD ESP,0x8
100095a9  b8ffffffff           MOV EAX,0xffffffff
100095ae  8acb                 MOV CL,BL
100095b0  d3e0                 SHL EAX,CL
100095b2  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100095b6  46                   INC ESI
100095b7  2101                 AND dword ptr [ECX],EAX
100095b9  83fe03               CMP ESI,0x3
100095bc  7d12                 JGE 0x100095d0
100095be  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100095c2  b903000000           MOV ECX,0x3
100095c7  2bce                 SUB ECX,ESI
100095c9  8d3cb0               LEA EDI,[EAX + ESI*0x4]
100095cc  33c0                 XOR EAX,EAX
100095ce  f3ab                 STOSD.REP ES:EDI
100095d0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100095d4  5d                   POP EBP
100095d5  5f                   POP EDI
100095d6  5e                   POP ESI
100095d7  5b                   POP EBX
100095d8  83c408               ADD ESP,0x8
100095db  c3                   RET
; undefined 4 bytes at 100095dc

; ==== FUNCTION __CopyMan entry=100095e0 sig=undefined __cdecl __CopyMan(undefined4 * param_1, undefined4 * param_2)
100095e0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100095e4  56                   PUSH ESI
100095e5  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100095e9  ba03000000           MOV EDX,0x3
100095ee  8b30                 MOV ESI,dword ptr [EAX]
100095f0  83c004               ADD EAX,0x4
100095f3  8931                 MOV dword ptr [ECX],ESI
100095f5  83c104               ADD ECX,0x4
100095f8  4a                   DEC EDX
100095f9  75f3                 JNZ 0x100095ee
100095fb  5e                   POP ESI
100095fc  c3                   RET
; undefined 3 bytes at 100095fd

; ==== FUNCTION __FillZeroMan entry=10009600 sig=undefined __cdecl __FillZeroMan(undefined4 * param_1)
10009600  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009604  33c0                 XOR EAX,EAX
10009606  8901                 MOV dword ptr [ECX],EAX
10009608  894104               MOV dword ptr [ECX + 0x4],EAX
1000960b  894108               MOV dword ptr [ECX + 0x8],EAX
1000960e  c3                   RET
; undefined 1 bytes at 1000960f

; ==== FUNCTION __IsZeroMan entry=10009610 sig=undefined4 __cdecl __IsZeroMan(int * param_1)
10009610  33c0                 XOR EAX,EAX
10009612  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009616  833900               CMP dword ptr [ECX],0x0
10009619  750f                 JNZ 0x1000962a
1000961b  83c104               ADD ECX,0x4
1000961e  40                   INC EAX
1000961f  83f803               CMP EAX,0x3
10009622  7cf2                 JL 0x10009616
10009624  b801000000           MOV EAX,0x1
10009629  c3                   RET
1000962a  33c0                 XOR EAX,EAX
1000962c  c3                   RET
; undefined 3 bytes at 1000962d

; ==== FUNCTION __ShrMan entry=10009630 sig=undefined __cdecl __ShrMan(uint * param_1, int param_2)
10009630  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
10009634  83ec10               SUB ESP,0x10
10009637  8bc1                 MOV EAX,ECX
10009639  53                   PUSH EBX
1000963a  99                   CDQ
1000963b  56                   PUSH ESI
1000963c  83e21f               AND EDX,0x1f
1000963f  57                   PUSH EDI
10009640  03c2                 ADD EAX,EDX
10009642  55                   PUSH EBP
10009643  c1f805               SAR EAX,0x5
10009646  89442410             MOV dword ptr [ESP + 0x10],EAX
1000964a  8bc1                 MOV EAX,ECX
1000964c  99                   CDQ
1000964d  33c2                 XOR EAX,EDX
1000964f  2bc2                 SUB EAX,EDX
10009651  83e01f               AND EAX,0x1f
10009654  33c2                 XOR EAX,EDX
10009656  2bc2                 SUB EAX,EDX
10009658  baffffffff           MOV EDX,0xffffffff
1000965d  8ac8                 MOV CL,AL
1000965f  8b742424             MOV ESI,dword ptr [ESP + 0x24]
10009663  d3e2                 SHL EDX,CL
10009665  8bde                 MOV EBX,ESI
10009667  b120                 MOV CL,0x20
10009669  2ac8                 SUB CL,AL
1000966b  bd03000000           MOV EBP,0x3
10009670  f7d2                 NOT EDX
10009672  89542414             MOV dword ptr [ESP + 0x14],EDX
10009676  884c241c             MOV byte ptr [ESP + 0x1c],CL
1000967a  33d2                 XOR EDX,EDX
1000967c  8b3b                 MOV EDI,dword ptr [EBX]
1000967e  83c304               ADD EBX,0x4
10009681  8bcf                 MOV ECX,EDI
10009683  234c2414             AND ECX,dword ptr [ESP + 0x14]
10009687  894c2418             MOV dword ptr [ESP + 0x18],ECX
1000968b  8ac8                 MOV CL,AL
1000968d  d3ef                 SHR EDI,CL
1000968f  8a4c241c             MOV CL,byte ptr [ESP + 0x1c]
10009693  897bfc               MOV dword ptr [EBX + -0x4],EDI
10009696  0bfa                 OR EDI,EDX
10009698  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000969c  d3e2                 SHL EDX,CL
1000969e  4d                   DEC EBP
1000969f  897bfc               MOV dword ptr [EBX + -0x4],EDI
100096a2  75d8                 JNZ 0x1000967c
100096a4  b902000000           MOV ECX,0x2
100096a9  8bd6                 MOV EDX,ESI
100096ab  8b442410             MOV EAX,dword ptr [ESP + 0x10]
100096af  83c608               ADD ESI,0x8
100096b2  c1e002               SHL EAX,0x2
100096b5  2bd0                 SUB EDX,EAX
100096b7  83c208               ADD EDX,0x8
100096ba  394c2410             CMP dword ptr [ESP + 0x10],ECX
100096be  7f06                 JG 0x100096c6
100096c0  8b02                 MOV EAX,dword ptr [EDX]
100096c2  8906                 MOV dword ptr [ESI],EAX
100096c4  eb06                 JMP 0x100096cc
100096c6  c70600000000         MOV dword ptr [ESI],0x0
100096cc  83ea04               SUB EDX,0x4
100096cf  83ee04               SUB ESI,0x4
100096d2  49                   DEC ECX
100096d3  79e5                 JNS 0x100096ba
100096d5  5d                   POP EBP
100096d6  5f                   POP EDI
100096d7  5e                   POP ESI
100096d8  5b                   POP EBX
100096d9  83c410               ADD ESP,0x10
100096dc  c3                   RET
; undefined 3 bytes at 100096dd

; ==== FUNCTION __ld12cvt entry=100096e0 sig=undefined4 __cdecl __ld12cvt(ushort * param_1, uint * param_2, int * param_3)
100096e0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100096e4  83ec18               SUB ESP,0x18
100096e7  668b410a             MOV AX,word ptr [ECX + 0xa]
100096eb  53                   PUSH EBX
100096ec  56                   PUSH ESI
100096ed  33db                 XOR EBX,EBX
100096ef  668bd8               MOV BX,AX
100096f2  57                   PUSH EDI
100096f3  55                   PUSH EBP
100096f4  81e3ff7f0000         AND EBX,0x7fff
100096fa  81ebff3f0000         SUB EBX,0x3fff
10009700  33f6                 XOR ESI,ESI
10009702  668bf0               MOV SI,AX
10009705  8b5102               MOV EDX,dword ptr [ECX + 0x2]
10009708  81e600800000         AND ESI,0x8000
1000970e  8b4106               MOV EAX,dword ptr [ECX + 0x6]
10009711  89442410             MOV dword ptr [ESP + 0x10],EAX
10009715  89542414             MOV dword ptr [ESP + 0x14],EDX
10009719  33c0                 XOR EAX,EAX
1000971b  668b01               MOV AX,word ptr [ECX]
1000971e  c1e010               SHL EAX,0x10
10009721  81fb01c0ffff         CMP EBX,0xffffc001
10009727  89442418             MOV dword ptr [ESP + 0x18],EAX
1000972b  7539                 JNZ 0x10009766
1000972d  33db                 XOR EBX,EBX
1000972f  8d442410             LEA EAX,[ESP + 0x10]
10009733  50                   PUSH EAX
10009734  e8d7feffff           CALL 0x10009610
10009739  83c404               ADD ESP,0x4
1000973c  85c0                 TEST EAX,EAX
1000973e  740b                 JZ 0x1000974b
10009740  33c0                 XOR EAX,EAX
10009742  8b7c2434             MOV EDI,dword ptr [ESP + 0x34]
10009746  e912010000           JMP 0x1000985d
1000974b  8d442410             LEA EAX,[ESP + 0x10]
1000974f  50                   PUSH EAX
10009750  e8abfeffff           CALL 0x10009600
10009755  8b7c2438             MOV EDI,dword ptr [ESP + 0x38]
10009759  83c404               ADD ESP,0x4
1000975c  b802000000           MOV EAX,0x2
10009761  e9f7000000           JMP 0x1000985d
10009766  8d442410             LEA EAX,[ESP + 0x10]
1000976a  8d4c241c             LEA ECX,[ESP + 0x1c]
1000976e  50                   PUSH EAX
1000976f  51                   PUSH ECX
10009770  e86bfeffff           CALL 0x100095e0
10009775  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
10009779  8d442418             LEA EAX,[ESP + 0x18]
1000977d  83c408               ADD ESP,0x8
10009780  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
10009783  51                   PUSH ECX
10009784  50                   PUSH EAX
10009785  e8a6fdffff           CALL 0x10009530
1000978a  83c408               ADD ESP,0x8
1000978d  85c0                 TEST EAX,EAX
1000978f  7401                 JZ 0x10009792
10009791  43                   INC EBX
10009792  8b6f04               MOV EBP,dword ptr [EDI + 0x4]
10009795  8bc5                 MOV EAX,EBP
10009797  2b4708               SUB EAX,dword ptr [EDI + 0x8]
1000979a  3bc3                 CMP EAX,EBX
1000979c  7e19                 JLE 0x100097b7
1000979e  8d442410             LEA EAX,[ESP + 0x10]
100097a2  33db                 XOR EBX,EBX
100097a4  50                   PUSH EAX
100097a5  e856feffff           CALL 0x10009600
100097aa  83c404               ADD ESP,0x4
100097ad  b802000000           MOV EAX,0x2
100097b2  e9a6000000           JMP 0x1000985d
100097b7  3bdd                 CMP EBX,EBP
100097b9  7f4e                 JG 0x10009809
100097bb  2beb                 SUB EBP,EBX
100097bd  8d44241c             LEA EAX,[ESP + 0x1c]
100097c1  8d4c2410             LEA ECX,[ESP + 0x10]
100097c5  50                   PUSH EAX
100097c6  51                   PUSH ECX
100097c7  e814feffff           CALL 0x100095e0
100097cc  8d4c2418             LEA ECX,[ESP + 0x18]
100097d0  83c408               ADD ESP,0x8
100097d3  55                   PUSH EBP
100097d4  51                   PUSH ECX
100097d5  e856feffff           CALL 0x10009630
100097da  8d542418             LEA EDX,[ESP + 0x18]
100097de  83c408               ADD ESP,0x8
100097e1  8b4f08               MOV ECX,dword ptr [EDI + 0x8]
100097e4  51                   PUSH ECX
100097e5  52                   PUSH EDX
100097e6  e845fdffff           CALL 0x10009530
100097eb  8d4c2418             LEA ECX,[ESP + 0x18]
100097ef  83c408               ADD ESP,0x8
100097f2  8b470c               MOV EAX,dword ptr [EDI + 0xc]
100097f5  33db                 XOR EBX,EBX
100097f7  40                   INC EAX
100097f8  50                   PUSH EAX
100097f9  51                   PUSH ECX
100097fa  e831feffff           CALL 0x10009630
100097ff  83c408               ADD ESP,0x8
10009802  b802000000           MOV EAX,0x2
10009807  eb54                 JMP 0x1000985d
10009809  391f                 CMP dword ptr [EDI],EBX
1000980b  7f32                 JG 0x1000983f
1000980d  8d442410             LEA EAX,[ESP + 0x10]
10009811  50                   PUSH EAX
10009812  e8e9fdffff           CALL 0x10009600
10009817  8d4c2414             LEA ECX,[ESP + 0x14]
1000981b  8b470c               MOV EAX,dword ptr [EDI + 0xc]
1000981e  814c241400000080     OR dword ptr [ESP + 0x14],0x80000000
10009826  83c404               ADD ESP,0x4
10009829  50                   PUSH EAX
1000982a  51                   PUSH ECX
1000982b  e800feffff           CALL 0x10009630
10009830  83c408               ADD ESP,0x8
10009833  8b5f14               MOV EBX,dword ptr [EDI + 0x14]
10009836  031f                 ADD EBX,dword ptr [EDI]
10009838  b801000000           MOV EAX,0x1
1000983d  eb1e                 JMP 0x1000985d
1000983f  035f14               ADD EBX,dword ptr [EDI + 0x14]
10009842  8b4f0c               MOV ECX,dword ptr [EDI + 0xc]
10009845  8d442410             LEA EAX,[ESP + 0x10]
10009849  51                   PUSH ECX
1000984a  81642414ffffff7f     AND dword ptr [ESP + 0x14],0x7fffffff
10009852  50                   PUSH EAX
10009853  e8d8fdffff           CALL 0x10009630
10009858  83c408               ADD ESP,0x8
1000985b  33c0                 XOR EAX,EAX
1000985d  b11f                 MOV CL,0x1f
1000985f  2a4f0c               SUB CL,byte ptr [EDI + 0xc]
10009862  d3e3                 SHL EBX,CL
10009864  b900000000           MOV ECX,0x0
10009869  83fe01               CMP ESI,0x1
1000986c  83d1ff               ADC ECX,-0x1
1000986f  81e100000080         AND ECX,0x80000000
10009875  0bd9                 OR EBX,ECX
10009877  8b4f10               MOV ECX,dword ptr [EDI + 0x10]
1000987a  0b5c2410             OR EBX,dword ptr [ESP + 0x10]
1000987e  83f940               CMP ECX,0x40
10009881  7515                 JNZ 0x10009898
10009883  8b542430             MOV EDX,dword ptr [ESP + 0x30]
10009887  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000988b  5d                   POP EBP
1000988c  5f                   POP EDI
1000988d  5e                   POP ESI
1000988e  895a04               MOV dword ptr [EDX + 0x4],EBX
10009891  5b                   POP EBX
10009892  890a                 MOV dword ptr [EDX],ECX
10009894  83c418               ADD ESP,0x18
10009897  c3                   RET
10009898  83f920               CMP ECX,0x20
1000989b  7506                 JNZ 0x100098a3
1000989d  8b542430             MOV EDX,dword ptr [ESP + 0x30]
100098a1  891a                 MOV dword ptr [EDX],EBX
100098a3  5d                   POP EBP
100098a4  5f                   POP EDI
100098a5  5e                   POP ESI
100098a6  5b                   POP EBX
100098a7  83c418               ADD ESP,0x18
100098aa  c3                   RET
; undefined 5 bytes at 100098ab

; ==== FUNCTION FID_conflict:__ld12tod entry=100098b0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
100098b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100098b4  68f04a0110           PUSH 0x10014af0
100098b9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100098bd  50                   PUSH EAX
100098be  51                   PUSH ECX
100098bf  e81cfeffff           CALL 0x100096e0
100098c4  83c40c               ADD ESP,0xc
100098c7  c3                   RET
; undefined 8 bytes at 100098c8

; ==== FUNCTION FID_conflict:__ld12tod entry=100098d0 sig=INTRNCVT_STATUS __cdecl FID_conflict:__ld12tod(_LDBL12 * _Ifp, _CRT_DOUBLE * _D)
100098d0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100098d4  68084b0110           PUSH 0x10014b08
100098d9  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
100098dd  50                   PUSH EAX
100098de  51                   PUSH ECX
100098df  e8fcfdffff           CALL 0x100096e0
100098e4  83c40c               ADD ESP,0xc
100098e7  c3                   RET
; undefined 8 bytes at 100098e8

; ==== FUNCTION FID_conflict:__atodbl entry=100098f0 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
100098f0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100098f4  83ec10               SUB ESP,0x10
100098f7  8d4c2400             LEA ECX,[ESP]
100098fb  6a00                 PUSH 0x0
100098fd  8d542408             LEA EDX,[ESP + 0x8]
10009901  6a00                 PUSH 0x0
10009903  6a00                 PUSH 0x0
10009905  6a00                 PUSH 0x0
10009907  50                   PUSH EAX
10009908  51                   PUSH ECX
10009909  52                   PUSH EDX
1000990a  e8e1210000           CALL 0x1000baf0
1000990f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009913  8d542420             LEA EDX,[ESP + 0x20]
10009917  83c41c               ADD ESP,0x1c
1000991a  51                   PUSH ECX
1000991b  52                   PUSH EDX
1000991c  e88fffffff           CALL 0x100098b0
10009921  83c418               ADD ESP,0x18
10009924  c3                   RET
; undefined 11 bytes at 10009925

; ==== FUNCTION FID_conflict:__atodbl entry=10009930 sig=int __cdecl FID_conflict:__atodbl(_CRT_FLOAT * _Result, char * _Str)
10009930  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009934  83ec10               SUB ESP,0x10
10009937  8d4c2400             LEA ECX,[ESP]
1000993b  6a00                 PUSH 0x0
1000993d  8d542408             LEA EDX,[ESP + 0x8]
10009941  6a00                 PUSH 0x0
10009943  6a00                 PUSH 0x0
10009945  6a00                 PUSH 0x0
10009947  50                   PUSH EAX
10009948  51                   PUSH ECX
10009949  52                   PUSH EDX
1000994a  e8a1210000           CALL 0x1000baf0
1000994f  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
10009953  8d542420             LEA EDX,[ESP + 0x20]
10009957  83c41c               ADD ESP,0x1c
1000995a  51                   PUSH ECX
1000995b  52                   PUSH EDX
1000995c  e86fffffff           CALL 0x100098d0
10009961  83c418               ADD ESP,0x18
10009964  c3                   RET
; undefined 11 bytes at 10009965

; ==== FUNCTION __fptostr entry=10009970 sig=errno_t __cdecl __fptostr(char * _Buf, size_t _SizeInBytes, int _Digits, STRFLT _PtFlt)
10009970  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009974  53                   PUSH EBX
10009975  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10009979  56                   PUSH ESI
1000997a  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000997e  57                   PUSH EDI
1000997f  55                   PUSH EBP
10009980  8d7a01               LEA EDI,[EDX + 0x1]
10009983  8b690c               MOV EBP,dword ptr [ECX + 0xc]
10009986  8bf7                 MOV ESI,EDI
10009988  c60230               MOV byte ptr [EDX],0x30
1000998b  85c0                 TEST EAX,EAX
1000998d  7e13                 JLE 0x100099a2
1000998f  8a5d00               MOV BL,byte ptr [EBP]
10009992  84db                 TEST BL,BL
10009994  7405                 JZ 0x1000999b
10009996  45                   INC EBP
10009997  881e                 MOV byte ptr [ESI],BL
10009999  eb03                 JMP 0x1000999e
1000999b  c60630               MOV byte ptr [ESI],0x30
1000999e  46                   INC ESI
1000999f  48                   DEC EAX
100099a0  75ed                 JNZ 0x1000998f
100099a2  c60600               MOV byte ptr [ESI],0x0
100099a5  85c0                 TEST EAX,EAX
100099a7  7c17                 JL 0x100099c0
100099a9  807d0035             CMP byte ptr [EBP],0x35
100099ad  7c11                 JL 0x100099c0
100099af  4e                   DEC ESI
100099b0  803e39               CMP byte ptr [ESI],0x39
100099b3  7509                 JNZ 0x100099be
100099b5  c60630               MOV byte ptr [ESI],0x30
100099b8  4e                   DEC ESI
100099b9  803e39               CMP byte ptr [ESI],0x39
100099bc  74f7                 JZ 0x100099b5
100099be  fe06                 INC byte ptr [ESI]
100099c0  803a31               CMP byte ptr [EDX],0x31
100099c3  7508                 JNZ 0x100099cd
100099c5  5d                   POP EBP
100099c6  ff4104               INC dword ptr [ECX + 0x4]
100099c9  5f                   POP EDI
100099ca  5e                   POP ESI
100099cb  5b                   POP EBX
100099cc  c3                   RET
100099cd  b9ffffffff           MOV ECX,0xffffffff
100099d2  2bc0                 SUB EAX,EAX
100099d4  f2ae                 SCASB.REPNE ES:EDI
100099d6  f7d1                 NOT ECX
100099d8  2bf9                 SUB EDI,ECX
100099da  8bc1                 MOV EAX,ECX
100099dc  c1e902               SHR ECX,0x2
100099df  8bf7                 MOV ESI,EDI
100099e1  8bfa                 MOV EDI,EDX
100099e3  f3a5                 MOVSD.REP ES:EDI,ESI
100099e5  8bc8                 MOV ECX,EAX
100099e7  5d                   POP EBP
100099e8  83e103               AND ECX,0x3
100099eb  f3a4                 MOVSB.REP ES:EDI,ESI
100099ed  5f                   POP EDI
100099ee  5e                   POP ESI
100099ef  5b                   POP EBX
100099f0  c3                   RET
; undefined 15 bytes at 100099f1

; ==== FUNCTION __fltout2 entry=10009a00 sig=STRFLT __cdecl __fltout2(_CRT_DOUBLE _Dbl, STRFLT _Flt, char * _ResultStr, size_t _SizeInBytes)
10009a00  8d442404             LEA EAX,[ESP + 0x4]
10009a04  83ec28               SUB ESP,0x28
10009a07  8d4c2400             LEA ECX,[ESP]
10009a0b  53                   PUSH EBX
10009a0c  56                   PUSH ESI
10009a0d  57                   PUSH EDI
10009a0e  50                   PUSH EAX
10009a0f  51                   PUSH ECX
10009a10  e87b000000           CALL 0x10009a90
10009a15  8d4c2420             LEA ECX,[ESP + 0x20]
10009a19  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10009a1d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009a21  83c408               ADD ESP,0x8
10009a24  51                   PUSH ECX
10009a25  6a00                 PUSH 0x0
10009a27  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009a2b  6a11                 PUSH 0x11
10009a2d  52                   PUSH EDX
10009a2e  50                   PUSH EAX
10009a2f  51                   PUSH ECX
10009a30  e80b280000           CALL 0x1000c240
10009a35  8b542458             MOV EDX,dword ptr [ESP + 0x58]
10009a39  83c418               ADD ESP,0x18
10009a3c  8d7c241c             LEA EDI,[ESP + 0x1c]
10009a40  894208               MOV dword ptr [EDX + 0x8],EAX
10009a43  0fbe4c241a           MOVSX ECX,byte ptr [ESP + 0x1a]
10009a48  0fbf442418           MOVSX EAX,word ptr [ESP + 0x18]
10009a4d  890a                 MOV dword ptr [EDX],ECX
10009a4f  894204               MOV dword ptr [EDX + 0x4],EAX
10009a52  b9ffffffff           MOV ECX,0xffffffff
10009a57  2bc0                 SUB EAX,EAX
10009a59  f2ae                 SCASB.REPNE ES:EDI
10009a5b  f7d1                 NOT ECX
10009a5d  2bf9                 SUB EDI,ECX
10009a5f  8bd9                 MOV EBX,ECX
10009a61  c1e902               SHR ECX,0x2
10009a64  8bf7                 MOV ESI,EDI
10009a66  8b442444             MOV EAX,dword ptr [ESP + 0x44]
10009a6a  8bf8                 MOV EDI,EAX
10009a6c  f3a5                 MOVSD.REP ES:EDI,ESI
10009a6e  8bcb                 MOV ECX,EBX
10009a70  83e103               AND ECX,0x3
10009a73  f3a4                 MOVSB.REP ES:EDI,ESI
10009a75  5f                   POP EDI
10009a76  89420c               MOV dword ptr [EDX + 0xc],EAX
10009a79  8bc2                 MOV EAX,EDX
10009a7b  5e                   POP ESI
10009a7c  5b                   POP EBX
10009a7d  83c428               ADD ESP,0x28
10009a80  c3                   RET
; undefined 15 bytes at 10009a81

; ==== FUNCTION ___dtold entry=10009a90 sig=undefined __cdecl ___dtold(uint * param_1, uint * param_2)
10009a90  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009a94  53                   PUSH EBX
10009a95  668b5006             MOV DX,word ptr [EAX + 0x6]
10009a99  56                   PUSH ESI
10009a9a  668bf2               MOV SI,DX
10009a9d  57                   PUSH EDI
10009a9e  6681e6f07f           AND SI,0x7ff0
10009aa3  55                   PUSH EBP
10009aa4  66c1ee04             SHR SI,0x4
10009aa8  bb00000080           MOV EBX,0x80000000
10009aad  6681e20080           AND DX,0x8000
10009ab2  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10009ab5  81e1ffff0f00         AND ECX,0xfffff
10009abb  8b28                 MOV EBP,dword ptr [EAX]
10009abd  0fb7c6               MOVZX EAX,SI
10009ac0  85c0                 TEST EAX,EAX
10009ac2  740e                 JZ 0x10009ad2
10009ac4  3dff070000           CMP EAX,0x7ff
10009ac9  742c                 JZ 0x10009af7
10009acb  6681c6003c           ADD SI,0x3c00
10009ad0  eb29                 JMP 0x10009afb
10009ad2  33c0                 XOR EAX,EAX
10009ad4  85c9                 TEST ECX,ECX
10009ad6  7516                 JNZ 0x10009aee
10009ad8  85ed                 TEST EBP,EBP
10009ada  7512                 JNZ 0x10009aee
10009adc  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009ae0  5d                   POP EBP
10009ae1  66894708             MOV word ptr [EDI + 0x8],AX
10009ae5  894704               MOV dword ptr [EDI + 0x4],EAX
10009ae8  8907                 MOV dword ptr [EDI],EAX
10009aea  5f                   POP EDI
10009aeb  5e                   POP ESI
10009aec  5b                   POP EBX
10009aed  c3                   RET
10009aee  6681c6013c           ADD SI,0x3c01
10009af3  33db                 XOR EBX,EBX
10009af5  eb04                 JMP 0x10009afb
10009af7  66beff7f             MOV SI,0x7fff
10009afb  c1e10b               SHL ECX,0xb
10009afe  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10009b02  8bc5                 MOV EAX,EBP
10009b04  c1e815               SHR EAX,0x15
10009b07  c1e50b               SHL EBP,0xb
10009b0a  0bc8                 OR ECX,EAX
10009b0c  0bcb                 OR ECX,EBX
10009b0e  892f                 MOV dword ptr [EDI],EBP
10009b10  f7c100000080         TEST ECX,0x80000000
10009b16  894f04               MOV dword ptr [EDI + 0x4],ECX
10009b19  7525                 JNZ 0x10009b40
10009b1b  664e                 DEC SI
10009b1d  8b07                 MOV EAX,dword ptr [EDI]
10009b1f  8bd8                 MOV EBX,EAX
10009b21  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
10009b24  81e300000080         AND EBX,0x80000000
10009b2a  03c9                 ADD ECX,ECX
10009b2c  c1eb1f               SHR EBX,0x1f
10009b2f  03c0                 ADD EAX,EAX
10009b31  0bd9                 OR EBX,ECX
10009b33  8907                 MOV dword ptr [EDI],EAX
10009b35  f7c300000080         TEST EBX,0x80000000
10009b3b  895f04               MOV dword ptr [EDI + 0x4],EBX
10009b3e  74db                 JZ 0x10009b1b
10009b40  660bf2               OR SI,DX
10009b43  5d                   POP EBP
10009b44  66897708             MOV word ptr [EDI + 0x8],SI
10009b48  5f                   POP EDI
10009b49  5e                   POP ESI
10009b4a  5b                   POP EBX
10009b4b  c3                   RET
; undefined 4 bytes at 10009b4c

; ==== FUNCTION FID_conflict:_memcpy entry=10009b50 sig=void * __cdecl FID_conflict:_memcpy(void * _Dst, void * _Src, size_t _Size)
10009b50  55                   PUSH EBP
10009b51  8bec                 MOV EBP,ESP
10009b53  57                   PUSH EDI
10009b54  56                   PUSH ESI
10009b55  8b750c               MOV ESI,dword ptr [EBP + 0xc]
10009b58  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
10009b5b  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
10009b5e  3bfe                 CMP EDI,ESI
10009b60  760c                 JBE 0x10009b6e
10009b62  8bc6                 MOV EAX,ESI
10009b64  03c1                 ADD EAX,ECX
10009b66  3bf8                 CMP EDI,EAX
10009b68  0f828e000000         JC 0x10009bfc
10009b6e  f7c703000000         TEST EDI,0x3
10009b74  7552                 JNZ 0x10009bc8
10009b76  8bd1                 MOV EDX,ECX
10009b78  83e203               AND EDX,0x3
10009b7b  c1e902               SHR ECX,0x2
10009b7e  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009b80::switchD:
10009b80  ff2495889b0010       JMP dword ptr [EDX*0x4 + 0x10009b88]
; undefined 1 bytes at 10009b87
switchD_10009b80::switchdataD_10009b88:
10009b88  addr 10009bc0
10009b8c  addr 10009bbc
10009b90  addr 10009bac
10009b94  addr 10009b98
switchD_10009b80::caseD_3:
10009b98  668b06               MOV AX,word ptr [ESI]
10009b9b  668907               MOV word ptr [EDI],AX
10009b9e  8a4602               MOV AL,byte ptr [ESI + 0x2]
10009ba1  884702               MOV byte ptr [EDI + 0x2],AL
10009ba4  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009ba7  5e                   POP ESI
10009ba8  5f                   POP EDI
10009ba9  c9                   LEAVE
10009baa  c3                   RET
; undefined 1 bytes at 10009bab
switchD_10009b80::caseD_2:
10009bac  668b06               MOV AX,word ptr [ESI]
10009baf  668907               MOV word ptr [EDI],AX
10009bb2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009bb5  5e                   POP ESI
10009bb6  5f                   POP EDI
10009bb7  c9                   LEAVE
10009bb8  c3                   RET

; ==== FUNCTION FUN_10009bb9 entry=10009bb9 sig=undefined4 __stdcall FUN_10009bb9(void)
10009bb9  2e8bc0               MOV EAX,EAX
switchD_10009b80::caseD_1:
10009bbc  8a06                 MOV AL,byte ptr [ESI]
10009bbe  8807                 MOV byte ptr [EDI],AL
switchD_10009b80::caseD_0:
10009bc0  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009bc3  5e                   POP ESI
10009bc4  5f                   POP EDI
10009bc5  c9                   LEAVE
10009bc6  c3                   RET
; undefined 1 bytes at 10009bc7
10009bc8  83f90c               CMP ECX,0xc
10009bcb  7623                 JBE 0x10009bf0
10009bcd  8bd7                 MOV EDX,EDI
10009bcf  f7da                 NEG EDX
10009bd1  83e203               AND EDX,0x3
10009bd4  2bca                 SUB ECX,EDX
10009bd6  8bc1                 MOV EAX,ECX
10009bd8  8bca                 MOV ECX,EDX
10009bda  f3a4                 MOVSB.REP ES:EDI,ESI
10009bdc  8bc8                 MOV ECX,EAX
10009bde  83e003               AND EAX,0x3
10009be1  c1e902               SHR ECX,0x2
10009be4  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009be6::switchD:
10009be6  ff2485889b0010       JMP dword ptr [EAX*0x4 + 0x10009b88]

; ==== FUNCTION FUN_10009bed entry=10009bed sig=undefined4 __fastcall FUN_10009bed(int param_1)
10009bed  2e8bc0               MOV EAX,EAX
10009bf0  f3a4                 MOVSB.REP ES:EDI,ESI
10009bf2  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009bf5  5e                   POP ESI
10009bf6  5f                   POP EDI
10009bf7  c9                   LEAVE
10009bf8  c3                   RET

; ==== FUNCTION FUN_10009bf9 entry=10009bf9 sig=undefined4 __fastcall FUN_10009bf9(uint param_1, int param_2)
10009bf9  2e8bc0               MOV EAX,EAX
10009bfc  fd                   STD
10009bfd  03f1                 ADD ESI,ECX
10009bff  03f9                 ADD EDI,ECX
10009c01  f7c703000000         TEST EDI,0x3
10009c07  755f                 JNZ 0x10009c68
10009c09  8bd1                 MOV EDX,ECX
10009c0b  83e203               AND EDX,0x3
10009c0e  83ee04               SUB ESI,0x4
10009c11  83ef04               SUB EDI,0x4
10009c14  c1e902               SHR ECX,0x2
10009c17  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009c19::switchD:
10009c19  ff2495209c0010       JMP dword ptr [EDX*0x4 + 0x10009c20]
switchD_10009c19::switchdataD_10009c20:
10009c20  addr 10009c5e
10009c24  addr 10009c58
10009c28  addr 10009c48
10009c2c  addr 10009c30
switchD_10009c19::caseD_3:
10009c30  668b4602             MOV AX,word ptr [ESI + 0x2]
10009c34  66894702             MOV word ptr [EDI + 0x2],AX
10009c38  8a4601               MOV AL,byte ptr [ESI + 0x1]
10009c3b  884701               MOV byte ptr [EDI + 0x1],AL
10009c3e  fc                   CLD
10009c3f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009c42  5e                   POP ESI
10009c43  5f                   POP EDI
10009c44  c9                   LEAVE
10009c45  c3                   RET

; ==== FUNCTION FUN_10009c46 entry=10009c46 sig=undefined4 __stdcall FUN_10009c46(void)
10009c46  8bc0                 MOV EAX,EAX
switchD_10009c19::caseD_2:
10009c48  668b4602             MOV AX,word ptr [ESI + 0x2]
10009c4c  66894702             MOV word ptr [EDI + 0x2],AX
10009c50  fc                   CLD
10009c51  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009c54  5e                   POP ESI
10009c55  5f                   POP EDI
10009c56  c9                   LEAVE
10009c57  c3                   RET
switchD_10009c19::caseD_1:
10009c58  8a4603               MOV AL,byte ptr [ESI + 0x3]
10009c5b  884703               MOV byte ptr [EDI + 0x3],AL
switchD_10009c19::caseD_0:
10009c5e  fc                   CLD
10009c5f  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009c62  5e                   POP ESI
10009c63  5f                   POP EDI
10009c64  c9                   LEAVE
10009c65  c3                   RET

; ==== FUNCTION FUN_10009c66 entry=10009c66 sig=undefined4 __fastcall FUN_10009c66(uint param_1, int param_2)
10009c66  8bc0                 MOV EAX,EAX
10009c68  4e                   DEC ESI
10009c69  4f                   DEC EDI
10009c6a  83f90c               CMP ECX,0xc
10009c6d  7625                 JBE 0x10009c94
10009c6f  f7da                 NEG EDX
10009c71  83e203               AND EDX,0x3
10009c74  2bca                 SUB ECX,EDX
10009c76  8bc1                 MOV EAX,ECX
10009c78  8bca                 MOV ECX,EDX
10009c7a  f3a4                 MOVSB.REP ES:EDI,ESI
10009c7c  8bc8                 MOV ECX,EAX
10009c7e  83e003               AND EAX,0x3
10009c81  83ee03               SUB ESI,0x3
10009c84  83ef03               SUB EDI,0x3
10009c87  c1e902               SHR ECX,0x2
10009c8a  f3a5                 MOVSD.REP ES:EDI,ESI
switchD_10009c8c::switchD:
10009c8c  ff2485209c0010       JMP dword ptr [EAX*0x4 + 0x10009c20]
; undefined 1 bytes at 10009c93
10009c94  f3a4                 MOVSB.REP ES:EDI,ESI
10009c96  fc                   CLD
10009c97  8b4508               MOV EAX,dword ptr [EBP + 0x8]
10009c9a  5e                   POP ESI
10009c9b  5f                   POP EDI
10009c9c  c9                   LEAVE
10009c9d  c3                   RET
; undefined 2 bytes at 10009c9e

; ==== FUNCTION FUN_10009ca0 entry=10009ca0 sig=undefined __cdecl FUN_10009ca0(LPVOID param_1)
10009ca0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009ca4  85c0                 TEST EAX,EAX
10009ca6  740f                 JZ 0x10009cb7
10009ca8  50                   PUSH EAX
10009ca9  6a00                 PUSH 0x0
10009cab  a1741c0210           MOV EAX,[0x10021c74]
10009cb0  50                   PUSH EAX
10009cb1  ff15b0210210         CALL dword ptr [0x100221b0]
10009cb7  c3                   RET
; undefined 8 bytes at 10009cb8

; ==== FUNCTION FUN_10009cc0 entry=10009cc0 sig=undefined __cdecl FUN_10009cc0(SIZE_T param_1)
10009cc0  a184510110           MOV EAX,[0x10015184]
10009cc5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10009cc9  50                   PUSH EAX
10009cca  51                   PUSH ECX
10009ccb  e810000000           CALL 0x10009ce0
10009cd0  83c408               ADD ESP,0x8
10009cd3  c3                   RET
; undefined 12 bytes at 10009cd4

; ==== FUNCTION FUN_10009ce0 entry=10009ce0 sig=int __cdecl FUN_10009ce0(SIZE_T param_1, int param_2)
10009ce0  56                   PUSH ESI
10009ce1  57                   PUSH EDI
10009ce2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10009ce6  83fee0               CMP ESI,-0x20
10009ce9  7605                 JBE 0x10009cf0
10009ceb  33c0                 XOR EAX,EAX
10009ced  5f                   POP EDI
10009cee  5e                   POP ESI
10009cef  c3                   RET
10009cf0  85f6                 TEST ESI,ESI
10009cf2  7505                 JNZ 0x10009cf9
10009cf4  be01000000           MOV ESI,0x1
10009cf9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009cfd  56                   PUSH ESI
10009cfe  e81d000000           CALL 0x10009d20
10009d03  83c404               ADD ESP,0x4
10009d06  85c0                 TEST EAX,EAX
10009d08  7513                 JNZ 0x10009d1d
10009d0a  85ff                 TEST EDI,EDI
10009d0c  740f                 JZ 0x10009d1d
10009d0e  56                   PUSH ESI
10009d0f  e8bcd0ffff           CALL 0x10006dd0
10009d14  83c404               ADD ESP,0x4
10009d17  85c0                 TEST EAX,EAX
10009d19  75e2                 JNZ 0x10009cfd
10009d1b  33c0                 XOR EAX,EAX
10009d1d  5f                   POP EDI
10009d1e  5e                   POP ESI
10009d1f  c3                   RET

; ==== FUNCTION FUN_10009d20 entry=10009d20 sig=undefined __cdecl FUN_10009d20(SIZE_T param_1)
10009d20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10009d24  8b0d741c0210         MOV ECX,dword ptr [0x10021c74]
10009d2a  50                   PUSH EAX
10009d2b  6a00                 PUSH 0x0
10009d2d  51                   PUSH ECX
10009d2e  ff15b4210210         CALL dword ptr [0x100221b4]
10009d34  c3                   RET
; undefined 11 bytes at 10009d35

; ==== FUNCTION FUN_10009d40 entry=10009d40 sig=undefined __stdcall FUN_10009d40(void)
10009d40  833d601b021000       CMP dword ptr [0x10021b60],0x0
10009d47  56                   PUSH ESI
10009d48  750c                 JNZ 0x10009d56
10009d4a  c705601b021000020000 MOV dword ptr [0x10021b60],0x200
10009d54  eb13                 JMP 0x10009d69
10009d56  833d601b021014       CMP dword ptr [0x10021b60],0x14
10009d5d  7d0a                 JGE 0x10009d69
10009d5f  c705601b021014000000 MOV dword ptr [0x10021b60],0x14
10009d69  6a04                 PUSH 0x4
10009d6b  a1601b0210           MOV EAX,[0x10021b60]
10009d70  50                   PUSH EAX
10009d71  e8ba000000           CALL 0x10009e30
10009d76  83c408               ADD ESP,0x8
10009d79  a35c0b0210           MOV [0x10020b5c],EAX
10009d7e  85c0                 TEST EAX,EAX
10009d80  7529                 JNZ 0x10009dab
10009d82  c705601b021014000000 MOV dword ptr [0x10021b60],0x14
10009d8c  6a04                 PUSH 0x4
10009d8e  6a14                 PUSH 0x14
10009d90  e89b000000           CALL 0x10009e30
10009d95  83c408               ADD ESP,0x8
10009d98  a35c0b0210           MOV [0x10020b5c],EAX
10009d9d  85c0                 TEST EAX,EAX
10009d9f  750a                 JNZ 0x10009dab
10009da1  6a1a                 PUSH 0x1a
10009da3  e8b8d2ffff           CALL 0x10007060
10009da8  83c404               ADD ESP,0x4
10009dab  b9204b0110           MOV ECX,0x10014b20
10009db0  33c0                 XOR EAX,EAX
10009db2  8b155c0b0210         MOV EDX,dword ptr [0x10020b5c]
10009db8  83c004               ADD EAX,0x4
10009dbb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10009dbf  83c120               ADD ECX,0x20
10009dc2  83f850               CMP EAX,0x50
10009dc5  7ceb                 JL 0x10009db2
10009dc7  33f6                 XOR ESI,ESI
10009dc9  ba304b0110           MOV EDX,0x10014b30
10009dce  8bc6                 MOV EAX,ESI
10009dd0  8bce                 MOV ECX,ESI
10009dd2  83e0e7               AND EAX,0xffffffe7
10009dd5  83e11f               AND ECX,0x1f
10009dd8  c1f803               SAR EAX,0x3
10009ddb  c1e102               SHL ECX,0x2
10009dde  8b80701b0210         MOV EAX,dword ptr [EAX + 0x10021b70]
10009de4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10009de7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10009dea  83f8ff               CMP EAX,-0x1
10009ded  7404                 JZ 0x10009df3
10009def  85c0                 TEST EAX,EAX
10009df1  7506                 JNZ 0x10009df9
10009df3  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10009df9  83c220               ADD EDX,0x20
10009dfc  46                   INC ESI
10009dfd  81fa904b0110         CMP EDX,0x10014b90
10009e03  72c9                 JC 0x10009dce
10009e05  5e                   POP ESI
10009e06  c3                   RET

; ==== FUNCTION FUN_10009e07 entry=10009e07 sig=undefined FUN_10009e07(void)
10009e07  cc                   INT3

; ==== FUNCTION FUN_10009e08 entry=10009e08 sig=undefined FUN_10009e08(void)
10009e08  cc                   INT3

; ==== FUNCTION FUN_10009e09 entry=10009e09 sig=undefined FUN_10009e09(void)
10009e09  cc                   INT3

; ==== FUNCTION FUN_10009e0a entry=10009e0a sig=undefined FUN_10009e0a(void)
10009e0a  cc                   INT3

; ==== FUNCTION FUN_10009e0b entry=10009e0b sig=undefined FUN_10009e0b(void)
10009e0b  cc                   INT3

; ==== FUNCTION FUN_10009e0c entry=10009e0c sig=undefined FUN_10009e0c(void)
10009e0c  cc                   INT3

; ==== FUNCTION FUN_10009e0d entry=10009e0d sig=undefined FUN_10009e0d(void)
10009e0d  cc                   INT3

; ==== FUNCTION FUN_10009e0e entry=10009e0e sig=undefined FUN_10009e0e(void)
10009e0e  cc                   INT3

; ==== FUNCTION FUN_10009e0f entry=10009e0f sig=undefined FUN_10009e0f(void)
10009e0f  cc                   INT3

; ==== FUNCTION FUN_10009e10 entry=10009e10 sig=undefined FUN_10009e10(void)
10009e10  e81b290000           CALL 0x1000c730
10009e15  803df044011000       CMP byte ptr [0x100144f0],0x0
10009e1c  7405                 JZ 0x10009e23
10009e1e  e9bd270000           JMP 0x1000c5e0
10009e23  c3                   RET

; ==== FUNCTION FUN_10009e24 entry=10009e24 sig=undefined FUN_10009e24(void)
10009e24  cc                   INT3

; ==== FUNCTION FUN_10009e25 entry=10009e25 sig=undefined FUN_10009e25(void)
10009e25  cc                   INT3

; ==== FUNCTION FUN_10009e26 entry=10009e26 sig=undefined FUN_10009e26(void)
10009e26  cc                   INT3

; ==== FUNCTION FUN_10009e27 entry=10009e27 sig=undefined FUN_10009e27(void)
10009e27  cc                   INT3

; ==== FUNCTION FUN_10009e28 entry=10009e28 sig=undefined FUN_10009e28(void)
10009e28  cc                   INT3

; ==== FUNCTION FUN_10009e29 entry=10009e29 sig=undefined FUN_10009e29(void)
10009e29  cc                   INT3

; ==== FUNCTION FUN_10009e2a entry=10009e2a sig=undefined FUN_10009e2a(void)
10009e2a  cc                   INT3

; ==== FUNCTION FUN_10009e2b entry=10009e2b sig=undefined FUN_10009e2b(void)
10009e2b  cc                   INT3

; ==== FUNCTION FUN_10009e2c entry=10009e2c sig=undefined FUN_10009e2c(void)
10009e2c  cc                   INT3

; ==== FUNCTION FUN_10009e2d entry=10009e2d sig=undefined FUN_10009e2d(void)
10009e2d  cc                   INT3

; ==== FUNCTION FUN_10009e2e entry=10009e2e sig=undefined FUN_10009e2e(void)
10009e2e  cc                   INT3

; ==== FUNCTION FUN_10009e2f entry=10009e2f sig=undefined FUN_10009e2f(void)
10009e2f  cc                   INT3

; ==== FUNCTION FUN_10009e30 entry=10009e30 sig=LPVOID __cdecl FUN_10009e30(int param_1, int param_2)
10009e30  56                   PUSH ESI
10009e31  57                   PUSH EDI
10009e32  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009e36  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
10009e3b  85ff                 TEST EDI,EDI
10009e3d  7505                 JNZ 0x10009e44
10009e3f  bf01000000           MOV EDI,0x1
10009e44  a1741c0210           MOV EAX,[0x10021c74]
10009e49  8b35b4210210         MOV ESI,dword ptr [0x100221b4]
10009e4f  83ffe0               CMP EDI,-0x20
10009e52  7604                 JBE 0x10009e58
10009e54  33c0                 XOR EAX,EAX
10009e56  eb06                 JMP 0x10009e5e
10009e58  57                   PUSH EDI
10009e59  6a08                 PUSH 0x8
10009e5b  50                   PUSH EAX
10009e5c  ffd6                 CALL ESI
10009e5e  85c0                 TEST EAX,EAX
10009e60  751d                 JNZ 0x10009e7f
10009e62  833d8451011000       CMP dword ptr [0x10015184],0x0
10009e69  7414                 JZ 0x10009e7f
10009e6b  57                   PUSH EDI
10009e6c  e85fcfffff           CALL 0x10006dd0
10009e71  83c404               ADD ESP,0x4
10009e74  85c0                 TEST EAX,EAX
10009e76  a1741c0210           MOV EAX,[0x10021c74]
10009e7b  75d2                 JNZ 0x10009e4f
10009e7d  33c0                 XOR EAX,EAX
10009e7f  5f                   POP EDI
10009e80  5e                   POP ESI
10009e81  c3                   RET
; undefined 14 bytes at 10009e82

; ==== FUNCTION ___crtMessageBoxA entry=10009e90 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10009e90  53                   PUSH EBX
10009e91  56                   PUSH ESI
10009e92  57                   PUSH EDI
10009e93  33f6                 XOR ESI,ESI
10009e95  39354c4e0110         CMP dword ptr [0x10014e4c],ESI
10009e9b  7542                 JNZ 0x10009edf
10009e9d  68c0060110           PUSH 0x100106c0
10009ea2  ff15b8210210         CALL dword ptr [0x100221b8]
10009ea8  8bd8                 MOV EBX,EAX
10009eaa  85db                 TEST EBX,EBX
10009eac  746e                 JZ 0x10009f1c
10009eae  68b4060110           PUSH 0x100106b4
10009eb3  8b3d30210210         MOV EDI,dword ptr [0x10022130]
10009eb9  53                   PUSH EBX
10009eba  ffd7                 CALL EDI
10009ebc  a34c4e0110           MOV [0x10014e4c],EAX
10009ec1  85c0                 TEST EAX,EAX
10009ec3  7457                 JZ 0x10009f1c
10009ec5  68a4060110           PUSH 0x100106a4
10009eca  53                   PUSH EBX
10009ecb  ffd7                 CALL EDI
10009ecd  6890060110           PUSH 0x10010690
10009ed2  a3504e0110           MOV [0x10014e50],EAX
10009ed7  53                   PUSH EBX
10009ed8  ffd7                 CALL EDI
10009eda  a3544e0110           MOV [0x10014e54],EAX
10009edf  a1504e0110           MOV EAX,[0x10014e50]
10009ee4  85c0                 TEST EAX,EAX
10009ee6  7404                 JZ 0x10009eec
10009ee8  ffd0                 CALL EAX
10009eea  8bf0                 MOV ESI,EAX
10009eec  85f6                 TEST ESI,ESI
10009eee  7412                 JZ 0x10009f02
10009ef0  833d544e011000       CMP dword ptr [0x10014e54],0x0
10009ef7  7409                 JZ 0x10009f02
10009ef9  56                   PUSH ESI
10009efa  ff15544e0110         CALL dword ptr [0x10014e54]
10009f00  8bf0                 MOV ESI,EAX
10009f02  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10009f06  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10009f0a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10009f0e  50                   PUSH EAX
10009f0f  51                   PUSH ECX
10009f10  52                   PUSH EDX
10009f11  56                   PUSH ESI
10009f12  ff154c4e0110         CALL dword ptr [0x10014e4c]
10009f18  5f                   POP EDI
10009f19  5e                   POP ESI
10009f1a  5b                   POP EBX
10009f1b  c3                   RET
10009f1c  33c0                 XOR EAX,EAX
10009f1e  5f                   POP EDI
10009f1f  5e                   POP ESI
10009f20  5b                   POP EBX
10009f21  c3                   RET
; undefined 14 bytes at 10009f22

; ==== FUNCTION _strncpy entry=10009f30 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10009f30  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10009f34  57                   PUSH EDI
10009f35  85c9                 TEST ECX,ECX
10009f37  747a                 JZ 0x10009fb3
10009f39  56                   PUSH ESI
10009f3a  53                   PUSH EBX
10009f3b  8bd9                 MOV EBX,ECX
10009f3d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10009f41  f7c603000000         TEST ESI,0x3
10009f47  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10009f4b  7507                 JNZ 0x10009f54
10009f4d  c1e902               SHR ECX,0x2
10009f50  756f                 JNZ 0x10009fc1
10009f52  eb21                 JMP 0x10009f75
10009f54  8a06                 MOV AL,byte ptr [ESI]
10009f56  46                   INC ESI
10009f57  8807                 MOV byte ptr [EDI],AL
10009f59  47                   INC EDI
10009f5a  49                   DEC ECX
10009f5b  7425                 JZ 0x10009f82
10009f5d  84c0                 TEST AL,AL
10009f5f  7429                 JZ 0x10009f8a
10009f61  f7c603000000         TEST ESI,0x3
10009f67  75eb                 JNZ 0x10009f54
10009f69  8bd9                 MOV EBX,ECX
10009f6b  c1e902               SHR ECX,0x2
10009f6e  7551                 JNZ 0x10009fc1
10009f70  83e303               AND EBX,0x3
10009f73  740d                 JZ 0x10009f82
10009f75  8a06                 MOV AL,byte ptr [ESI]
10009f77  46                   INC ESI
10009f78  8807                 MOV byte ptr [EDI],AL
10009f7a  47                   INC EDI
10009f7b  84c0                 TEST AL,AL
10009f7d  742f                 JZ 0x10009fae
10009f7f  4b                   DEC EBX
10009f80  75f3                 JNZ 0x10009f75
10009f82  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10009f86  5b                   POP EBX
10009f87  5e                   POP ESI
10009f88  5f                   POP EDI
10009f89  c3                   RET
10009f8a  f7c703000000         TEST EDI,0x3
10009f90  7412                 JZ 0x10009fa4
10009f92  8807                 MOV byte ptr [EDI],AL
10009f94  47                   INC EDI
10009f95  49                   DEC ECX
10009f96  0f848a000000         JZ 0x1000a026
10009f9c  f7c703000000         TEST EDI,0x3
10009fa2  75ee                 JNZ 0x10009f92
10009fa4  8bd9                 MOV EBX,ECX
10009fa6  c1e902               SHR ECX,0x2
10009fa9  756c                 JNZ 0x1000a017
10009fab  8807                 MOV byte ptr [EDI],AL
10009fad  47                   INC EDI
10009fae  4b                   DEC EBX
10009faf  75fa                 JNZ 0x10009fab
10009fb1  5b                   POP EBX
10009fb2  5e                   POP ESI
10009fb3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10009fb7  5f                   POP EDI
10009fb8  c3                   RET
10009fb9  8917                 MOV dword ptr [EDI],EDX
10009fbb  83c704               ADD EDI,0x4
10009fbe  49                   DEC ECX
10009fbf  74af                 JZ 0x10009f70
10009fc1  bafffefe7e           MOV EDX,0x7efefeff
10009fc6  8b06                 MOV EAX,dword ptr [ESI]
10009fc8  03d0                 ADD EDX,EAX
10009fca  83f0ff               XOR EAX,0xffffffff
10009fcd  33c2                 XOR EAX,EDX
10009fcf  8b16                 MOV EDX,dword ptr [ESI]
10009fd1  83c604               ADD ESI,0x4
10009fd4  a900010181           TEST EAX,0x81010100
10009fd9  74de                 JZ 0x10009fb9
10009fdb  84d2                 TEST DL,DL
10009fdd  742c                 JZ 0x1000a00b
10009fdf  84f6                 TEST DH,DH
10009fe1  741e                 JZ 0x1000a001
10009fe3  f7c20000ff00         TEST EDX,0xff0000
10009fe9  740c                 JZ 0x10009ff7
10009feb  f7c2000000ff         TEST EDX,0xff000000
10009ff1  75c6                 JNZ 0x10009fb9
10009ff3  8917                 MOV dword ptr [EDI],EDX
10009ff5  eb18                 JMP 0x1000a00f
10009ff7  81e2ffff0000         AND EDX,0xffff
10009ffd  8917                 MOV dword ptr [EDI],EDX
10009fff  eb0e                 JMP 0x1000a00f
1000a001  81e2ff000000         AND EDX,0xff
1000a007  8917                 MOV dword ptr [EDI],EDX
1000a009  eb04                 JMP 0x1000a00f
1000a00b  33d2                 XOR EDX,EDX
1000a00d  8917                 MOV dword ptr [EDI],EDX
1000a00f  83c704               ADD EDI,0x4
1000a012  33c0                 XOR EAX,EAX
1000a014  49                   DEC ECX
1000a015  740a                 JZ 0x1000a021
1000a017  33c0                 XOR EAX,EAX
1000a019  8907                 MOV dword ptr [EDI],EAX
1000a01b  83c704               ADD EDI,0x4
1000a01e  49                   DEC ECX
1000a01f  75f8                 JNZ 0x1000a019
1000a021  83e303               AND EBX,0x3
1000a024  7585                 JNZ 0x10009fab
1000a026  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000a02a  5b                   POP EBX
1000a02b  5e                   POP ESI
1000a02c  5f                   POP EDI
1000a02d  c3                   RET
; undefined 2 bytes at 1000a02e

; ==== FUNCTION __trandisp1 entry=1000a030 sig=undefined __fastcall __trandisp1(undefined4 param_1, int param_2)
1000a030  807a0e05             CMP byte ptr [EDX + 0xe],0x5
1000a034  7511                 JNZ 0x1000a047
1000a036  668b9d5cffffff       MOV BX,word ptr [EBP + 0xffffff5c]
1000a03d  80cf02               OR BH,0x2
1000a040  80e7fe               AND BH,0xfe
1000a043  b33f                 MOV BL,0x3f
1000a045  eb04                 JMP 0x1000a04b
1000a047  66bb3f13             MOV BX,0x133f
1000a04b  66899d5effffff       MOV word ptr [EBP + 0xffffff5e],BX
1000a052  d9ad5effffff         FLDCW word ptr [EBP + 0xffffff5e]
1000a058  bb7c4e0110           MOV EBX,0x10014e7c
1000a05d  d9e5                 FXAM
1000a05f  89956cffffff         MOV dword ptr [EBP + 0xffffff6c],EDX
1000a065  9bddbd60ffffff       FSTSW word ptr [EBP + 0xffffff60]
1000a06c  c68570ffffff00       MOV byte ptr [EBP + 0xffffff70],0x0
1000a073  9b                   WAIT
1000a074  8a8d61ffffff         MOV CL,byte ptr [EBP + 0xffffff61]
1000a07a  d0e1                 SHL CL,0x1
1000a07c  d0f9                 SAR CL,0x1
1000a07e  d0c1                 ROL CL,0x1
1000a080  8ac1                 MOV AL,CL
1000a082  240f                 AND AL,0xf
1000a084  d7                   XLAT EBX
1000a085  0fbec0               MOVSX EAX,AL
1000a088  81e104040000         AND ECX,0x404
1000a08e  8bda                 MOV EBX,EDX
1000a090  03d8                 ADD EBX,EAX
1000a092  83c310               ADD EBX,0x10
1000a095  ff23                 JMP dword ptr [EBX]

; ==== FUNCTION __trandisp2 entry=1000a097 sig=undefined __fastcall __trandisp2(undefined4 param_1, int param_2)
1000a097  807a0e05             CMP byte ptr [EDX + 0xe],0x5
1000a09b  7511                 JNZ 0x1000a0ae
1000a09d  668b9d5cffffff       MOV BX,word ptr [EBP + 0xffffff5c]
1000a0a4  80cf02               OR BH,0x2
1000a0a7  80e7fe               AND BH,0xfe
1000a0aa  b33f                 MOV BL,0x3f
1000a0ac  eb04                 JMP 0x1000a0b2
1000a0ae  66bb3f13             MOV BX,0x133f
1000a0b2  66899d5effffff       MOV word ptr [EBP + 0xffffff5e],BX
1000a0b9  d9ad5effffff         FLDCW word ptr [EBP + 0xffffff5e]
1000a0bf  bb7c4e0110           MOV EBX,0x10014e7c
1000a0c4  d9e5                 FXAM
1000a0c6  89956cffffff         MOV dword ptr [EBP + 0xffffff6c],EDX
1000a0cc  9bddbd60ffffff       FSTSW word ptr [EBP + 0xffffff60]
1000a0d3  c68570ffffff00       MOV byte ptr [EBP + 0xffffff70],0x0
1000a0da  d9c9                 FXCH
1000a0dc  8a8d61ffffff         MOV CL,byte ptr [EBP + 0xffffff61]
1000a0e2  d9e5                 FXAM
1000a0e4  9bddbd60ffffff       FSTSW word ptr [EBP + 0xffffff60]
1000a0eb  d9c9                 FXCH
1000a0ed  8aad61ffffff         MOV CH,byte ptr [EBP + 0xffffff61]
1000a0f3  d0e5                 SHL CH,0x1
1000a0f5  d0fd                 SAR CH,0x1
1000a0f7  d0c5                 ROL CH,0x1
1000a0f9  8ac5                 MOV AL,CH
1000a0fb  240f                 AND AL,0xf
1000a0fd  d7                   XLAT EBX
1000a0fe  8ae0                 MOV AH,AL
1000a100  d0e1                 SHL CL,0x1
1000a102  d0f9                 SAR CL,0x1
1000a104  d0c1                 ROL CL,0x1
1000a106  8ac1                 MOV AL,CL
1000a108  240f                 AND AL,0xf
1000a10a  d7                   XLAT EBX
1000a10b  d0e4                 SHL AH,0x1
1000a10d  d0e4                 SHL AH,0x1
1000a10f  0ac4                 OR AL,AH
1000a111  0fbec0               MOVSX EAX,AL
1000a114  81e104040000         AND ECX,0x404
1000a11a  8bda                 MOV EBX,EDX
1000a11c  03d8                 ADD EBX,EAX
1000a11e  83c310               ADD EBX,0x10
1000a121  ff23                 JMP dword ptr [EBX]
; undefined 4413 bytes at 1000a123

; ==== FUNCTION __87except entry=1000b260 sig=undefined __cdecl __87except(int param_1, int * param_2, ushort * param_3)
1000b260  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b264  83ec5c               SUB ESP,0x5c
1000b267  33c9                 XOR ECX,ECX
1000b269  53                   PUSH EBX
1000b26a  668b08               MOV CX,word ptr [EAX]
1000b26d  56                   PUSH ESI
1000b26e  8b74246c             MOV ESI,dword ptr [ESP + 0x6c]
1000b272  57                   PUSH EDI
1000b273  894c240c             MOV dword ptr [ESP + 0xc],ECX
1000b277  8b06                 MOV EAX,dword ptr [ESI]
1000b279  48                   DEC EAX
1000b27a  83f807               CMP EAX,0x7
1000b27d  7729                 JA 0x1000b2a8
switchD_1000b27f::switchD:
1000b27f  ff248560b30010       JMP dword ptr [EAX*0x4 + 0x1000b360]
switchD_1000b27f::caseD_1:
1000b286  bf08000000           MOV EDI,0x8
1000b28b  eb1d                 JMP 0x1000b2aa
switchD_1000b27f::caseD_2:
1000b28d  bf04000000           MOV EDI,0x4
1000b292  eb16                 JMP 0x1000b2aa
switchD_1000b27f::caseD_3:
1000b294  bf11000000           MOV EDI,0x11
1000b299  eb0f                 JMP 0x1000b2aa
switchD_1000b27f::caseD_4:
1000b29b  bf12000000           MOV EDI,0x12
1000b2a0  eb08                 JMP 0x1000b2aa
switchD_1000b27f::caseD_7:
1000b2a2  c70601000000         MOV dword ptr [ESI],0x1
switchD_1000b27f::caseD_6:
1000b2a8  33ff                 XOR EDI,EDI
1000b2aa  85ff                 TEST EDI,EDI
1000b2ac  7471                 JZ 0x1000b31f
1000b2ae  8d5e18               LEA EBX,[ESI + 0x18]
1000b2b1  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b2b5  50                   PUSH EAX
1000b2b6  53                   PUSH EBX
1000b2b7  57                   PUSH EDI
1000b2b8  e8331b0000           CALL 0x1000cdf0
1000b2bd  83c40c               ADD ESP,0xc
1000b2c0  85c0                 TEST EAX,EAX
1000b2c2  755b                 JNZ 0x1000b31f
1000b2c4  8b4c246c             MOV ECX,dword ptr [ESP + 0x6c]
1000b2c8  83f910               CMP ECX,0x10
1000b2cb  7418                 JZ 0x1000b2e5
1000b2cd  83f916               CMP ECX,0x16
1000b2d0  7413                 JZ 0x1000b2e5
1000b2d2  83f91d               CMP ECX,0x1d
1000b2d5  740e                 JZ 0x1000b2e5
1000b2d7  83642448fe           AND dword ptr [ESP + 0x48],0xfffffffe
1000b2dc  eb28                 JMP 0x1000b306
switchD_1000b27f::caseD_8:
1000b2de  bf10000000           MOV EDI,0x10
1000b2e3  ebc5                 JMP 0x1000b2aa
1000b2e5  834c244801           OR dword ptr [ESP + 0x48],0x1
1000b2ea  8b442448             MOV EAX,dword ptr [ESP + 0x48]
1000b2ee  8b5614               MOV EDX,dword ptr [ESI + 0x14]
1000b2f1  83e0e3               AND EAX,0xffffffe3
1000b2f4  8954243c             MOV dword ptr [ESP + 0x3c],EDX
1000b2f8  83c802               OR EAX,0x2
1000b2fb  89442448             MOV dword ptr [ESP + 0x48],EAX
1000b2ff  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000b302  89442438             MOV dword ptr [ESP + 0x38],EAX
1000b306  53                   PUSH EBX
1000b307  8d4608               LEA EAX,[ESI + 0x8]
1000b30a  8d542414             LEA EDX,[ESP + 0x14]
1000b30e  50                   PUSH EAX
1000b30f  51                   PUSH ECX
1000b310  57                   PUSH EDI
1000b311  8d4c241c             LEA ECX,[ESP + 0x1c]
1000b315  51                   PUSH ECX
1000b316  52                   PUSH EDX
1000b317  e864170000           CALL 0x1000ca80
1000b31c  83c418               ADD ESP,0x18
1000b31f  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b323  68ffff0000           PUSH 0xffff
1000b328  50                   PUSH EAX
1000b329  e8021e0000           CALL 0x1000d130
1000b32e  83c408               ADD ESP,0x8
1000b331  33c0                 XOR EAX,EAX
1000b333  833e08               CMP dword ptr [ESI],0x8
1000b336  7411                 JZ 0x1000b349
1000b338  390588520110         CMP dword ptr [0x10015288],EAX
1000b33e  7509                 JNZ 0x1000b349
1000b340  56                   PUSH ESI
1000b341  e89a1d0000           CALL 0x1000d0e0
1000b346  83c404               ADD ESP,0x4
1000b349  85c0                 TEST EAX,EAX
1000b34b  750b                 JNZ 0x1000b358
1000b34d  8b06                 MOV EAX,dword ptr [ESI]
1000b34f  50                   PUSH EAX
1000b350  e85b1d0000           CALL 0x1000d0b0
1000b355  83c404               ADD ESP,0x4
1000b358  5f                   POP EDI
1000b359  5e                   POP ESI
1000b35a  5b                   POP EBX
1000b35b  83c45c               ADD ESP,0x5c
1000b35e  c3                   RET
; undefined 1 bytes at 1000b35f
switchD_1000b27f::switchdataD_1000b360:
1000b360  addr 1000b286
1000b364  addr 1000b28d
1000b368  addr 1000b294
1000b36c  addr 1000b29b
1000b370  addr 1000b286
1000b374  addr 1000b2a8
1000b378  addr 1000b2a2
1000b37c  addr 1000b2de

; ==== FUNCTION ___crtGetStringTypeW entry=1000b380 sig=BOOL __cdecl ___crtGetStringTypeW(DWORD param_1, LPCWSTR param_2, int param_3, LPWORD param_4, UINT param_5, LCID param_6)
1000b380  83ec04               SUB ESP,0x4
1000b383  833d0450011000       CMP dword ptr [0x10015004],0x0
1000b38a  53                   PUSH EBX
1000b38b  56                   PUSH ESI
1000b38c  57                   PUSH EDI
1000b38d  55                   PUSH EBP
1000b38e  7556                 JNZ 0x1000b3e6
1000b390  8d442410             LEA EAX,[ESP + 0x10]
1000b394  8b3590210210         MOV ESI,dword ptr [0x10022190]
1000b39a  50                   PUSH EAX
1000b39b  6a01                 PUSH 0x1
1000b39d  68ec060110           PUSH 0x100106ec
1000b3a2  6a01                 PUSH 0x1
1000b3a4  ffd6                 CALL ESI
1000b3a6  85c0                 TEST EAX,EAX
1000b3a8  740c                 JZ 0x1000b3b6
1000b3aa  c7050450011001000000 MOV dword ptr [0x10015004],0x1
1000b3b4  eb36                 JMP 0x1000b3ec
1000b3b6  8d442410             LEA EAX,[ESP + 0x10]
1000b3ba  50                   PUSH EAX
1000b3bb  6a01                 PUSH 0x1
1000b3bd  68e8060110           PUSH 0x100106e8
1000b3c2  6a01                 PUSH 0x1
1000b3c4  6a00                 PUSH 0x0
1000b3c6  ff15bc210210         CALL dword ptr [0x100221bc]
1000b3cc  85c0                 TEST EAX,EAX
1000b3ce  740c                 JZ 0x1000b3dc
1000b3d0  c7050450011002000000 MOV dword ptr [0x10015004],0x2
1000b3da  eb10                 JMP 0x1000b3ec
1000b3dc  33c0                 XOR EAX,EAX
1000b3de  5d                   POP EBP
1000b3df  5f                   POP EDI
1000b3e0  5e                   POP ESI
1000b3e1  5b                   POP EBX
1000b3e2  83c404               ADD ESP,0x4
1000b3e5  c3                   RET
1000b3e6  8b3590210210         MOV ESI,dword ptr [0x10022190]
1000b3ec  833d0450011001       CMP dword ptr [0x10015004],0x1
1000b3f3  751e                 JNZ 0x1000b413
1000b3f5  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000b3f9  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b3fd  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000b401  50                   PUSH EAX
1000b402  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b406  51                   PUSH ECX
1000b407  52                   PUSH EDX
1000b408  50                   PUSH EAX
1000b409  ffd6                 CALL ESI
1000b40b  5d                   POP EBP
1000b40c  5f                   POP EDI
1000b40d  5e                   POP ESI
1000b40e  5b                   POP EBX
1000b40f  83c404               ADD ESP,0x4
1000b412  c3                   RET
1000b413  833d0450011002       CMP dword ptr [0x10015004],0x2
1000b41a  0f850c010000         JNZ 0x1000b52c
1000b420  33ff                 XOR EDI,EDI
1000b422  8b6c2428             MOV EBP,dword ptr [ESP + 0x28]
1000b426  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000b42a  3bef                 CMP EBP,EDI
1000b42c  7506                 JNZ 0x1000b434
1000b42e  8b2d484e0110         MOV EBP,dword ptr [0x10014e48]
1000b434  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b438  6a00                 PUSH 0x0
1000b43a  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b43e  6a00                 PUSH 0x0
1000b440  6a00                 PUSH 0x0
1000b442  6a00                 PUSH 0x0
1000b444  50                   PUSH EAX
1000b445  51                   PUSH ECX
1000b446  6820020000           PUSH 0x220
1000b44b  55                   PUSH EBP
1000b44c  ff15a8210210         CALL dword ptr [0x100221a8]
1000b452  8bd8                 MOV EBX,EAX
1000b454  85db                 TEST EBX,EBX
1000b456  750a                 JNZ 0x1000b462
1000b458  33c0                 XOR EAX,EAX
1000b45a  5d                   POP EBP
1000b45b  5f                   POP EDI
1000b45c  5e                   POP ESI
1000b45d  5b                   POP EBX
1000b45e  83c404               ADD ESP,0x4
1000b461  c3                   RET
1000b462  53                   PUSH EBX
1000b463  6a01                 PUSH 0x1
1000b465  e8c6e9ffff           CALL 0x10009e30
1000b46a  83c408               ADD ESP,0x8
1000b46d  8bf0                 MOV ESI,EAX
1000b46f  85f6                 TEST ESI,ESI
1000b471  750a                 JNZ 0x1000b47d
1000b473  33c0                 XOR EAX,EAX
1000b475  5d                   POP EBP
1000b476  5f                   POP EDI
1000b477  5e                   POP ESI
1000b478  5b                   POP EBX
1000b479  83c404               ADD ESP,0x4
1000b47c  c3                   RET
1000b47d  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b481  6a00                 PUSH 0x0
1000b483  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b487  6a00                 PUSH 0x0
1000b489  53                   PUSH EBX
1000b48a  56                   PUSH ESI
1000b48b  50                   PUSH EAX
1000b48c  51                   PUSH ECX
1000b48d  6820020000           PUSH 0x220
1000b492  55                   PUSH EBP
1000b493  ff15a8210210         CALL dword ptr [0x100221a8]
1000b499  85c0                 TEST EAX,EAX
1000b49b  7479                 JZ 0x1000b516
1000b49d  8d045d02000000       LEA EAX,[EBX*0x2 + 0x2]
1000b4a4  50                   PUSH EAX
1000b4a5  e816e8ffff           CALL 0x10009cc0
1000b4aa  83c404               ADD ESP,0x4
1000b4ad  8bf8                 MOV EDI,EAX
1000b4af  85ff                 TEST EDI,EDI
1000b4b1  7463                 JZ 0x1000b516
1000b4b3  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000b4b7  85c9                 TEST ECX,ECX
1000b4b9  7506                 JNZ 0x1000b4c1
1000b4bb  8b0d384e0110         MOV ECX,dword ptr [0x10014e38]
1000b4c1  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b4c5  57                   PUSH EDI
1000b4c6  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000b4ca  53                   PUSH EBX
1000b4cb  8d2c47               LEA EBP,[EDI + EAX*0x2]
1000b4ce  56                   PUSH ESI
1000b4cf  66c74500ffff         MOV word ptr [EBP],0xffff
1000b4d5  52                   PUSH EDX
1000b4d6  66c745feffff         MOV word ptr [EBP + -0x2],0xffff
1000b4dc  51                   PUSH ECX
1000b4dd  ff15bc210210         CALL dword ptr [0x100221bc]
1000b4e3  66817dfeffff         CMP word ptr [EBP + -0x2],0xffff
1000b4e9  89442410             MOV dword ptr [ESP + 0x10],EAX
1000b4ed  741f                 JZ 0x1000b50e
1000b4ef  66817d00ffff         CMP word ptr [EBP],0xffff
1000b4f5  7517                 JNZ 0x1000b50e
1000b4f7  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b4fb  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b4ff  03c0                 ADD EAX,EAX
1000b501  50                   PUSH EAX
1000b502  57                   PUSH EDI
1000b503  51                   PUSH ECX
1000b504  e847e6ffff           CALL 0x10009b50
1000b509  83c40c               ADD ESP,0xc
1000b50c  eb08                 JMP 0x1000b516
1000b50e  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000b516  56                   PUSH ESI
1000b517  e884e7ffff           CALL 0x10009ca0
1000b51c  83c404               ADD ESP,0x4
1000b51f  57                   PUSH EDI
1000b520  e87be7ffff           CALL 0x10009ca0
1000b525  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000b529  83c404               ADD ESP,0x4
1000b52c  5d                   POP EBP
1000b52d  5f                   POP EDI
1000b52e  5e                   POP ESI
1000b52f  5b                   POP EBX
1000b530  83c404               ADD ESP,0x4
1000b533  c3                   RET
; undefined 12 bytes at 1000b534

; ==== FUNCTION ___crtGetStringTypeA entry=1000b540 sig=BOOL __cdecl ___crtGetStringTypeA(_locale_t _Plocinfo, DWORD _DWInfoType, LPCSTR _LpSrcStr, int _CchSrc, LPWORD _LpCharType, int _Code_page, BOOL _BError)
1000b540  83ec04               SUB ESP,0x4
1000b543  a108500110           MOV EAX,[0x10015008]
1000b548  85c0                 TEST EAX,EAX
1000b54a  53                   PUSH EBX
1000b54b  56                   PUSH ESI
1000b54c  57                   PUSH EDI
1000b54d  55                   PUSH EBP
1000b54e  754c                 JNZ 0x1000b59c
1000b550  8d442412             LEA EAX,[ESP + 0x12]
1000b554  8b35bc210210         MOV ESI,dword ptr [0x100221bc]
1000b55a  50                   PUSH EAX
1000b55b  6a01                 PUSH 0x1
1000b55d  68e8060110           PUSH 0x100106e8
1000b562  6a01                 PUSH 0x1
1000b564  6a00                 PUSH 0x0
1000b566  ffd6                 CALL ESI
1000b568  85c0                 TEST EAX,EAX
1000b56a  7407                 JZ 0x1000b573
1000b56c  b802000000           MOV EAX,0x2
1000b571  eb2f                 JMP 0x1000b5a2
1000b573  8d442412             LEA EAX,[ESP + 0x12]
1000b577  50                   PUSH EAX
1000b578  6a01                 PUSH 0x1
1000b57a  68ec060110           PUSH 0x100106ec
1000b57f  6a01                 PUSH 0x1
1000b581  ff1590210210         CALL dword ptr [0x10022190]
1000b587  85c0                 TEST EAX,EAX
1000b589  7407                 JZ 0x1000b592
1000b58b  b801000000           MOV EAX,0x1
1000b590  eb10                 JMP 0x1000b5a2
1000b592  33c0                 XOR EAX,EAX
1000b594  5d                   POP EBP
1000b595  5f                   POP EDI
1000b596  5e                   POP ESI
1000b597  5b                   POP EBX
1000b598  83c404               ADD ESP,0x4
1000b59b  c3                   RET
1000b59c  8b35bc210210         MOV ESI,dword ptr [0x100221bc]
1000b5a2  a308500110           MOV [0x10015008],EAX
1000b5a7  83f802               CMP EAX,0x2
1000b5aa  752d                 JNZ 0x1000b5d9
1000b5ac  8b54242c             MOV EDX,dword ptr [ESP + 0x2c]
1000b5b0  85d2                 TEST EDX,EDX
1000b5b2  7506                 JNZ 0x1000b5ba
1000b5b4  8b15384e0110         MOV EDX,dword ptr [0x10014e38]
1000b5ba  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b5be  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b5c2  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000b5c6  51                   PUSH ECX
1000b5c7  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b5cb  50                   PUSH EAX
1000b5cc  53                   PUSH EBX
1000b5cd  51                   PUSH ECX
1000b5ce  52                   PUSH EDX
1000b5cf  ffd6                 CALL ESI
1000b5d1  5d                   POP EBP
1000b5d2  5f                   POP EDI
1000b5d3  5e                   POP ESI
1000b5d4  5b                   POP EBX
1000b5d5  83c404               ADD ESP,0x4
1000b5d8  c3                   RET
1000b5d9  a308500110           MOV [0x10015008],EAX
1000b5de  83f801               CMP EAX,0x1
1000b5e1  7578                 JNZ 0x1000b65b
1000b5e3  33db                 XOR EBX,EBX
1000b5e5  33f6                 XOR ESI,ESI
1000b5e7  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000b5eb  3bfb                 CMP EDI,EBX
1000b5ed  7506                 JNZ 0x1000b5f5
1000b5ef  8b3d484e0110         MOV EDI,dword ptr [0x10014e48]
1000b5f5  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b5f9  6a00                 PUSH 0x0
1000b5fb  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b5ff  6a00                 PUSH 0x0
1000b601  50                   PUSH EAX
1000b602  51                   PUSH ECX
1000b603  6a09                 PUSH 0x9
1000b605  57                   PUSH EDI
1000b606  ff1598210210         CALL dword ptr [0x10022198]
1000b60c  8be8                 MOV EBP,EAX
1000b60e  85ed                 TEST EBP,EBP
1000b610  743e                 JZ 0x1000b650
1000b612  55                   PUSH EBP
1000b613  6a02                 PUSH 0x2
1000b615  e816e8ffff           CALL 0x10009e30
1000b61a  83c408               ADD ESP,0x8
1000b61d  8bf0                 MOV ESI,EAX
1000b61f  85f6                 TEST ESI,ESI
1000b621  742d                 JZ 0x1000b650
1000b623  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b627  55                   PUSH EBP
1000b628  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000b62c  56                   PUSH ESI
1000b62d  50                   PUSH EAX
1000b62e  51                   PUSH ECX
1000b62f  6a01                 PUSH 0x1
1000b631  57                   PUSH EDI
1000b632  ff1598210210         CALL dword ptr [0x10022198]
1000b638  85c0                 TEST EAX,EAX
1000b63a  7414                 JZ 0x1000b650
1000b63c  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b640  51                   PUSH ECX
1000b641  50                   PUSH EAX
1000b642  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000b646  56                   PUSH ESI
1000b647  50                   PUSH EAX
1000b648  ff1590210210         CALL dword ptr [0x10022190]
1000b64e  8bd8                 MOV EBX,EAX
1000b650  56                   PUSH ESI
1000b651  e84ae6ffff           CALL 0x10009ca0
1000b656  83c404               ADD ESP,0x4
1000b659  8bc3                 MOV EAX,EBX
1000b65b  5d                   POP EBP
1000b65c  5f                   POP EDI
1000b65d  5e                   POP ESI
1000b65e  5b                   POP EBX
1000b65f  83c404               ADD ESP,0x4
1000b662  c3                   RET
; undefined 13 bytes at 1000b663

; ==== FUNCTION FUN_1000b670 entry=1000b670 sig=undefined4 __stdcall FUN_1000b670(void)
1000b670  33c0                 XOR EAX,EAX
1000b672  c3                   RET
; undefined 13 bytes at 1000b673

; ==== FUNCTION FUN_1000b680 entry=1000b680 sig=int __cdecl FUN_1000b680(LCID param_1, uint param_2, char * param_3, int param_4, LPWSTR param_5, int param_6, UINT param_7)
1000b680  53                   PUSH EBX
1000b681  a180510110           MOV EAX,[0x10015180]
1000b686  56                   PUSH ESI
1000b687  85c0                 TEST EAX,EAX
1000b689  57                   PUSH EDI
1000b68a  55                   PUSH EBP
1000b68b  754f                 JNZ 0x1000b6dc
1000b68d  6a00                 PUSH 0x0
1000b68f  8b35c0210210         MOV ESI,dword ptr [0x100221c0]
1000b695  6a00                 PUSH 0x0
1000b697  6a01                 PUSH 0x1
1000b699  68e8060110           PUSH 0x100106e8
1000b69e  6800010000           PUSH 0x100
1000b6a3  6a00                 PUSH 0x0
1000b6a5  ffd6                 CALL ESI
1000b6a7  85c0                 TEST EAX,EAX
1000b6a9  7407                 JZ 0x1000b6b2
1000b6ab  b802000000           MOV EAX,0x2
1000b6b0  eb30                 JMP 0x1000b6e2
1000b6b2  6a00                 PUSH 0x0
1000b6b4  6a00                 PUSH 0x0
1000b6b6  6a01                 PUSH 0x1
1000b6b8  68ec060110           PUSH 0x100106ec
1000b6bd  6800010000           PUSH 0x100
1000b6c2  6a00                 PUSH 0x0
1000b6c4  ff15c4210210         CALL dword ptr [0x100221c4]
1000b6ca  85c0                 TEST EAX,EAX
1000b6cc  7407                 JZ 0x1000b6d5
1000b6ce  b801000000           MOV EAX,0x1
1000b6d3  eb0d                 JMP 0x1000b6e2
1000b6d5  33c0                 XOR EAX,EAX
1000b6d7  5d                   POP EBP
1000b6d8  5f                   POP EDI
1000b6d9  5e                   POP ESI
1000b6da  5b                   POP EBX
1000b6db  c3                   RET
1000b6dc  8b35c0210210         MOV ESI,dword ptr [0x100221c0]
1000b6e2  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000b6e6  a380510110           MOV [0x10015180],EAX
1000b6eb  85ff                 TEST EDI,EDI
1000b6ed  7e15                 JLE 0x1000b704
1000b6ef  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b6f3  57                   PUSH EDI
1000b6f4  50                   PUSH EAX
1000b6f5  e8b6010000           CALL 0x1000b8b0
1000b6fa  83c408               ADD ESP,0x8
1000b6fd  8bf8                 MOV EDI,EAX
1000b6ff  a180510110           MOV EAX,[0x10015180]
1000b704  a380510110           MOV [0x10015180],EAX
1000b709  83f802               CMP EAX,0x2
1000b70c  7521                 JNZ 0x1000b72f
1000b70e  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b712  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000b716  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000b71a  50                   PUSH EAX
1000b71b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b71f  51                   PUSH ECX
1000b720  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000b724  57                   PUSH EDI
1000b725  52                   PUSH EDX
1000b726  50                   PUSH EAX
1000b727  51                   PUSH ECX
1000b728  ffd6                 CALL ESI
1000b72a  5d                   POP EBP
1000b72b  5f                   POP EDI
1000b72c  5e                   POP ESI
1000b72d  5b                   POP EBX
1000b72e  c3                   RET
1000b72f  a380510110           MOV [0x10015180],EAX
1000b734  83f801               CMP EAX,0x1
1000b737  0f85d2000000         JNZ 0x1000b80f
1000b73d  33f6                 XOR ESI,ESI
1000b73f  3974242c             CMP dword ptr [ESP + 0x2c],ESI
1000b743  7509                 JNZ 0x1000b74e
1000b745  a1484e0110           MOV EAX,[0x10014e48]
1000b74a  8944242c             MOV dword ptr [ESP + 0x2c],EAX
1000b74e  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b752  6a00                 PUSH 0x0
1000b754  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000b758  6a00                 PUSH 0x0
1000b75a  57                   PUSH EDI
1000b75b  50                   PUSH EAX
1000b75c  6a09                 PUSH 0x9
1000b75e  51                   PUSH ECX
1000b75f  ff1598210210         CALL dword ptr [0x10022198]
1000b765  8be8                 MOV EBP,EAX
1000b767  85ed                 TEST EBP,EBP
1000b769  7507                 JNZ 0x1000b772
1000b76b  33c0                 XOR EAX,EAX
1000b76d  5d                   POP EBP
1000b76e  5f                   POP EDI
1000b76f  5e                   POP ESI
1000b770  5b                   POP EBX
1000b771  c3                   RET
1000b772  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000b779  50                   PUSH EAX
1000b77a  e841e5ffff           CALL 0x10009cc0
1000b77f  83c404               ADD ESP,0x4
1000b782  8bd8                 MOV EBX,EAX
1000b784  85db                 TEST EBX,EBX
1000b786  7507                 JNZ 0x1000b78f
1000b788  33c0                 XOR EAX,EAX
1000b78a  5d                   POP EBP
1000b78b  5f                   POP EDI
1000b78c  5e                   POP ESI
1000b78d  5b                   POP EBX
1000b78e  c3                   RET
1000b78f  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000b793  55                   PUSH EBP
1000b794  8b4c2430             MOV ECX,dword ptr [ESP + 0x30]
1000b798  53                   PUSH EBX
1000b799  57                   PUSH EDI
1000b79a  50                   PUSH EAX
1000b79b  6a01                 PUSH 0x1
1000b79d  51                   PUSH ECX
1000b79e  ff1598210210         CALL dword ptr [0x10022198]
1000b7a4  85c0                 TEST EAX,EAX
1000b7a6  7453                 JZ 0x1000b7fb
1000b7a8  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b7ac  6a00                 PUSH 0x0
1000b7ae  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b7b2  6a00                 PUSH 0x0
1000b7b4  55                   PUSH EBP
1000b7b5  53                   PUSH EBX
1000b7b6  50                   PUSH EAX
1000b7b7  51                   PUSH ECX
1000b7b8  ff15c4210210         CALL dword ptr [0x100221c4]
1000b7be  8bf8                 MOV EDI,EAX
1000b7c0  85ff                 TEST EDI,EDI
1000b7c2  7437                 JZ 0x1000b7fb
1000b7c4  f644241904           TEST byte ptr [ESP + 0x19],0x4
1000b7c9  7449                 JZ 0x1000b814
1000b7cb  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b7cf  85c0                 TEST EAX,EAX
1000b7d1  0f84bb000000         JZ 0x1000b892
1000b7d7  3bc7                 CMP EAX,EDI
1000b7d9  7c20                 JL 0x1000b7fb
1000b7db  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b7df  50                   PUSH EAX
1000b7e0  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b7e4  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000b7e8  50                   PUSH EAX
1000b7e9  55                   PUSH EBP
1000b7ea  53                   PUSH EBX
1000b7eb  51                   PUSH ECX
1000b7ec  52                   PUSH EDX
1000b7ed  ff15c4210210         CALL dword ptr [0x100221c4]
1000b7f3  85c0                 TEST EAX,EAX
1000b7f5  0f8597000000         JNZ 0x1000b892
1000b7fb  53                   PUSH EBX
1000b7fc  e89fe4ffff           CALL 0x10009ca0
1000b801  83c404               ADD ESP,0x4
1000b804  56                   PUSH ESI
1000b805  e896e4ffff           CALL 0x10009ca0
1000b80a  83c404               ADD ESP,0x4
1000b80d  33c0                 XOR EAX,EAX
1000b80f  5d                   POP EBP
1000b810  5f                   POP EDI
1000b811  5e                   POP ESI
1000b812  5b                   POP EBX
1000b813  c3                   RET
1000b814  8d047d00000000       LEA EAX,[EDI*0x2 + 0x0]
1000b81b  50                   PUSH EAX
1000b81c  e89fe4ffff           CALL 0x10009cc0
1000b821  83c404               ADD ESP,0x4
1000b824  8bf0                 MOV ESI,EAX
1000b826  85f6                 TEST ESI,ESI
1000b828  74d1                 JZ 0x1000b7fb
1000b82a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000b82e  57                   PUSH EDI
1000b82f  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000b833  56                   PUSH ESI
1000b834  55                   PUSH EBP
1000b835  53                   PUSH EBX
1000b836  50                   PUSH EAX
1000b837  51                   PUSH ECX
1000b838  ff15c4210210         CALL dword ptr [0x100221c4]
1000b83e  85c0                 TEST EAX,EAX
1000b840  74b9                 JZ 0x1000b7fb
1000b842  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000b846  6a00                 PUSH 0x0
1000b848  6a00                 PUSH 0x0
1000b84a  85c0                 TEST EAX,EAX
1000b84c  7520                 JNZ 0x1000b86e
1000b84e  8b442434             MOV EAX,dword ptr [ESP + 0x34]
1000b852  6a00                 PUSH 0x0
1000b854  6a00                 PUSH 0x0
1000b856  8b2da8210210         MOV EBP,dword ptr [0x100221a8]
1000b85c  57                   PUSH EDI
1000b85d  56                   PUSH ESI
1000b85e  6820020000           PUSH 0x220
1000b863  50                   PUSH EAX
1000b864  ffd5                 CALL EBP
1000b866  8bf8                 MOV EDI,EAX
1000b868  85ff                 TEST EDI,EDI
1000b86a  7526                 JNZ 0x1000b892
1000b86c  eb8d                 JMP 0x1000b7fb
1000b86e  8b4c2434             MOV ECX,dword ptr [ESP + 0x34]
1000b872  50                   PUSH EAX
1000b873  8b442430             MOV EAX,dword ptr [ESP + 0x30]
1000b877  8b2da8210210         MOV EBP,dword ptr [0x100221a8]
1000b87d  50                   PUSH EAX
1000b87e  57                   PUSH EDI
1000b87f  56                   PUSH ESI
1000b880  6820020000           PUSH 0x220
1000b885  51                   PUSH ECX
1000b886  ffd5                 CALL EBP
1000b888  8bf8                 MOV EDI,EAX
1000b88a  85ff                 TEST EDI,EDI
1000b88c  0f8469ffffff         JZ 0x1000b7fb
1000b892  53                   PUSH EBX
1000b893  e808e4ffff           CALL 0x10009ca0
1000b898  83c404               ADD ESP,0x4
1000b89b  56                   PUSH ESI
1000b89c  e8ffe3ffff           CALL 0x10009ca0
1000b8a1  83c404               ADD ESP,0x4
1000b8a4  8bc7                 MOV EAX,EDI
1000b8a6  5d                   POP EBP
1000b8a7  5f                   POP EDI
1000b8a8  5e                   POP ESI
1000b8a9  5b                   POP EBX
1000b8aa  c3                   RET
; undefined 5 bytes at 1000b8ab

; ==== FUNCTION FUN_1000b8b0 entry=1000b8b0 sig=int __cdecl FUN_1000b8b0(char * param_1, int param_2)
1000b8b0  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b8b4  56                   PUSH ESI
1000b8b5  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000b8b9  57                   PUSH EDI
1000b8ba  8bfa                 MOV EDI,EDX
1000b8bc  85c0                 TEST EAX,EAX
1000b8be  8d70ff               LEA ESI,[EAX + -0x1]
1000b8c1  740d                 JZ 0x1000b8d0
1000b8c3  803f00               CMP byte ptr [EDI],0x0
1000b8c6  740d                 JZ 0x1000b8d5
1000b8c8  47                   INC EDI
1000b8c9  8bce                 MOV ECX,ESI
1000b8cb  4e                   DEC ESI
1000b8cc  85c9                 TEST ECX,ECX
1000b8ce  75f3                 JNZ 0x1000b8c3
1000b8d0  803f00               CMP byte ptr [EDI],0x0
1000b8d3  7504                 JNZ 0x1000b8d9
1000b8d5  2bfa                 SUB EDI,EDX
1000b8d7  8bc7                 MOV EAX,EDI
1000b8d9  5f                   POP EDI
1000b8da  5e                   POP ESI
1000b8db  c3                   RET
; undefined 4 bytes at 1000b8dc

; ==== FUNCTION ___addl entry=1000b8e0 sig=undefined4 __cdecl ___addl(uint param_1, uint param_2, uint * param_3)
1000b8e0  56                   PUSH ESI
1000b8e1  33c0                 XOR EAX,EAX
1000b8e3  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
1000b8e7  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000b8eb  8d3411               LEA ESI,[ECX + EDX*0x1]
1000b8ee  3bce                 CMP ECX,ESI
1000b8f0  7704                 JA 0x1000b8f6
1000b8f2  3bd6                 CMP EDX,ESI
1000b8f4  7605                 JBE 0x1000b8fb
1000b8f6  b801000000           MOV EAX,0x1
1000b8fb  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000b8ff  8931                 MOV dword ptr [ECX],ESI
1000b901  5e                   POP ESI
1000b902  c3                   RET
; undefined 13 bytes at 1000b903

; ==== FUNCTION ___add_12 entry=1000b910 sig=undefined __cdecl ___add_12(uint * param_1, uint * param_2)
1000b910  56                   PUSH ESI
1000b911  57                   PUSH EDI
1000b912  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b916  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000b91a  56                   PUSH ESI
1000b91b  8b07                 MOV EAX,dword ptr [EDI]
1000b91d  50                   PUSH EAX
1000b91e  8b0e                 MOV ECX,dword ptr [ESI]
1000b920  51                   PUSH ECX
1000b921  e8baffffff           CALL 0x1000b8e0
1000b926  83c40c               ADD ESP,0xc
1000b929  85c0                 TEST EAX,EAX
1000b92b  7418                 JZ 0x1000b945
1000b92d  8d4604               LEA EAX,[ESI + 0x4]
1000b930  50                   PUSH EAX
1000b931  6a01                 PUSH 0x1
1000b933  8b08                 MOV ECX,dword ptr [EAX]
1000b935  51                   PUSH ECX
1000b936  e8a5ffffff           CALL 0x1000b8e0
1000b93b  83c40c               ADD ESP,0xc
1000b93e  85c0                 TEST EAX,EAX
1000b940  7403                 JZ 0x1000b945
1000b942  ff4608               INC dword ptr [ESI + 0x8]
1000b945  8d4604               LEA EAX,[ESI + 0x4]
1000b948  8b4f04               MOV ECX,dword ptr [EDI + 0x4]
1000b94b  50                   PUSH EAX
1000b94c  51                   PUSH ECX
1000b94d  8b10                 MOV EDX,dword ptr [EAX]
1000b94f  52                   PUSH EDX
1000b950  e88bffffff           CALL 0x1000b8e0
1000b955  83c40c               ADD ESP,0xc
1000b958  85c0                 TEST EAX,EAX
1000b95a  7403                 JZ 0x1000b95f
1000b95c  ff4608               INC dword ptr [ESI + 0x8]
1000b95f  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000b962  83c608               ADD ESI,0x8
1000b965  56                   PUSH ESI
1000b966  8b4708               MOV EAX,dword ptr [EDI + 0x8]
1000b969  50                   PUSH EAX
1000b96a  51                   PUSH ECX
1000b96b  e870ffffff           CALL 0x1000b8e0
1000b970  83c40c               ADD ESP,0xc
1000b973  5f                   POP EDI
1000b974  5e                   POP ESI
1000b975  c3                   RET
; undefined 10 bytes at 1000b976

; ==== FUNCTION ___shl_12 entry=1000b980 sig=undefined __cdecl ___shl_12(uint * param_1)
1000b980  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000b984  56                   PUSH ESI
1000b985  57                   PUSH EDI
1000b986  8b02                 MOV EAX,dword ptr [EDX]
1000b988  8bf8                 MOV EDI,EAX
1000b98a  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
1000b98d  81e700000080         AND EDI,0x80000000
1000b993  8bf1                 MOV ESI,ECX
1000b995  c1ef1f               SHR EDI,0x1f
1000b998  81e600000080         AND ESI,0x80000000
1000b99e  c1ee1f               SHR ESI,0x1f
1000b9a1  03c0                 ADD EAX,EAX
1000b9a3  8902                 MOV dword ptr [EDX],EAX
1000b9a5  8d044d00000000       LEA EAX,[ECX*0x2 + 0x0]
1000b9ac  0bc7                 OR EAX,EDI
1000b9ae  5f                   POP EDI
1000b9af  894204               MOV dword ptr [EDX + 0x4],EAX
1000b9b2  8b4208               MOV EAX,dword ptr [EDX + 0x8]
1000b9b5  03c0                 ADD EAX,EAX
1000b9b7  0bc6                 OR EAX,ESI
1000b9b9  5e                   POP ESI
1000b9ba  894208               MOV dword ptr [EDX + 0x8],EAX
1000b9bd  c3                   RET
; undefined 2 bytes at 1000b9be

; ==== FUNCTION ___shr_12 entry=1000b9c0 sig=undefined __cdecl ___shr_12(uint * param_1)
1000b9c0  56                   PUSH ESI
1000b9c1  57                   PUSH EDI
1000b9c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000b9c6  8b4e08               MOV ECX,dword ptr [ESI + 0x8]
1000b9c9  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000b9cc  8bd1                 MOV EDX,ECX
1000b9ce  8bf8                 MOV EDI,EAX
1000b9d0  c1e901               SHR ECX,0x1
1000b9d3  83e201               AND EDX,0x1
1000b9d6  c1e21f               SHL EDX,0x1f
1000b9d9  83e701               AND EDI,0x1
1000b9dc  c1e71f               SHL EDI,0x1f
1000b9df  894e08               MOV dword ptr [ESI + 0x8],ECX
1000b9e2  c1e801               SHR EAX,0x1
1000b9e5  0bc2                 OR EAX,EDX
1000b9e7  894604               MOV dword ptr [ESI + 0x4],EAX
1000b9ea  8b06                 MOV EAX,dword ptr [ESI]
1000b9ec  c1e801               SHR EAX,0x1
1000b9ef  0bc7                 OR EAX,EDI
1000b9f1  5f                   POP EDI
1000b9f2  8906                 MOV dword ptr [ESI],EAX
1000b9f4  5e                   POP ESI
1000b9f5  c3                   RET
; undefined 10 bytes at 1000b9f6

; ==== FUNCTION ___mtold12 entry=1000ba00 sig=undefined __cdecl ___mtold12(char * param_1, int param_2, uint * param_3)
1000ba00  83ec0c               SUB ESP,0xc
1000ba03  53                   PUSH EBX
1000ba04  56                   PUSH ESI
1000ba05  8b742420             MOV ESI,dword ptr [ESP + 0x20]
1000ba09  57                   PUSH EDI
1000ba0a  66bf4e40             MOV DI,0x404e
1000ba0e  55                   PUSH EBP
1000ba0f  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000ba13  c70600000000         MOV dword ptr [ESI],0x0
1000ba19  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000ba20  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000ba27  85db                 TEST EBX,EBX
1000ba29  746d                 JZ 0x1000ba98
1000ba2b  8b6c2420             MOV EBP,dword ptr [ESP + 0x20]
1000ba2f  8d4c2410             LEA ECX,[ESP + 0x10]
1000ba33  8b06                 MOV EAX,dword ptr [ESI]
1000ba35  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000ba38  56                   PUSH ESI
1000ba39  8901                 MOV dword ptr [ECX],EAX
1000ba3b  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000ba3e  895104               MOV dword ptr [ECX + 0x4],EDX
1000ba41  894108               MOV dword ptr [ECX + 0x8],EAX
1000ba44  e837ffffff           CALL 0x1000b980
1000ba49  83c404               ADD ESP,0x4
1000ba4c  4b                   DEC EBX
1000ba4d  45                   INC EBP
1000ba4e  56                   PUSH ESI
1000ba4f  e82cffffff           CALL 0x1000b980
1000ba54  8d4c2414             LEA ECX,[ESP + 0x14]
1000ba58  83c404               ADD ESP,0x4
1000ba5b  51                   PUSH ECX
1000ba5c  56                   PUSH ESI
1000ba5d  e8aefeffff           CALL 0x1000b910
1000ba62  83c408               ADD ESP,0x8
1000ba65  56                   PUSH ESI
1000ba66  e815ffffff           CALL 0x1000b980
1000ba6b  0fbe4dff             MOVSX ECX,byte ptr [EBP + -0x1]
1000ba6f  c744241800000000     MOV dword ptr [ESP + 0x18],0x0
1000ba77  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000ba7f  894c2414             MOV dword ptr [ESP + 0x14],ECX
1000ba83  8d4c2414             LEA ECX,[ESP + 0x14]
1000ba87  83c404               ADD ESP,0x4
1000ba8a  51                   PUSH ECX
1000ba8b  56                   PUSH ESI
1000ba8c  e87ffeffff           CALL 0x1000b910
1000ba91  83c408               ADD ESP,0x8
1000ba94  85db                 TEST EBX,EBX
1000ba96  7597                 JNZ 0x1000ba2f
1000ba98  837e0800             CMP dword ptr [ESI + 0x8],0x0
1000ba9c  7527                 JNZ 0x1000bac5
1000ba9e  6683ef10             SUB DI,0x10
1000baa2  8b5604               MOV EDX,dword ptr [ESI + 0x4]
1000baa5  8bca                 MOV ECX,EDX
1000baa7  8b06                 MOV EAX,dword ptr [ESI]
1000baa9  c1e910               SHR ECX,0x10
1000baac  8bd8                 MOV EBX,EAX
1000baae  c1e210               SHL EDX,0x10
1000bab1  894e08               MOV dword ptr [ESI + 0x8],ECX
1000bab4  c1eb10               SHR EBX,0x10
1000bab7  c1e010               SHL EAX,0x10
1000baba  0bd3                 OR EDX,EBX
1000babc  895604               MOV dword ptr [ESI + 0x4],EDX
1000babf  8906                 MOV dword ptr [ESI],EAX
1000bac1  85c9                 TEST ECX,ECX
1000bac3  74d9                 JZ 0x1000ba9e
1000bac5  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000bac9  7511                 JNZ 0x1000badc
1000bacb  664f                 DEC DI
1000bacd  56                   PUSH ESI
1000bace  e8adfeffff           CALL 0x1000b980
1000bad3  83c404               ADD ESP,0x4
1000bad6  f6460980             TEST byte ptr [ESI + 0x9],0x80
1000bada  74ef                 JZ 0x1000bacb
1000badc  66897e0a             MOV word ptr [ESI + 0xa],DI
1000bae0  5d                   POP EBP
1000bae1  5f                   POP EDI
1000bae2  5e                   POP ESI
1000bae3  5b                   POP EBX
1000bae4  83c40c               ADD ESP,0xc
1000bae7  c3                   RET
; undefined 8 bytes at 1000bae8

; ==== FUNCTION ___strgtold12 entry=1000baf0 sig=uint __cdecl ___strgtold12(_LDBL12 * pld12, char * * p_end_ptr, char * str, int mult12, int scale, int decpt, int implicit_E)
1000baf0  83ec54               SUB ESP,0x54
1000baf3  53                   PUSH EBX
1000baf4  56                   PUSH ESI
1000baf5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000bafd  57                   PUSH EDI
1000bafe  55                   PUSH EBP
1000baff  8d6c243c             LEA EBP,[ESP + 0x3c]
1000bb03  33ff                 XOR EDI,EDI
1000bb05  66897c2412           MOV word ptr [ESP + 0x12],DI
1000bb0a  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000bb0e  897c2420             MOV dword ptr [ESP + 0x20],EDI
1000bb12  897c2430             MOV dword ptr [ESP + 0x30],EDI
1000bb16  897c242c             MOV dword ptr [ESP + 0x2c],EDI
1000bb1a  897c2434             MOV dword ptr [ESP + 0x34],EDI
1000bb1e  33c9                 XOR ECX,ECX
1000bb20  8b742470             MOV ESI,dword ptr [ESP + 0x70]
1000bb24  897c2438             MOV dword ptr [ESP + 0x38],EDI
1000bb28  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000bb2c  897c2424             MOV dword ptr [ESP + 0x24],EDI
1000bb30  89742418             MOV dword ptr [ESP + 0x18],ESI
1000bb34  8a06                 MOV AL,byte ptr [ESI]
1000bb36  3c20                 CMP AL,0x20
1000bb38  740c                 JZ 0x1000bb46
1000bb3a  3c09                 CMP AL,0x9
1000bb3c  7408                 JZ 0x1000bb46
1000bb3e  3c0a                 CMP AL,0xa
1000bb40  7404                 JZ 0x1000bb46
1000bb42  3c0d                 CMP AL,0xd
1000bb44  7503                 JNZ 0x1000bb49
1000bb46  46                   INC ESI
1000bb47  ebeb                 JMP 0x1000bb34
1000bb49  8a1e                 MOV BL,byte ptr [ESI]
1000bb4b  46                   INC ESI
1000bb4c  83f90b               CMP ECX,0xb
1000bb4f  0f8750040000         JA 0x1000bfa5
switchD_1000bb55::switchD:
1000bb55  ff248d1cc10010       JMP dword ptr [ECX*0x4 + 0x1000c11c]
switchD_1000bb55::caseD_0:
1000bb5c  80fb31               CMP BL,0x31
1000bb5f  7c0f                 JL 0x1000bb70
1000bb61  80fb39               CMP BL,0x39
1000bb64  7f0a                 JG 0x1000bb70
1000bb66  b903000000           MOV ECX,0x3
1000bb6b  e934040000           JMP 0x1000bfa4
1000bb70  381dd4480110         CMP byte ptr [0x100148d4],BL
1000bb76  750a                 JNZ 0x1000bb82
1000bb78  b905000000           MOV ECX,0x5
1000bb7d  e923040000           JMP 0x1000bfa5
1000bb82  0fbec3               MOVSX EAX,BL
1000bb85  83f82b               CMP EAX,0x2b
1000bb88  740f                 JZ 0x1000bb99
1000bb8a  83f82d               CMP EAX,0x2d
1000bb8d  741b                 JZ 0x1000bbaa
1000bb8f  83f830               CMP EAX,0x30
1000bb92  7427                 JZ 0x1000bbbb
1000bb94  e906040000           JMP 0x1000bf9f
1000bb99  66c74424120000       MOV word ptr [ESP + 0x12],0x0
1000bba0  b902000000           MOV ECX,0x2
1000bba5  e9fb030000           JMP 0x1000bfa5
1000bbaa  66c74424120080       MOV word ptr [ESP + 0x12],0x8000
1000bbb1  b902000000           MOV ECX,0x2
1000bbb6  e9ea030000           JMP 0x1000bfa5
1000bbbb  b901000000           MOV ECX,0x1
1000bbc0  e9e0030000           JMP 0x1000bfa5
switchD_1000bb55::caseD_1:
1000bbc5  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000bbcd  80fb31               CMP BL,0x31
1000bbd0  7c0f                 JL 0x1000bbe1
1000bbd2  80fb39               CMP BL,0x39
1000bbd5  7f0a                 JG 0x1000bbe1
1000bbd7  b903000000           MOV ECX,0x3
1000bbdc  e9c3030000           JMP 0x1000bfa4
1000bbe1  381dd4480110         CMP byte ptr [0x100148d4],BL
1000bbe7  750a                 JNZ 0x1000bbf3
1000bbe9  b904000000           MOV ECX,0x4
1000bbee  e9b2030000           JMP 0x1000bfa5
1000bbf3  0fbecb               MOVSX ECX,BL
1000bbf6  83e92b               SUB ECX,0x2b
1000bbf9  83f93a               CMP ECX,0x3a
1000bbfc  0f879d030000         JA 0x1000bf9f
1000bc02  33c0                 XOR EAX,EAX
1000bc04  8a8164c10010         MOV AL,byte ptr [ECX + 0x1000c164]
switchD_1000bc0a::switchD:
1000bc0a  ff24854cc10010       JMP dword ptr [EAX*0x4 + 0x1000c14c]
switchD_1000bc0a::caseD_2b:
1000bc11  4e                   DEC ESI
1000bc12  b90b000000           MOV ECX,0xb
1000bc17  e989030000           JMP 0x1000bfa5
switchD_1000bc0a::caseD_30:
1000bc1c  b901000000           MOV ECX,0x1
1000bc21  e97f030000           JMP 0x1000bfa5
switchD_1000bc0a::caseD_44:
1000bc26  b906000000           MOV ECX,0x6
1000bc2b  e975030000           JMP 0x1000bfa5
switchD_1000bb55::caseD_2:
1000bc30  80fb31               CMP BL,0x31
1000bc33  7c0f                 JL 0x1000bc44
1000bc35  80fb39               CMP BL,0x39
1000bc38  7f0a                 JG 0x1000bc44
1000bc3a  b903000000           MOV ECX,0x3
1000bc3f  e960030000           JMP 0x1000bfa4
1000bc44  381dd4480110         CMP byte ptr [0x100148d4],BL
1000bc4a  750a                 JNZ 0x1000bc56
1000bc4c  b905000000           MOV ECX,0x5
1000bc51  e94f030000           JMP 0x1000bfa5
1000bc56  0fbec3               MOVSX EAX,BL
1000bc59  83f830               CMP EAX,0x30
1000bc5c  740e                 JZ 0x1000bc6c
1000bc5e  b90a000000           MOV ECX,0xa
1000bc63  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bc67  e939030000           JMP 0x1000bfa5
1000bc6c  b901000000           MOV ECX,0x1
1000bc71  e92f030000           JMP 0x1000bfa5
switchD_1000bb55::caseD_3:
1000bc76  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000bc7e  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000bc85  7e11                 JLE 0x1000bc98
1000bc87  6a04                 PUSH 0x4
1000bc89  33c0                 XOR EAX,EAX
1000bc8b  8ac3                 MOV AL,BL
1000bc8d  50                   PUSH EAX
1000bc8e  e8bdd5ffff           CALL 0x10009250
1000bc93  83c408               ADD ESP,0x8
1000bc96  eb13                 JMP 0x1000bcab
1000bc98  33c9                 XOR ECX,ECX
1000bc9a  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000bca0  8acb                 MOV CL,BL
1000bca2  33c0                 XOR EAX,EAX
1000bca4  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bca8  83e004               AND EAX,0x4
1000bcab  85c0                 TEST EAX,EAX
1000bcad  7421                 JZ 0x1000bcd0
1000bcaf  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000bcb4  7311                 JNC 0x1000bcc7
1000bcb6  80eb30               SUB BL,0x30
1000bcb9  45                   INC EBP
1000bcba  46                   INC ESI
1000bcbb  ff442414             INC dword ptr [ESP + 0x14]
1000bcbf  885dff               MOV byte ptr [EBP + -0x1],BL
1000bcc2  8a5eff               MOV BL,byte ptr [ESI + -0x1]
1000bcc5  ebb7                 JMP 0x1000bc7e
1000bcc7  8a1e                 MOV BL,byte ptr [ESI]
1000bcc9  46                   INC ESI
1000bcca  ff44241c             INC dword ptr [ESP + 0x1c]
1000bcce  ebae                 JMP 0x1000bc7e
1000bcd0  381dd4480110         CMP byte ptr [0x100148d4],BL
1000bcd6  750a                 JNZ 0x1000bce2
1000bcd8  b904000000           MOV ECX,0x4
1000bcdd  e9c3020000           JMP 0x1000bfa5
1000bce2  0fbecb               MOVSX ECX,BL
1000bce5  83e92b               SUB ECX,0x2b
1000bce8  83f93a               CMP ECX,0x3a
1000bceb  0f87ae020000         JA 0x1000bf9f
1000bcf1  33c0                 XOR EAX,EAX
1000bcf3  8a81b4c10010         MOV AL,byte ptr [ECX + 0x1000c1b4]
switchD_1000bcf9::switchD:
1000bcf9  ff2485a0c10010       JMP dword ptr [EAX*0x4 + 0x1000c1a0]
switchD_1000bcf9::caseD_2b:
1000bd00  4e                   DEC ESI
1000bd01  b90b000000           MOV ECX,0xb
1000bd06  e99a020000           JMP 0x1000bfa5
switchD_1000bcf9::caseD_44:
1000bd0b  b906000000           MOV ECX,0x6
1000bd10  e990020000           JMP 0x1000bfa5
switchD_1000bb55::caseD_4:
1000bd15  c744242001000000     MOV dword ptr [ESP + 0x20],0x1
1000bd1d  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000bd25  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000bd2a  7511                 JNZ 0x1000bd3d
1000bd2c  80fb30               CMP BL,0x30
1000bd2f  750c                 JNZ 0x1000bd3d
1000bd31  8a1e                 MOV BL,byte ptr [ESI]
1000bd33  46                   INC ESI
1000bd34  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000bd38  80fb30               CMP BL,0x30
1000bd3b  74f4                 JZ 0x1000bd31
1000bd3d  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000bd44  7e11                 JLE 0x1000bd57
1000bd46  6a04                 PUSH 0x4
1000bd48  33c0                 XOR EAX,EAX
1000bd4a  8ac3                 MOV AL,BL
1000bd4c  50                   PUSH EAX
1000bd4d  e8fed4ffff           CALL 0x10009250
1000bd52  83c408               ADD ESP,0x8
1000bd55  eb13                 JMP 0x1000bd6a
1000bd57  33c9                 XOR ECX,ECX
1000bd59  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000bd5f  8acb                 MOV CL,BL
1000bd61  33c0                 XOR EAX,EAX
1000bd63  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bd67  83e004               AND EAX,0x4
1000bd6a  85c0                 TEST EAX,EAX
1000bd6c  741b                 JZ 0x1000bd89
1000bd6e  837c241419           CMP dword ptr [ESP + 0x14],0x19
1000bd73  730f                 JNC 0x1000bd84
1000bd75  80eb30               SUB BL,0x30
1000bd78  45                   INC EBP
1000bd79  ff442414             INC dword ptr [ESP + 0x14]
1000bd7d  ff4c241c             DEC dword ptr [ESP + 0x1c]
1000bd81  885dff               MOV byte ptr [EBP + -0x1],BL
1000bd84  8a1e                 MOV BL,byte ptr [ESI]
1000bd86  46                   INC ESI
1000bd87  ebb4                 JMP 0x1000bd3d
1000bd89  0fbecb               MOVSX ECX,BL
1000bd8c  83e92b               SUB ECX,0x2b
1000bd8f  83f93a               CMP ECX,0x3a
1000bd92  0f8707020000         JA 0x1000bf9f
1000bd98  33c0                 XOR EAX,EAX
1000bd9a  8a8104c20010         MOV AL,byte ptr [ECX + 0x1000c204]
switchD_1000bda0::switchD:
1000bda0  ff2485f0c10010       JMP dword ptr [EAX*0x4 + 0x1000c1f0]
switchD_1000bda0::caseD_2b:
1000bda7  4e                   DEC ESI
1000bda8  b90b000000           MOV ECX,0xb
1000bdad  e9f3010000           JMP 0x1000bfa5
switchD_1000bda0::caseD_44:
1000bdb2  b906000000           MOV ECX,0x6
1000bdb7  e9e9010000           JMP 0x1000bfa5
switchD_1000bb55::caseD_5:
1000bdbc  c744243001000000     MOV dword ptr [ESP + 0x30],0x1
1000bdc4  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000bdcb  7e11                 JLE 0x1000bdde
1000bdcd  6a04                 PUSH 0x4
1000bdcf  33c0                 XOR EAX,EAX
1000bdd1  8ac3                 MOV AL,BL
1000bdd3  50                   PUSH EAX
1000bdd4  e877d4ffff           CALL 0x10009250
1000bdd9  83c408               ADD ESP,0x8
1000bddc  eb13                 JMP 0x1000bdf1
1000bdde  33c9                 XOR ECX,ECX
1000bde0  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000bde6  8acb                 MOV CL,BL
1000bde8  33c0                 XOR EAX,EAX
1000bdea  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bdee  83e004               AND EAX,0x4
1000bdf1  85c0                 TEST EAX,EAX
1000bdf3  740a                 JZ 0x1000bdff
1000bdf5  b904000000           MOV ECX,0x4
1000bdfa  e9a5010000           JMP 0x1000bfa4
1000bdff  b90a000000           MOV ECX,0xa
1000be04  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000be08  e998010000           JMP 0x1000bfa5
switchD_1000bb55::caseD_6:
1000be0d  8d46fe               LEA EAX,[ESI + -0x2]
1000be10  80fb31               CMP BL,0x31
1000be13  89442418             MOV dword ptr [ESP + 0x18],EAX
1000be17  7c0f                 JL 0x1000be28
1000be19  80fb39               CMP BL,0x39
1000be1c  7f0a                 JG 0x1000be28
1000be1e  b909000000           MOV ECX,0x9
1000be23  e97c010000           JMP 0x1000bfa4
1000be28  0fbec3               MOVSX EAX,BL
1000be2b  83f82b               CMP EAX,0x2b
1000be2e  7418                 JZ 0x1000be48
1000be30  83f82d               CMP EAX,0x2d
1000be33  741d                 JZ 0x1000be52
1000be35  83f830               CMP EAX,0x30
1000be38  742a                 JZ 0x1000be64
1000be3a  b90a000000           MOV ECX,0xa
1000be3f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000be43  e95d010000           JMP 0x1000bfa5
1000be48  b907000000           MOV ECX,0x7
1000be4d  e953010000           JMP 0x1000bfa5
1000be52  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000be5a  b907000000           MOV ECX,0x7
1000be5f  e941010000           JMP 0x1000bfa5
1000be64  b908000000           MOV ECX,0x8
1000be69  e937010000           JMP 0x1000bfa5
switchD_1000bb55::caseD_7:
1000be6e  80fb31               CMP BL,0x31
1000be71  7c0f                 JL 0x1000be82
1000be73  80fb39               CMP BL,0x39
1000be76  7f0a                 JG 0x1000be82
1000be78  b909000000           MOV ECX,0x9
1000be7d  e922010000           JMP 0x1000bfa4
1000be82  0fbec3               MOVSX EAX,BL
1000be85  83f830               CMP EAX,0x30
1000be88  740e                 JZ 0x1000be98
1000be8a  b90a000000           MOV ECX,0xa
1000be8f  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000be93  e90d010000           JMP 0x1000bfa5
1000be98  b908000000           MOV ECX,0x8
1000be9d  e903010000           JMP 0x1000bfa5
switchD_1000bb55::caseD_8:
1000bea2  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000beaa  80fb30               CMP BL,0x30
1000bead  7508                 JNZ 0x1000beb7
1000beaf  8a1e                 MOV BL,byte ptr [ESI]
1000beb1  46                   INC ESI
1000beb2  80fb30               CMP BL,0x30
1000beb5  74f8                 JZ 0x1000beaf
1000beb7  80fb31               CMP BL,0x31
1000beba  0f8cdf000000         JL 0x1000bf9f
1000bec0  80fb39               CMP BL,0x39
1000bec3  0f8fd6000000         JG 0x1000bf9f
1000bec9  b909000000           MOV ECX,0x9
1000bece  e9d1000000           JMP 0x1000bfa4
switchD_1000bb55::caseD_9:
1000bed3  c744242c01000000     MOV dword ptr [ESP + 0x2c],0x1
1000bedb  33ff                 XOR EDI,EDI
1000bedd  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000bee4  7e11                 JLE 0x1000bef7
1000bee6  6a04                 PUSH 0x4
1000bee8  33c0                 XOR EAX,EAX
1000beea  8ac3                 MOV AL,BL
1000beec  50                   PUSH EAX
1000beed  e85ed3ffff           CALL 0x10009250
1000bef2  83c408               ADD ESP,0x8
1000bef5  eb13                 JMP 0x1000bf0a
1000bef7  33c9                 XOR ECX,ECX
1000bef9  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000beff  8acb                 MOV CL,BL
1000bf01  33c0                 XOR EAX,EAX
1000bf03  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bf07  83e004               AND EAX,0x4
1000bf0a  85c0                 TEST EAX,EAX
1000bf0c  741c                 JZ 0x1000bf2a
1000bf0e  8d04bf               LEA EAX,[EDI + EDI*0x4]
1000bf11  0fbecb               MOVSX ECX,BL
1000bf14  8d7c41d0             LEA EDI,[ECX + EAX*0x2 + -0x30]
1000bf18  81ff50140000         CMP EDI,0x1450
1000bf1e  7f05                 JG 0x1000bf25
1000bf20  8a1e                 MOV BL,byte ptr [ESI]
1000bf22  46                   INC ESI
1000bf23  ebb8                 JMP 0x1000bedd
1000bf25  bf51140000           MOV EDI,0x1451
1000bf2a  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000bf31  7e11                 JLE 0x1000bf44
1000bf33  6a04                 PUSH 0x4
1000bf35  33c0                 XOR EAX,EAX
1000bf37  8ac3                 MOV AL,BL
1000bf39  50                   PUSH EAX
1000bf3a  e811d3ffff           CALL 0x10009250
1000bf3f  83c408               ADD ESP,0x8
1000bf42  eb13                 JMP 0x1000bf57
1000bf44  33c9                 XOR ECX,ECX
1000bf46  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000bf4c  8acb                 MOV CL,BL
1000bf4e  33c0                 XOR EAX,EAX
1000bf50  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000bf54  83e004               AND EAX,0x4
1000bf57  85c0                 TEST EAX,EAX
1000bf59  7444                 JZ 0x1000bf9f
1000bf5b  8a1e                 MOV BL,byte ptr [ESI]
1000bf5d  46                   INC ESI
1000bf5e  ebca                 JMP 0x1000bf2a
switchD_1000bb55::caseD_b:
1000bf60  83bc248000000000     CMP dword ptr [ESP + 0x80],0x0
1000bf68  7435                 JZ 0x1000bf9f
1000bf6a  8d46ff               LEA EAX,[ESI + -0x1]
1000bf6d  89442418             MOV dword ptr [ESP + 0x18],EAX
1000bf71  0fbec3               MOVSX EAX,BL
1000bf74  83f82b               CMP EAX,0x2b
1000bf77  7410                 JZ 0x1000bf89
1000bf79  83f82d               CMP EAX,0x2d
1000bf7c  7412                 JZ 0x1000bf90
1000bf7e  b90a000000           MOV ECX,0xa
1000bf83  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000bf87  eb1c                 JMP 0x1000bfa5
1000bf89  b907000000           MOV ECX,0x7
1000bf8e  eb15                 JMP 0x1000bfa5
1000bf90  c7442428ffffffff     MOV dword ptr [ESP + 0x28],0xffffffff
1000bf98  b907000000           MOV ECX,0x7
1000bf9d  eb06                 JMP 0x1000bfa5
switchD_1000bda0::caseD_2c:
1000bf9f  b90a000000           MOV ECX,0xa
1000bfa4  4e                   DEC ESI
switchD_1000bb55::caseD_a:
1000bfa5  83f90a               CMP ECX,0xa
1000bfa8  0f859bfbffff         JNZ 0x1000bb49
1000bfae  8b44246c             MOV EAX,dword ptr [ESP + 0x6c]
1000bfb2  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000bfb7  8930                 MOV dword ptr [EAX],ESI
1000bfb9  0f84d1000000         JZ 0x1000c090
1000bfbf  837c241418           CMP dword ptr [ESP + 0x14],0x18
1000bfc4  7618                 JBE 0x1000bfde
1000bfc6  807c245305           CMP byte ptr [ESP + 0x53],0x5
1000bfcb  7c04                 JL 0x1000bfd1
1000bfcd  fe442453             INC byte ptr [ESP + 0x53]
1000bfd1  4d                   DEC EBP
1000bfd2  ff44241c             INC dword ptr [ESP + 0x1c]
1000bfd6  c744241418000000     MOV dword ptr [ESP + 0x14],0x18
1000bfde  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000bfe3  0f849b000000         JZ 0x1000c084
1000bfe9  4d                   DEC EBP
1000bfea  807d0000             CMP byte ptr [EBP],0x0
1000bfee  750f                 JNZ 0x1000bfff
1000bff0  4d                   DEC EBP
1000bff1  ff4c2414             DEC dword ptr [ESP + 0x14]
1000bff5  ff44241c             INC dword ptr [ESP + 0x1c]
1000bff9  807d0000             CMP byte ptr [EBP],0x0
1000bffd  74f1                 JZ 0x1000bff0
1000bfff  8d442458             LEA EAX,[ESP + 0x58]
1000c003  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000c007  8d54243c             LEA EDX,[ESP + 0x3c]
1000c00b  50                   PUSH EAX
1000c00c  51                   PUSH ECX
1000c00d  52                   PUSH EDX
1000c00e  e8edf9ffff           CALL 0x1000ba00
1000c013  83c40c               ADD ESP,0xc
1000c016  837c242800           CMP dword ptr [ESP + 0x28],0x0
1000c01b  7d02                 JGE 0x1000c01f
1000c01d  f7df                 NEG EDI
1000c01f  037c241c             ADD EDI,dword ptr [ESP + 0x1c]
1000c023  837c242c00           CMP dword ptr [ESP + 0x2c],0x0
1000c028  7504                 JNZ 0x1000c02e
1000c02a  037c2478             ADD EDI,dword ptr [ESP + 0x78]
1000c02e  837c243000           CMP dword ptr [ESP + 0x30],0x0
1000c033  7504                 JNZ 0x1000c039
1000c035  2b7c247c             SUB EDI,dword ptr [ESP + 0x7c]
1000c039  81ff50140000         CMP EDI,0x1450
1000c03f  7e0a                 JLE 0x1000c04b
1000c041  c744243401000000     MOV dword ptr [ESP + 0x34],0x1
1000c049  eb45                 JMP 0x1000c090
1000c04b  81ffb0ebffff         CMP EDI,0xffffebb0
1000c051  7d0a                 JGE 0x1000c05d
1000c053  c744243801000000     MOV dword ptr [ESP + 0x38],0x1
1000c05b  eb33                 JMP 0x1000c090
1000c05d  8b442474             MOV EAX,dword ptr [ESP + 0x74]
1000c061  8d4c2458             LEA ECX,[ESP + 0x58]
1000c065  50                   PUSH EAX
1000c066  57                   PUSH EDI
1000c067  51                   PUSH ECX
1000c068  e813250000           CALL 0x1000e580
1000c06d  668b4c2464           MOV CX,word ptr [ESP + 0x64]
1000c072  8b542466             MOV EDX,dword ptr [ESP + 0x66]
1000c076  668b74246e           MOV SI,word ptr [ESP + 0x6e]
1000c07b  8b7c246a             MOV EDI,dword ptr [ESP + 0x6a]
1000c07f  83c40c               ADD ESP,0xc
1000c082  eb1e                 JMP 0x1000c0a2
1000c084  6633c9               XOR CX,CX
1000c087  33ff                 XOR EDI,EDI
1000c089  6633f6               XOR SI,SI
1000c08c  33d2                 XOR EDX,EDX
1000c08e  eb12                 JMP 0x1000c0a2
1000c090  668b4c243c           MOV CX,word ptr [ESP + 0x3c]
1000c095  8b54243c             MOV EDX,dword ptr [ESP + 0x3c]
1000c099  668b74243c           MOV SI,word ptr [ESP + 0x3c]
1000c09e  8b7c243c             MOV EDI,dword ptr [ESP + 0x3c]
1000c0a2  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000c0a7  7514                 JNZ 0x1000c0bd
1000c0a9  6633c9               XOR CX,CX
1000c0ac  33ff                 XOR EDI,EDI
1000c0ae  6633f6               XOR SI,SI
1000c0b1  33d2                 XOR EDX,EDX
1000c0b3  c744242404000000     MOV dword ptr [ESP + 0x24],0x4
1000c0bb  eb38                 JMP 0x1000c0f5
1000c0bd  837c243400           CMP dword ptr [ESP + 0x34],0x0
1000c0c2  7418                 JZ 0x1000c0dc
1000c0c4  66beff7f             MOV SI,0x7fff
1000c0c8  bf00000080           MOV EDI,0x80000000
1000c0cd  6633c9               XOR CX,CX
1000c0d0  33d2                 XOR EDX,EDX
1000c0d2  c744242402000000     MOV dword ptr [ESP + 0x24],0x2
1000c0da  eb19                 JMP 0x1000c0f5
1000c0dc  837c243800           CMP dword ptr [ESP + 0x38],0x0
1000c0e1  7412                 JZ 0x1000c0f5
1000c0e3  6633c9               XOR CX,CX
1000c0e6  33ff                 XOR EDI,EDI
1000c0e8  6633f6               XOR SI,SI
1000c0eb  33d2                 XOR EDX,EDX
1000c0ed  c744242401000000     MOV dword ptr [ESP + 0x24],0x1
1000c0f5  668b442412           MOV AX,word ptr [ESP + 0x12]
1000c0fa  8b5c2468             MOV EBX,dword ptr [ESP + 0x68]
1000c0fe  660bc6               OR AX,SI
1000c101  895302               MOV dword ptr [EBX + 0x2],EDX
1000c104  66890b               MOV word ptr [EBX],CX
1000c107  897b06               MOV dword ptr [EBX + 0x6],EDI
1000c10a  6689430a             MOV word ptr [EBX + 0xa],AX
1000c10e  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000c112  5d                   POP EBP
1000c113  5f                   POP EDI
1000c114  5e                   POP ESI
1000c115  5b                   POP EBX
1000c116  83c454               ADD ESP,0x54
1000c119  c3                   RET

; ==== FUNCTION FUN_1000c11a entry=1000c11a sig=undefined __fastcall FUN_1000c11a(undefined4 param_1, char * param_2)
1000c11a  8bff                 MOV EDI,EDI
switchD_1000bb55::switchdataD_1000c11c:
1000c11c  addr 1000bb5c
1000c120  addr 1000bbc5
1000c124  addr 1000bc30
1000c128  addr 1000bc76
1000c12c  addr 1000bd15
1000c130  addr 1000bdbc
1000c134  addr 1000be0d
1000c138  addr 1000be6e
1000c13c  addr 1000bea2
1000c140  addr 1000bed3
1000c144  addr 1000bfa5
1000c148  addr 1000bf60
switchD_1000bc0a::switchdataD_1000c14c:
1000c14c  addr 1000bc11
1000c150  addr 1000bc11
1000c154  addr 1000bc1c
1000c158  addr 1000bc26
1000c15c  addr 1000bc26
1000c160  addr 1000bf9f
switchD_1000bc0a::switchdataD_1000c164:
1000c164  db 0h
1000c165  db 5h
1000c166  db 1h
1000c167  db 5h
1000c168  db 5h
1000c169  db 2h
1000c16a  db 5h
1000c16b  db 5h
1000c16c  db 5h
1000c16d  db 5h
1000c16e  db 5h
1000c16f  db 5h
1000c170  db 5h
1000c171  db 5h
1000c172  db 5h
1000c173  db 5h
1000c174  db 5h
1000c175  db 5h
1000c176  db 5h
1000c177  db 5h
1000c178  db 5h
1000c179  db 5h
1000c17a  db 5h
1000c17b  db 5h
1000c17c  db 5h
1000c17d  db 3h
1000c17e  db 3h
1000c17f  db 5h
1000c180  db 5h
1000c181  db 5h
1000c182  db 5h
1000c183  db 5h
1000c184  db 5h
1000c185  db 5h
1000c186  db 5h
1000c187  db 5h
1000c188  db 5h
1000c189  db 5h
1000c18a  db 5h
1000c18b  db 5h
1000c18c  db 5h
1000c18d  db 5h
1000c18e  db 5h
1000c18f  db 5h
1000c190  db 5h
1000c191  db 5h
1000c192  db 5h
1000c193  db 5h
1000c194  db 5h
1000c195  db 5h
1000c196  db 5h
1000c197  db 5h
1000c198  db 5h
1000c199  db 5h
1000c19a  db 5h
1000c19b  db 5h
1000c19c  db 5h
1000c19d  db 4h
1000c19e  db 4h
; undefined 1 bytes at 1000c19f
switchD_1000bcf9::switchdataD_1000c1a0:
1000c1a0  addr 1000bd00
1000c1a4  addr 1000bd00
1000c1a8  addr 1000bd0b
1000c1ac  addr 1000bd0b
1000c1b0  addr 1000bf9f
switchD_1000bcf9::switchdataD_1000c1b4:
1000c1b4  db 0h
1000c1b5  db 4h
1000c1b6  db 1h
1000c1b7  db 4h
1000c1b8  db 4h
1000c1b9  db 4h
1000c1ba  db 4h
1000c1bb  db 4h
1000c1bc  db 4h
1000c1bd  db 4h
1000c1be  db 4h
1000c1bf  db 4h
1000c1c0  db 4h
1000c1c1  db 4h
1000c1c2  db 4h
1000c1c3  db 4h
1000c1c4  db 4h
1000c1c5  db 4h
1000c1c6  db 4h
1000c1c7  db 4h
1000c1c8  db 4h
1000c1c9  db 4h
1000c1ca  db 4h
1000c1cb  db 4h
1000c1cc  db 4h
1000c1cd  db 2h
1000c1ce  db 2h
1000c1cf  db 4h
1000c1d0  db 4h
1000c1d1  db 4h
1000c1d2  db 4h
1000c1d3  db 4h
1000c1d4  db 4h
1000c1d5  db 4h
1000c1d6  db 4h
1000c1d7  db 4h
1000c1d8  db 4h
1000c1d9  db 4h
1000c1da  db 4h
1000c1db  db 4h
1000c1dc  db 4h
1000c1dd  db 4h
1000c1de  db 4h
1000c1df  db 4h
1000c1e0  db 4h
1000c1e1  db 4h
1000c1e2  db 4h
1000c1e3  db 4h
1000c1e4  db 4h
1000c1e5  db 4h
1000c1e6  db 4h
1000c1e7  db 4h
1000c1e8  db 4h
1000c1e9  db 4h
1000c1ea  db 4h
1000c1eb  db 4h
1000c1ec  db 4h
1000c1ed  db 3h
1000c1ee  db 3h
; undefined 1 bytes at 1000c1ef
switchD_1000bda0::switchdataD_1000c1f0:
1000c1f0  addr 1000bda7
1000c1f4  addr 1000bda7
1000c1f8  addr 1000bdb2
1000c1fc  addr 1000bdb2
1000c200  addr 1000bf9f
switchD_1000bda0::switchdataD_1000c204:
1000c204  db 0h
1000c205  db 4h
1000c206  db 1h
1000c207  db 4h
1000c208  db 4h
1000c209  db 4h
1000c20a  db 4h
1000c20b  db 4h
1000c20c  db 4h
1000c20d  db 4h
1000c20e  db 4h
1000c20f  db 4h
1000c210  db 4h
1000c211  db 4h
1000c212  db 4h
1000c213  db 4h
1000c214  db 4h
1000c215  db 4h
1000c216  db 4h
1000c217  db 4h
1000c218  db 4h
1000c219  db 4h
1000c21a  db 4h
1000c21b  db 4h
1000c21c  db 4h
1000c21d  db 2h
1000c21e  db 2h
1000c21f  db 4h
1000c220  db 4h
1000c221  db 4h
1000c222  db 4h
1000c223  db 4h
1000c224  db 4h
1000c225  db 4h
1000c226  db 4h
1000c227  db 4h
1000c228  db 4h
1000c229  db 4h
1000c22a  db 4h
1000c22b  db 4h
1000c22c  db 4h
1000c22d  db 4h
1000c22e  db 4h
1000c22f  db 4h
1000c230  db 4h
1000c231  db 4h
1000c232  db 4h
1000c233  db 4h
1000c234  db 4h
1000c235  db 4h
1000c236  db 4h
1000c237  db 4h
1000c238  db 4h
1000c239  db 4h
1000c23a  db 4h
1000c23b  db 4h
1000c23c  db 4h
1000c23d  db 3h
1000c23e  db 3h
; undefined 1 bytes at 1000c23f

; ==== FUNCTION $I10_OUTPUT entry=1000c240 sig=undefined4 __cdecl $I10_OUTPUT(int param_1, uint param_2, ushort param_3, int param_4, byte param_5, short * param_6)
1000c240  83ec28               SUB ESP,0x28
1000c243  b8cc000000           MOV EAX,0xcc
1000c248  88442410             MOV byte ptr [ESP + 0x10],AL
1000c24c  53                   PUSH EBX
1000c24d  88442415             MOV byte ptr [ESP + 0x15],AL
1000c251  56                   PUSH ESI
1000c252  8844241a             MOV byte ptr [ESP + 0x1a],AL
1000c256  57                   PUSH EDI
1000c257  8844241f             MOV byte ptr [ESP + 0x1f],AL
1000c25b  55                   PUSH EBP
1000c25c  88442424             MOV byte ptr [ESP + 0x24],AL
1000c260  88442425             MOV byte ptr [ESP + 0x25],AL
1000c264  88442426             MOV byte ptr [ESP + 0x26],AL
1000c268  88442427             MOV byte ptr [ESP + 0x27],AL
1000c26c  88442428             MOV byte ptr [ESP + 0x28],AL
1000c270  88442429             MOV byte ptr [ESP + 0x29],AL
1000c274  c644242afb           MOV byte ptr [ESP + 0x2a],0xfb
1000c279  c644242b3f           MOV byte ptr [ESP + 0x2b],0x3f
1000c27e  668b442444           MOV AX,word ptr [ESP + 0x44]
1000c283  8b7c2450             MOV EDI,dword ptr [ESP + 0x50]
1000c287  c744241c01000000     MOV dword ptr [ESP + 0x1c],0x1
1000c28f  66250080             AND AX,0x8000
1000c293  668b4c2444           MOV CX,word ptr [ESP + 0x44]
1000c298  6681e1ff7f           AND CX,0x7fff
1000c29d  6685c0               TEST AX,AX
1000c2a0  7406                 JZ 0x1000c2a8
1000c2a2  c647022d             MOV byte ptr [EDI + 0x2],0x2d
1000c2a6  eb04                 JMP 0x1000c2ac
1000c2a8  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c2ac  6685c9               TEST CX,CX
1000c2af  7530                 JNZ 0x1000c2e1
1000c2b1  837c244000           CMP dword ptr [ESP + 0x40],0x0
1000c2b6  7529                 JNZ 0x1000c2e1
1000c2b8  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c2bd  7522                 JNZ 0x1000c2e1
1000c2bf  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c2c3  66c7070000           MOV word ptr [EDI],0x0
1000c2c8  b801000000           MOV EAX,0x1
1000c2cd  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c2d1  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c2d5  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c2d9  5d                   POP EBP
1000c2da  5f                   POP EDI
1000c2db  5e                   POP ESI
1000c2dc  5b                   POP EBX
1000c2dd  83c428               ADD ESP,0x28
1000c2e0  c3                   RET
1000c2e1  6681f9ff7f           CMP CX,0x7fff
1000c2e6  0f85f2000000         JNZ 0x1000c3de
1000c2ec  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000c2f4  66c7070100           MOV word ptr [EDI],0x1
1000c2f9  7507                 JNZ 0x1000c302
1000c2fb  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c300  7435                 JZ 0x1000c337
1000c302  f644244340           TEST byte ptr [ESP + 0x43],0x40
1000c307  752e                 JNZ 0x1000c337
1000c309  a14c070110           MOV EAX,[0x1001074c]
1000c30e  b94c070110           MOV ECX,0x1001074c
1000c313  8d5704               LEA EDX,[EDI + 0x4]
1000c316  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c31e  8902                 MOV dword ptr [EDX],EAX
1000c320  668b5904             MOV BX,word ptr [ECX + 0x4]
1000c324  66895a04             MOV word ptr [EDX + 0x4],BX
1000c328  8a4906               MOV CL,byte ptr [ECX + 0x6]
1000c32b  884a06               MOV byte ptr [EDX + 0x6],CL
1000c32e  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c332  e964020000           JMP 0x1000c59b
1000c337  6685c0               TEST AX,AX
1000c33a  743a                 JZ 0x1000c376
1000c33c  817c2440000000c0     CMP dword ptr [ESP + 0x40],0xc0000000
1000c344  7530                 JNZ 0x1000c376
1000c346  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c34b  7529                 JNZ 0x1000c376
1000c34d  8b0d44070110         MOV ECX,dword ptr [0x10010744]
1000c353  b844070110           MOV EAX,0x10010744
1000c358  8d5704               LEA EDX,[EDI + 0x4]
1000c35b  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c363  890a                 MOV dword ptr [EDX],ECX
1000c365  668b4004             MOV AX,word ptr [EAX + 0x4]
1000c369  66894204             MOV word ptr [EDX + 0x4],AX
1000c36d  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c371  e925020000           JMP 0x1000c59b
1000c376  817c244000000080     CMP dword ptr [ESP + 0x40],0x80000000
1000c37e  7530                 JNZ 0x1000c3b0
1000c380  837c243c00           CMP dword ptr [ESP + 0x3c],0x0
1000c385  7529                 JNZ 0x1000c3b0
1000c387  8b0d3c070110         MOV ECX,dword ptr [0x1001073c]
1000c38d  b83c070110           MOV EAX,0x1001073c
1000c392  8d5704               LEA EDX,[EDI + 0x4]
1000c395  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c39d  890a                 MOV dword ptr [EDX],ECX
1000c39f  668b4004             MOV AX,word ptr [EAX + 0x4]
1000c3a3  66894204             MOV word ptr [EDX + 0x4],AX
1000c3a7  c6470305             MOV byte ptr [EDI + 0x3],0x5
1000c3ab  e9eb010000           JMP 0x1000c59b
1000c3b0  a134070110           MOV EAX,[0x10010734]
1000c3b5  ba34070110           MOV EDX,0x10010734
1000c3ba  8d4f04               LEA ECX,[EDI + 0x4]
1000c3bd  c744241c00000000     MOV dword ptr [ESP + 0x1c],0x0
1000c3c5  8901                 MOV dword ptr [ECX],EAX
1000c3c7  668b5a04             MOV BX,word ptr [EDX + 0x4]
1000c3cb  66895904             MOV word ptr [ECX + 0x4],BX
1000c3cf  8a5206               MOV DL,byte ptr [EDX + 0x6]
1000c3d2  885106               MOV byte ptr [ECX + 0x6],DL
1000c3d5  c6470306             MOV byte ptr [EDI + 0x3],0x6
1000c3d9  e9bd010000           JMP 0x1000c59b
1000c3de  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000c3e2  c1e818               SHR EAX,0x18
1000c3e5  0fb7f0               MOVZX ESI,AX
1000c3e8  668bc1               MOV AX,CX
1000c3eb  66c1e808             SHR AX,0x8
1000c3ef  0fb7d0               MOVZX EDX,AX
1000c3f2  8d3472               LEA ESI,[EDX + ESI*0x2]
1000c3f5  8bc6                 MOV EAX,ESI
1000c3f7  8d14f6               LEA EDX,[ESI + ESI*0x8]
1000c3fa  8d3450               LEA ESI,[EAX + EDX*0x2]
1000c3fd  0fb7d1               MOVZX EDX,CX
1000c400  8d34b0               LEA ESI,[EAX + ESI*0x4]
1000c403  8bc2                 MOV EAX,EDX
1000c405  c1e204               SHL EDX,0x4
1000c408  03d0                 ADD EDX,EAX
1000c40a  66894c241a           MOV word ptr [ESP + 0x1a],CX
1000c40f  8d04d0               LEA EAX,[EAX + EDX*0x8]
1000c412  8d14c0               LEA EDX,[EAX + EAX*0x8]
1000c415  8b442440             MOV EAX,dword ptr [ESP + 0x40]
1000c419  c1e204               SHL EDX,0x4
1000c41c  8b4c243c             MOV ECX,dword ptr [ESP + 0x3c]
1000c420  03f2                 ADD ESI,EDX
1000c422  6a01                 PUSH 0x1
1000c424  81eef4124313         SUB ESI,0x134312f4
1000c42a  8944241a             MOV dword ptr [ESP + 0x1a],EAX
1000c42e  c1fe10               SAR ESI,0x10
1000c431  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000c435  0fbfc6               MOVSX EAX,SI
1000c438  66c74424140000       MOV word ptr [ESP + 0x14],0x0
1000c43f  f7d8                 NEG EAX
1000c441  8d4c2414             LEA ECX,[ESP + 0x14]
1000c445  50                   PUSH EAX
1000c446  51                   PUSH ECX
1000c447  e834210000           CALL 0x1000e580
1000c44c  83c40c               ADD ESP,0xc
1000c44f  66817c241aff3f       CMP word ptr [ESP + 0x1a],0x3fff
1000c456  7214                 JC 0x1000c46c
1000c458  6646                 INC SI
1000c45a  8d442420             LEA EAX,[ESP + 0x20]
1000c45e  8d4c2410             LEA ECX,[ESP + 0x10]
1000c462  50                   PUSH EAX
1000c463  51                   PUSH ECX
1000c464  e8671e0000           CALL 0x1000e2d0
1000c469  83c408               ADD ESP,0x8
1000c46c  f644244c01           TEST byte ptr [ESP + 0x4c],0x1
1000c471  668937               MOV word ptr [EDI],SI
1000c474  742f                 JZ 0x1000c4a5
1000c476  0fbfc6               MOVSX EAX,SI
1000c479  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000c47d  03f0                 ADD ESI,EAX
1000c47f  85f6                 TEST ESI,ESI
1000c481  7f26                 JG 0x1000c4a9
1000c483  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c487  66c7070000           MOV word ptr [EDI],0x0
1000c48c  b801000000           MOV EAX,0x1
1000c491  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c495  c6470430             MOV byte ptr [EDI + 0x4],0x30
1000c499  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c49d  5d                   POP EBP
1000c49e  5f                   POP EDI
1000c49f  5e                   POP ESI
1000c4a0  5b                   POP EBX
1000c4a1  83c428               ADD ESP,0x28
1000c4a4  c3                   RET
1000c4a5  8b742448             MOV ESI,dword ptr [ESP + 0x48]
1000c4a9  83fe15               CMP ESI,0x15
1000c4ac  7e05                 JLE 0x1000c4b3
1000c4ae  be15000000           MOV ESI,0x15
1000c4b3  33db                 XOR EBX,EBX
1000c4b5  bd08000000           MOV EBP,0x8
1000c4ba  668b5c241a           MOV BX,word ptr [ESP + 0x1a]
1000c4bf  66c744241a0000       MOV word ptr [ESP + 0x1a],0x0
1000c4c6  81ebfe3f0000         SUB EBX,0x3ffe
1000c4cc  8d442410             LEA EAX,[ESP + 0x10]
1000c4d0  50                   PUSH EAX
1000c4d1  e8aaf4ffff           CALL 0x1000b980
1000c4d6  83c404               ADD ESP,0x4
1000c4d9  4d                   DEC EBP
1000c4da  75f0                 JNZ 0x1000c4cc
1000c4dc  85db                 TEST EBX,EBX
1000c4de  7d1a                 JGE 0x1000c4fa
1000c4e0  f7db                 NEG EBX
1000c4e2  81e3ff000000         AND EBX,0xff
1000c4e8  7e10                 JLE 0x1000c4fa
1000c4ea  8d442410             LEA EAX,[ESP + 0x10]
1000c4ee  50                   PUSH EAX
1000c4ef  e8ccf4ffff           CALL 0x1000b9c0
1000c4f4  83c404               ADD ESP,0x4
1000c4f7  4b                   DEC EBX
1000c4f8  75f0                 JNZ 0x1000c4ea
1000c4fa  8d6f04               LEA EBP,[EDI + 0x4]
1000c4fd  46                   INC ESI
1000c4fe  8bdd                 MOV EBX,EBP
1000c500  85f6                 TEST ESI,ESI
1000c502  7e63                 JLE 0x1000c567
1000c504  8d542410             LEA EDX,[ESP + 0x10]
1000c508  8d4c242c             LEA ECX,[ESP + 0x2c]
1000c50c  43                   INC EBX
1000c50d  8b02                 MOV EAX,dword ptr [EDX]
1000c50f  8901                 MOV dword ptr [ECX],EAX
1000c511  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000c514  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000c517  894104               MOV dword ptr [ECX + 0x4],EAX
1000c51a  895108               MOV dword ptr [ECX + 0x8],EDX
1000c51d  8d4c2410             LEA ECX,[ESP + 0x10]
1000c521  51                   PUSH ECX
1000c522  e859f4ffff           CALL 0x1000b980
1000c527  8d4c2414             LEA ECX,[ESP + 0x14]
1000c52b  83c404               ADD ESP,0x4
1000c52e  51                   PUSH ECX
1000c52f  e84cf4ffff           CALL 0x1000b980
1000c534  8d4c2430             LEA ECX,[ESP + 0x30]
1000c538  8d542414             LEA EDX,[ESP + 0x14]
1000c53c  83c404               ADD ESP,0x4
1000c53f  51                   PUSH ECX
1000c540  52                   PUSH EDX
1000c541  e8caf3ffff           CALL 0x1000b910
1000c546  8d4c2418             LEA ECX,[ESP + 0x18]
1000c54a  83c408               ADD ESP,0x8
1000c54d  51                   PUSH ECX
1000c54e  e82df4ffff           CALL 0x1000b980
1000c553  8a44241f             MOV AL,byte ptr [ESP + 0x1f]
1000c557  83c404               ADD ESP,0x4
1000c55a  0430                 ADD AL,0x30
1000c55c  4e                   DEC ESI
1000c55d  8843ff               MOV byte ptr [EBX + -0x1],AL
1000c560  c644241b00           MOV byte ptr [ESP + 0x1b],0x0
1000c565  759d                 JNZ 0x1000c504
1000c567  8a43ff               MOV AL,byte ptr [EBX + -0x1]
1000c56a  4b                   DEC EBX
1000c56b  4b                   DEC EBX
1000c56c  3c35                 CMP AL,0x35
1000c56e  7c37                 JL 0x1000c5a7
1000c570  3bdd                 CMP EBX,EBP
1000c572  7211                 JC 0x1000c585
1000c574  803b39               CMP byte ptr [EBX],0x39
1000c577  7508                 JNZ 0x1000c581
1000c579  c60330               MOV byte ptr [EBX],0x30
1000c57c  4b                   DEC EBX
1000c57d  3bdd                 CMP EBX,EBP
1000c57f  73f3                 JNC 0x1000c574
1000c581  3bdd                 CMP EBX,EBP
1000c583  7304                 JNC 0x1000c589
1000c585  66ff07               INC word ptr [EDI]
1000c588  43                   INC EBX
1000c589  fe03                 INC byte ptr [EBX]
1000c58b  2bdf                 SUB EBX,EDI
1000c58d  80eb03               SUB BL,0x3
1000c590  0fbec3               MOVSX EAX,BL
1000c593  885f03               MOV byte ptr [EDI + 0x3],BL
1000c596  c644380400           MOV byte ptr [EAX + EDI*0x1 + 0x4],0x0
1000c59b  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c59f  5d                   POP EBP
1000c5a0  5f                   POP EDI
1000c5a1  5e                   POP ESI
1000c5a2  5b                   POP EBX
1000c5a3  83c428               ADD ESP,0x28
1000c5a6  c3                   RET
1000c5a7  3bdd                 CMP EBX,EBP
1000c5a9  720e                 JC 0x1000c5b9
1000c5ab  803b30               CMP byte ptr [EBX],0x30
1000c5ae  7505                 JNZ 0x1000c5b5
1000c5b0  4b                   DEC EBX
1000c5b1  3bdd                 CMP EBX,EBP
1000c5b3  73f6                 JNC 0x1000c5ab
1000c5b5  3bdd                 CMP EBX,EBP
1000c5b7  73d2                 JNC 0x1000c58b
1000c5b9  66c7070000           MOV word ptr [EDI],0x0
1000c5be  c6450030             MOV byte ptr [EBP],0x30
1000c5c2  b801000000           MOV EAX,0x1
1000c5c7  5d                   POP EBP
1000c5c8  c6470220             MOV byte ptr [EDI + 0x2],0x20
1000c5cc  c6470301             MOV byte ptr [EDI + 0x3],0x1
1000c5d0  c6470500             MOV byte ptr [EDI + 0x5],0x0
1000c5d4  5f                   POP EDI
1000c5d5  5e                   POP ESI
1000c5d6  5b                   POP EBX
1000c5d7  83c428               ADD ESP,0x28
1000c5da  c3                   RET
; undefined 5 bytes at 1000c5db

; ==== FUNCTION FUN_1000c5e0 entry=1000c5e0 sig=int __stdcall FUN_1000c5e0(void)
1000c5e0  53                   PUSH EBX
1000c5e1  56                   PUSH ESI
1000c5e2  57                   PUSH EDI
1000c5e3  33db                 XOR EBX,EBX
1000c5e5  55                   PUSH EBP
1000c5e6  6a02                 PUSH 0x2
1000c5e8  bd03000000           MOV EBP,0x3
1000c5ed  e8feb3ffff           CALL 0x100079f0
1000c5f2  83c404               ADD ESP,0x4
1000c5f5  392d601b0210         CMP dword ptr [0x10021b60],EBP
1000c5fb  7e6a                 JLE 0x1000c667
1000c5fd  be0c000000           MOV ESI,0xc
1000c602  8b3d40210210         MOV EDI,dword ptr [0x10022140]
1000c608  a15c0b0210           MOV EAX,[0x10020b5c]
1000c60d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
1000c610  85c0                 TEST EAX,EAX
1000c612  7447                 JZ 0x1000c65b
1000c614  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000c618  740f                 JZ 0x1000c629
1000c61a  50                   PUSH EAX
1000c61b  e8e01f0000           CALL 0x1000e600
1000c620  83c404               ADD ESP,0x4
1000c623  83f8ff               CMP EAX,-0x1
1000c626  7401                 JZ 0x1000c629
1000c628  43                   INC EBX
1000c629  83fe50               CMP ESI,0x50
1000c62c  7c2d                 JL 0x1000c65b
1000c62e  a15c0b0210           MOV EAX,[0x10020b5c]
1000c633  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
1000c636  83c020               ADD EAX,0x20
1000c639  50                   PUSH EAX
1000c63a  ffd7                 CALL EDI
1000c63c  8b0d5c0b0210         MOV ECX,dword ptr [0x10020b5c]
1000c642  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
1000c645  52                   PUSH EDX
1000c646  e855d6ffff           CALL 0x10009ca0
1000c64b  83c404               ADD ESP,0x4
1000c64e  8b0d5c0b0210         MOV ECX,dword ptr [0x10020b5c]
1000c654  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
1000c65b  83c604               ADD ESI,0x4
1000c65e  45                   INC EBP
1000c65f  392d601b0210         CMP dword ptr [0x10021b60],EBP
1000c665  7fa1                 JG 0x1000c608
1000c667  6a02                 PUSH 0x2
1000c669  e8f2b3ffff           CALL 0x10007a60
1000c66e  83c404               ADD ESP,0x4
1000c671  8bc3                 MOV EAX,EBX
1000c673  5d                   POP EBP
1000c674  5f                   POP EDI
1000c675  5e                   POP ESI
1000c676  5b                   POP EBX
1000c677  c3                   RET
; undefined 8 bytes at 1000c678

; ==== FUNCTION __fflush_lk entry=1000c680 sig=int __cdecl __fflush_lk(FILE * param_1)
1000c680  56                   PUSH ESI
1000c681  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000c685  56                   PUSH ESI
1000c686  e835000000           CALL 0x1000c6c0
1000c68b  83c404               ADD ESP,0x4
1000c68e  85c0                 TEST EAX,EAX
1000c690  7407                 JZ 0x1000c699
1000c692  b8ffffffff           MOV EAX,0xffffffff
1000c697  5e                   POP ESI
1000c698  c3                   RET
1000c699  f6460d40             TEST byte ptr [ESI + 0xd],0x40
1000c69d  7419                 JZ 0x1000c6b8
1000c69f  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000c6a2  50                   PUSH EAX
1000c6a3  e8f81f0000           CALL 0x1000e6a0
1000c6a8  83c404               ADD ESP,0x4
1000c6ab  83f801               CMP EAX,0x1
1000c6ae  b800000000           MOV EAX,0x0
1000c6b3  5e                   POP ESI
1000c6b4  83d0ff               ADC EAX,-0x1
1000c6b7  c3                   RET
1000c6b8  33c0                 XOR EAX,EAX
1000c6ba  5e                   POP ESI
1000c6bb  c3                   RET
; undefined 4 bytes at 1000c6bc

; ==== FUNCTION __flush entry=1000c6c0 sig=int __cdecl __flush(FILE * _File)
1000c6c0  53                   PUSH EBX
1000c6c1  56                   PUSH ESI
1000c6c2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000c6c6  57                   PUSH EDI
1000c6c7  33ff                 XOR EDI,EDI
1000c6c9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c6cc  8bc8                 MOV ECX,EAX
1000c6ce  80e103               AND CL,0x3
1000c6d1  80f902               CMP CL,0x2
1000c6d4  753c                 JNZ 0x1000c712
1000c6d6  a908010000           TEST EAX,0x108
1000c6db  7435                 JZ 0x1000c712
1000c6dd  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c6e0  8b1e                 MOV EBX,dword ptr [ESI]
1000c6e2  2bd8                 SUB EBX,EAX
1000c6e4  85db                 TEST EBX,EBX
1000c6e6  7e2a                 JLE 0x1000c712
1000c6e8  53                   PUSH EBX
1000c6e9  50                   PUSH EAX
1000c6ea  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000c6ed  50                   PUSH EAX
1000c6ee  e85d200000           CALL 0x1000e750
1000c6f3  83c40c               ADD ESP,0xc
1000c6f6  3bc3                 CMP EAX,EBX
1000c6f8  750f                 JNZ 0x1000c709
1000c6fa  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000c6fd  a880                 TEST AL,0x80
1000c6ff  7411                 JZ 0x1000c712
1000c701  83e0fd               AND EAX,0xfffffffd
1000c704  89460c               MOV dword ptr [ESI + 0xc],EAX
1000c707  eb09                 JMP 0x1000c712
1000c709  834e0c20             OR dword ptr [ESI + 0xc],0x20
1000c70d  bfffffffff           MOV EDI,0xffffffff
1000c712  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000c715  8906                 MOV dword ptr [ESI],EAX
1000c717  8bc7                 MOV EAX,EDI
1000c719  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000c720  5f                   POP EDI
1000c721  5e                   POP ESI
1000c722  5b                   POP EBX
1000c723  c3                   RET
; undefined 12 bytes at 1000c724

; ==== FUNCTION FUN_1000c730 entry=1000c730 sig=undefined __stdcall FUN_1000c730(void)
1000c730  6a01                 PUSH 0x1

; ==== FUNCTION FUN_1000c732 entry=1000c732 sig=undefined FUN_1000c732(void)
1000c732  e809000000           CALL 0x1000c740
1000c737  83c404               ADD ESP,0x4
1000c73a  c3                   RET

; ==== FUNCTION FUN_1000c73b entry=1000c73b sig=undefined FUN_1000c73b(void)
1000c73b  cc                   INT3

; ==== FUNCTION FUN_1000c73c entry=1000c73c sig=undefined FUN_1000c73c(void)
1000c73c  cc                   INT3

; ==== FUNCTION FUN_1000c73d entry=1000c73d sig=undefined FUN_1000c73d(void)
1000c73d  cc                   INT3

; ==== FUNCTION FUN_1000c73e entry=1000c73e sig=undefined FUN_1000c73e(void)
1000c73e  cc                   INT3

; ==== FUNCTION FUN_1000c73f entry=1000c73f sig=undefined FUN_1000c73f(void)
1000c73f  cc                   INT3

; ==== FUNCTION flsall entry=1000c740 sig=int __cdecl flsall(int param_1)
1000c740  83ec04               SUB ESP,0x4
1000c743  53                   PUSH EBX
1000c744  56                   PUSH ESI
1000c745  57                   PUSH EDI
1000c746  33db                 XOR EBX,EBX
1000c748  55                   PUSH EBP
1000c749  33ff                 XOR EDI,EDI
1000c74b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000c74f  6a02                 PUSH 0x2
1000c751  e89ab2ffff           CALL 0x100079f0
1000c756  83c404               ADD ESP,0x4
1000c759  391d601b0210         CMP dword ptr [0x10021b60],EBX
1000c75f  0f8e85000000         JLE 0x1000c7ea
1000c765  33ed                 XOR EBP,EBP
1000c767  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000c76b  a15c0b0210           MOV EAX,[0x10020b5c]
1000c770  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
1000c773  85c0                 TEST EAX,EAX
1000c775  7465                 JZ 0x1000c7dc
1000c777  f6400c83             TEST byte ptr [EAX + 0xc],0x83
1000c77b  745f                 JZ 0x1000c7dc
1000c77d  50                   PUSH EAX
1000c77e  57                   PUSH EDI
1000c77f  e83cb3ffff           CALL 0x10007ac0
1000c784  83c408               ADD ESP,0x8
1000c787  a15c0b0210           MOV EAX,[0x10020b5c]
1000c78c  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000c78f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
1000c792  a883                 TEST AL,0x83
1000c794  7434                 JZ 0x1000c7ca
1000c796  83fe01               CMP ESI,0x1
1000c799  7511                 JNZ 0x1000c7ac
1000c79b  51                   PUSH ECX
1000c79c  e8dffeffff           CALL 0x1000c680
1000c7a1  83c404               ADD ESP,0x4
1000c7a4  83f8ff               CMP EAX,-0x1
1000c7a7  7421                 JZ 0x1000c7ca
1000c7a9  43                   INC EBX
1000c7aa  eb1e                 JMP 0x1000c7ca
1000c7ac  85f6                 TEST ESI,ESI
1000c7ae  751a                 JNZ 0x1000c7ca
1000c7b0  a802                 TEST AL,0x2
1000c7b2  7416                 JZ 0x1000c7ca
1000c7b4  51                   PUSH ECX
1000c7b5  e8c6feffff           CALL 0x1000c680
1000c7ba  83c404               ADD ESP,0x4
1000c7bd  83f8ff               CMP EAX,-0x1
1000c7c0  7508                 JNZ 0x1000c7ca
1000c7c2  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
1000c7ca  a15c0b0210           MOV EAX,[0x10020b5c]
1000c7cf  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
1000c7d2  51                   PUSH ECX
1000c7d3  57                   PUSH EDI
1000c7d4  e857b3ffff           CALL 0x10007b30
1000c7d9  83c408               ADD ESP,0x8
1000c7dc  83c504               ADD EBP,0x4
1000c7df  47                   INC EDI
1000c7e0  3b3d601b0210         CMP EDI,dword ptr [0x10021b60]
1000c7e6  7c83                 JL 0x1000c76b
1000c7e8  eb04                 JMP 0x1000c7ee
1000c7ea  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000c7ee  6a02                 PUSH 0x2
1000c7f0  e86bb2ffff           CALL 0x10007a60
1000c7f5  83c404               ADD ESP,0x4
1000c7f8  8bc3                 MOV EAX,EBX
1000c7fa  83fe01               CMP ESI,0x1
1000c7fd  7404                 JZ 0x1000c803
1000c7ff  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000c803  5d                   POP EBP
1000c804  5f                   POP EDI
1000c805  5e                   POP ESI
1000c806  5b                   POP EBX
1000c807  83c404               ADD ESP,0x4
1000c80a  c3                   RET
; undefined 5 bytes at 1000c80b

; ==== FUNCTION __set_exp entry=1000c810 sig=float10 __cdecl __set_exp(undefined4 param_1, undefined4 param_2, short param_3)
1000c810  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c814  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c818  83ec08               SUB ESP,0x8
1000c81b  89442404             MOV dword ptr [ESP + 0x4],EAX
1000c81f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000c823  6605fe03             ADD AX,0x3fe
1000c827  894c2400             MOV dword ptr [ESP],ECX
1000c82b  66c1e004             SHL AX,0x4
1000c82f  668b4c2412           MOV CX,word ptr [ESP + 0x12]
1000c834  6681e10f80           AND CX,0x800f
1000c839  660bc1               OR AX,CX
1000c83c  6689442406           MOV word ptr [ESP + 0x6],AX
1000c841  dd442400             FLD double ptr [ESP]
1000c845  83c408               ADD ESP,0x8
1000c848  c3                   RET
; undefined 7 bytes at 1000c849

; ==== FUNCTION FUN_1000c850 entry=1000c850 sig=undefined4 __cdecl FUN_1000c850(int param_1, uint param_2)
1000c850  817c24080000f07f     CMP dword ptr [ESP + 0x8],0x7ff00000
1000c858  750d                 JNZ 0x1000c867
1000c85a  837c240400           CMP dword ptr [ESP + 0x4],0x0
1000c85f  7506                 JNZ 0x1000c867
1000c861  b801000000           MOV EAX,0x1
1000c866  c3                   RET
1000c867  817c24080000f0ff     CMP dword ptr [ESP + 0x8],0xfff00000
1000c86f  750d                 JNZ 0x1000c87e
1000c871  837c240400           CMP dword ptr [ESP + 0x4],0x0
1000c876  7506                 JNZ 0x1000c87e
1000c878  b802000000           MOV EAX,0x2
1000c87d  c3                   RET
1000c87e  668b44240a           MOV AX,word ptr [ESP + 0xa]
1000c883  6625f87f             AND AX,0x7ff8
1000c887  663df87f             CMP AX,0x7ff8
1000c88b  7506                 JNZ 0x1000c893
1000c88d  b803000000           MOV EAX,0x3
1000c892  c3                   RET
1000c893  663df07f             CMP AX,0x7ff0
1000c897  7517                 JNZ 0x1000c8b0
1000c899  f7442408ffff0700     TEST dword ptr [ESP + 0x8],0x7ffff
1000c8a1  7507                 JNZ 0x1000c8aa
1000c8a3  837c240400           CMP dword ptr [ESP + 0x4],0x0
1000c8a8  7406                 JZ 0x1000c8b0
1000c8aa  b804000000           MOV EAX,0x4
1000c8af  c3                   RET
1000c8b0  33c0                 XOR EAX,EAX
1000c8b2  c3                   RET

; ==== FUNCTION FUN_1000c8b3 entry=1000c8b3 sig=undefined FUN_1000c8b3(void)
1000c8b3  cc                   INT3

; ==== FUNCTION FUN_1000c8b4 entry=1000c8b4 sig=undefined FUN_1000c8b4(void)
1000c8b4  cc                   INT3

; ==== FUNCTION FUN_1000c8b5 entry=1000c8b5 sig=undefined FUN_1000c8b5(void)
1000c8b5  cc                   INT3

; ==== FUNCTION FUN_1000c8b6 entry=1000c8b6 sig=undefined FUN_1000c8b6(void)
1000c8b6  cc                   INT3

; ==== FUNCTION FUN_1000c8b7 entry=1000c8b7 sig=undefined FUN_1000c8b7(void)
1000c8b7  cc                   INT3

; ==== FUNCTION FUN_1000c8b8 entry=1000c8b8 sig=undefined FUN_1000c8b8(void)
1000c8b8  cc                   INT3

; ==== FUNCTION FUN_1000c8b9 entry=1000c8b9 sig=undefined FUN_1000c8b9(void)
1000c8b9  cc                   INT3

; ==== FUNCTION FUN_1000c8ba entry=1000c8ba sig=undefined FUN_1000c8ba(void)
1000c8ba  cc                   INT3

; ==== FUNCTION FUN_1000c8bb entry=1000c8bb sig=undefined FUN_1000c8bb(void)
1000c8bb  cc                   INT3

; ==== FUNCTION FUN_1000c8bc entry=1000c8bc sig=undefined FUN_1000c8bc(void)
1000c8bc  cc                   INT3

; ==== FUNCTION FUN_1000c8bd entry=1000c8bd sig=undefined FUN_1000c8bd(void)
1000c8bd  cc                   INT3

; ==== FUNCTION FUN_1000c8be entry=1000c8be sig=undefined FUN_1000c8be(void)
1000c8be  cc                   INT3

; ==== FUNCTION FUN_1000c8bf entry=1000c8bf sig=undefined FUN_1000c8bf(void)
1000c8bf  cc                   INT3

; ==== FUNCTION __decomp entry=1000c8c0 sig=float10 __cdecl __decomp(uint param_1, uint param_2, int * param_3)
1000c8c0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c8c4  83ec08               SUB ESP,0x8
1000c8c7  25ffffff7f           AND EAX,0x7fffffff
1000c8cc  56                   PUSH ESI
1000c8cd  0b442410             OR EAX,dword ptr [ESP + 0x10]
1000c8d1  57                   PUSH EDI
1000c8d2  750f                 JNZ 0x1000c8e3
1000c8d4  33f6                 XOR ESI,ESI
1000c8d6  89742408             MOV dword ptr [ESP + 0x8],ESI
1000c8da  8974240c             MOV dword ptr [ESP + 0xc],ESI
1000c8de  e9bb000000           JMP 0x1000c99e
1000c8e3  668b74241a           MOV SI,word ptr [ESP + 0x1a]
1000c8e8  6681e6f07f           AND SI,0x7ff0
1000c8ed  0f8586000000         JNZ 0x1000c979
1000c8f3  f7442418ffff0f00     TEST dword ptr [ESP + 0x18],0xfffff
1000c8fb  7507                 JNZ 0x1000c904
1000c8fd  837c241400           CMP dword ptr [ESP + 0x14],0x0
1000c902  7475                 JZ 0x1000c979
1000c904  d9ee                 FLDZ
1000c906  dc5c2414             FCOMP double ptr [ESP + 0x14]
1000c90a  be03fcffff           MOV ESI,0xfffffc03
1000c90f  dfe0                 FNSTSW AX
1000c911  f6c441               TEST AH,0x41
1000c914  b801000000           MOV EAX,0x1
1000c919  7402                 JZ 0x1000c91d
1000c91b  33c0                 XOR EAX,EAX
1000c91d  f644241a10           TEST byte ptr [ESP + 0x1a],0x10
1000c922  752b                 JNZ 0x1000c94f
1000c924  b900000080           MOV ECX,0x80000000
1000c929  ba01000000           MOV EDX,0x1
1000c92e  bf10000000           MOV EDI,0x10
1000c933  c164241801           SHL dword ptr [ESP + 0x18],0x1
1000c938  854c2414             TEST dword ptr [ESP + 0x14],ECX
1000c93c  7404                 JZ 0x1000c942
1000c93e  09542418             OR dword ptr [ESP + 0x18],EDX
1000c942  4e                   DEC ESI
1000c943  c164241401           SHL dword ptr [ESP + 0x14],0x1
1000c948  66857c241a           TEST word ptr [ESP + 0x1a],DI
1000c94d  74e4                 JZ 0x1000c933
1000c94f  668164241aefff       AND word ptr [ESP + 0x1a],0xffef
1000c956  85c0                 TEST EAX,EAX
1000c958  7405                 JZ 0x1000c95f
1000c95a  804c241b80           OR byte ptr [ESP + 0x1b],0x80
1000c95f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c963  6a00                 PUSH 0x0
1000c965  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000c969  50                   PUSH EAX
1000c96a  51                   PUSH ECX
1000c96b  e8a0feffff           CALL 0x1000c810
1000c970  dd5c2414             FSTP double ptr [ESP + 0x14]
1000c974  83c40c               ADD ESP,0xc
1000c977  eb25                 JMP 0x1000c99e
1000c979  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000c97d  6a00                 PUSH 0x0
1000c97f  66c1ee04             SHR SI,0x4
1000c983  50                   PUSH EAX
1000c984  0fbff6               MOVSX ESI,SI
1000c987  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000c98b  81eefe030000         SUB ESI,0x3fe
1000c991  51                   PUSH ECX
1000c992  e879feffff           CALL 0x1000c810
1000c997  dd5c2414             FSTP double ptr [ESP + 0x14]
1000c99b  83c40c               ADD ESP,0xc
1000c99e  dd442408             FLD double ptr [ESP + 0x8]
1000c9a2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
1000c9a6  5f                   POP EDI
1000c9a7  8930                 MOV dword ptr [EAX],ESI
1000c9a9  5e                   POP ESI
1000c9aa  83c408               ADD ESP,0x8
1000c9ad  c3                   RET
; undefined 2 bytes at 1000c9ae

; ==== FUNCTION FUN_1000c9b0 entry=1000c9b0 sig=float10 __cdecl FUN_1000c9b0(double param_1)
1000c9b0  83ec08               SUB ESP,0x8
1000c9b3  dd44240c             FLD double ptr [ESP + 0xc]
1000c9b7  d9fc                 FRNDINT
1000c9b9  dd5c2400             FSTP double ptr [ESP]
1000c9bd  dd442400             FLD double ptr [ESP]
1000c9c1  83c408               ADD ESP,0x8
1000c9c4  c3                   RET
; undefined 11 bytes at 1000c9c5

; ==== FUNCTION FUN_1000c9d0 entry=1000c9d0 sig=int __cdecl FUN_1000c9d0(int param_1, uint param_2)
1000c9d0  668b4c240a           MOV CX,word ptr [ESP + 0xa]
1000c9d5  6681e1f07f           AND CX,0x7ff0
1000c9da  6681f9f07f           CMP CX,0x7ff0
1000c9df  7539                 JNZ 0x1000ca1a
1000c9e1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000c9e5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000c9e9  50                   PUSH EAX
1000c9ea  51                   PUSH ECX
1000c9eb  e860feffff           CALL 0x1000c850
1000c9f0  83c408               ADD ESP,0x8
1000c9f3  83f801               CMP EAX,0x1
1000c9f6  7410                 JZ 0x1000ca08
1000c9f8  83f802               CMP EAX,0x2
1000c9fb  7411                 JZ 0x1000ca0e
1000c9fd  83f803               CMP EAX,0x3
1000ca00  7412                 JZ 0x1000ca14
1000ca02  b801000000           MOV EAX,0x1
1000ca07  c3                   RET
1000ca08  b800020000           MOV EAX,0x200
1000ca0d  c3                   RET
1000ca0e  b804000000           MOV EAX,0x4
1000ca13  c3                   RET
1000ca14  b802000000           MOV EAX,0x2
1000ca19  c3                   RET
1000ca1a  33c0                 XOR EAX,EAX
1000ca1c  8b542408             MOV EDX,dword ptr [ESP + 0x8]
1000ca20  668b44240a           MOV AX,word ptr [ESP + 0xa]
1000ca25  81e2ffffff7f         AND EDX,0x7fffffff
1000ca2b  2500800000           AND EAX,0x8000
1000ca30  0b542404             OR EDX,dword ptr [ESP + 0x4]
1000ca34  750c                 JNZ 0x1000ca42
1000ca36  83f801               CMP EAX,0x1
1000ca39  1bc0                 SBB EAX,EAX
1000ca3b  83e020               AND EAX,0x20
1000ca3e  83c020               ADD EAX,0x20
1000ca41  c3                   RET
1000ca42  6685c9               TEST CX,CX
1000ca45  751d                 JNZ 0x1000ca64
1000ca47  f7442408ffff0f00     TEST dword ptr [ESP + 0x8],0xfffff
1000ca4f  7507                 JNZ 0x1000ca58
1000ca51  837c240400           CMP dword ptr [ESP + 0x4],0x0
1000ca56  740c                 JZ 0x1000ca64
1000ca58  83f801               CMP EAX,0x1
1000ca5b  1bc0                 SBB EAX,EAX
1000ca5d  83e070               AND EAX,0x70
1000ca60  83c010               ADD EAX,0x10
1000ca63  c3                   RET
1000ca64  83f801               CMP EAX,0x1
1000ca67  1bc0                 SBB EAX,EAX
1000ca69  25f8000000           AND EAX,0xf8
1000ca6e  83c008               ADD EAX,0x8
1000ca71  c3                   RET

; ==== FUNCTION FUN_1000ca72 entry=1000ca72 sig=undefined FUN_1000ca72(void)
1000ca72  cc                   INT3

; ==== FUNCTION FUN_1000ca73 entry=1000ca73 sig=undefined FUN_1000ca73(void)
1000ca73  cc                   INT3

; ==== FUNCTION FUN_1000ca74 entry=1000ca74 sig=undefined FUN_1000ca74(void)
1000ca74  cc                   INT3

; ==== FUNCTION FUN_1000ca75 entry=1000ca75 sig=undefined FUN_1000ca75(void)
1000ca75  cc                   INT3

; ==== FUNCTION FUN_1000ca76 entry=1000ca76 sig=undefined FUN_1000ca76(void)
1000ca76  cc                   INT3

; ==== FUNCTION FUN_1000ca77 entry=1000ca77 sig=undefined FUN_1000ca77(void)
1000ca77  cc                   INT3

; ==== FUNCTION FUN_1000ca78 entry=1000ca78 sig=undefined FUN_1000ca78(void)
1000ca78  cc                   INT3

; ==== FUNCTION FUN_1000ca79 entry=1000ca79 sig=undefined FUN_1000ca79(void)
1000ca79  cc                   INT3

; ==== FUNCTION FUN_1000ca7a entry=1000ca7a sig=undefined FUN_1000ca7a(void)
1000ca7a  cc                   INT3

; ==== FUNCTION FUN_1000ca7b entry=1000ca7b sig=undefined FUN_1000ca7b(void)
1000ca7b  cc                   INT3

; ==== FUNCTION FUN_1000ca7c entry=1000ca7c sig=undefined FUN_1000ca7c(void)
1000ca7c  cc                   INT3

; ==== FUNCTION FUN_1000ca7d entry=1000ca7d sig=undefined FUN_1000ca7d(void)
1000ca7d  cc                   INT3

; ==== FUNCTION FUN_1000ca7e entry=1000ca7e sig=undefined FUN_1000ca7e(void)
1000ca7e  cc                   INT3

; ==== FUNCTION FUN_1000ca7f entry=1000ca7f sig=undefined FUN_1000ca7f(void)
1000ca7f  cc                   INT3

; ==== FUNCTION __raise_exc entry=1000ca80 sig=undefined __cdecl __raise_exc(uint * param_1, uint * param_2, uint param_3, int param_4, uint * param_5, uint * param_6)
1000ca80  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000ca84  83ec04               SUB ESP,0x4
1000ca87  33c9                 XOR ECX,ECX
1000ca89  53                   PUSH EBX
1000ca8a  56                   PUSH ESI
1000ca8b  894804               MOV dword ptr [EAX + 0x4],ECX
1000ca8e  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000ca92  57                   PUSH EDI
1000ca93  894808               MOV dword ptr [EAX + 0x8],ECX
1000ca96  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ca9a  89480c               MOV dword ptr [EAX + 0xc],ECX
1000ca9d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000caa1  f6c110               TEST CL,0x10
1000caa4  740f                 JZ 0x1000cab5
1000caa6  be8f0000c0           MOV ESI,0xc000008f
1000caab  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000caaf  83480401             OR dword ptr [EAX + 0x4],0x1
1000cab3  eb04                 JMP 0x1000cab9
1000cab5  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000cab9  f6c102               TEST CL,0x2
1000cabc  740d                 JZ 0x1000cacb
1000cabe  be930000c0           MOV ESI,0xc0000093
1000cac3  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cac7  83480402             OR dword ptr [EAX + 0x4],0x2
1000cacb  f6c101               TEST CL,0x1
1000cace  740d                 JZ 0x1000cadd
1000cad0  be910000c0           MOV ESI,0xc0000091
1000cad5  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cad9  83480404             OR dword ptr [EAX + 0x4],0x4
1000cadd  f6c104               TEST CL,0x4
1000cae0  740d                 JZ 0x1000caef
1000cae2  be8e0000c0           MOV ESI,0xc000008e
1000cae7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000caeb  83480408             OR dword ptr [EAX + 0x4],0x8
1000caef  f6c108               TEST CL,0x8
1000caf2  740d                 JZ 0x1000cb01
1000caf4  be900000c0           MOV ESI,0xc0000090
1000caf9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cafd  83480410             OR dword ptr [EAX + 0x4],0x10
1000cb01  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cb05  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000cb09  83c008               ADD EAX,0x8
1000cb0c  8b13                 MOV EDX,dword ptr [EBX]
1000cb0e  f7d2                 NOT EDX
1000cb10  8b08                 MOV ECX,dword ptr [EAX]
1000cb12  83e201               AND EDX,0x1
1000cb15  c1e204               SHL EDX,0x4
1000cb18  33d1                 XOR EDX,ECX
1000cb1a  83e210               AND EDX,0x10
1000cb1d  33d1                 XOR EDX,ECX
1000cb1f  8910                 MOV dword ptr [EAX],EDX
1000cb21  8b03                 MOV EAX,dword ptr [EBX]
1000cb23  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cb27  83e004               AND EAX,0x4
1000cb2a  83c108               ADD ECX,0x8
1000cb2d  83f801               CMP EAX,0x1
1000cb30  1bc0                 SBB EAX,EAX
1000cb32  8b11                 MOV EDX,dword ptr [ECX]
1000cb34  f7d8                 NEG EAX
1000cb36  c1e003               SHL EAX,0x3
1000cb39  33c2                 XOR EAX,EDX
1000cb3b  83e008               AND EAX,0x8
1000cb3e  33c2                 XOR EAX,EDX
1000cb40  8901                 MOV dword ptr [ECX],EAX
1000cb42  8b03                 MOV EAX,dword ptr [EBX]
1000cb44  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000cb48  83e008               AND EAX,0x8
1000cb4b  83c208               ADD EDX,0x8
1000cb4e  83f801               CMP EAX,0x1
1000cb51  1bc0                 SBB EAX,EAX
1000cb53  8b0a                 MOV ECX,dword ptr [EDX]
1000cb55  f7d8                 NEG EAX
1000cb57  c1e002               SHL EAX,0x2
1000cb5a  33c1                 XOR EAX,ECX
1000cb5c  83e004               AND EAX,0x4
1000cb5f  33c1                 XOR EAX,ECX
1000cb61  8902                 MOV dword ptr [EDX],EAX
1000cb63  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000cb67  83c208               ADD EDX,0x8
1000cb6a  8b03                 MOV EAX,dword ptr [EBX]
1000cb6c  83e010               AND EAX,0x10
1000cb6f  8b0a                 MOV ECX,dword ptr [EDX]
1000cb71  83f801               CMP EAX,0x1
1000cb74  1bc0                 SBB EAX,EAX
1000cb76  f7d8                 NEG EAX
1000cb78  03c0                 ADD EAX,EAX
1000cb7a  33c1                 XOR EAX,ECX
1000cb7c  83e002               AND EAX,0x2
1000cb7f  33c1                 XOR EAX,ECX
1000cb81  8902                 MOV dword ptr [EDX],EAX
1000cb83  8b03                 MOV EAX,dword ptr [EBX]
1000cb85  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cb89  83e020               AND EAX,0x20
1000cb8c  83c108               ADD ECX,0x8
1000cb8f  83f801               CMP EAX,0x1
1000cb92  1bc0                 SBB EAX,EAX
1000cb94  8b11                 MOV EDX,dword ptr [ECX]
1000cb96  f7d8                 NEG EAX
1000cb98  33c2                 XOR EAX,EDX
1000cb9a  83e001               AND EAX,0x1
1000cb9d  33c2                 XOR EAX,EDX
1000cb9f  8901                 MOV dword ptr [ECX],EAX
1000cba1  e84a050000           CALL 0x1000d0f0
1000cba6  a801                 TEST AL,0x1
1000cba8  7408                 JZ 0x1000cbb2
1000cbaa  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cbae  83490c10             OR dword ptr [ECX + 0xc],0x10
1000cbb2  a804                 TEST AL,0x4
1000cbb4  7408                 JZ 0x1000cbbe
1000cbb6  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cbba  83490c08             OR dword ptr [ECX + 0xc],0x8
1000cbbe  a808                 TEST AL,0x8
1000cbc0  7408                 JZ 0x1000cbca
1000cbc2  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cbc6  83490c04             OR dword ptr [ECX + 0xc],0x4
1000cbca  a810                 TEST AL,0x10
1000cbcc  7408                 JZ 0x1000cbd6
1000cbce  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cbd2  83490c02             OR dword ptr [ECX + 0xc],0x2
1000cbd6  a820                 TEST AL,0x20
1000cbd8  7408                 JZ 0x1000cbe2
1000cbda  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cbde  83480c01             OR dword ptr [EAX + 0xc],0x1
1000cbe2  8b03                 MOV EAX,dword ptr [EBX]
1000cbe4  25000c0000           AND EAX,0xc00
1000cbe9  3d00040000           CMP EAX,0x400
1000cbee  7708                 JA 0x1000cbf8
1000cbf0  741f                 JZ 0x1000cc11
1000cbf2  85c0                 TEST EAX,EAX
1000cbf4  7412                 JZ 0x1000cc08
1000cbf6  eb48                 JMP 0x1000cc40
1000cbf8  3d00080000           CMP EAX,0x800
1000cbfd  7426                 JZ 0x1000cc25
1000cbff  3d000c0000           CMP EAX,0xc00
1000cc04  7433                 JZ 0x1000cc39
1000cc06  eb38                 JMP 0x1000cc40
1000cc08  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc0c  8320fc               AND dword ptr [EAX],0xfffffffc
1000cc0f  eb2f                 JMP 0x1000cc40
1000cc11  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc15  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cc19  8b00                 MOV EAX,dword ptr [EAX]
1000cc1b  83e0fd               AND EAX,0xfffffffd
1000cc1e  83c801               OR EAX,0x1
1000cc21  8901                 MOV dword ptr [ECX],EAX
1000cc23  eb1b                 JMP 0x1000cc40
1000cc25  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc29  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cc2d  8b00                 MOV EAX,dword ptr [EAX]
1000cc2f  83e0fe               AND EAX,0xfffffffe
1000cc32  83c802               OR EAX,0x2
1000cc35  8901                 MOV dword ptr [ECX],EAX
1000cc37  eb07                 JMP 0x1000cc40
1000cc39  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc3d  830803               OR dword ptr [EAX],0x3
1000cc40  8b03                 MOV EAX,dword ptr [EBX]
1000cc42  2500030000           AND EAX,0x300
1000cc47  7410                 JZ 0x1000cc59
1000cc49  3d00020000           CMP EAX,0x200
1000cc4e  7419                 JZ 0x1000cc69
1000cc50  3d00030000           CMP EAX,0x300
1000cc55  7426                 JZ 0x1000cc7d
1000cc57  eb2b                 JMP 0x1000cc84
1000cc59  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc5d  8b08                 MOV ECX,dword ptr [EAX]
1000cc5f  83e1eb               AND ECX,0xffffffeb
1000cc62  83c908               OR ECX,0x8
1000cc65  8908                 MOV dword ptr [EAX],ECX
1000cc67  eb1b                 JMP 0x1000cc84
1000cc69  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc6d  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cc71  8b00                 MOV EAX,dword ptr [EAX]
1000cc73  83e0e7               AND EAX,0xffffffe7
1000cc76  83c804               OR EAX,0x4
1000cc79  8901                 MOV dword ptr [ECX],EAX
1000cc7b  eb07                 JMP 0x1000cc84
1000cc7d  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc81  8320e3               AND dword ptr [EAX],0xffffffe3
1000cc84  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc88  8b4c2420             MOV ECX,dword ptr [ESP + 0x20]
1000cc8c  c1e105               SHL ECX,0x5
1000cc8f  8b00                 MOV EAX,dword ptr [EAX]
1000cc91  33c8                 XOR ECX,EAX
1000cc93  81e1e0ff0100         AND ECX,0x1ffe0
1000cc99  33c8                 XOR ECX,EAX
1000cc9b  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cc9f  8908                 MOV dword ptr [EAX],ECX
1000cca1  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cca5  83482001             OR dword ptr [EAX + 0x20],0x1
1000cca9  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ccad  8b4820               MOV ECX,dword ptr [EAX + 0x20]
1000ccb0  83c020               ADD EAX,0x20
1000ccb3  83e1e3               AND ECX,0xffffffe3
1000ccb6  83c902               OR ECX,0x2
1000ccb9  8908                 MOV dword ptr [EAX],ECX
1000ccbb  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000ccbf  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ccc3  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000ccc6  894a14               MOV dword ptr [EDX + 0x14],ECX
1000ccc9  8b00                 MOV EAX,dword ptr [EAX]
1000cccb  894210               MOV dword ptr [EDX + 0x10],EAX
1000ccce  8b542414             MOV EDX,dword ptr [ESP + 0x14]
1000ccd2  834a5001             OR dword ptr [EDX + 0x50],0x1
1000ccd6  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000ccda  8b7c2428             MOV EDI,dword ptr [ESP + 0x28]
1000ccde  8b4850               MOV ECX,dword ptr [EAX + 0x50]
1000cce1  83c050               ADD EAX,0x50
1000cce4  83e1e3               AND ECX,0xffffffe3
1000cce7  83c902               OR ECX,0x2
1000ccea  8908                 MOV dword ptr [EAX],ECX
1000ccec  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000ccf0  8b4704               MOV EAX,dword ptr [EDI + 0x4]
1000ccf3  894144               MOV dword ptr [ECX + 0x44],EAX
1000ccf6  8b17                 MOV EDX,dword ptr [EDI]
1000ccf8  895140               MOV dword ptr [ECX + 0x40],EDX
1000ccfb  e810040000           CALL 0x1000d110
1000cd00  8d4c2414             LEA ECX,[ESP + 0x14]
1000cd04  51                   PUSH ECX
1000cd05  6a01                 PUSH 0x1
1000cd07  6a00                 PUSH 0x0
1000cd09  56                   PUSH ESI
1000cd0a  ff15c8210210         CALL dword ptr [0x100221c8]
1000cd10  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cd14  83c008               ADD EAX,0x8
1000cd17  f60010               TEST byte ptr [EAX],0x10
1000cd1a  7403                 JZ 0x1000cd1f
1000cd1c  8323fe               AND dword ptr [EBX],0xfffffffe
1000cd1f  f60008               TEST byte ptr [EAX],0x8
1000cd22  7403                 JZ 0x1000cd27
1000cd24  8323fb               AND dword ptr [EBX],0xfffffffb
1000cd27  f60004               TEST byte ptr [EAX],0x4
1000cd2a  7403                 JZ 0x1000cd2f
1000cd2c  8323f7               AND dword ptr [EBX],0xfffffff7
1000cd2f  f60002               TEST byte ptr [EAX],0x2
1000cd32  7403                 JZ 0x1000cd37
1000cd34  8323ef               AND dword ptr [EBX],0xffffffef
1000cd37  f60001               TEST byte ptr [EAX],0x1
1000cd3a  7403                 JZ 0x1000cd3f
1000cd3c  8323df               AND dword ptr [EBX],0xffffffdf
1000cd3f  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cd43  8b00                 MOV EAX,dword ptr [EAX]
1000cd45  83e003               AND EAX,0x3
1000cd48  83f803               CMP EAX,0x3
1000cd4b  7735                 JA 0x1000cd82
switchD_1000cd4d::switchD:
1000cd4d  ff2485dccd0010       JMP dword ptr [EAX*0x4 + 0x1000cddc]
switchD_1000cd4d::caseD_0:
1000cd54  8123fff3ffff         AND dword ptr [EBX],0xfffff3ff
1000cd5a  eb26                 JMP 0x1000cd82
switchD_1000cd4d::caseD_1:
1000cd5c  8b03                 MOV EAX,dword ptr [EBX]
1000cd5e  25fff7ffff           AND EAX,0xfffff7ff
1000cd63  0d00040000           OR EAX,0x400
1000cd68  8903                 MOV dword ptr [EBX],EAX
1000cd6a  eb16                 JMP 0x1000cd82
switchD_1000cd4d::caseD_2:
1000cd6c  8b03                 MOV EAX,dword ptr [EBX]
1000cd6e  25fffbffff           AND EAX,0xfffffbff
1000cd73  0d00080000           OR EAX,0x800
1000cd78  8903                 MOV dword ptr [EBX],EAX
1000cd7a  eb06                 JMP 0x1000cd82
switchD_1000cd4d::caseD_3:
1000cd7c  810b000c0000         OR dword ptr [EBX],0xc00
switchD_1000cd4d::default:
1000cd82  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000cd86  8b00                 MOV EAX,dword ptr [EAX]
1000cd88  83e01c               AND EAX,0x1c
1000cd8b  c1e802               SHR EAX,0x2
1000cd8e  85c0                 TEST EAX,EAX
1000cd90  740c                 JZ 0x1000cd9e
1000cd92  83f801               CMP EAX,0x1
1000cd95  7417                 JZ 0x1000cdae
1000cd97  83f802               CMP EAX,0x2
1000cd9a  7422                 JZ 0x1000cdbe
1000cd9c  eb26                 JMP 0x1000cdc4
1000cd9e  8b03                 MOV EAX,dword ptr [EBX]
1000cda0  25fff3ffff           AND EAX,0xfffff3ff
1000cda5  0d00030000           OR EAX,0x300
1000cdaa  8903                 MOV dword ptr [EBX],EAX
1000cdac  eb16                 JMP 0x1000cdc4
1000cdae  8b03                 MOV EAX,dword ptr [EBX]
1000cdb0  25fff3ffff           AND EAX,0xfffff3ff
1000cdb5  0d00020000           OR EAX,0x200
1000cdba  8903                 MOV dword ptr [EBX],EAX
1000cdbc  eb06                 JMP 0x1000cdc4
1000cdbe  8123fff3ffff         AND dword ptr [EBX],0xfffff3ff
1000cdc4  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000cdc8  8b4144               MOV EAX,dword ptr [ECX + 0x44]
1000cdcb  894704               MOV dword ptr [EDI + 0x4],EAX
1000cdce  8b5140               MOV EDX,dword ptr [ECX + 0x40]
1000cdd1  8917                 MOV dword ptr [EDI],EDX
1000cdd3  5f                   POP EDI
1000cdd4  5e                   POP ESI
1000cdd5  5b                   POP EBX
1000cdd6  83c404               ADD ESP,0x4
1000cdd9  c3                   RET

; ==== FUNCTION FUN_1000cdda entry=1000cdda sig=undefined __stdcall FUN_1000cdda(void)
1000cdda  8bff                 MOV EDI,EDI
switchD_1000cd4d::switchdataD_1000cddc:
1000cddc  addr 1000cd54
1000cde0  addr 1000cd5c
1000cde4  addr 1000cd6c
1000cde8  addr 1000cd7c
; undefined 4 bytes at 1000cdec

; ==== FUNCTION __handle_exc entry=1000cdf0 sig=bool __cdecl __handle_exc(uint param_1, double * param_2, uint param_3)
1000cdf0  83ec0c               SUB ESP,0xc
1000cdf3  53                   PUSH EBX
1000cdf4  56                   PUSH ESI
1000cdf5  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000cdf9  57                   PUSH EDI
1000cdfa  55                   PUSH EBP
1000cdfb  8bfe                 MOV EDI,ESI
1000cdfd  83e71f               AND EDI,0x1f
1000ce00  f7c608000000         TEST ESI,0x8
1000ce06  7419                 JZ 0x1000ce21
1000ce08  f644242801           TEST byte ptr [ESP + 0x28],0x1
1000ce0d  7412                 JZ 0x1000ce21
1000ce0f  6a01                 PUSH 0x1
1000ce11  83e7f7               AND EDI,0xfffffff7
1000ce14  e857030000           CALL 0x1000d170
1000ce19  83c404               ADD ESP,0x4
1000ce1c  e964020000           JMP 0x1000d085
1000ce21  f7c604000000         TEST ESI,0x4
1000ce27  7419                 JZ 0x1000ce42
1000ce29  f644242804           TEST byte ptr [ESP + 0x28],0x4
1000ce2e  7412                 JZ 0x1000ce42
1000ce30  6a04                 PUSH 0x4
1000ce32  83e7fb               AND EDI,0xfffffffb
1000ce35  e836030000           CALL 0x1000d170
1000ce3a  83c404               ADD ESP,0x4
1000ce3d  e943020000           JMP 0x1000d085
1000ce42  f7c601000000         TEST ESI,0x1
1000ce48  0f8435010000         JZ 0x1000cf83
1000ce4e  f644242808           TEST byte ptr [ESP + 0x28],0x8
1000ce53  0f842a010000         JZ 0x1000cf83
1000ce59  6a08                 PUSH 0x8
1000ce5b  e810030000           CALL 0x1000d170
1000ce60  8b44242c             MOV EAX,dword ptr [ESP + 0x2c]
1000ce64  83c404               ADD ESP,0x4
1000ce67  25000c0000           AND EAX,0xc00
1000ce6c  3d00040000           CMP EAX,0x400
1000ce71  770e                 JA 0x1000ce81
1000ce73  7463                 JZ 0x1000ced8
1000ce75  85c0                 TEST EAX,EAX
1000ce77  7426                 JZ 0x1000ce9f
1000ce79  83e7fe               AND EDI,0xfffffffe
1000ce7c  e904020000           JMP 0x1000d085
1000ce81  3d00080000           CMP EAX,0x800
1000ce86  0f8485000000         JZ 0x1000cf11
1000ce8c  3d000c0000           CMP EAX,0xc00
1000ce91  0f84b3000000         JZ 0x1000cf4a
1000ce97  83e7fe               AND EDI,0xfffffffe
1000ce9a  e9e6010000           JMP 0x1000d085
1000ce9f  d9ee                 FLDZ
1000cea1  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000cea5  dc1b                 FCOMP double ptr [EBX]
1000cea7  dfe0                 FNSTSW AX
1000cea9  f6c401               TEST AH,0x1
1000ceac  7418                 JZ 0x1000cec6
1000ceae  a18c510110           MOV EAX,[0x1001518c]
1000ceb3  83e7fe               AND EDI,0xfffffffe
1000ceb6  894304               MOV dword ptr [EBX + 0x4],EAX
1000ceb9  8b0d88510110         MOV ECX,dword ptr [0x10015188]
1000cebf  890b                 MOV dword ptr [EBX],ECX
1000cec1  e9bf010000           JMP 0x1000d085
1000cec6  dd0588510110         FLD double ptr [0x10015188]
1000cecc  d9e0                 FCHS
1000cece  83e7fe               AND EDI,0xfffffffe
1000ced1  dd1b                 FSTP double ptr [EBX]
1000ced3  e9ad010000           JMP 0x1000d085
1000ced8  d9ee                 FLDZ
1000ceda  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000cede  dc1b                 FCOMP double ptr [EBX]
1000cee0  dfe0                 FNSTSW AX
1000cee2  f6c401               TEST AH,0x1
1000cee5  7418                 JZ 0x1000ceff
1000cee7  a19c510110           MOV EAX,[0x1001519c]
1000ceec  83e7fe               AND EDI,0xfffffffe
1000ceef  894304               MOV dword ptr [EBX + 0x4],EAX
1000cef2  8b0d98510110         MOV ECX,dword ptr [0x10015198]
1000cef8  890b                 MOV dword ptr [EBX],ECX
1000cefa  e986010000           JMP 0x1000d085
1000ceff  dd0588510110         FLD double ptr [0x10015188]
1000cf05  d9e0                 FCHS
1000cf07  83e7fe               AND EDI,0xfffffffe
1000cf0a  dd1b                 FSTP double ptr [EBX]
1000cf0c  e974010000           JMP 0x1000d085
1000cf11  d9ee                 FLDZ
1000cf13  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000cf17  dc1b                 FCOMP double ptr [EBX]
1000cf19  dfe0                 FNSTSW AX
1000cf1b  f6c401               TEST AH,0x1
1000cf1e  7418                 JZ 0x1000cf38
1000cf20  a18c510110           MOV EAX,[0x1001518c]
1000cf25  83e7fe               AND EDI,0xfffffffe
1000cf28  894304               MOV dword ptr [EBX + 0x4],EAX
1000cf2b  8b0d88510110         MOV ECX,dword ptr [0x10015188]
1000cf31  890b                 MOV dword ptr [EBX],ECX
1000cf33  e94d010000           JMP 0x1000d085
1000cf38  dd0598510110         FLD double ptr [0x10015198]
1000cf3e  d9e0                 FCHS
1000cf40  83e7fe               AND EDI,0xfffffffe
1000cf43  dd1b                 FSTP double ptr [EBX]
1000cf45  e93b010000           JMP 0x1000d085
1000cf4a  d9ee                 FLDZ
1000cf4c  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000cf50  dc1b                 FCOMP double ptr [EBX]
1000cf52  dfe0                 FNSTSW AX
1000cf54  f6c401               TEST AH,0x1
1000cf57  7418                 JZ 0x1000cf71
1000cf59  a19c510110           MOV EAX,[0x1001519c]
1000cf5e  83e7fe               AND EDI,0xfffffffe
1000cf61  894304               MOV dword ptr [EBX + 0x4],EAX
1000cf64  8b0d98510110         MOV ECX,dword ptr [0x10015198]
1000cf6a  890b                 MOV dword ptr [EBX],ECX
1000cf6c  e914010000           JMP 0x1000d085
1000cf71  dd0598510110         FLD double ptr [0x10015198]
1000cf77  d9e0                 FCHS
1000cf79  83e7fe               AND EDI,0xfffffffe
1000cf7c  dd1b                 FSTP double ptr [EBX]
1000cf7e  e902010000           JMP 0x1000d085
1000cf83  f7c602000000         TEST ESI,0x2
1000cf89  0f84f6000000         JZ 0x1000d085
1000cf8f  f644242810           TEST byte ptr [ESP + 0x28],0x10
1000cf94  0f84eb000000         JZ 0x1000d085
1000cf9a  33ed                 XOR EBP,EBP
1000cf9c  f7c610000000         TEST ESI,0x10
1000cfa2  7405                 JZ 0x1000cfa9
1000cfa4  bd01000000           MOV EBP,0x1
1000cfa9  8b5c2424             MOV EBX,dword ptr [ESP + 0x24]
1000cfad  8b4304               MOV EAX,dword ptr [EBX + 0x4]
1000cfb0  25ffffff7f           AND EAX,0x7fffffff
1000cfb5  0b03                 OR EAX,dword ptr [EBX]
1000cfb7  0f84b2000000         JZ 0x1000d06f
1000cfbd  8d442418             LEA EAX,[ESP + 0x18]
1000cfc1  8b4b04               MOV ECX,dword ptr [EBX + 0x4]
1000cfc4  50                   PUSH EAX
1000cfc5  8b13                 MOV EDX,dword ptr [EBX]
1000cfc7  51                   PUSH ECX
1000cfc8  52                   PUSH EDX
1000cfc9  e8f2f8ffff           CALL 0x1000c8c0
1000cfce  dd5c241c             FSTP double ptr [ESP + 0x1c]
1000cfd2  8b4c2424             MOV ECX,dword ptr [ESP + 0x24]
1000cfd6  83c40c               ADD ESP,0xc
1000cfd9  81e900060000         SUB ECX,0x600
1000cfdf  81f9cefbffff         CMP ECX,0xfffffbce
1000cfe5  7d11                 JGE 0x1000cff8
1000cfe7  33c0                 XOR EAX,EAX
1000cfe9  bd01000000           MOV EBP,0x1
1000cfee  89442410             MOV dword ptr [ESP + 0x10],EAX
1000cff2  89442414             MOV dword ptr [ESP + 0x14],EAX
1000cff6  eb68                 JMP 0x1000d060
1000cff8  d9ee                 FLDZ
1000cffa  dc5c2410             FCOMP double ptr [ESP + 0x10]
1000cffe  ba01000000           MOV EDX,0x1
1000d003  dfe0                 FNSTSW AX
1000d005  f6c441               TEST AH,0x41
1000d008  7402                 JZ 0x1000d00c
1000d00a  33d2                 XOR EDX,EDX
1000d00c  66836424160f         AND word ptr [ESP + 0x16],0xf
1000d012  804c241610           OR byte ptr [ESP + 0x16],0x10
1000d017  81f903fcffff         CMP ECX,0xfffffc03
1000d01d  7d33                 JGE 0x1000d052
1000d01f  b803fcffff           MOV EAX,0xfffffc03
1000d024  2bc1                 SUB EAX,ECX
1000d026  b901000000           MOV ECX,0x1
1000d02b  854c2410             TEST dword ptr [ESP + 0x10],ECX
1000d02f  7406                 JZ 0x1000d037
1000d031  85ed                 TEST EBP,EBP
1000d033  7502                 JNZ 0x1000d037
1000d035  8be9                 MOV EBP,ECX
1000d037  c16c241001           SHR dword ptr [ESP + 0x10],0x1
1000d03c  854c2414             TEST dword ptr [ESP + 0x14],ECX
1000d040  7408                 JZ 0x1000d04a
1000d042  814c241000000080     OR dword ptr [ESP + 0x10],0x80000000
1000d04a  c16c241401           SHR dword ptr [ESP + 0x14],0x1
1000d04f  48                   DEC EAX
1000d050  75d9                 JNZ 0x1000d02b
1000d052  85d2                 TEST EDX,EDX
1000d054  740a                 JZ 0x1000d060
1000d056  dd442410             FLD double ptr [ESP + 0x10]
1000d05a  d9e0                 FCHS
1000d05c  dd5c2410             FSTP double ptr [ESP + 0x10]
1000d060  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000d064  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000d068  894304               MOV dword ptr [EBX + 0x4],EAX
1000d06b  890b                 MOV dword ptr [EBX],ECX
1000d06d  eb05                 JMP 0x1000d074
1000d06f  bd01000000           MOV EBP,0x1
1000d074  85ed                 TEST EBP,EBP
1000d076  740a                 JZ 0x1000d082
1000d078  6a10                 PUSH 0x10
1000d07a  e8f1000000           CALL 0x1000d170
1000d07f  83c404               ADD ESP,0x4
1000d082  83e7fd               AND EDI,0xfffffffd
1000d085  f7c610000000         TEST ESI,0x10
1000d08b  7414                 JZ 0x1000d0a1
1000d08d  f644242820           TEST byte ptr [ESP + 0x28],0x20
1000d092  740d                 JZ 0x1000d0a1
1000d094  6a20                 PUSH 0x20
1000d096  83e7ef               AND EDI,0xffffffef
1000d099  e8d2000000           CALL 0x1000d170
1000d09e  83c404               ADD ESP,0x4
1000d0a1  5d                   POP EBP
1000d0a2  83ff01               CMP EDI,0x1
1000d0a5  1bc0                 SBB EAX,EAX
1000d0a7  5f                   POP EDI
1000d0a8  f7d8                 NEG EAX
1000d0aa  5e                   POP ESI
1000d0ab  5b                   POP EBX
1000d0ac  83c40c               ADD ESP,0xc
1000d0af  c3                   RET

; ==== FUNCTION __set_errno entry=1000d0b0 sig=errno_t __cdecl __set_errno(int _Value)
1000d0b0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000d0b4  83f801               CMP EAX,0x1
1000d0b7  740b                 JZ 0x1000d0c4
1000d0b9  83f802               CMP EAX,0x2
1000d0bc  7c1d                 JL 0x1000d0db
1000d0be  83f803               CMP EAX,0x3
1000d0c1  7e0d                 JLE 0x1000d0d0
1000d0c3  c3                   RET
1000d0c4  e887010000           CALL 0x1000d250
1000d0c9  c70021000000         MOV dword ptr [EAX],0x21
1000d0cf  c3                   RET
1000d0d0  e87b010000           CALL 0x1000d250
1000d0d5  c70022000000         MOV dword ptr [EAX],0x22
1000d0db  c3                   RET
; undefined 4 bytes at 1000d0dc

; ==== FUNCTION FUN_1000d0e0 entry=1000d0e0 sig=undefined4 __stdcall FUN_1000d0e0(void)
1000d0e0  33c0                 XOR EAX,EAX
1000d0e2  c3                   RET
; undefined 13 bytes at 1000d0e3

; ==== FUNCTION __statfp entry=1000d0f0 sig=int __stdcall __statfp(void)
1000d0f0  83ec04               SUB ESP,0x4
1000d0f3  9bdd7c2402           FSTSW word ptr [ESP + 0x2]
1000d0f8  0fbf442402           MOVSX EAX,word ptr [ESP + 0x2]
1000d0fd  83c404               ADD ESP,0x4
1000d100  c3                   RET
; undefined 15 bytes at 1000d101

; ==== FUNCTION __clrfp entry=1000d110 sig=int __stdcall __clrfp(void)
1000d110  83ec04               SUB ESP,0x4
1000d113  dd7c2402             FNSTSW word ptr [ESP + 0x2]
1000d117  dbe2                 FNCLEX
1000d119  0fbf442402           MOVSX EAX,word ptr [ESP + 0x2]
1000d11e  83c404               ADD ESP,0x4
1000d121  c3                   RET
; undefined 14 bytes at 1000d122

; ==== FUNCTION __ctrlfp entry=1000d130 sig=int __stdcall __ctrlfp(void)
1000d130  83ec04               SUB ESP,0x4
1000d133  9bd97c2400           FSTCW word ptr [ESP]
1000d138  668b44240c           MOV AX,word ptr [ESP + 0xc]
1000d13d  668bd0               MOV DX,AX
1000d140  66f7d2               NOT DX
1000d143  6623542400           AND DX,word ptr [ESP]
1000d148  6623442408           AND AX,word ptr [ESP + 0x8]
1000d14d  660bd0               OR DX,AX
1000d150  6689542402           MOV word ptr [ESP + 0x2],DX
1000d155  d96c2402             FLDCW word ptr [ESP + 0x2]
1000d159  0fbf442400           MOVSX EAX,word ptr [ESP]
1000d15e  83c404               ADD ESP,0x4
1000d161  c3                   RET
; undefined 14 bytes at 1000d162

; ==== FUNCTION FUN_1000d170 entry=1000d170 sig=undefined __stdcall FUN_1000d170(void)
1000d170  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000d174  83ec0c               SUB ESP,0xc
1000d177  f6c101               TEST CL,0x1
1000d17a  740b                 JZ 0x1000d187
1000d17c  db2d90520110         FLD extended double ptr [0x10015290]
1000d182  db5c2400             FISTP dword ptr [ESP]
1000d186  9b                   WAIT
1000d187  f6c108               TEST CL,0x8
1000d18a  7411                 JZ 0x1000d19d
1000d18c  9bdfe0               FSTSW AX
1000d18f  db2d90520110         FLD extended double ptr [0x10015290]
1000d195  dd5c2404             FSTP double ptr [ESP + 0x4]
1000d199  9b                   WAIT
1000d19a  9bdfe0               FSTSW AX
1000d19d  f6c110               TEST CL,0x10
1000d1a0  740b                 JZ 0x1000d1ad
1000d1a2  db2da0520110         FLD extended double ptr [0x100152a0]
1000d1a8  dd5c2404             FSTP double ptr [ESP + 0x4]
1000d1ac  9b                   WAIT
1000d1ad  f6c104               TEST CL,0x4
1000d1b0  7409                 JZ 0x1000d1bb
1000d1b2  d9ee                 FLDZ
1000d1b4  d9e8                 FLD1
1000d1b6  def1                 FDIVRP
1000d1b8  ddd8                 FSTP ST0
1000d1ba  9b                   WAIT
1000d1bb  f6c120               TEST CL,0x20
1000d1be  7407                 JZ 0x1000d1c7
1000d1c0  d9eb                 FLDPI
1000d1c2  dd5c2404             FSTP double ptr [ESP + 0x4]
1000d1c6  9b                   WAIT
1000d1c7  83c40c               ADD ESP,0xc
1000d1ca  c3                   RET
; undefined 5 bytes at 1000d1cb

; ==== FUNCTION __dosmaperr entry=1000d1d0 sig=void __cdecl __dosmaperr(ulong param_1)
1000d1d0  56                   PUSH ESI
1000d1d1  e88a000000           CALL 0x1000d260
1000d1d6  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000d1da  33f6                 XOR ESI,ESI
1000d1dc  8908                 MOV dword ptr [EAX],ECX
1000d1de  b8b0520110           MOV EAX,0x100152b0
1000d1e3  3908                 CMP dword ptr [EAX],ECX
1000d1e5  7422                 JZ 0x1000d209
1000d1e7  83c008               ADD EAX,0x8
1000d1ea  46                   INC ESI
1000d1eb  3d18540110           CMP EAX,0x10015418
1000d1f0  72f1                 JC 0x1000d1e3
1000d1f2  83f913               CMP ECX,0x13
1000d1f5  7222                 JC 0x1000d219
1000d1f7  83f924               CMP ECX,0x24
1000d1fa  771d                 JA 0x1000d219
1000d1fc  e84f000000           CALL 0x1000d250
1000d201  5e                   POP ESI
1000d202  c7000d000000         MOV dword ptr [EAX],0xd
1000d208  c3                   RET
1000d209  e842000000           CALL 0x1000d250
1000d20e  8b0cf5b4520110       MOV ECX,dword ptr [ESI*0x8 + 0x100152b4]
1000d215  5e                   POP ESI
1000d216  8908                 MOV dword ptr [EAX],ECX
1000d218  c3                   RET
1000d219  81f9bc000000         CMP ECX,0xbc
1000d21f  7215                 JC 0x1000d236
1000d221  81f9ca000000         CMP ECX,0xca
1000d227  770d                 JA 0x1000d236
1000d229  e822000000           CALL 0x1000d250
1000d22e  5e                   POP ESI
1000d22f  c70008000000         MOV dword ptr [EAX],0x8
1000d235  c3                   RET
1000d236  e815000000           CALL 0x1000d250
1000d23b  5e                   POP ESI
1000d23c  c70016000000         MOV dword ptr [EAX],0x16
1000d242  c3                   RET
; undefined 13 bytes at 1000d243

; ==== FUNCTION FUN_1000d250 entry=1000d250 sig=int * __stdcall FUN_1000d250(void)
1000d250  e81babffff           CALL 0x10007d70
1000d255  83c008               ADD EAX,0x8
1000d258  c3                   RET
; undefined 7 bytes at 1000d259

; ==== FUNCTION FUN_1000d260 entry=1000d260 sig=ulong * __stdcall FUN_1000d260(void)
1000d260  e80babffff           CALL 0x10007d70
1000d265  83c00c               ADD EAX,0xc
1000d268  c3                   RET
; undefined 7 bytes at 1000d269

; ==== FUNCTION FUN_1000d270 entry=1000d270 sig=undefined4 __stdcall FUN_1000d270(void)
1000d270  833d444e011000       CMP dword ptr [0x10014e44],0x0
1000d277  56                   PUSH ESI
1000d278  746e                 JZ 0x1000d2e8
1000d27a  68ac000000           PUSH 0xac
1000d27f  6a01                 PUSH 0x1
1000d281  e8aacbffff           CALL 0x10009e30
1000d286  83c408               ADD ESP,0x8
1000d289  8bf0                 MOV ESI,EAX
1000d28b  85f6                 TEST ESI,ESI
1000d28d  7507                 JNZ 0x1000d296
1000d28f  b801000000           MOV EAX,0x1
1000d294  5e                   POP ESI
1000d295  c3                   RET
1000d296  56                   PUSH ESI
1000d297  e884000000           CALL 0x1000d320
1000d29c  83c404               ADD ESP,0x4
1000d29f  85c0                 TEST EAX,EAX
1000d2a1  7419                 JZ 0x1000d2bc
1000d2a3  56                   PUSH ESI
1000d2a4  e8f7030000           CALL 0x1000d6a0
1000d2a9  83c404               ADD ESP,0x4
1000d2ac  56                   PUSH ESI
1000d2ad  e8eec9ffff           CALL 0x10009ca0
1000d2b2  83c404               ADD ESP,0x4
1000d2b5  b801000000           MOV EAX,0x1
1000d2ba  5e                   POP ESI
1000d2bb  c3                   RET
1000d2bc  a118540110           MOV EAX,[0x10015418]
1000d2c1  89350c5d0110         MOV dword ptr [0x10015d0c],ESI
1000d2c7  50                   PUSH EAX
1000d2c8  e8d3030000           CALL 0x1000d6a0
1000d2cd  83c404               ADD ESP,0x4
1000d2d0  a118540110           MOV EAX,[0x10015418]
1000d2d5  50                   PUSH EAX
1000d2d6  e8c5c9ffff           CALL 0x10009ca0
1000d2db  83c404               ADD ESP,0x4
1000d2de  33c0                 XOR EAX,EAX
1000d2e0  893518540110         MOV dword ptr [0x10015418],ESI
1000d2e6  5e                   POP ESI
1000d2e7  c3                   RET
1000d2e8  c7050c5d0110605c0110 MOV dword ptr [0x10015d0c],0x10015c60
1000d2f2  a118540110           MOV EAX,[0x10015418]
1000d2f7  50                   PUSH EAX
1000d2f8  e8a3030000           CALL 0x1000d6a0
1000d2fd  83c404               ADD ESP,0x4
1000d300  a118540110           MOV EAX,[0x10015418]
1000d305  50                   PUSH EAX
1000d306  e895c9ffff           CALL 0x10009ca0
1000d30b  83c404               ADD ESP,0x4
1000d30e  33c0                 XOR EAX,EAX
1000d310  c7051854011000000000 MOV dword ptr [0x10015418],0x0
1000d31a  5e                   POP ESI
1000d31b  c3                   RET
; undefined 4 bytes at 1000d31c

; ==== FUNCTION __get_lc_time entry=1000d320 sig=uint __cdecl __get_lc_time(LCTYPE param_1)
1000d320  53                   PUSH EBX
1000d321  56                   PUSH ESI
1000d322  57                   PUSH EDI
1000d323  33db                 XOR EBX,EBX
1000d325  668b1d60540110       MOV BX,word ptr [0x10015460]
1000d32c  55                   PUSH EBP
1000d32d  33ff                 XOR EDI,EDI
1000d32f  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000d333  668b3d5e540110       MOV DI,word ptr [0x1001545e]
1000d33a  85f6                 TEST ESI,ESI
1000d33c  750a                 JNZ 0x1000d348
1000d33e  b8ffffffff           MOV EAX,0xffffffff
1000d343  5d                   POP EBP
1000d344  5f                   POP EDI
1000d345  5e                   POP ESI
1000d346  5b                   POP EBX
1000d347  c3                   RET
1000d348  8d4604               LEA EAX,[ESI + 0x4]
1000d34b  50                   PUSH EAX
1000d34c  6a31                 PUSH 0x31
1000d34e  57                   PUSH EDI
1000d34f  6a01                 PUSH 0x1
1000d351  e87a160000           CALL 0x1000e9d0
1000d356  83c410               ADD ESP,0x10
1000d359  8be8                 MOV EBP,EAX
1000d35b  8d4608               LEA EAX,[ESI + 0x8]
1000d35e  50                   PUSH EAX
1000d35f  6a32                 PUSH 0x32
1000d361  57                   PUSH EDI
1000d362  6a01                 PUSH 0x1
1000d364  e867160000           CALL 0x1000e9d0
1000d369  83c410               ADD ESP,0x10
1000d36c  0be8                 OR EBP,EAX
1000d36e  8d460c               LEA EAX,[ESI + 0xc]
1000d371  50                   PUSH EAX
1000d372  6a33                 PUSH 0x33
1000d374  57                   PUSH EDI
1000d375  6a01                 PUSH 0x1
1000d377  e854160000           CALL 0x1000e9d0
1000d37c  83c410               ADD ESP,0x10
1000d37f  0be8                 OR EBP,EAX
1000d381  8d4610               LEA EAX,[ESI + 0x10]
1000d384  50                   PUSH EAX
1000d385  6a34                 PUSH 0x34
1000d387  57                   PUSH EDI
1000d388  6a01                 PUSH 0x1
1000d38a  e841160000           CALL 0x1000e9d0
1000d38f  83c410               ADD ESP,0x10
1000d392  0be8                 OR EBP,EAX
1000d394  8d4614               LEA EAX,[ESI + 0x14]
1000d397  50                   PUSH EAX
1000d398  6a35                 PUSH 0x35
1000d39a  57                   PUSH EDI
1000d39b  6a01                 PUSH 0x1
1000d39d  e82e160000           CALL 0x1000e9d0
1000d3a2  83c410               ADD ESP,0x10
1000d3a5  0be8                 OR EBP,EAX
1000d3a7  8d4618               LEA EAX,[ESI + 0x18]
1000d3aa  50                   PUSH EAX
1000d3ab  6a36                 PUSH 0x36
1000d3ad  57                   PUSH EDI
1000d3ae  6a01                 PUSH 0x1
1000d3b0  e81b160000           CALL 0x1000e9d0
1000d3b5  83c410               ADD ESP,0x10
1000d3b8  0be8                 OR EBP,EAX
1000d3ba  56                   PUSH ESI
1000d3bb  6a37                 PUSH 0x37
1000d3bd  57                   PUSH EDI
1000d3be  6a01                 PUSH 0x1
1000d3c0  e80b160000           CALL 0x1000e9d0
1000d3c5  83c410               ADD ESP,0x10
1000d3c8  0be8                 OR EBP,EAX
1000d3ca  8d4620               LEA EAX,[ESI + 0x20]
1000d3cd  50                   PUSH EAX
1000d3ce  6a2a                 PUSH 0x2a
1000d3d0  57                   PUSH EDI
1000d3d1  6a01                 PUSH 0x1
1000d3d3  e8f8150000           CALL 0x1000e9d0
1000d3d8  83c410               ADD ESP,0x10
1000d3db  0be8                 OR EBP,EAX
1000d3dd  8d4624               LEA EAX,[ESI + 0x24]
1000d3e0  50                   PUSH EAX
1000d3e1  6a2b                 PUSH 0x2b
1000d3e3  57                   PUSH EDI
1000d3e4  6a01                 PUSH 0x1
1000d3e6  e8e5150000           CALL 0x1000e9d0
1000d3eb  83c410               ADD ESP,0x10
1000d3ee  0be8                 OR EBP,EAX
1000d3f0  8d4628               LEA EAX,[ESI + 0x28]
1000d3f3  50                   PUSH EAX
1000d3f4  6a2c                 PUSH 0x2c
1000d3f6  57                   PUSH EDI
1000d3f7  6a01                 PUSH 0x1
1000d3f9  e8d2150000           CALL 0x1000e9d0
1000d3fe  83c410               ADD ESP,0x10
1000d401  0be8                 OR EBP,EAX
1000d403  8d462c               LEA EAX,[ESI + 0x2c]
1000d406  50                   PUSH EAX
1000d407  6a2d                 PUSH 0x2d
1000d409  57                   PUSH EDI
1000d40a  6a01                 PUSH 0x1
1000d40c  e8bf150000           CALL 0x1000e9d0
1000d411  83c410               ADD ESP,0x10
1000d414  0be8                 OR EBP,EAX
1000d416  8d4630               LEA EAX,[ESI + 0x30]
1000d419  50                   PUSH EAX
1000d41a  6a2e                 PUSH 0x2e
1000d41c  57                   PUSH EDI
1000d41d  6a01                 PUSH 0x1
1000d41f  e8ac150000           CALL 0x1000e9d0
1000d424  83c410               ADD ESP,0x10
1000d427  0be8                 OR EBP,EAX
1000d429  8d4634               LEA EAX,[ESI + 0x34]
1000d42c  50                   PUSH EAX
1000d42d  6a2f                 PUSH 0x2f
1000d42f  57                   PUSH EDI
1000d430  6a01                 PUSH 0x1
1000d432  e899150000           CALL 0x1000e9d0
1000d437  83c410               ADD ESP,0x10
1000d43a  0be8                 OR EBP,EAX
1000d43c  8d461c               LEA EAX,[ESI + 0x1c]
1000d43f  50                   PUSH EAX
1000d440  6a30                 PUSH 0x30
1000d442  57                   PUSH EDI
1000d443  6a01                 PUSH 0x1
1000d445  e886150000           CALL 0x1000e9d0
1000d44a  83c410               ADD ESP,0x10
1000d44d  0be8                 OR EBP,EAX
1000d44f  8d4638               LEA EAX,[ESI + 0x38]
1000d452  50                   PUSH EAX
1000d453  6a44                 PUSH 0x44
1000d455  57                   PUSH EDI
1000d456  6a01                 PUSH 0x1
1000d458  e873150000           CALL 0x1000e9d0
1000d45d  83c410               ADD ESP,0x10
1000d460  0be8                 OR EBP,EAX
1000d462  8d463c               LEA EAX,[ESI + 0x3c]
1000d465  50                   PUSH EAX
1000d466  6a45                 PUSH 0x45
1000d468  57                   PUSH EDI
1000d469  6a01                 PUSH 0x1
1000d46b  e860150000           CALL 0x1000e9d0
1000d470  83c410               ADD ESP,0x10
1000d473  0be8                 OR EBP,EAX
1000d475  8d4640               LEA EAX,[ESI + 0x40]
1000d478  50                   PUSH EAX
1000d479  6a46                 PUSH 0x46
1000d47b  57                   PUSH EDI
1000d47c  6a01                 PUSH 0x1
1000d47e  e84d150000           CALL 0x1000e9d0
1000d483  83c410               ADD ESP,0x10
1000d486  0be8                 OR EBP,EAX
1000d488  8d4644               LEA EAX,[ESI + 0x44]
1000d48b  50                   PUSH EAX
1000d48c  6a47                 PUSH 0x47
1000d48e  57                   PUSH EDI
1000d48f  6a01                 PUSH 0x1
1000d491  e83a150000           CALL 0x1000e9d0
1000d496  83c410               ADD ESP,0x10
1000d499  0be8                 OR EBP,EAX
1000d49b  8d4648               LEA EAX,[ESI + 0x48]
1000d49e  50                   PUSH EAX
1000d49f  6a48                 PUSH 0x48
1000d4a1  57                   PUSH EDI
1000d4a2  6a01                 PUSH 0x1
1000d4a4  e827150000           CALL 0x1000e9d0
1000d4a9  83c410               ADD ESP,0x10
1000d4ac  0be8                 OR EBP,EAX
1000d4ae  8d464c               LEA EAX,[ESI + 0x4c]
1000d4b1  50                   PUSH EAX
1000d4b2  6a49                 PUSH 0x49
1000d4b4  57                   PUSH EDI
1000d4b5  6a01                 PUSH 0x1
1000d4b7  e814150000           CALL 0x1000e9d0
1000d4bc  83c410               ADD ESP,0x10
1000d4bf  0be8                 OR EBP,EAX
1000d4c1  8d4650               LEA EAX,[ESI + 0x50]
1000d4c4  50                   PUSH EAX
1000d4c5  6a4a                 PUSH 0x4a
1000d4c7  57                   PUSH EDI
1000d4c8  6a01                 PUSH 0x1
1000d4ca  e801150000           CALL 0x1000e9d0
1000d4cf  83c410               ADD ESP,0x10
1000d4d2  0be8                 OR EBP,EAX
1000d4d4  8d4654               LEA EAX,[ESI + 0x54]
1000d4d7  50                   PUSH EAX
1000d4d8  6a4b                 PUSH 0x4b
1000d4da  57                   PUSH EDI
1000d4db  6a01                 PUSH 0x1
1000d4dd  e8ee140000           CALL 0x1000e9d0
1000d4e2  83c410               ADD ESP,0x10
1000d4e5  0be8                 OR EBP,EAX
1000d4e7  8d4658               LEA EAX,[ESI + 0x58]
1000d4ea  50                   PUSH EAX
1000d4eb  6a4c                 PUSH 0x4c
1000d4ed  57                   PUSH EDI
1000d4ee  6a01                 PUSH 0x1
1000d4f0  e8db140000           CALL 0x1000e9d0
1000d4f5  83c410               ADD ESP,0x10
1000d4f8  0be8                 OR EBP,EAX
1000d4fa  8d465c               LEA EAX,[ESI + 0x5c]
1000d4fd  50                   PUSH EAX
1000d4fe  6a4d                 PUSH 0x4d
1000d500  57                   PUSH EDI
1000d501  6a01                 PUSH 0x1
1000d503  e8c8140000           CALL 0x1000e9d0
1000d508  83c410               ADD ESP,0x10
1000d50b  0be8                 OR EBP,EAX
1000d50d  8d4660               LEA EAX,[ESI + 0x60]
1000d510  50                   PUSH EAX
1000d511  6a4e                 PUSH 0x4e
1000d513  57                   PUSH EDI
1000d514  6a01                 PUSH 0x1
1000d516  e8b5140000           CALL 0x1000e9d0
1000d51b  83c410               ADD ESP,0x10
1000d51e  0be8                 OR EBP,EAX
1000d520  8d4664               LEA EAX,[ESI + 0x64]
1000d523  50                   PUSH EAX
1000d524  6a4f                 PUSH 0x4f
1000d526  57                   PUSH EDI
1000d527  6a01                 PUSH 0x1
1000d529  e8a2140000           CALL 0x1000e9d0
1000d52e  83c410               ADD ESP,0x10
1000d531  0be8                 OR EBP,EAX
1000d533  8d4668               LEA EAX,[ESI + 0x68]
1000d536  50                   PUSH EAX
1000d537  6a38                 PUSH 0x38
1000d539  57                   PUSH EDI
1000d53a  6a01                 PUSH 0x1
1000d53c  e88f140000           CALL 0x1000e9d0
1000d541  83c410               ADD ESP,0x10
1000d544  0be8                 OR EBP,EAX
1000d546  8d466c               LEA EAX,[ESI + 0x6c]
1000d549  50                   PUSH EAX
1000d54a  6a39                 PUSH 0x39
1000d54c  57                   PUSH EDI
1000d54d  6a01                 PUSH 0x1
1000d54f  e87c140000           CALL 0x1000e9d0
1000d554  83c410               ADD ESP,0x10
1000d557  0be8                 OR EBP,EAX
1000d559  8d4670               LEA EAX,[ESI + 0x70]
1000d55c  50                   PUSH EAX
1000d55d  6a3a                 PUSH 0x3a
1000d55f  57                   PUSH EDI
1000d560  6a01                 PUSH 0x1
1000d562  e869140000           CALL 0x1000e9d0
1000d567  83c410               ADD ESP,0x10
1000d56a  0be8                 OR EBP,EAX
1000d56c  8d4674               LEA EAX,[ESI + 0x74]
1000d56f  50                   PUSH EAX
1000d570  6a3b                 PUSH 0x3b
1000d572  57                   PUSH EDI
1000d573  6a01                 PUSH 0x1
1000d575  e856140000           CALL 0x1000e9d0
1000d57a  83c410               ADD ESP,0x10
1000d57d  0be8                 OR EBP,EAX
1000d57f  8d4678               LEA EAX,[ESI + 0x78]
1000d582  50                   PUSH EAX
1000d583  6a3c                 PUSH 0x3c
1000d585  57                   PUSH EDI
1000d586  6a01                 PUSH 0x1
1000d588  e843140000           CALL 0x1000e9d0
1000d58d  83c410               ADD ESP,0x10
1000d590  0be8                 OR EBP,EAX
1000d592  8d467c               LEA EAX,[ESI + 0x7c]
1000d595  50                   PUSH EAX
1000d596  6a3d                 PUSH 0x3d
1000d598  57                   PUSH EDI
1000d599  6a01                 PUSH 0x1
1000d59b  e830140000           CALL 0x1000e9d0
1000d5a0  83c410               ADD ESP,0x10
1000d5a3  0be8                 OR EBP,EAX
1000d5a5  8d8680000000         LEA EAX,[ESI + 0x80]
1000d5ab  50                   PUSH EAX
1000d5ac  6a3e                 PUSH 0x3e
1000d5ae  57                   PUSH EDI
1000d5af  6a01                 PUSH 0x1
1000d5b1  e81a140000           CALL 0x1000e9d0
1000d5b6  83c410               ADD ESP,0x10
1000d5b9  0be8                 OR EBP,EAX
1000d5bb  8d8684000000         LEA EAX,[ESI + 0x84]
1000d5c1  50                   PUSH EAX
1000d5c2  6a3f                 PUSH 0x3f
1000d5c4  57                   PUSH EDI
1000d5c5  6a01                 PUSH 0x1
1000d5c7  e804140000           CALL 0x1000e9d0
1000d5cc  83c410               ADD ESP,0x10
1000d5cf  0be8                 OR EBP,EAX
1000d5d1  8d8688000000         LEA EAX,[ESI + 0x88]
1000d5d7  50                   PUSH EAX
1000d5d8  6a40                 PUSH 0x40
1000d5da  57                   PUSH EDI
1000d5db  6a01                 PUSH 0x1
1000d5dd  e8ee130000           CALL 0x1000e9d0
1000d5e2  83c410               ADD ESP,0x10
1000d5e5  0be8                 OR EBP,EAX
1000d5e7  8d868c000000         LEA EAX,[ESI + 0x8c]
1000d5ed  50                   PUSH EAX
1000d5ee  6a41                 PUSH 0x41
1000d5f0  57                   PUSH EDI
1000d5f1  6a01                 PUSH 0x1
1000d5f3  e8d8130000           CALL 0x1000e9d0
1000d5f8  83c410               ADD ESP,0x10
1000d5fb  0be8                 OR EBP,EAX
1000d5fd  8d8690000000         LEA EAX,[ESI + 0x90]
1000d603  50                   PUSH EAX
1000d604  6a42                 PUSH 0x42
1000d606  57                   PUSH EDI
1000d607  6a01                 PUSH 0x1
1000d609  e8c2130000           CALL 0x1000e9d0
1000d60e  83c410               ADD ESP,0x10
1000d611  0be8                 OR EBP,EAX
1000d613  8d8694000000         LEA EAX,[ESI + 0x94]
1000d619  50                   PUSH EAX
1000d61a  6a43                 PUSH 0x43
1000d61c  57                   PUSH EDI
1000d61d  6a01                 PUSH 0x1
1000d61f  e8ac130000           CALL 0x1000e9d0
1000d624  83c410               ADD ESP,0x10
1000d627  0be8                 OR EBP,EAX
1000d629  8d8698000000         LEA EAX,[ESI + 0x98]
1000d62f  50                   PUSH EAX
1000d630  6a28                 PUSH 0x28
1000d632  57                   PUSH EDI
1000d633  6a01                 PUSH 0x1
1000d635  e896130000           CALL 0x1000e9d0
1000d63a  83c410               ADD ESP,0x10
1000d63d  0be8                 OR EBP,EAX
1000d63f  8d869c000000         LEA EAX,[ESI + 0x9c]
1000d645  50                   PUSH EAX
1000d646  6a29                 PUSH 0x29
1000d648  57                   PUSH EDI
1000d649  6a01                 PUSH 0x1
1000d64b  e880130000           CALL 0x1000e9d0
1000d650  83c410               ADD ESP,0x10
1000d653  0be8                 OR EBP,EAX
1000d655  8d86a0000000         LEA EAX,[ESI + 0xa0]
1000d65b  50                   PUSH EAX
1000d65c  6a1f                 PUSH 0x1f
1000d65e  53                   PUSH EBX
1000d65f  6a01                 PUSH 0x1
1000d661  e86a130000           CALL 0x1000e9d0
1000d666  83c410               ADD ESP,0x10
1000d669  0be8                 OR EBP,EAX
1000d66b  8d86a4000000         LEA EAX,[ESI + 0xa4]
1000d671  50                   PUSH EAX
1000d672  6a20                 PUSH 0x20
1000d674  53                   PUSH EBX
1000d675  6a01                 PUSH 0x1
1000d677  e854130000           CALL 0x1000e9d0
1000d67c  83c410               ADD ESP,0x10
1000d67f  0be8                 OR EBP,EAX
1000d681  56                   PUSH ESI
1000d682  53                   PUSH EBX
1000d683  e858020000           CALL 0x1000d8e0
1000d688  83c408               ADD ESP,0x8
1000d68b  0be8                 OR EBP,EAX
1000d68d  8bc5                 MOV EAX,EBP
1000d68f  5d                   POP EBP
1000d690  5f                   POP EDI
1000d691  5e                   POP ESI
1000d692  5b                   POP EBX
1000d693  c3                   RET
; undefined 12 bytes at 1000d694

; ==== FUNCTION FUN_1000d6a0 entry=1000d6a0 sig=undefined __cdecl FUN_1000d6a0(undefined4 * param_1)
1000d6a0  56                   PUSH ESI
1000d6a1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000d6a5  85f6                 TEST ESI,ESI
1000d6a7  0f8424020000         JZ 0x1000d8d1
1000d6ad  8b4604               MOV EAX,dword ptr [ESI + 0x4]
1000d6b0  50                   PUSH EAX
1000d6b1  e8eac5ffff           CALL 0x10009ca0
1000d6b6  83c404               ADD ESP,0x4
1000d6b9  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000d6bc  50                   PUSH EAX
1000d6bd  e8dec5ffff           CALL 0x10009ca0
1000d6c2  83c404               ADD ESP,0x4
1000d6c5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000d6c8  50                   PUSH EAX
1000d6c9  e8d2c5ffff           CALL 0x10009ca0
1000d6ce  83c404               ADD ESP,0x4
1000d6d1  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000d6d4  50                   PUSH EAX
1000d6d5  e8c6c5ffff           CALL 0x10009ca0
1000d6da  83c404               ADD ESP,0x4
1000d6dd  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000d6e0  50                   PUSH EAX
1000d6e1  e8bac5ffff           CALL 0x10009ca0
1000d6e6  83c404               ADD ESP,0x4
1000d6e9  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000d6ec  50                   PUSH EAX
1000d6ed  e8aec5ffff           CALL 0x10009ca0
1000d6f2  83c404               ADD ESP,0x4
1000d6f5  8b06                 MOV EAX,dword ptr [ESI]
1000d6f7  50                   PUSH EAX
1000d6f8  e8a3c5ffff           CALL 0x10009ca0
1000d6fd  83c404               ADD ESP,0x4
1000d700  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000d703  50                   PUSH EAX
1000d704  e897c5ffff           CALL 0x10009ca0
1000d709  83c404               ADD ESP,0x4
1000d70c  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000d70f  50                   PUSH EAX
1000d710  e88bc5ffff           CALL 0x10009ca0
1000d715  83c404               ADD ESP,0x4
1000d718  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000d71b  50                   PUSH EAX
1000d71c  e87fc5ffff           CALL 0x10009ca0
1000d721  83c404               ADD ESP,0x4
1000d724  8b462c               MOV EAX,dword ptr [ESI + 0x2c]
1000d727  50                   PUSH EAX
1000d728  e873c5ffff           CALL 0x10009ca0
1000d72d  83c404               ADD ESP,0x4
1000d730  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000d733  50                   PUSH EAX
1000d734  e867c5ffff           CALL 0x10009ca0
1000d739  83c404               ADD ESP,0x4
1000d73c  8b4634               MOV EAX,dword ptr [ESI + 0x34]
1000d73f  50                   PUSH EAX
1000d740  e85bc5ffff           CALL 0x10009ca0
1000d745  83c404               ADD ESP,0x4
1000d748  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000d74b  50                   PUSH EAX
1000d74c  e84fc5ffff           CALL 0x10009ca0
1000d751  83c404               ADD ESP,0x4
1000d754  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000d757  50                   PUSH EAX
1000d758  e843c5ffff           CALL 0x10009ca0
1000d75d  83c404               ADD ESP,0x4
1000d760  8b463c               MOV EAX,dword ptr [ESI + 0x3c]
1000d763  50                   PUSH EAX
1000d764  e837c5ffff           CALL 0x10009ca0
1000d769  83c404               ADD ESP,0x4
1000d76c  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000d76f  50                   PUSH EAX
1000d770  e82bc5ffff           CALL 0x10009ca0
1000d775  83c404               ADD ESP,0x4
1000d778  8b4644               MOV EAX,dword ptr [ESI + 0x44]
1000d77b  50                   PUSH EAX
1000d77c  e81fc5ffff           CALL 0x10009ca0
1000d781  83c404               ADD ESP,0x4
1000d784  8b4648               MOV EAX,dword ptr [ESI + 0x48]
1000d787  50                   PUSH EAX
1000d788  e813c5ffff           CALL 0x10009ca0
1000d78d  83c404               ADD ESP,0x4
1000d790  8b464c               MOV EAX,dword ptr [ESI + 0x4c]
1000d793  50                   PUSH EAX
1000d794  e807c5ffff           CALL 0x10009ca0
1000d799  83c404               ADD ESP,0x4
1000d79c  8b4650               MOV EAX,dword ptr [ESI + 0x50]
1000d79f  50                   PUSH EAX
1000d7a0  e8fbc4ffff           CALL 0x10009ca0
1000d7a5  83c404               ADD ESP,0x4
1000d7a8  8b4654               MOV EAX,dword ptr [ESI + 0x54]
1000d7ab  50                   PUSH EAX
1000d7ac  e8efc4ffff           CALL 0x10009ca0
1000d7b1  83c404               ADD ESP,0x4
1000d7b4  8b4658               MOV EAX,dword ptr [ESI + 0x58]
1000d7b7  50                   PUSH EAX
1000d7b8  e8e3c4ffff           CALL 0x10009ca0
1000d7bd  83c404               ADD ESP,0x4
1000d7c0  8b465c               MOV EAX,dword ptr [ESI + 0x5c]
1000d7c3  50                   PUSH EAX
1000d7c4  e8d7c4ffff           CALL 0x10009ca0
1000d7c9  83c404               ADD ESP,0x4
1000d7cc  8b4660               MOV EAX,dword ptr [ESI + 0x60]
1000d7cf  50                   PUSH EAX
1000d7d0  e8cbc4ffff           CALL 0x10009ca0
1000d7d5  83c404               ADD ESP,0x4
1000d7d8  8b4664               MOV EAX,dword ptr [ESI + 0x64]
1000d7db  50                   PUSH EAX
1000d7dc  e8bfc4ffff           CALL 0x10009ca0
1000d7e1  83c404               ADD ESP,0x4
1000d7e4  8b4668               MOV EAX,dword ptr [ESI + 0x68]
1000d7e7  50                   PUSH EAX
1000d7e8  e8b3c4ffff           CALL 0x10009ca0
1000d7ed  83c404               ADD ESP,0x4
1000d7f0  8b466c               MOV EAX,dword ptr [ESI + 0x6c]
1000d7f3  50                   PUSH EAX
1000d7f4  e8a7c4ffff           CALL 0x10009ca0
1000d7f9  83c404               ADD ESP,0x4
1000d7fc  8b4670               MOV EAX,dword ptr [ESI + 0x70]
1000d7ff  50                   PUSH EAX
1000d800  e89bc4ffff           CALL 0x10009ca0
1000d805  83c404               ADD ESP,0x4
1000d808  8b4674               MOV EAX,dword ptr [ESI + 0x74]
1000d80b  50                   PUSH EAX
1000d80c  e88fc4ffff           CALL 0x10009ca0
1000d811  83c404               ADD ESP,0x4
1000d814  8b4678               MOV EAX,dword ptr [ESI + 0x78]
1000d817  50                   PUSH EAX
1000d818  e883c4ffff           CALL 0x10009ca0
1000d81d  83c404               ADD ESP,0x4
1000d820  8b467c               MOV EAX,dword ptr [ESI + 0x7c]
1000d823  50                   PUSH EAX
1000d824  e877c4ffff           CALL 0x10009ca0
1000d829  83c404               ADD ESP,0x4
1000d82c  8b8680000000         MOV EAX,dword ptr [ESI + 0x80]
1000d832  50                   PUSH EAX
1000d833  e868c4ffff           CALL 0x10009ca0
1000d838  83c404               ADD ESP,0x4
1000d83b  8b8684000000         MOV EAX,dword ptr [ESI + 0x84]
1000d841  50                   PUSH EAX
1000d842  e859c4ffff           CALL 0x10009ca0
1000d847  83c404               ADD ESP,0x4
1000d84a  8b8688000000         MOV EAX,dword ptr [ESI + 0x88]
1000d850  50                   PUSH EAX
1000d851  e84ac4ffff           CALL 0x10009ca0
1000d856  83c404               ADD ESP,0x4
1000d859  8b868c000000         MOV EAX,dword ptr [ESI + 0x8c]
1000d85f  50                   PUSH EAX
1000d860  e83bc4ffff           CALL 0x10009ca0
1000d865  83c404               ADD ESP,0x4
1000d868  8b8690000000         MOV EAX,dword ptr [ESI + 0x90]
1000d86e  50                   PUSH EAX
1000d86f  e82cc4ffff           CALL 0x10009ca0
1000d874  83c404               ADD ESP,0x4
1000d877  8b8694000000         MOV EAX,dword ptr [ESI + 0x94]
1000d87d  50                   PUSH EAX
1000d87e  e81dc4ffff           CALL 0x10009ca0
1000d883  83c404               ADD ESP,0x4
1000d886  8b8698000000         MOV EAX,dword ptr [ESI + 0x98]
1000d88c  50                   PUSH EAX
1000d88d  e80ec4ffff           CALL 0x10009ca0
1000d892  83c404               ADD ESP,0x4
1000d895  8b869c000000         MOV EAX,dword ptr [ESI + 0x9c]
1000d89b  50                   PUSH EAX
1000d89c  e8ffc3ffff           CALL 0x10009ca0
1000d8a1  83c404               ADD ESP,0x4
1000d8a4  8b86a0000000         MOV EAX,dword ptr [ESI + 0xa0]
1000d8aa  50                   PUSH EAX
1000d8ab  e8f0c3ffff           CALL 0x10009ca0
1000d8b0  83c404               ADD ESP,0x4
1000d8b3  8b86a4000000         MOV EAX,dword ptr [ESI + 0xa4]
1000d8b9  50                   PUSH EAX
1000d8ba  e8e1c3ffff           CALL 0x10009ca0
1000d8bf  83c404               ADD ESP,0x4
1000d8c2  8b86a8000000         MOV EAX,dword ptr [ESI + 0xa8]
1000d8c8  50                   PUSH EAX
1000d8c9  e8d2c3ffff           CALL 0x10009ca0
1000d8ce  83c404               ADD ESP,0x4
1000d8d1  5e                   POP ESI
1000d8d2  c3                   RET
; undefined 13 bytes at 1000d8d3

; ==== FUNCTION storeTimeFmt entry=1000d8e0 sig=uint __cdecl storeTimeFmt(int param_1, int param_2)
1000d8e0  83ec0c               SUB ESP,0xc
1000d8e3  8d442408             LEA EAX,[ESP + 0x8]
1000d8e7  56                   PUSH ESI
1000d8e8  c744240c00000000     MOV dword ptr [ESP + 0xc],0x0
1000d8f0  c744240800000000     MOV dword ptr [ESP + 0x8],0x0
1000d8f8  57                   PUSH EDI
1000d8f9  50                   PUSH EAX
1000d8fa  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000d8fe  6a23                 PUSH 0x23
1000d900  57                   PUSH EDI
1000d901  6a00                 PUSH 0x0
1000d903  e8c8100000           CALL 0x1000e9d0
1000d908  83c410               ADD ESP,0x10
1000d90b  8bf0                 MOV ESI,EAX
1000d90d  8d44240c             LEA EAX,[ESP + 0xc]
1000d911  50                   PUSH EAX
1000d912  6a25                 PUSH 0x25
1000d914  57                   PUSH EDI
1000d915  6a00                 PUSH 0x0
1000d917  e8b4100000           CALL 0x1000e9d0
1000d91c  83c410               ADD ESP,0x10
1000d91f  0bf0                 OR ESI,EAX
1000d921  8d442408             LEA EAX,[ESP + 0x8]
1000d925  50                   PUSH EAX
1000d926  6a1e                 PUSH 0x1e
1000d928  57                   PUSH EDI
1000d929  6a01                 PUSH 0x1
1000d92b  e8a0100000           CALL 0x1000e9d0
1000d930  83c410               ADD ESP,0x10
1000d933  0bf0                 OR ESI,EAX
1000d935  7408                 JZ 0x1000d93f
1000d937  8bc6                 MOV EAX,ESI
1000d939  5f                   POP EDI
1000d93a  5e                   POP ESI
1000d93b  83c40c               ADD ESP,0xc
1000d93e  c3                   RET
1000d93f  8b7c241c             MOV EDI,dword ptr [ESP + 0x1c]
1000d943  6a0d                 PUSH 0xd
1000d945  e876c3ffff           CALL 0x10009cc0
1000d94a  83c404               ADD ESP,0x4
1000d94d  8bd0                 MOV EDX,EAX
1000d94f  8987a8000000         MOV dword ptr [EDI + 0xa8],EAX
1000d955  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000d95a  7410                 JZ 0x1000d96c
1000d95c  c60248               MOV byte ptr [EDX],0x48
1000d95f  42                   INC EDX
1000d960  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000d965  7414                 JZ 0x1000d97b
1000d967  c60248               MOV byte ptr [EDX],0x48
1000d96a  eb0e                 JMP 0x1000d97a
1000d96c  c60268               MOV byte ptr [EDX],0x68
1000d96f  42                   INC EDX
1000d970  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000d975  7404                 JZ 0x1000d97b
1000d977  c60268               MOV byte ptr [EDX],0x68
1000d97a  42                   INC EDX
1000d97b  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000d97f  803800               CMP byte ptr [EAX],0x0
1000d982  740b                 JZ 0x1000d98f
1000d984  8a08                 MOV CL,byte ptr [EAX]
1000d986  40                   INC EAX
1000d987  880a                 MOV byte ptr [EDX],CL
1000d989  42                   INC EDX
1000d98a  803800               CMP byte ptr [EAX],0x0
1000d98d  75f5                 JNZ 0x1000d984
1000d98f  c6026d               MOV byte ptr [EDX],0x6d
1000d992  42                   INC EDX
1000d993  837c240c00           CMP dword ptr [ESP + 0xc],0x0
1000d998  7404                 JZ 0x1000d99e
1000d99a  c6026d               MOV byte ptr [EDX],0x6d
1000d99d  42                   INC EDX
1000d99e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000d9a2  803800               CMP byte ptr [EAX],0x0
1000d9a5  740b                 JZ 0x1000d9b2
1000d9a7  8a08                 MOV CL,byte ptr [EAX]
1000d9a9  40                   INC EAX
1000d9aa  880a                 MOV byte ptr [EDX],CL
1000d9ac  42                   INC EDX
1000d9ad  803800               CMP byte ptr [EAX],0x0
1000d9b0  75f5                 JNZ 0x1000d9a7
1000d9b2  c60273               MOV byte ptr [EDX],0x73
1000d9b5  c6420173             MOV byte ptr [EDX + 0x1],0x73
1000d9b9  42                   INC EDX
1000d9ba  c6420100             MOV byte ptr [EDX + 0x1],0x0
1000d9be  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000d9c2  50                   PUSH EAX
1000d9c3  e8d8c2ffff           CALL 0x10009ca0
1000d9c8  83c404               ADD ESP,0x4
1000d9cb  8bc6                 MOV EAX,ESI
1000d9cd  5f                   POP EDI
1000d9ce  5e                   POP ESI
1000d9cf  83c40c               ADD ESP,0xc
1000d9d2  c3                   RET
; undefined 13 bytes at 1000d9d3

; ==== FUNCTION ___init_numeric entry=1000d9e0 sig=int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
1000d9e0  53                   PUSH EBX
1000d9e1  56                   PUSH ESI
1000d9e2  57                   PUSH EDI
1000d9e3  33f6                 XOR ESI,ESI
1000d9e5  33ff                 XOR EDI,EDI
1000d9e7  3935404e0110         CMP dword ptr [0x10014e40],ESI
1000d9ed  668b3d5a540110       MOV DI,word ptr [0x1001545a]
1000d9f4  0f8416010000         JZ 0x1000db10
1000d9fa  681c540110           PUSH 0x1001541c
1000d9ff  6a0e                 PUSH 0xe
1000da01  57                   PUSH EDI
1000da02  6a01                 PUSH 0x1
1000da04  e8c70f0000           CALL 0x1000e9d0
1000da09  83c410               ADD ESP,0x10
1000da0c  8bd8                 MOV EBX,EAX
1000da0e  6820540110           PUSH 0x10015420
1000da13  6a0f                 PUSH 0xf
1000da15  57                   PUSH EDI
1000da16  6a01                 PUSH 0x1
1000da18  e8b30f0000           CALL 0x1000e9d0
1000da1d  83c410               ADD ESP,0x10
1000da20  0bd8                 OR EBX,EAX
1000da22  6824540110           PUSH 0x10015424
1000da27  6a10                 PUSH 0x10
1000da29  57                   PUSH EDI
1000da2a  6a01                 PUSH 0x1
1000da2c  e89f0f0000           CALL 0x1000e9d0
1000da31  83c410               ADD ESP,0x10
1000da34  0bd8                 OR EBX,EAX
1000da36  a124540110           MOV EAX,[0x10015424]
1000da3b  50                   PUSH EAX
1000da3c  e8bf010000           CALL 0x1000dc00
1000da41  83c404               ADD ESP,0x4
1000da44  85db                 TEST EBX,EBX
1000da46  7445                 JZ 0x1000da8d
1000da48  a11c540110           MOV EAX,[0x1001541c]
1000da4d  50                   PUSH EAX
1000da4e  e84dc2ffff           CALL 0x10009ca0
1000da53  83c404               ADD ESP,0x4
1000da56  a120540110           MOV EAX,[0x10015420]
1000da5b  50                   PUSH EAX
1000da5c  e83fc2ffff           CALL 0x10009ca0
1000da61  83c404               ADD ESP,0x4
1000da64  a124540110           MOV EAX,[0x10015424]
1000da69  50                   PUSH EAX
1000da6a  e831c2ffff           CALL 0x10009ca0
1000da6f  83c404               ADD ESP,0x4
1000da72  b8ffffffff           MOV EAX,0xffffffff
1000da77  89351c540110         MOV dword ptr [0x1001541c],ESI
1000da7d  893520540110         MOV dword ptr [0x10015420],ESI
1000da83  5f                   POP EDI
1000da84  893524540110         MOV dword ptr [0x10015424],ESI
1000da8a  5e                   POP ESI
1000da8b  5b                   POP EBX
1000da8c  c3                   RET
1000da8d  a1505d0110           MOV EAX,[0x10015d50]
1000da92  8b00                 MOV EAX,dword ptr [EAX]
1000da94  3d185d0110           CMP EAX,0x10015d18
1000da99  742c                 JZ 0x1000dac7
1000da9b  50                   PUSH EAX
1000da9c  e8ffc1ffff           CALL 0x10009ca0
1000daa1  83c404               ADD ESP,0x4
1000daa4  a1505d0110           MOV EAX,[0x10015d50]
1000daa9  8b4804               MOV ECX,dword ptr [EAX + 0x4]
1000daac  51                   PUSH ECX
1000daad  e8eec1ffff           CALL 0x10009ca0
1000dab2  83c404               ADD ESP,0x4
1000dab5  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dabb  8b5108               MOV EDX,dword ptr [ECX + 0x8]
1000dabe  52                   PUSH EDX
1000dabf  e8dcc1ffff           CALL 0x10009ca0
1000dac4  83c404               ADD ESP,0x4
1000dac7  a11c540110           MOV EAX,[0x1001541c]
1000dacc  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dad2  8901                 MOV dword ptr [ECX],EAX
1000dad4  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dada  8b1520540110         MOV EDX,dword ptr [0x10015420]
1000dae0  895104               MOV dword ptr [ECX + 0x4],EDX
1000dae3  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dae9  a124540110           MOV EAX,[0x10015424]
1000daee  894108               MOV dword ptr [ECX + 0x8],EAX
1000daf1  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000daf7  5f                   POP EDI
1000daf8  5e                   POP ESI
1000daf9  8b01                 MOV EAX,dword ptr [ECX]
1000dafb  5b                   POP EBX
1000dafc  8a00                 MOV AL,byte ptr [EAX]
1000dafe  c705d848011001000000 MOV dword ptr [0x100148d8],0x1
1000db08  a2d4480110           MOV [0x100148d4],AL
1000db0d  33c0                 XOR EAX,EAX
1000db0f  c3                   RET
1000db10  a11c540110           MOV EAX,[0x1001541c]
1000db15  50                   PUSH EAX
1000db16  e885c1ffff           CALL 0x10009ca0
1000db1b  83c404               ADD ESP,0x4
1000db1e  a120540110           MOV EAX,[0x10015420]
1000db23  50                   PUSH EAX
1000db24  e877c1ffff           CALL 0x10009ca0
1000db29  83c404               ADD ESP,0x4
1000db2c  a124540110           MOV EAX,[0x10015424]
1000db31  33f6                 XOR ESI,ESI
1000db33  50                   PUSH EAX
1000db34  e867c1ffff           CALL 0x10009ca0
1000db39  83c404               ADD ESP,0x4
1000db3c  89351c540110         MOV dword ptr [0x1001541c],ESI
1000db42  893520540110         MOV dword ptr [0x10015420],ESI
1000db48  893524540110         MOV dword ptr [0x10015424],ESI
1000db4e  6a02                 PUSH 0x2
1000db50  e86bc1ffff           CALL 0x10009cc0
1000db55  83c404               ADD ESP,0x4
1000db58  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000db5e  8901                 MOV dword ptr [ECX],EAX
1000db60  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000db66  8b01                 MOV EAX,dword ptr [ECX]
1000db68  3bc6                 CMP EAX,ESI
1000db6a  7509                 JNZ 0x1000db75
1000db6c  b8ffffffff           MOV EAX,0xffffffff
1000db71  5f                   POP EDI
1000db72  5e                   POP ESI
1000db73  5b                   POP EBX
1000db74  c3                   RET
1000db75  668b0d30070110       MOV CX,word ptr [0x10010730]
1000db7c  6a02                 PUSH 0x2
1000db7e  668908               MOV word ptr [EAX],CX
1000db81  e83ac1ffff           CALL 0x10009cc0
1000db86  83c404               ADD ESP,0x4
1000db89  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000db8f  894104               MOV dword ptr [ECX + 0x4],EAX
1000db92  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000db98  8b4104               MOV EAX,dword ptr [ECX + 0x4]
1000db9b  85c0                 TEST EAX,EAX
1000db9d  7509                 JNZ 0x1000dba8
1000db9f  b8ffffffff           MOV EAX,0xffffffff
1000dba4  5f                   POP EDI
1000dba5  5e                   POP ESI
1000dba6  5b                   POP EBX
1000dba7  c3                   RET
1000dba8  6a02                 PUSH 0x2
1000dbaa  c60000               MOV byte ptr [EAX],0x0
1000dbad  e80ec1ffff           CALL 0x10009cc0
1000dbb2  83c404               ADD ESP,0x4
1000dbb5  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dbbb  894108               MOV dword ptr [ECX + 0x8],EAX
1000dbbe  8b0d505d0110         MOV ECX,dword ptr [0x10015d50]
1000dbc4  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000dbc7  85c0                 TEST EAX,EAX
1000dbc9  7509                 JNZ 0x1000dbd4
1000dbcb  b8ffffffff           MOV EAX,0xffffffff
1000dbd0  5f                   POP EDI
1000dbd1  5e                   POP ESI
1000dbd2  5b                   POP EBX
1000dbd3  c3                   RET
1000dbd4  c60000               MOV byte ptr [EAX],0x0
1000dbd7  a1505d0110           MOV EAX,[0x10015d50]
1000dbdc  5f                   POP EDI
1000dbdd  5e                   POP ESI
1000dbde  8b08                 MOV ECX,dword ptr [EAX]
1000dbe0  5b                   POP EBX
1000dbe1  33c0                 XOR EAX,EAX
1000dbe3  8a11                 MOV DL,byte ptr [ECX]
1000dbe5  c705d848011001000000 MOV dword ptr [0x100148d8],0x1
1000dbef  8815d4480110         MOV byte ptr [0x100148d4],DL
1000dbf5  c3                   RET
; undefined 10 bytes at 1000dbf6

; ==== FUNCTION fix_grouping entry=1000dc00 sig=undefined __cdecl fix_grouping(char * param_1)
1000dc00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000dc04  53                   PUSH EBX
1000dc05  803800               CMP byte ptr [EAX],0x0
1000dc08  743b                 JZ 0x1000dc45
1000dc0a  8a08                 MOV CL,byte ptr [EAX]
1000dc0c  80f930               CMP CL,0x30
1000dc0f  7c12                 JL 0x1000dc23
1000dc11  80f939               CMP CL,0x39
1000dc14  7f0d                 JG 0x1000dc23
1000dc16  80e930               SUB CL,0x30
1000dc19  8808                 MOV byte ptr [EAX],CL
1000dc1b  40                   INC EAX
1000dc1c  803800               CMP byte ptr [EAX],0x0
1000dc1f  75e9                 JNZ 0x1000dc0a
1000dc21  5b                   POP EBX
1000dc22  c3                   RET
1000dc23  80f93b               CMP CL,0x3b
1000dc26  7517                 JNZ 0x1000dc3f
1000dc28  8bd0                 MOV EDX,EAX
1000dc2a  8d4a01               LEA ECX,[EDX + 0x1]
1000dc2d  8a19                 MOV BL,byte ptr [ECX]
1000dc2f  881a                 MOV byte ptr [EDX],BL
1000dc31  8bd1                 MOV EDX,ECX
1000dc33  803900               CMP byte ptr [ECX],0x0
1000dc36  75f2                 JNZ 0x1000dc2a
1000dc38  803800               CMP byte ptr [EAX],0x0
1000dc3b  75cd                 JNZ 0x1000dc0a
1000dc3d  5b                   POP EBX
1000dc3e  c3                   RET
1000dc3f  40                   INC EAX
1000dc40  803800               CMP byte ptr [EAX],0x0
1000dc43  75c5                 JNZ 0x1000dc0a
1000dc45  5b                   POP EBX
1000dc46  c3                   RET
; undefined 9 bytes at 1000dc47

; ==== FUNCTION FUN_1000dc50 entry=1000dc50 sig=undefined4 __stdcall FUN_1000dc50(void)
1000dc50  833d3c4e011000       CMP dword ptr [0x10014e3c],0x0
1000dc57  56                   PUSH ESI
1000dc58  0f848c000000         JZ 0x1000dcea
1000dc5e  6a30                 PUSH 0x30
1000dc60  6a01                 PUSH 0x1
1000dc62  e8c9c1ffff           CALL 0x10009e30
1000dc67  83c408               ADD ESP,0x8
1000dc6a  8bf0                 MOV ESI,EAX
1000dc6c  85f6                 TEST ESI,ESI
1000dc6e  7507                 JNZ 0x1000dc77
1000dc70  b801000000           MOV EAX,0x1
1000dc75  5e                   POP ESI
1000dc76  c3                   RET
1000dc77  56                   PUSH ESI
1000dc78  e8c3000000           CALL 0x1000dd40
1000dc7d  83c404               ADD ESP,0x4
1000dc80  85c0                 TEST EAX,EAX
1000dc82  7419                 JZ 0x1000dc9d
1000dc84  56                   PUSH ESI
1000dc85  e856020000           CALL 0x1000dee0
1000dc8a  83c404               ADD ESP,0x4
1000dc8d  56                   PUSH ESI
1000dc8e  e80dc0ffff           CALL 0x10009ca0
1000dc93  83c404               ADD ESP,0x4
1000dc96  b801000000           MOV EAX,0x1
1000dc9b  5e                   POP ESI
1000dc9c  c3                   RET
1000dc9d  a1505d0110           MOV EAX,[0x10015d50]
1000dca2  8b08                 MOV ECX,dword ptr [EAX]
1000dca4  890e                 MOV dword ptr [ESI],ECX
1000dca6  a1505d0110           MOV EAX,[0x10015d50]
1000dcab  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000dcae  895604               MOV dword ptr [ESI + 0x4],EDX
1000dcb1  a1505d0110           MOV EAX,[0x10015d50]
1000dcb6  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000dcb9  894e08               MOV dword ptr [ESI + 0x8],ECX
1000dcbc  8b1528540110         MOV EDX,dword ptr [0x10015428]
1000dcc2  8935505d0110         MOV dword ptr [0x10015d50],ESI
1000dcc8  52                   PUSH EDX
1000dcc9  e812020000           CALL 0x1000dee0
1000dcce  83c404               ADD ESP,0x4
1000dcd1  8b0d28540110         MOV ECX,dword ptr [0x10015428]
1000dcd7  51                   PUSH ECX
1000dcd8  e8c3bfffff           CALL 0x10009ca0
1000dcdd  83c404               ADD ESP,0x4
1000dce0  33c0                 XOR EAX,EAX
1000dce2  893528540110         MOV dword ptr [0x10015428],ESI
1000dce8  5e                   POP ESI
1000dce9  c3                   RET
1000dcea  a1505d0110           MOV EAX,[0x10015d50]
1000dcef  8b08                 MOV ECX,dword ptr [EAX]
1000dcf1  890d205d0110         MOV dword ptr [0x10015d20],ECX
1000dcf7  8b5004               MOV EDX,dword ptr [EAX + 0x4]
1000dcfa  8915245d0110         MOV dword ptr [0x10015d24],EDX
1000dd00  8b1528540110         MOV EDX,dword ptr [0x10015428]
1000dd06  8b4808               MOV ECX,dword ptr [EAX + 0x8]
1000dd09  52                   PUSH EDX
1000dd0a  c705505d0110205d0110 MOV dword ptr [0x10015d50],0x10015d20
1000dd14  890d285d0110         MOV dword ptr [0x10015d28],ECX
1000dd1a  e8c1010000           CALL 0x1000dee0
1000dd1f  83c404               ADD ESP,0x4
1000dd22  8b0d28540110         MOV ECX,dword ptr [0x10015428]
1000dd28  51                   PUSH ECX
1000dd29  e872bfffff           CALL 0x10009ca0
1000dd2e  83c404               ADD ESP,0x4
1000dd31  33c0                 XOR EAX,EAX
1000dd33  c7052854011000000000 MOV dword ptr [0x10015428],0x0
1000dd3d  5e                   POP ESI
1000dd3e  c3                   RET
; undefined 1 bytes at 1000dd3f

; ==== FUNCTION FUN_1000dd40 entry=1000dd40 sig=uint __cdecl FUN_1000dd40(int param_1)
1000dd40  53                   PUSH EBX
1000dd41  56                   PUSH ESI
1000dd42  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000dd46  57                   PUSH EDI
1000dd47  55                   PUSH EBP
1000dd48  33ff                 XOR EDI,EDI
1000dd4a  668b3d54540110       MOV DI,word ptr [0x10015454]
1000dd51  85f6                 TEST ESI,ESI
1000dd53  750a                 JNZ 0x1000dd5f
1000dd55  b8ffffffff           MOV EAX,0xffffffff
1000dd5a  5d                   POP EBP
1000dd5b  5f                   POP EDI
1000dd5c  5e                   POP ESI
1000dd5d  5b                   POP EBX
1000dd5e  c3                   RET
1000dd5f  8d460c               LEA EAX,[ESI + 0xc]
1000dd62  50                   PUSH EAX
1000dd63  6a15                 PUSH 0x15
1000dd65  57                   PUSH EDI
1000dd66  6a01                 PUSH 0x1
1000dd68  e8630c0000           CALL 0x1000e9d0
1000dd6d  83c410               ADD ESP,0x10
1000dd70  8bd8                 MOV EBX,EAX
1000dd72  8d4610               LEA EAX,[ESI + 0x10]
1000dd75  50                   PUSH EAX
1000dd76  6a14                 PUSH 0x14
1000dd78  57                   PUSH EDI
1000dd79  6a01                 PUSH 0x1
1000dd7b  e8500c0000           CALL 0x1000e9d0
1000dd80  83c410               ADD ESP,0x10
1000dd83  0bd8                 OR EBX,EAX
1000dd85  8d4614               LEA EAX,[ESI + 0x14]
1000dd88  50                   PUSH EAX
1000dd89  6a16                 PUSH 0x16
1000dd8b  57                   PUSH EDI
1000dd8c  6a01                 PUSH 0x1
1000dd8e  e83d0c0000           CALL 0x1000e9d0
1000dd93  83c410               ADD ESP,0x10
1000dd96  0bd8                 OR EBX,EAX
1000dd98  8d4618               LEA EAX,[ESI + 0x18]
1000dd9b  50                   PUSH EAX
1000dd9c  6a17                 PUSH 0x17
1000dd9e  57                   PUSH EDI
1000dd9f  8d6e1c               LEA EBP,[ESI + 0x1c]
1000dda2  6a01                 PUSH 0x1
1000dda4  e8270c0000           CALL 0x1000e9d0
1000dda9  83c410               ADD ESP,0x10
1000ddac  0bd8                 OR EBX,EAX
1000ddae  55                   PUSH EBP
1000ddaf  6a18                 PUSH 0x18
1000ddb1  57                   PUSH EDI
1000ddb2  6a01                 PUSH 0x1
1000ddb4  e8170c0000           CALL 0x1000e9d0
1000ddb9  83c410               ADD ESP,0x10
1000ddbc  0bd8                 OR EBX,EAX
1000ddbe  8b4500               MOV EAX,dword ptr [EBP]
1000ddc1  50                   PUSH EAX
1000ddc2  e8c9000000           CALL 0x1000de90
1000ddc7  83c404               ADD ESP,0x4
1000ddca  8d4620               LEA EAX,[ESI + 0x20]
1000ddcd  50                   PUSH EAX
1000ddce  6a50                 PUSH 0x50
1000ddd0  57                   PUSH EDI
1000ddd1  6a01                 PUSH 0x1
1000ddd3  e8f80b0000           CALL 0x1000e9d0
1000ddd8  83c410               ADD ESP,0x10
1000dddb  0bd8                 OR EBX,EAX
1000dddd  8d4624               LEA EAX,[ESI + 0x24]
1000dde0  50                   PUSH EAX
1000dde1  6a51                 PUSH 0x51
1000dde3  57                   PUSH EDI
1000dde4  6a01                 PUSH 0x1
1000dde6  e8e50b0000           CALL 0x1000e9d0
1000ddeb  83c410               ADD ESP,0x10
1000ddee  0bd8                 OR EBX,EAX
1000ddf0  8d4628               LEA EAX,[ESI + 0x28]
1000ddf3  50                   PUSH EAX
1000ddf4  6a1a                 PUSH 0x1a
1000ddf6  57                   PUSH EDI
1000ddf7  6a00                 PUSH 0x0
1000ddf9  e8d20b0000           CALL 0x1000e9d0
1000ddfe  83c410               ADD ESP,0x10
1000de01  0bd8                 OR EBX,EAX
1000de03  8d4629               LEA EAX,[ESI + 0x29]
1000de06  50                   PUSH EAX
1000de07  6a19                 PUSH 0x19
1000de09  57                   PUSH EDI
1000de0a  6a00                 PUSH 0x0
1000de0c  e8bf0b0000           CALL 0x1000e9d0
1000de11  83c410               ADD ESP,0x10
1000de14  0bd8                 OR EBX,EAX
1000de16  8d462a               LEA EAX,[ESI + 0x2a]
1000de19  50                   PUSH EAX
1000de1a  6a54                 PUSH 0x54
1000de1c  57                   PUSH EDI
1000de1d  6a00                 PUSH 0x0
1000de1f  e8ac0b0000           CALL 0x1000e9d0
1000de24  83c410               ADD ESP,0x10
1000de27  0bd8                 OR EBX,EAX
1000de29  8d462b               LEA EAX,[ESI + 0x2b]
1000de2c  50                   PUSH EAX
1000de2d  6a55                 PUSH 0x55
1000de2f  57                   PUSH EDI
1000de30  6a00                 PUSH 0x0
1000de32  e8990b0000           CALL 0x1000e9d0
1000de37  83c410               ADD ESP,0x10
1000de3a  0bd8                 OR EBX,EAX
1000de3c  8d462c               LEA EAX,[ESI + 0x2c]
1000de3f  50                   PUSH EAX
1000de40  6a56                 PUSH 0x56
1000de42  57                   PUSH EDI
1000de43  6a00                 PUSH 0x0
1000de45  e8860b0000           CALL 0x1000e9d0
1000de4a  83c410               ADD ESP,0x10
1000de4d  0bd8                 OR EBX,EAX
1000de4f  8d462d               LEA EAX,[ESI + 0x2d]
1000de52  50                   PUSH EAX
1000de53  6a57                 PUSH 0x57
1000de55  57                   PUSH EDI
1000de56  6a00                 PUSH 0x0
1000de58  e8730b0000           CALL 0x1000e9d0
1000de5d  83c410               ADD ESP,0x10
1000de60  0bd8                 OR EBX,EAX
1000de62  8d462e               LEA EAX,[ESI + 0x2e]
1000de65  50                   PUSH EAX
1000de66  6a52                 PUSH 0x52
1000de68  57                   PUSH EDI
1000de69  83c62f               ADD ESI,0x2f
1000de6c  6a00                 PUSH 0x0
1000de6e  e85d0b0000           CALL 0x1000e9d0
1000de73  83c410               ADD ESP,0x10
1000de76  0bd8                 OR EBX,EAX
1000de78  56                   PUSH ESI
1000de79  6a53                 PUSH 0x53
1000de7b  57                   PUSH EDI
1000de7c  6a00                 PUSH 0x0
1000de7e  e84d0b0000           CALL 0x1000e9d0
1000de83  83c410               ADD ESP,0x10
1000de86  0bd8                 OR EBX,EAX
1000de88  8bc3                 MOV EAX,EBX
1000de8a  5d                   POP EBP
1000de8b  5f                   POP EDI
1000de8c  5e                   POP ESI
1000de8d  5b                   POP EBX
1000de8e  c3                   RET
; undefined 1 bytes at 1000de8f

; ==== FUNCTION FUN_1000de90 entry=1000de90 sig=undefined __cdecl FUN_1000de90(char * param_1)
1000de90  8b542404             MOV EDX,dword ptr [ESP + 0x4]
1000de94  53                   PUSH EBX
1000de95  803a00               CMP byte ptr [EDX],0x0
1000de98  7437                 JZ 0x1000ded1
1000de9a  8a02                 MOV AL,byte ptr [EDX]
1000de9c  3c30                 CMP AL,0x30
1000de9e  7c10                 JL 0x1000deb0
1000dea0  3c39                 CMP AL,0x39
1000dea2  7f0c                 JG 0x1000deb0
1000dea4  2c30                 SUB AL,0x30
1000dea6  8802                 MOV byte ptr [EDX],AL
1000dea8  42                   INC EDX
1000dea9  803a00               CMP byte ptr [EDX],0x0
1000deac  75ec                 JNZ 0x1000de9a
1000deae  5b                   POP EBX
1000deaf  c3                   RET
1000deb0  3c3b                 CMP AL,0x3b
1000deb2  7517                 JNZ 0x1000decb
1000deb4  8bc2                 MOV EAX,EDX
1000deb6  8d4801               LEA ECX,[EAX + 0x1]
1000deb9  8a19                 MOV BL,byte ptr [ECX]
1000debb  8818                 MOV byte ptr [EAX],BL
1000debd  8bc1                 MOV EAX,ECX
1000debf  803900               CMP byte ptr [ECX],0x0
1000dec2  75f2                 JNZ 0x1000deb6
1000dec4  803a00               CMP byte ptr [EDX],0x0
1000dec7  75d1                 JNZ 0x1000de9a
1000dec9  5b                   POP EBX
1000deca  c3                   RET
1000decb  42                   INC EDX
1000decc  803a00               CMP byte ptr [EDX],0x0
1000decf  75c9                 JNZ 0x1000de9a
1000ded1  5b                   POP EBX
1000ded2  c3                   RET
; undefined 13 bytes at 1000ded3

; ==== FUNCTION FUN_1000dee0 entry=1000dee0 sig=undefined __cdecl FUN_1000dee0(int param_1)
1000dee0  56                   PUSH ESI
1000dee1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000dee5  85f6                 TEST ESI,ESI
1000dee7  745b                 JZ 0x1000df44
1000dee9  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000deec  3d1c5d0110           CMP EAX,0x10015d1c
1000def1  7451                 JZ 0x1000df44
1000def3  50                   PUSH EAX
1000def4  e8a7bdffff           CALL 0x10009ca0
1000def9  83c404               ADD ESP,0x4
1000defc  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000deff  50                   PUSH EAX
1000df00  e89bbdffff           CALL 0x10009ca0
1000df05  83c404               ADD ESP,0x4
1000df08  8b4614               MOV EAX,dword ptr [ESI + 0x14]
1000df0b  50                   PUSH EAX
1000df0c  e88fbdffff           CALL 0x10009ca0
1000df11  83c404               ADD ESP,0x4
1000df14  8b4618               MOV EAX,dword ptr [ESI + 0x18]
1000df17  50                   PUSH EAX
1000df18  e883bdffff           CALL 0x10009ca0
1000df1d  83c404               ADD ESP,0x4
1000df20  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000df23  50                   PUSH EAX
1000df24  e877bdffff           CALL 0x10009ca0
1000df29  83c404               ADD ESP,0x4
1000df2c  8b4620               MOV EAX,dword ptr [ESI + 0x20]
1000df2f  50                   PUSH EAX
1000df30  e86bbdffff           CALL 0x10009ca0
1000df35  83c404               ADD ESP,0x4
1000df38  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000df3b  50                   PUSH EAX
1000df3c  e85fbdffff           CALL 0x10009ca0
1000df41  83c404               ADD ESP,0x4
1000df44  5e                   POP ESI
1000df45  c3                   RET
; undefined 10 bytes at 1000df46

; ==== FUNCTION ___init_ctype entry=1000df50 sig=int __cdecl ___init_ctype(threadlocinfo * _LocInfo)
1000df50  83ec18               SUB ESP,0x18
1000df53  53                   PUSH EBX
1000df54  56                   PUSH ESI
1000df55  57                   PUSH EDI
1000df56  55                   PUSH EBP
1000df57  33ff                 XOR EDI,EDI
1000df59  897c2410             MOV dword ptr [ESP + 0x10],EDI
1000df5d  393d384e0110         CMP dword ptr [0x10014e38],EDI
1000df63  0f8452020000         JZ 0x1000e1bb
1000df69  393d484e0110         CMP dword ptr [0x10014e48],EDI
1000df6f  7521                 JNZ 0x1000df92
1000df71  68484e0110           PUSH 0x10014e48
1000df76  33c0                 XOR EAX,EAX
1000df78  66a14c540110         MOV AX,[0x1001544c]
1000df7e  6a0b                 PUSH 0xb
1000df80  50                   PUSH EAX
1000df81  57                   PUSH EDI
1000df82  e8490a0000           CALL 0x1000e9d0
1000df87  83c410               ADD ESP,0x10
1000df8a  85c0                 TEST EAX,EAX
1000df8c  0f85ec010000         JNZ 0x1000e17e
1000df92  6802020000           PUSH 0x202
1000df97  e824bdffff           CALL 0x10009cc0
1000df9c  83c404               ADD ESP,0x4
1000df9f  8bf0                 MOV ESI,EAX
1000dfa1  6802020000           PUSH 0x202
1000dfa6  e815bdffff           CALL 0x10009cc0
1000dfab  83c404               ADD ESP,0x4
1000dfae  8be8                 MOV EBP,EAX
1000dfb0  6801010000           PUSH 0x101
1000dfb5  e806bdffff           CALL 0x10009cc0
1000dfba  83c404               ADD ESP,0x4
1000dfbd  8bf8                 MOV EDI,EAX
1000dfbf  6802020000           PUSH 0x202
1000dfc4  e8f7bcffff           CALL 0x10009cc0
1000dfc9  89442414             MOV dword ptr [ESP + 0x14],EAX
1000dfcd  83c404               ADD ESP,0x4
1000dfd0  85f6                 TEST ESI,ESI
1000dfd2  0f84ae010000         JZ 0x1000e186
1000dfd8  85ed                 TEST EBP,EBP
1000dfda  0f84a6010000         JZ 0x1000e186
1000dfe0  85ff                 TEST EDI,EDI
1000dfe2  0f849e010000         JZ 0x1000e186
1000dfe8  85c0                 TEST EAX,EAX
1000dfea  0f8496010000         JZ 0x1000e186
1000dff0  8bcf                 MOV ECX,EDI
1000dff2  33c0                 XOR EAX,EAX
1000dff4  8801                 MOV byte ptr [ECX],AL
1000dff6  41                   INC ECX
1000dff7  40                   INC EAX
1000dff8  3d00010000           CMP EAX,0x100
1000dffd  7cf5                 JL 0x1000dff4
1000dfff  8d442414             LEA EAX,[ESP + 0x14]
1000e003  8b0d484e0110         MOV ECX,dword ptr [0x10014e48]
1000e009  50                   PUSH EAX
1000e00a  51                   PUSH ECX
1000e00b  ff1524210210         CALL dword ptr [0x10022124]
1000e011  85c0                 TEST EAX,EAX
1000e013  0f846d010000         JZ 0x1000e186
1000e019  837c241402           CMP dword ptr [ESP + 0x14],0x2
1000e01e  0f8762010000         JA 0x1000e186
1000e024  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000e028  25ffff0000           AND EAX,0xffff
1000e02d  a3d0480110           MOV [0x100148d0],EAX
1000e032  83f801               CMP EAX,0x1
1000e035  7e34                 JLE 0x1000e06b
1000e037  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000e03c  8d5c241a             LEA EBX,[ESP + 0x1a]
1000e040  7429                 JZ 0x1000e06b
1000e042  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000e045  84d2                 TEST DL,DL
1000e047  7422                 JZ 0x1000e06b
1000e049  33c0                 XOR EAX,EAX
1000e04b  33c9                 XOR ECX,ECX
1000e04d  8a03                 MOV AL,byte ptr [EBX]
1000e04f  8aca                 MOV CL,DL
1000e051  3bc8                 CMP ECX,EAX
1000e053  7c0e                 JL 0x1000e063
1000e055  c6043800             MOV byte ptr [EAX + EDI*0x1],0x0
1000e059  40                   INC EAX
1000e05a  33c9                 XOR ECX,ECX
1000e05c  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000e05f  3bc8                 CMP ECX,EAX
1000e061  7df2                 JGE 0x1000e055
1000e063  83c302               ADD EBX,0x2
1000e066  803b00               CMP byte ptr [EBX],0x0
1000e069  75d7                 JNZ 0x1000e042
1000e06b  6a00                 PUSH 0x0
1000e06d  8d4602               LEA EAX,[ESI + 0x2]
1000e070  6a00                 PUSH 0x0
1000e072  50                   PUSH EAX
1000e073  6800010000           PUSH 0x100
1000e078  57                   PUSH EDI
1000e079  6a01                 PUSH 0x1
1000e07b  e8c0d4ffff           CALL 0x1000b540
1000e080  83c418               ADD ESP,0x18
1000e083  85c0                 TEST EAX,EAX
1000e085  0f84fb000000         JZ 0x1000e186
1000e08b  66c7060000           MOV word ptr [ESI],0x0
1000e090  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000e094  33c0                 XOR EAX,EAX
1000e096  668901               MOV word ptr [ECX],AX
1000e099  83c102               ADD ECX,0x2
1000e09c  40                   INC EAX
1000e09d  3d00010000           CMP EAX,0x100
1000e0a2  7cf2                 JL 0x1000e096
1000e0a4  6a00                 PUSH 0x0
1000e0a6  8d4502               LEA EAX,[EBP + 0x2]
1000e0a9  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000e0ad  6a00                 PUSH 0x0
1000e0af  50                   PUSH EAX
1000e0b0  6800010000           PUSH 0x100
1000e0b5  51                   PUSH ECX
1000e0b6  6a01                 PUSH 0x1
1000e0b8  e8c3d2ffff           CALL 0x1000b380
1000e0bd  83c418               ADD ESP,0x18
1000e0c0  85c0                 TEST EAX,EAX
1000e0c2  0f84be000000         JZ 0x1000e186
1000e0c8  66c745000000         MOV word ptr [EBP],0x0
1000e0ce  833dd048011001       CMP dword ptr [0x100148d0],0x1
1000e0d5  7e3c                 JLE 0x1000e113
1000e0d7  807c241a00           CMP byte ptr [ESP + 0x1a],0x0
1000e0dc  8d5c241a             LEA EBX,[ESP + 0x1a]
1000e0e0  7431                 JZ 0x1000e113
1000e0e2  8a5301               MOV DL,byte ptr [EBX + 0x1]
1000e0e5  84d2                 TEST DL,DL
1000e0e7  742a                 JZ 0x1000e113
1000e0e9  33c0                 XOR EAX,EAX
1000e0eb  33c9                 XOR ECX,ECX
1000e0ed  8a03                 MOV AL,byte ptr [EBX]
1000e0ef  8aca                 MOV CL,DL
1000e0f1  3bc8                 CMP ECX,EAX
1000e0f3  7c16                 JL 0x1000e10b
1000e0f5  8d544602             LEA EDX,[ESI + EAX*0x2 + 0x2]
1000e0f9  66c7020080           MOV word ptr [EDX],0x8000
1000e0fe  83c202               ADD EDX,0x2
1000e101  40                   INC EAX
1000e102  33c9                 XOR ECX,ECX
1000e104  8a4b01               MOV CL,byte ptr [EBX + 0x1]
1000e107  3bc8                 CMP ECX,EAX
1000e109  7dee                 JGE 0x1000e0f9
1000e10b  83c302               ADD EBX,0x2
1000e10e  803b00               CMP byte ptr [EBX],0x0
1000e111  75cf                 JNZ 0x1000e0e2
1000e113  8d4602               LEA EAX,[ESI + 0x2]
1000e116  8d4d02               LEA ECX,[EBP + 0x2]
1000e119  a3e0480110           MOV [0x100148e0],EAX
1000e11e  890de4480110         MOV dword ptr [0x100148e4],ECX
1000e124  833d2c54011000       CMP dword ptr [0x1001542c],0x0
1000e12b  740e                 JZ 0x1000e13b
1000e12d  a12c540110           MOV EAX,[0x1001542c]
1000e132  50                   PUSH EAX
1000e133  e868bbffff           CALL 0x10009ca0
1000e138  83c404               ADD ESP,0x4
1000e13b  833d3054011000       CMP dword ptr [0x10015430],0x0
1000e142  89352c540110         MOV dword ptr [0x1001542c],ESI
1000e148  740e                 JZ 0x1000e158
1000e14a  a130540110           MOV EAX,[0x10015430]
1000e14f  50                   PUSH EAX
1000e150  e84bbbffff           CALL 0x10009ca0
1000e155  83c404               ADD ESP,0x4
1000e158  57                   PUSH EDI
1000e159  892d30540110         MOV dword ptr [0x10015430],EBP
1000e15f  e83cbbffff           CALL 0x10009ca0
1000e164  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000e168  83c404               ADD ESP,0x4
1000e16b  50                   PUSH EAX
1000e16c  e82fbbffff           CALL 0x10009ca0
1000e171  83c404               ADD ESP,0x4
1000e174  33c0                 XOR EAX,EAX
1000e176  5d                   POP EBP
1000e177  5f                   POP EDI
1000e178  5e                   POP ESI
1000e179  5b                   POP EBX
1000e17a  83c418               ADD ESP,0x18
1000e17d  c3                   RET
1000e17e  8b742414             MOV ESI,dword ptr [ESP + 0x14]
1000e182  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
1000e186  56                   PUSH ESI
1000e187  e814bbffff           CALL 0x10009ca0
1000e18c  83c404               ADD ESP,0x4
1000e18f  55                   PUSH EBP
1000e190  e80bbbffff           CALL 0x10009ca0
1000e195  83c404               ADD ESP,0x4
1000e198  57                   PUSH EDI
1000e199  e802bbffff           CALL 0x10009ca0
1000e19e  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000e1a2  83c404               ADD ESP,0x4
1000e1a5  50                   PUSH EAX
1000e1a6  e8f5baffff           CALL 0x10009ca0
1000e1ab  83c404               ADD ESP,0x4
1000e1ae  b801000000           MOV EAX,0x1
1000e1b3  5d                   POP EBP
1000e1b4  5f                   POP EDI
1000e1b5  5e                   POP ESI
1000e1b6  5b                   POP EBX
1000e1b7  83c418               ADD ESP,0x18
1000e1ba  c3                   RET
1000e1bb  b8ea480110           MOV EAX,0x100148ea
1000e1c0  8b0d2c540110         MOV ECX,dword ptr [0x1001542c]
1000e1c6  51                   PUSH ECX
1000e1c7  a3e0480110           MOV [0x100148e0],EAX
1000e1cc  a3e4480110           MOV [0x100148e4],EAX
1000e1d1  e8cabaffff           CALL 0x10009ca0
1000e1d6  83c404               ADD ESP,0x4
1000e1d9  8b0d30540110         MOV ECX,dword ptr [0x10015430]
1000e1df  51                   PUSH ECX
1000e1e0  e8bbbaffff           CALL 0x10009ca0
1000e1e5  83c404               ADD ESP,0x4
1000e1e8  33c0                 XOR EAX,EAX
1000e1ea  a32c540110           MOV [0x1001542c],EAX
1000e1ef  a330540110           MOV [0x10015430],EAX
1000e1f4  5d                   POP EBP
1000e1f5  5f                   POP EDI
1000e1f6  5e                   POP ESI
1000e1f7  5b                   POP EBX
1000e1f8  83c418               ADD ESP,0x18
1000e1fb  c3                   RET
; undefined 4 bytes at 1000e1fc

; ==== FUNCTION FUN_1000e200 entry=1000e200 sig=undefined4 __stdcall FUN_1000e200(void)
1000e200  33c0                 XOR EAX,EAX
1000e202  c3                   RET
; undefined 13 bytes at 1000e203

; ==== FUNCTION _strcspn entry=1000e210 sig=size_t __cdecl _strcspn(char * _Str, char * _Control)
1000e210  55                   PUSH EBP
1000e211  8bec                 MOV EBP,ESP
1000e213  56                   PUSH ESI
1000e214  33c0                 XOR EAX,EAX
1000e216  50                   PUSH EAX
1000e217  50                   PUSH EAX
1000e218  50                   PUSH EAX
1000e219  50                   PUSH EAX
1000e21a  50                   PUSH EAX
1000e21b  50                   PUSH EAX
1000e21c  50                   PUSH EAX
1000e21d  50                   PUSH EAX
1000e21e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000e221  2e8bc0               MOV EAX,EAX
1000e224  8a02                 MOV AL,byte ptr [EDX]
1000e226  0ac0                 OR AL,AL
1000e228  7407                 JZ 0x1000e231
1000e22a  42                   INC EDX
1000e22b  0fab0424             BTS [ESP],EAX
1000e22f  ebf3                 JMP 0x1000e224
1000e231  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000e234  83c9ff               OR ECX,0xffffffff
1000e237  90                   NOP
1000e238  41                   INC ECX
1000e239  8a06                 MOV AL,byte ptr [ESI]
1000e23b  0ac0                 OR AL,AL
1000e23d  7407                 JZ 0x1000e246
1000e23f  46                   INC ESI
1000e240  0fa30424             BT [ESP],EAX
1000e244  73f2                 JNC 0x1000e238
1000e246  8bc1                 MOV EAX,ECX
1000e248  83c420               ADD ESP,0x20
1000e24b  5e                   POP ESI
1000e24c  c9                   LEAVE
1000e24d  c3                   RET
; undefined 2 bytes at 1000e24e

; ==== FUNCTION _strncmp entry=1000e250 sig=int __cdecl _strncmp(char * _Str1, char * _Str2, size_t _MaxCount)
1000e250  55                   PUSH EBP
1000e251  8bec                 MOV EBP,ESP
1000e253  57                   PUSH EDI
1000e254  56                   PUSH ESI
1000e255  53                   PUSH EBX
1000e256  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
1000e259  e326                 JECXZ 0x1000e281
1000e25b  8bd9                 MOV EBX,ECX
1000e25d  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000e260  8bf7                 MOV ESI,EDI
1000e262  33c0                 XOR EAX,EAX
1000e264  f2ae                 SCASB.REPNE ES:EDI
1000e266  f7d9                 NEG ECX
1000e268  03cb                 ADD ECX,EBX
1000e26a  8bfe                 MOV EDI,ESI
1000e26c  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000e26f  f3a6                 CMPSB.REPE ES:EDI,ESI
1000e271  8a46ff               MOV AL,byte ptr [ESI + -0x1]
1000e274  33c9                 XOR ECX,ECX
1000e276  3a47ff               CMP AL,byte ptr [EDI + -0x1]
1000e279  7704                 JA 0x1000e27f
1000e27b  7404                 JZ 0x1000e281
1000e27d  49                   DEC ECX
1000e27e  49                   DEC ECX
1000e27f  f7d1                 NOT ECX
1000e281  8bc1                 MOV EAX,ECX
1000e283  5b                   POP EBX
1000e284  5e                   POP ESI
1000e285  5f                   POP EDI
1000e286  c9                   LEAVE
1000e287  c3                   RET
; undefined 8 bytes at 1000e288

; ==== FUNCTION _strpbrk entry=1000e290 sig=char * __cdecl _strpbrk(char * _Str, char * _Control)
1000e290  55                   PUSH EBP
1000e291  8bec                 MOV EBP,ESP
1000e293  56                   PUSH ESI
1000e294  33c0                 XOR EAX,EAX
1000e296  50                   PUSH EAX
1000e297  50                   PUSH EAX
1000e298  50                   PUSH EAX
1000e299  50                   PUSH EAX
1000e29a  50                   PUSH EAX
1000e29b  50                   PUSH EAX
1000e29c  50                   PUSH EAX
1000e29d  50                   PUSH EAX
1000e29e  8b550c               MOV EDX,dword ptr [EBP + 0xc]
1000e2a1  2e8bc0               MOV EAX,EAX
1000e2a4  8a02                 MOV AL,byte ptr [EDX]
1000e2a6  0ac0                 OR AL,AL
1000e2a8  7407                 JZ 0x1000e2b1
1000e2aa  42                   INC EDX
1000e2ab  0fab0424             BTS [ESP],EAX
1000e2af  ebf3                 JMP 0x1000e2a4
1000e2b1  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000e2b4  8a06                 MOV AL,byte ptr [ESI]
1000e2b6  0ac0                 OR AL,AL
1000e2b8  740a                 JZ 0x1000e2c4
1000e2ba  46                   INC ESI
1000e2bb  0fa30424             BT [ESP],EAX
1000e2bf  73f3                 JNC 0x1000e2b4
1000e2c1  8d46ff               LEA EAX,[ESI + -0x1]
1000e2c4  83c420               ADD ESP,0x20
1000e2c7  5e                   POP ESI
1000e2c8  c9                   LEAVE
1000e2c9  c3                   RET
; undefined 6 bytes at 1000e2ca

; ==== FUNCTION FUN_1000e2d0 entry=1000e2d0 sig=undefined __cdecl FUN_1000e2d0(int * param_1, int * param_2)
1000e2d0  83ec1c               SUB ESP,0x1c
1000e2d3  53                   PUSH EBX
1000e2d4  56                   PUSH ESI
1000e2d5  8b742428             MOV ESI,dword ptr [ESP + 0x28]
1000e2d9  57                   PUSH EDI
1000e2da  668b4e0a             MOV CX,word ptr [ESI + 0xa]
1000e2de  55                   PUSH EBP
1000e2df  33ff                 XOR EDI,EDI
1000e2e1  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000e2e5  668b520a             MOV DX,word ptr [EDX + 0xa]
1000e2e9  897c2414             MOV dword ptr [ESP + 0x14],EDI
1000e2ed  668bc2               MOV AX,DX
1000e2f0  897c2418             MOV dword ptr [ESP + 0x18],EDI
1000e2f4  6633c1               XOR AX,CX
1000e2f7  897c241c             MOV dword ptr [ESP + 0x1c],EDI
1000e2fb  66250080             AND AX,0x8000
1000e2ff  6681e1ff7f           AND CX,0x7fff
1000e304  6681e2ff7f           AND DX,0x7fff
1000e309  6689442410           MOV word ptr [ESP + 0x10],AX
1000e30e  8d0411               LEA EAX,[ECX + EDX*0x1]
1000e311  6689442412           MOV word ptr [ESP + 0x12],AX
1000e316  6681f9ff7f           CMP CX,0x7fff
1000e31b  0f832b020000         JNC 0x1000e54c
1000e321  6681faff7f           CMP DX,0x7fff
1000e326  0f8320020000         JNC 0x1000e54c
1000e32c  663dfdbf             CMP AX,0xbffd
1000e330  0f8716020000         JA 0x1000e54c
1000e336  663dbf3f             CMP AX,0x3fbf
1000e33a  7710                 JA 0x1000e34c
1000e33c  5d                   POP EBP
1000e33d  897e08               MOV dword ptr [ESI + 0x8],EDI
1000e340  897e04               MOV dword ptr [ESI + 0x4],EDI
1000e343  893e                 MOV dword ptr [ESI],EDI
1000e345  5f                   POP EDI
1000e346  5e                   POP ESI
1000e347  5b                   POP EBX
1000e348  83c41c               ADD ESP,0x1c
1000e34b  c3                   RET
1000e34c  6685c9               TEST CX,CX
1000e34f  7527                 JNZ 0x1000e378
1000e351  66ff442412           INC word ptr [ESP + 0x12]
1000e356  f74608ffffff7f       TEST dword ptr [ESI + 0x8],0x7fffffff
1000e35d  7519                 JNZ 0x1000e378
1000e35f  837e0400             CMP dword ptr [ESI + 0x4],0x0
1000e363  7513                 JNZ 0x1000e378
1000e365  833e00               CMP dword ptr [ESI],0x0
1000e368  750e                 JNZ 0x1000e378
1000e36a  66c7460a0000         MOV word ptr [ESI + 0xa],0x0
1000e370  5d                   POP EBP
1000e371  5f                   POP EDI
1000e372  5e                   POP ESI
1000e373  5b                   POP EBX
1000e374  83c41c               ADD ESP,0x1c
1000e377  c3                   RET
1000e378  33c0                 XOR EAX,EAX
1000e37a  6685d2               TEST DX,DX
1000e37d  752b                 JNZ 0x1000e3aa
1000e37f  66ff442412           INC word ptr [ESP + 0x12]
1000e384  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000e388  f74208ffffff7f       TEST dword ptr [EDX + 0x8],0x7fffffff
1000e38f  7519                 JNZ 0x1000e3aa
1000e391  394204               CMP dword ptr [EDX + 0x4],EAX
1000e394  7514                 JNZ 0x1000e3aa
1000e396  3902                 CMP dword ptr [EDX],EAX
1000e398  7510                 JNZ 0x1000e3aa
1000e39a  5d                   POP EBP
1000e39b  894608               MOV dword ptr [ESI + 0x8],EAX
1000e39e  5f                   POP EDI
1000e39f  894604               MOV dword ptr [ESI + 0x4],EAX
1000e3a2  8906                 MOV dword ptr [ESI],EAX
1000e3a4  5e                   POP ESI
1000e3a5  5b                   POP EBX
1000e3a6  83c41c               ADD ESP,0x1c
1000e3a9  c3                   RET
1000e3aa  33c0                 XOR EAX,EAX
1000e3ac  89442424             MOV dword ptr [ESP + 0x24],EAX
1000e3b0  89442420             MOV dword ptr [ESP + 0x20],EAX
1000e3b4  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000e3b8  bb08000000           MOV EBX,0x8
1000e3bd  03ff                 ADD EDI,EDI
1000e3bf  b805000000           MOV EAX,0x5
1000e3c4  2b442420             SUB EAX,dword ptr [ESP + 0x20]
1000e3c8  89442428             MOV dword ptr [ESP + 0x28],EAX
1000e3cc  85c0                 TEST EAX,EAX
1000e3ce  7e42                 JLE 0x1000e412
1000e3d0  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e3d4  8d6c0414             LEA EBP,[ESP + EAX*0x1 + 0x14]
1000e3d8  33c9                 XOR ECX,ECX
1000e3da  8b542434             MOV EDX,dword ptr [ESP + 0x34]
1000e3de  668b0c13             MOV CX,word ptr [EBX + EDX*0x1]
1000e3e2  33c0                 XOR EAX,EAX
1000e3e4  668b0437             MOV AX,word ptr [EDI + ESI*0x1]
1000e3e8  55                   PUSH EBP
1000e3e9  0fafc8               IMUL ECX,EAX
1000e3ec  51                   PUSH ECX
1000e3ed  8b5500               MOV EDX,dword ptr [EBP]
1000e3f0  52                   PUSH EDX
1000e3f1  e8ead4ffff           CALL 0x1000b8e0
1000e3f6  83c40c               ADD ESP,0xc
1000e3f9  85c0                 TEST EAX,EAX
1000e3fb  7409                 JZ 0x1000e406
1000e3fd  8b442424             MOV EAX,dword ptr [ESP + 0x24]
1000e401  66ff440418           INC word ptr [ESP + EAX*0x1 + 0x18]
1000e406  83c702               ADD EDI,0x2
1000e409  83eb02               SUB EBX,0x2
1000e40c  ff4c2428             DEC dword ptr [ESP + 0x28]
1000e410  75c6                 JNZ 0x1000e3d8
1000e412  8344242402           ADD dword ptr [ESP + 0x24],0x2
1000e417  ff442420             INC dword ptr [ESP + 0x20]
1000e41b  837c242005           CMP dword ptr [ESP + 0x20],0x5
1000e420  7c92                 JL 0x1000e3b4
1000e422  66816c2412fe3f       SUB word ptr [ESP + 0x12],0x3ffe
1000e429  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000e42f  7e2d                 JLE 0x1000e45e
1000e431  bf00000080           MOV EDI,0x80000000
1000e436  857c241c             TEST dword ptr [ESP + 0x1c],EDI
1000e43a  751a                 JNZ 0x1000e456
1000e43c  8d442414             LEA EAX,[ESP + 0x14]
1000e440  50                   PUSH EAX
1000e441  e83ad5ffff           CALL 0x1000b980
1000e446  66ff4c2416           DEC word ptr [ESP + 0x16]
1000e44b  83c404               ADD ESP,0x4
1000e44e  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000e454  7fe0                 JG 0x1000e436
1000e456  66837c241200         CMP word ptr [ESP + 0x12],0x0
1000e45c  7f45                 JG 0x1000e4a3
1000e45e  66ff4c2412           DEC word ptr [ESP + 0x12]
1000e463  7931                 JNS 0x1000e496
1000e465  668b7c2412           MOV DI,word ptr [ESP + 0x12]
1000e46a  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000e46e  66f7df               NEG DI
1000e471  66017c2412           ADD word ptr [ESP + 0x12],DI
1000e476  bd01000000           MOV EBP,0x1
1000e47b  66856c2414           TEST word ptr [ESP + 0x14],BP
1000e480  7401                 JZ 0x1000e483
1000e482  43                   INC EBX
1000e483  8d442414             LEA EAX,[ESP + 0x14]
1000e487  50                   PUSH EAX
1000e488  e833d5ffff           CALL 0x1000b9c0
1000e48d  83c404               ADD ESP,0x4
1000e490  664f                 DEC DI
1000e492  75e7                 JNZ 0x1000e47b
1000e494  eb04                 JMP 0x1000e49a
1000e496  8b5c2414             MOV EBX,dword ptr [ESP + 0x14]
1000e49a  85db                 TEST EBX,EBX
1000e49c  7405                 JZ 0x1000e4a3
1000e49e  804c241401           OR byte ptr [ESP + 0x14],0x1
1000e4a3  b800800000           MOV EAX,0x8000
1000e4a8  6639442414           CMP word ptr [ESP + 0x14],AX
1000e4ad  763e                 JBE 0x1000e4ed
1000e4af  837c2416ff           CMP dword ptr [ESP + 0x16],-0x1
1000e4b4  7533                 JNZ 0x1000e4e9
1000e4b6  33c9                 XOR ECX,ECX
1000e4b8  894c2416             MOV dword ptr [ESP + 0x16],ECX
1000e4bc  837c241aff           CMP dword ptr [ESP + 0x1a],-0x1
1000e4c1  7520                 JNZ 0x1000e4e3
1000e4c3  894c241a             MOV dword ptr [ESP + 0x1a],ECX
1000e4c7  66817c241effff       CMP word ptr [ESP + 0x1e],0xffff
1000e4ce  750c                 JNZ 0x1000e4dc
1000e4d0  668944241e           MOV word ptr [ESP + 0x1e],AX
1000e4d5  66ff442412           INC word ptr [ESP + 0x12]
1000e4da  eb11                 JMP 0x1000e4ed
1000e4dc  66ff44241e           INC word ptr [ESP + 0x1e]
1000e4e1  eb0a                 JMP 0x1000e4ed
1000e4e3  ff44241a             INC dword ptr [ESP + 0x1a]
1000e4e7  eb04                 JMP 0x1000e4ed
1000e4e9  ff442416             INC dword ptr [ESP + 0x16]
1000e4ed  66817c2412ff7f       CMP word ptr [ESP + 0x12],0x7fff
1000e4f4  722a                 JC 0x1000e520
1000e4f6  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000e4fd  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000e503  1bc0                 SBB EAX,EAX
1000e505  5d                   POP EBP
1000e506  2500000080           AND EAX,0x80000000
1000e50b  5f                   POP EDI
1000e50c  2d00800000           SUB EAX,0x8000
1000e511  c70600000000         MOV dword ptr [ESI],0x0
1000e517  894608               MOV dword ptr [ESI + 0x8],EAX
1000e51a  5e                   POP ESI
1000e51b  5b                   POP EBX
1000e51c  83c41c               ADD ESP,0x1c
1000e51f  c3                   RET
1000e520  668b442416           MOV AX,word ptr [ESP + 0x16]
1000e525  8b4c2418             MOV ECX,dword ptr [ESP + 0x18]
1000e529  668906               MOV word ptr [ESI],AX
1000e52c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000e530  668b442412           MOV AX,word ptr [ESP + 0x12]
1000e535  894e02               MOV dword ptr [ESI + 0x2],ECX
1000e538  660b442410           OR AX,word ptr [ESP + 0x10]
1000e53d  895606               MOV dword ptr [ESI + 0x6],EDX
1000e540  6689460a             MOV word ptr [ESI + 0xa],AX
1000e544  5d                   POP EBP
1000e545  5f                   POP EDI
1000e546  5e                   POP ESI
1000e547  5b                   POP EBX
1000e548  83c41c               ADD ESP,0x1c
1000e54b  c3                   RET
1000e54c  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000e553  66837c241001         CMP word ptr [ESP + 0x10],0x1
1000e559  1bc0                 SBB EAX,EAX
1000e55b  5d                   POP EBP
1000e55c  2500000080           AND EAX,0x80000000
1000e561  5f                   POP EDI
1000e562  2d00800000           SUB EAX,0x8000
1000e567  c70600000000         MOV dword ptr [ESI],0x0
1000e56d  894608               MOV dword ptr [ESI + 0x8],EAX
1000e570  5e                   POP ESI
1000e571  5b                   POP EBX
1000e572  83c41c               ADD ESP,0x1c
1000e575  c3                   RET
; undefined 10 bytes at 1000e576

; ==== FUNCTION ___multtenpow12 entry=1000e580 sig=undefined __cdecl ___multtenpow12(int * param_1, uint param_2, int param_3)
1000e580  83ec0c               SUB ESP,0xc
1000e583  53                   PUSH EBX
1000e584  56                   PUSH ESI
1000e585  57                   PUSH EDI
1000e586  be005d0110           MOV ESI,0x10015d00
1000e58b  8b7c2420             MOV EDI,dword ptr [ESP + 0x20]
1000e58f  85ff                 TEST EDI,EDI
1000e591  7461                 JZ 0x1000e5f4
1000e593  7d07                 JGE 0x1000e59c
1000e595  f7df                 NEG EDI
1000e597  be605e0110           MOV ESI,0x10015e60
1000e59c  837c242400           CMP dword ptr [ESP + 0x24],0x0
1000e5a1  8b5c241c             MOV EBX,dword ptr [ESP + 0x1c]
1000e5a5  7505                 JNZ 0x1000e5ac
1000e5a7  66c7030000           MOV word ptr [EBX],0x0
1000e5ac  85ff                 TEST EDI,EDI
1000e5ae  7444                 JZ 0x1000e5f4
1000e5b0  83c654               ADD ESI,0x54
1000e5b3  8bc7                 MOV EAX,EDI
1000e5b5  c1ff03               SAR EDI,0x3
1000e5b8  83e007               AND EAX,0x7
1000e5bb  85c0                 TEST EAX,EAX
1000e5bd  7431                 JZ 0x1000e5f0
1000e5bf  8d0440               LEA EAX,[EAX + EAX*0x2]
1000e5c2  8d1486               LEA EDX,[ESI + EAX*0x4]
1000e5c5  66813a0080           CMP word ptr [EDX],0x8000
1000e5ca  721a                 JC 0x1000e5e6
1000e5cc  8d4c240c             LEA ECX,[ESP + 0xc]
1000e5d0  8b02                 MOV EAX,dword ptr [EDX]
1000e5d2  8901                 MOV dword ptr [ECX],EAX
1000e5d4  8b4204               MOV EAX,dword ptr [EDX + 0x4]
1000e5d7  894104               MOV dword ptr [ECX + 0x4],EAX
1000e5da  8b5208               MOV EDX,dword ptr [EDX + 0x8]
1000e5dd  895108               MOV dword ptr [ECX + 0x8],EDX
1000e5e0  8bd1                 MOV EDX,ECX
1000e5e2  ff4c240e             DEC dword ptr [ESP + 0xe]
1000e5e6  52                   PUSH EDX
1000e5e7  53                   PUSH EBX
1000e5e8  e8e3fcffff           CALL 0x1000e2d0
1000e5ed  83c408               ADD ESP,0x8
1000e5f0  85ff                 TEST EDI,EDI
1000e5f2  75bc                 JNZ 0x1000e5b0
1000e5f4  5f                   POP EDI
1000e5f5  5e                   POP ESI
1000e5f6  5b                   POP EBX
1000e5f7  83c40c               ADD ESP,0xc
1000e5fa  c3                   RET
; undefined 5 bytes at 1000e5fb

; ==== FUNCTION _fclose entry=1000e600 sig=int __cdecl _fclose(FILE * _File)
1000e600  56                   PUSH ESI
1000e601  57                   PUSH EDI
1000e602  bfffffffff           MOV EDI,0xffffffff
1000e607  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000e60b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000e60f  740c                 JZ 0x1000e61d
1000e611  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000e618  8bc7                 MOV EAX,EDI
1000e61a  5f                   POP EDI
1000e61b  5e                   POP ESI
1000e61c  c3                   RET
1000e61d  56                   PUSH ESI
1000e61e  e85d94ffff           CALL 0x10007a80
1000e623  83c404               ADD ESP,0x4
1000e626  56                   PUSH ESI
1000e627  e814000000           CALL 0x1000e640
1000e62c  83c404               ADD ESP,0x4
1000e62f  8bf8                 MOV EDI,EAX
1000e631  56                   PUSH ESI
1000e632  e8b994ffff           CALL 0x10007af0
1000e637  83c404               ADD ESP,0x4
1000e63a  8bc7                 MOV EAX,EDI
1000e63c  5f                   POP EDI
1000e63d  5e                   POP ESI
1000e63e  c3                   RET
; undefined 1 bytes at 1000e63f

; ==== FUNCTION __fclose_lk entry=1000e640 sig=int __cdecl __fclose_lk(FILE * param_1)
1000e640  56                   PUSH ESI
1000e641  57                   PUSH EDI
1000e642  bfffffffff           MOV EDI,0xffffffff
1000e647  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000e64b  f6460c83             TEST byte ptr [ESI + 0xc],0x83
1000e64f  7442                 JZ 0x1000e693
1000e651  56                   PUSH ESI
1000e652  e869e0ffff           CALL 0x1000c6c0
1000e657  83c404               ADD ESP,0x4
1000e65a  8bf8                 MOV EDI,EAX
1000e65c  56                   PUSH ESI
1000e65d  e86e090000           CALL 0x1000efd0
1000e662  83c404               ADD ESP,0x4
1000e665  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000e668  50                   PUSH EAX
1000e669  e862080000           CALL 0x1000eed0
1000e66e  83c404               ADD ESP,0x4
1000e671  85c0                 TEST EAX,EAX
1000e673  7d07                 JGE 0x1000e67c
1000e675  bfffffffff           MOV EDI,0xffffffff
1000e67a  eb17                 JMP 0x1000e693
1000e67c  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
1000e67f  85c0                 TEST EAX,EAX
1000e681  7410                 JZ 0x1000e693
1000e683  50                   PUSH EAX
1000e684  e817b6ffff           CALL 0x10009ca0
1000e689  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
1000e690  83c404               ADD ESP,0x4
1000e693  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
1000e69a  8bc7                 MOV EAX,EDI
1000e69c  5f                   POP EDI
1000e69d  5e                   POP ESI
1000e69e  c3                   RET
; undefined 1 bytes at 1000e69f

; ==== FUNCTION __commit entry=1000e6a0 sig=int __cdecl __commit(int _FileHandle)
1000e6a0  53                   PUSH EBX
1000e6a1  56                   PUSH ESI
1000e6a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000e6a6  57                   PUSH EDI
1000e6a7  3b35701c0210         CMP ESI,dword ptr [0x10021c70]
1000e6ad  737f                 JNC 0x1000e72e
1000e6af  8bc6                 MOV EAX,ESI
1000e6b1  83e0e7               AND EAX,0xffffffe7
1000e6b4  c1f803               SAR EAX,0x3
1000e6b7  8d98701b0210         LEA EBX,[EAX + 0x10021b70]
1000e6bd  8bc6                 MOV EAX,ESI
1000e6bf  83e01f               AND EAX,0x1f
1000e6c2  8b0b                 MOV ECX,dword ptr [EBX]
1000e6c4  c1e002               SHL EAX,0x2
1000e6c7  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000e6ca  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000e6cf  745d                 JZ 0x1000e72e
1000e6d1  56                   PUSH ESI
1000e6d2  e8290a0000           CALL 0x1000f100
1000e6d7  83c404               ADD ESP,0x4
1000e6da  8b03                 MOV EAX,dword ptr [EBX]
1000e6dc  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
1000e6e1  742c                 JZ 0x1000e70f
1000e6e3  56                   PUSH ESI
1000e6e4  bf00000000           MOV EDI,0x0
1000e6e9  e8c2090000           CALL 0x1000f0b0
1000e6ee  83c404               ADD ESP,0x4
1000e6f1  50                   PUSH EAX
1000e6f2  ff15cc210210         CALL dword ptr [0x100221cc]
1000e6f8  85c0                 TEST EAX,EAX
1000e6fa  7508                 JNZ 0x1000e704
1000e6fc  ff1570210210         CALL dword ptr [0x10022170]
1000e702  8bf8                 MOV EDI,EAX
1000e704  85ff                 TEST EDI,EDI
1000e706  7417                 JZ 0x1000e71f
1000e708  e853ebffff           CALL 0x1000d260
1000e70d  8938                 MOV dword ptr [EAX],EDI
1000e70f  bfffffffff           MOV EDI,0xffffffff
1000e714  e837ebffff           CALL 0x1000d250
1000e719  c70009000000         MOV dword ptr [EAX],0x9
1000e71f  56                   PUSH ESI
1000e720  e84b0a0000           CALL 0x1000f170
1000e725  83c404               ADD ESP,0x4
1000e728  8bc7                 MOV EAX,EDI
1000e72a  5f                   POP EDI
1000e72b  5e                   POP ESI
1000e72c  5b                   POP EBX
1000e72d  c3                   RET
1000e72e  e81debffff           CALL 0x1000d250
1000e733  5f                   POP EDI
1000e734  c70009000000         MOV dword ptr [EAX],0x9
1000e73a  b8ffffffff           MOV EAX,0xffffffff
1000e73f  5e                   POP ESI
1000e740  5b                   POP EBX
1000e741  c3                   RET
; undefined 14 bytes at 1000e742

; ==== FUNCTION __write entry=1000e750 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
1000e750  56                   PUSH ESI
1000e751  57                   PUSH EDI
1000e752  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000e756  3935701c0210         CMP dword ptr [0x10021c70],ESI
1000e75c  764c                 JBE 0x1000e7aa
1000e75e  8bc6                 MOV EAX,ESI
1000e760  8bce                 MOV ECX,ESI
1000e762  83e0e7               AND EAX,0xffffffe7
1000e765  83e11f               AND ECX,0x1f
1000e768  c1f803               SAR EAX,0x3
1000e76b  c1e102               SHL ECX,0x2
1000e76e  8b90701b0210         MOV EDX,dword ptr [EAX + 0x10021b70]
1000e774  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000e777  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000e77c  742c                 JZ 0x1000e7aa
1000e77e  56                   PUSH ESI
1000e77f  e87c090000           CALL 0x1000f100
1000e784  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e788  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000e78c  83c404               ADD ESP,0x4
1000e78f  50                   PUSH EAX
1000e790  51                   PUSH ECX
1000e791  56                   PUSH ESI
1000e792  e839000000           CALL 0x1000e7d0
1000e797  83c40c               ADD ESP,0xc
1000e79a  8bf8                 MOV EDI,EAX
1000e79c  56                   PUSH ESI
1000e79d  e8ce090000           CALL 0x1000f170
1000e7a2  83c404               ADD ESP,0x4
1000e7a5  8bc7                 MOV EAX,EDI
1000e7a7  5f                   POP EDI
1000e7a8  5e                   POP ESI
1000e7a9  c3                   RET
1000e7aa  e8a1eaffff           CALL 0x1000d250
1000e7af  c70009000000         MOV dword ptr [EAX],0x9
1000e7b5  e8a6eaffff           CALL 0x1000d260
1000e7ba  5f                   POP EDI
1000e7bb  c70000000000         MOV dword ptr [EAX],0x0
1000e7c1  b8ffffffff           MOV EAX,0xffffffff
1000e7c6  5e                   POP ESI
1000e7c7  c3                   RET
; undefined 8 bytes at 1000e7c8

; ==== FUNCTION FUN_1000e7d0 entry=1000e7d0 sig=int __cdecl FUN_1000e7d0(uint param_1, char * param_2, uint param_3)
1000e7d0  81ec18040000         SUB ESP,0x418
1000e7d6  53                   PUSH EBX
1000e7d7  56                   PUSH ESI
1000e7d8  57                   PUSH EDI
1000e7d9  33db                 XOR EBX,EBX
1000e7db  895c241c             MOV dword ptr [ESP + 0x1c],EBX
1000e7df  55                   PUSH EBP
1000e7e0  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
1000e7e7  3beb                 CMP EBP,EBX
1000e7e9  750d                 JNZ 0x1000e7f8
1000e7eb  33c0                 XOR EAX,EAX
1000e7ed  5d                   POP EBP
1000e7ee  5f                   POP EDI
1000e7ef  5e                   POP ESI
1000e7f0  5b                   POP EBX
1000e7f1  81c418040000         ADD ESP,0x418
1000e7f7  c3                   RET
1000e7f8  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000e7ff  8bc2                 MOV EAX,EDX
1000e801  83e0e7               AND EAX,0xffffffe7
1000e804  c1f803               SAR EAX,0x3
1000e807  05701b0210           ADD EAX,0x10021b70
1000e80c  89442418             MOV dword ptr [ESP + 0x18],EAX
1000e810  8bc2                 MOV EAX,EDX
1000e812  83e01f               AND EAX,0x1f
1000e815  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000e819  c1e002               SHL EAX,0x2
1000e81c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000e81f  8b06                 MOV EAX,dword ptr [ESI]
1000e821  894c241c             MOV dword ptr [ESP + 0x1c],ECX
1000e825  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000e82a  740d                 JZ 0x1000e839
1000e82c  6a02                 PUSH 0x2
1000e82e  6a00                 PUSH 0x0
1000e830  52                   PUSH EDX
1000e831  e86a090000           CALL 0x1000f1a0
1000e836  83c40c               ADD ESP,0xc
1000e839  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e83d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e841  0308                 ADD ECX,dword ptr [EAX]
1000e843  f6410480             TEST byte ptr [ECX + 0x4],0x80
1000e847  0f8488000000         JZ 0x1000e8d5
1000e84d  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000e855  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
1000e85c  8bc7                 MOV EAX,EDI
1000e85e  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000e865  3bc5                 CMP EAX,EBP
1000e867  0f83a1000000         JNC 0x1000e90e
1000e86d  8d742424             LEA ESI,[ESP + 0x24]
1000e871  8bc7                 MOV EAX,EDI
1000e873  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
1000e87a  3bc5                 CMP EAX,EBP
1000e87c  731e                 JNC 0x1000e89c
1000e87e  8a07                 MOV AL,byte ptr [EDI]
1000e880  47                   INC EDI
1000e881  3c0a                 CMP AL,0xa
1000e883  7505                 JNZ 0x1000e88a
1000e885  c6060d               MOV byte ptr [ESI],0xd
1000e888  43                   INC EBX
1000e889  46                   INC ESI
1000e88a  8806                 MOV byte ptr [ESI],AL
1000e88c  46                   INC ESI
1000e88d  8bc6                 MOV EAX,ESI
1000e88f  8d4c2424             LEA ECX,[ESP + 0x24]
1000e893  2bc1                 SUB EAX,ECX
1000e895  3d00040000           CMP EAX,0x400
1000e89a  7cd5                 JL 0x1000e871
1000e89c  8d442424             LEA EAX,[ESP + 0x24]
1000e8a0  6a00                 PUSH 0x0
1000e8a2  2bf0                 SUB ESI,EAX
1000e8a4  8d4c2428             LEA ECX,[ESP + 0x28]
1000e8a8  8d442418             LEA EAX,[ESP + 0x18]
1000e8ac  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
1000e8b0  50                   PUSH EAX
1000e8b1  56                   PUSH ESI
1000e8b2  51                   PUSH ECX
1000e8b3  8b02                 MOV EAX,dword ptr [EDX]
1000e8b5  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
1000e8b9  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000e8bc  52                   PUSH EDX
1000e8bd  ff15ac210210         CALL dword ptr [0x100221ac]
1000e8c3  85c0                 TEST EAX,EAX
1000e8c5  743d                 JZ 0x1000e904
1000e8c7  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000e8cb  01442420             ADD dword ptr [ESP + 0x20],EAX
1000e8cf  3bf0                 CMP ESI,EAX
1000e8d1  7e89                 JLE 0x1000e85c
1000e8d3  eb39                 JMP 0x1000e90e
1000e8d5  8d442414             LEA EAX,[ESP + 0x14]
1000e8d9  6a00                 PUSH 0x0
1000e8db  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
1000e8e2  50                   PUSH EAX
1000e8e3  55                   PUSH EBP
1000e8e4  8b09                 MOV ECX,dword ptr [ECX]
1000e8e6  52                   PUSH EDX
1000e8e7  51                   PUSH ECX
1000e8e8  ff15ac210210         CALL dword ptr [0x100221ac]
1000e8ee  85c0                 TEST EAX,EAX
1000e8f0  7412                 JZ 0x1000e904
1000e8f2  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000e8fa  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000e8fe  89442420             MOV dword ptr [ESP + 0x20],EAX
1000e902  eb0a                 JMP 0x1000e90e
1000e904  ff1570210210         CALL dword ptr [0x10022170]
1000e90a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000e90e  837c242000           CMP dword ptr [ESP + 0x20],0x0
1000e913  0f85a1000000         JNZ 0x1000e9ba
1000e919  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000e91e  744a                 JZ 0x1000e96a
1000e920  837c241005           CMP dword ptr [ESP + 0x10],0x5
1000e925  7526                 JNZ 0x1000e94d
1000e927  e824e9ffff           CALL 0x1000d250
1000e92c  c70009000000         MOV dword ptr [EAX],0x9
1000e932  e829e9ffff           CALL 0x1000d260
1000e937  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000e93b  5d                   POP EBP
1000e93c  5f                   POP EDI
1000e93d  8908                 MOV dword ptr [EAX],ECX
1000e93f  b8ffffffff           MOV EAX,0xffffffff
1000e944  5e                   POP ESI
1000e945  5b                   POP EBX
1000e946  81c418040000         ADD ESP,0x418
1000e94c  c3                   RET
1000e94d  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000e951  51                   PUSH ECX
1000e952  e879e8ffff           CALL 0x1000d1d0
1000e957  83c404               ADD ESP,0x4
1000e95a  b8ffffffff           MOV EAX,0xffffffff
1000e95f  5d                   POP EBP
1000e960  5f                   POP EDI
1000e961  5e                   POP ESI
1000e962  5b                   POP EBX
1000e963  81c418040000         ADD ESP,0x418
1000e969  c3                   RET
1000e96a  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000e96e  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000e972  8b10                 MOV EDX,dword ptr [EAX]
1000e974  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
1000e979  7419                 JZ 0x1000e994
1000e97b  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
1000e982  80381a               CMP byte ptr [EAX],0x1a
1000e985  750d                 JNZ 0x1000e994
1000e987  33c0                 XOR EAX,EAX
1000e989  5d                   POP EBP
1000e98a  5f                   POP EDI
1000e98b  5e                   POP ESI
1000e98c  5b                   POP EBX
1000e98d  81c418040000         ADD ESP,0x418
1000e993  c3                   RET
1000e994  e8b7e8ffff           CALL 0x1000d250
1000e999  c7001c000000         MOV dword ptr [EAX],0x1c
1000e99f  e8bce8ffff           CALL 0x1000d260
1000e9a4  5d                   POP EBP
1000e9a5  c70000000000         MOV dword ptr [EAX],0x0
1000e9ab  b8ffffffff           MOV EAX,0xffffffff
1000e9b0  5f                   POP EDI
1000e9b1  5e                   POP ESI
1000e9b2  5b                   POP EBX
1000e9b3  81c418040000         ADD ESP,0x418
1000e9b9  c3                   RET
1000e9ba  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000e9be  5d                   POP EBP
1000e9bf  2bc3                 SUB EAX,EBX
1000e9c1  5f                   POP EDI
1000e9c2  5e                   POP ESI
1000e9c3  5b                   POP EBX
1000e9c4  81c418040000         ADD ESP,0x418
1000e9ca  c3                   RET
; undefined 5 bytes at 1000e9cb

; ==== FUNCTION ___getlocaleinfo entry=1000e9d0 sig=int __cdecl ___getlocaleinfo(_locale_t _Locale, int _Lc_type, LPCWSTR _LocaleName, LCTYPE _FieldType, void * _Address)
1000e9d0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000e9d4  81ec80000000         SUB ESP,0x80
1000e9da  83f801               CMP EAX,0x1
1000e9dd  53                   PUSH EBX
1000e9de  56                   PUSH ESI
1000e9df  57                   PUSH EDI
1000e9e0  55                   PUSH EBP
1000e9e1  0f85dd000000         JNZ 0x1000eac4
1000e9e7  8d7c2410             LEA EDI,[ESP + 0x10]
1000e9eb  33db                 XOR EBX,EBX
1000e9ed  8d442410             LEA EAX,[ESP + 0x10]
1000e9f1  53                   PUSH EBX
1000e9f2  8b8c24a0000000       MOV ECX,dword ptr [ESP + 0xa0]
1000e9f9  6880000000           PUSH 0x80
1000e9fe  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000ea05  50                   PUSH EAX
1000ea06  51                   PUSH ECX
1000ea07  56                   PUSH ESI
1000ea08  e8b3020000           CALL 0x1000ecc0
1000ea0d  83c414               ADD ESP,0x14
1000ea10  85c0                 TEST EAX,EAX
1000ea12  7556                 JNZ 0x1000ea6a
1000ea14  ff1570210210         CALL dword ptr [0x10022170]
1000ea1a  83f87a               CMP EAX,0x7a
1000ea1d  0f8584000000         JNZ 0x1000eaa7
1000ea23  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000ea2a  53                   PUSH EBX
1000ea2b  53                   PUSH EBX
1000ea2c  53                   PUSH EBX
1000ea2d  50                   PUSH EAX
1000ea2e  56                   PUSH ESI
1000ea2f  e88c020000           CALL 0x1000ecc0
1000ea34  83c414               ADD ESP,0x14
1000ea37  8be8                 MOV EBP,EAX
1000ea39  3beb                 CMP EBP,EBX
1000ea3b  746a                 JZ 0x1000eaa7
1000ea3d  55                   PUSH EBP
1000ea3e  e87db2ffff           CALL 0x10009cc0
1000ea43  83c404               ADD ESP,0x4
1000ea46  8bf8                 MOV EDI,EAX
1000ea48  3bfb                 CMP EDI,EBX
1000ea4a  745b                 JZ 0x1000eaa7
1000ea4c  bb01000000           MOV EBX,0x1
1000ea51  6a00                 PUSH 0x0
1000ea53  8b8424a0000000       MOV EAX,dword ptr [ESP + 0xa0]
1000ea5a  55                   PUSH EBP
1000ea5b  57                   PUSH EDI
1000ea5c  50                   PUSH EAX
1000ea5d  56                   PUSH ESI
1000ea5e  e85d020000           CALL 0x1000ecc0
1000ea63  83c414               ADD ESP,0x14
1000ea66  85c0                 TEST EAX,EAX
1000ea68  743d                 JZ 0x1000eaa7
1000ea6a  50                   PUSH EAX
1000ea6b  8be8                 MOV EBP,EAX
1000ea6d  e84eb2ffff           CALL 0x10009cc0
1000ea72  8bb424a4000000       MOV ESI,dword ptr [ESP + 0xa4]
1000ea79  83c404               ADD ESP,0x4
1000ea7c  85c0                 TEST EAX,EAX
1000ea7e  8906                 MOV dword ptr [ESI],EAX
1000ea80  7425                 JZ 0x1000eaa7
1000ea82  55                   PUSH EBP
1000ea83  57                   PUSH EDI
1000ea84  50                   PUSH EAX
1000ea85  e8a6b4ffff           CALL 0x10009f30
1000ea8a  83c40c               ADD ESP,0xc
1000ea8d  85db                 TEST EBX,EBX
1000ea8f  7409                 JZ 0x1000ea9a
1000ea91  57                   PUSH EDI
1000ea92  e809b2ffff           CALL 0x10009ca0
1000ea97  83c404               ADD ESP,0x4
1000ea9a  33c0                 XOR EAX,EAX
1000ea9c  5d                   POP EBP
1000ea9d  5f                   POP EDI
1000ea9e  5e                   POP ESI
1000ea9f  5b                   POP EBX
1000eaa0  81c480000000         ADD ESP,0x80
1000eaa6  c3                   RET
1000eaa7  85db                 TEST EBX,EBX
1000eaa9  7409                 JZ 0x1000eab4
1000eaab  57                   PUSH EDI
1000eaac  e8efb1ffff           CALL 0x10009ca0
1000eab1  83c404               ADD ESP,0x4
1000eab4  b8ffffffff           MOV EAX,0xffffffff
1000eab9  5d                   POP EBP
1000eaba  5f                   POP EDI
1000eabb  5e                   POP ESI
1000eabc  5b                   POP EBX
1000eabd  81c480000000         ADD ESP,0x80
1000eac3  c3                   RET
1000eac4  85c0                 TEST EAX,EAX
1000eac6  0f85aa000000         JNZ 0x1000eb76
1000eacc  8b84249c000000       MOV EAX,dword ptr [ESP + 0x9c]
1000ead3  6a00                 PUSH 0x0
1000ead5  8bb4249c000000       MOV ESI,dword ptr [ESP + 0x9c]
1000eadc  6a04                 PUSH 0x4
1000eade  6868950110           PUSH 0x10019568
1000eae3  50                   PUSH EAX
1000eae4  56                   PUSH ESI
1000eae5  e8a6000000           CALL 0x1000eb90
1000eaea  83c414               ADD ESP,0x14
1000eaed  85c0                 TEST EAX,EAX
1000eaef  7510                 JNZ 0x1000eb01
1000eaf1  b8ffffffff           MOV EAX,0xffffffff
1000eaf6  5d                   POP EBP
1000eaf7  5f                   POP EDI
1000eaf8  5e                   POP ESI
1000eaf9  5b                   POP EBX
1000eafa  81c480000000         ADD ESP,0x80
1000eb00  c3                   RET
1000eb01  8bb424a0000000       MOV ESI,dword ptr [ESP + 0xa0]
1000eb08  bf68950110           MOV EDI,0x10019568
1000eb0d  bb01000000           MOV EBX,0x1
1000eb12  c60600               MOV byte ptr [ESI],0x0
1000eb15  8a07                 MOV AL,byte ptr [EDI]
1000eb17  391dd0480110         CMP dword ptr [0x100148d0],EBX
1000eb1d  88442410             MOV byte ptr [ESP + 0x10],AL
1000eb21  7e13                 JLE 0x1000eb36
1000eb23  6a04                 PUSH 0x4
1000eb25  33c0                 XOR EAX,EAX
1000eb27  8a442414             MOV AL,byte ptr [ESP + 0x14]
1000eb2b  50                   PUSH EAX
1000eb2c  e81fa7ffff           CALL 0x10009250
1000eb31  83c408               ADD ESP,0x8
1000eb34  eb13                 JMP 0x1000eb49
1000eb36  33c9                 XOR ECX,ECX
1000eb38  8b15e0480110         MOV EDX,dword ptr [0x100148e0]
1000eb3e  8ac8                 MOV CL,AL
1000eb40  33c0                 XOR EAX,EAX
1000eb42  668b044a             MOV AX,word ptr [EDX + ECX*0x2]
1000eb46  83e004               AND EAX,0x4
1000eb49  85c0                 TEST EAX,EAX
1000eb4b  741c                 JZ 0x1000eb69
1000eb4d  b10a                 MOV CL,0xa
1000eb4f  8a06                 MOV AL,byte ptr [ESI]
1000eb51  f6e9                 IMUL CL
1000eb53  8a4c2410             MOV CL,byte ptr [ESP + 0x10]
1000eb57  83c702               ADD EDI,0x2
1000eb5a  02c8                 ADD CL,AL
1000eb5c  80e930               SUB CL,0x30
1000eb5f  81ff70950110         CMP EDI,0x10019570
1000eb65  880e                 MOV byte ptr [ESI],CL
1000eb67  72ac                 JC 0x1000eb15
1000eb69  33c0                 XOR EAX,EAX
1000eb6b  5d                   POP EBP
1000eb6c  5f                   POP EDI
1000eb6d  5e                   POP ESI
1000eb6e  5b                   POP EBX
1000eb6f  81c480000000         ADD ESP,0x80
1000eb75  c3                   RET
1000eb76  b8ffffffff           MOV EAX,0xffffffff
1000eb7b  5d                   POP EBP
1000eb7c  5f                   POP EDI
1000eb7d  5e                   POP ESI
1000eb7e  5b                   POP EBX
1000eb7f  81c480000000         ADD ESP,0x80
1000eb85  c3                   RET
; undefined 10 bytes at 1000eb86

; ==== FUNCTION ___crtGetLocaleInfoW entry=1000eb90 sig=int __cdecl ___crtGetLocaleInfoW(LCID param_1, LCTYPE param_2, LPWSTR param_3, int param_4, UINT param_5)
1000eb90  53                   PUSH EBX
1000eb91  a1545d0110           MOV EAX,[0x10015d54]
1000eb96  56                   PUSH ESI
1000eb97  85c0                 TEST EAX,EAX
1000eb99  57                   PUSH EDI
1000eb9a  55                   PUSH EBP
1000eb9b  753b                 JNZ 0x1000ebd8
1000eb9d  6a00                 PUSH 0x0
1000eb9f  8b35d4210210         MOV ESI,dword ptr [0x100221d4]
1000eba5  6a00                 PUSH 0x0
1000eba7  6a01                 PUSH 0x1
1000eba9  6a00                 PUSH 0x0
1000ebab  ffd6                 CALL ESI
1000ebad  85c0                 TEST EAX,EAX
1000ebaf  7407                 JZ 0x1000ebb8
1000ebb1  b801000000           MOV EAX,0x1
1000ebb6  eb26                 JMP 0x1000ebde
1000ebb8  6a00                 PUSH 0x0
1000ebba  6a00                 PUSH 0x0
1000ebbc  6a01                 PUSH 0x1
1000ebbe  6a00                 PUSH 0x0
1000ebc0  ff15d0210210         CALL dword ptr [0x100221d0]
1000ebc6  85c0                 TEST EAX,EAX
1000ebc8  7407                 JZ 0x1000ebd1
1000ebca  b802000000           MOV EAX,0x2
1000ebcf  eb0d                 JMP 0x1000ebde
1000ebd1  33c0                 XOR EAX,EAX
1000ebd3  5d                   POP EBP
1000ebd4  5f                   POP EDI
1000ebd5  5e                   POP ESI
1000ebd6  5b                   POP EBX
1000ebd7  c3                   RET
1000ebd8  8b35d4210210         MOV ESI,dword ptr [0x100221d4]
1000ebde  a3545d0110           MOV [0x10015d54],EAX
1000ebe3  83f801               CMP EAX,0x1
1000ebe6  751b                 JNZ 0x1000ec03
1000ebe8  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ebec  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ebf0  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000ebf4  50                   PUSH EAX
1000ebf5  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000ebf9  51                   PUSH ECX
1000ebfa  52                   PUSH EDX
1000ebfb  53                   PUSH EBX
1000ebfc  ffd6                 CALL ESI
1000ebfe  5d                   POP EBP
1000ebff  5f                   POP EDI
1000ec00  5e                   POP ESI
1000ec01  5b                   POP EBX
1000ec02  c3                   RET
1000ec03  a3545d0110           MOV [0x10015d54],EAX
1000ec08  83f802               CMP EAX,0x2
1000ec0b  0f8580000000         JNZ 0x1000ec91
1000ec11  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000ec15  85ff                 TEST EDI,EDI
1000ec17  7506                 JNZ 0x1000ec1f
1000ec19  8b3d484e0110         MOV EDI,dword ptr [0x10014e48]
1000ec1f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ec23  6a00                 PUSH 0x0
1000ec25  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000ec29  6a00                 PUSH 0x0
1000ec2b  50                   PUSH EAX
1000ec2c  53                   PUSH EBX
1000ec2d  ff15d0210210         CALL dword ptr [0x100221d0]
1000ec33  8be8                 MOV EBP,EAX
1000ec35  85ed                 TEST EBP,EBP
1000ec37  7507                 JNZ 0x1000ec40
1000ec39  33c0                 XOR EAX,EAX
1000ec3b  5d                   POP EBP
1000ec3c  5f                   POP EDI
1000ec3d  5e                   POP ESI
1000ec3e  5b                   POP EBX
1000ec3f  c3                   RET
1000ec40  55                   PUSH EBP
1000ec41  e87ab0ffff           CALL 0x10009cc0
1000ec46  83c404               ADD ESP,0x4
1000ec49  8bf0                 MOV ESI,EAX
1000ec4b  85f6                 TEST ESI,ESI
1000ec4d  7507                 JNZ 0x1000ec56
1000ec4f  33c0                 XOR EAX,EAX
1000ec51  5d                   POP EBP
1000ec52  5f                   POP EDI
1000ec53  5e                   POP ESI
1000ec54  5b                   POP EBX
1000ec55  c3                   RET
1000ec56  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ec5a  55                   PUSH EBP
1000ec5b  56                   PUSH ESI
1000ec5c  50                   PUSH EAX
1000ec5d  53                   PUSH EBX
1000ec5e  ff15d0210210         CALL dword ptr [0x100221d0]
1000ec64  85c0                 TEST EAX,EAX
1000ec66  741e                 JZ 0x1000ec86
1000ec68  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ec6c  85c0                 TEST EAX,EAX
1000ec6e  7526                 JNZ 0x1000ec96
1000ec70  6a00                 PUSH 0x0
1000ec72  6a00                 PUSH 0x0
1000ec74  6aff                 PUSH -0x1
1000ec76  56                   PUSH ESI
1000ec77  6a01                 PUSH 0x1
1000ec79  57                   PUSH EDI
1000ec7a  ff1598210210         CALL dword ptr [0x10022198]
1000ec80  8bf8                 MOV EDI,EAX
1000ec82  85ff                 TEST EDI,EDI
1000ec84  7528                 JNZ 0x1000ecae
1000ec86  56                   PUSH ESI
1000ec87  e814b0ffff           CALL 0x10009ca0
1000ec8c  83c404               ADD ESP,0x4
1000ec8f  33c0                 XOR EAX,EAX
1000ec91  5d                   POP EBP
1000ec92  5f                   POP EDI
1000ec93  5e                   POP ESI
1000ec94  5b                   POP EBX
1000ec95  c3                   RET
1000ec96  50                   PUSH EAX
1000ec97  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ec9b  50                   PUSH EAX
1000ec9c  6aff                 PUSH -0x1
1000ec9e  56                   PUSH ESI
1000ec9f  6a01                 PUSH 0x1
1000eca1  57                   PUSH EDI
1000eca2  ff1598210210         CALL dword ptr [0x10022198]
1000eca8  8bf8                 MOV EDI,EAX
1000ecaa  85ff                 TEST EDI,EDI
1000ecac  74d8                 JZ 0x1000ec86
1000ecae  56                   PUSH ESI
1000ecaf  e8ecafffff           CALL 0x10009ca0
1000ecb4  83c404               ADD ESP,0x4
1000ecb7  8bc7                 MOV EAX,EDI
1000ecb9  5d                   POP EBP
1000ecba  5f                   POP EDI
1000ecbb  5e                   POP ESI
1000ecbc  5b                   POP EBX
1000ecbd  c3                   RET
; undefined 2 bytes at 1000ecbe

; ==== FUNCTION ___crtGetLocaleInfoA entry=1000ecc0 sig=int __cdecl ___crtGetLocaleInfoA(_locale_t _Plocinfo, LPCWSTR _LocaleName, LCTYPE _LCType, LPSTR _LpLCData, int _CchData)
1000ecc0  53                   PUSH EBX
1000ecc1  a1585d0110           MOV EAX,[0x10015d58]
1000ecc6  56                   PUSH ESI
1000ecc7  85c0                 TEST EAX,EAX
1000ecc9  57                   PUSH EDI
1000ecca  55                   PUSH EBP
1000eccb  753b                 JNZ 0x1000ed08
1000eccd  6a00                 PUSH 0x0
1000eccf  8b35d0210210         MOV ESI,dword ptr [0x100221d0]
1000ecd5  6a00                 PUSH 0x0
1000ecd7  6a01                 PUSH 0x1
1000ecd9  6a00                 PUSH 0x0
1000ecdb  ffd6                 CALL ESI
1000ecdd  85c0                 TEST EAX,EAX
1000ecdf  7407                 JZ 0x1000ece8
1000ece1  b802000000           MOV EAX,0x2
1000ece6  eb26                 JMP 0x1000ed0e
1000ece8  6a00                 PUSH 0x0
1000ecea  6a00                 PUSH 0x0
1000ecec  6a01                 PUSH 0x1
1000ecee  6a00                 PUSH 0x0
1000ecf0  ff15d4210210         CALL dword ptr [0x100221d4]
1000ecf6  85c0                 TEST EAX,EAX
1000ecf8  7407                 JZ 0x1000ed01
1000ecfa  b801000000           MOV EAX,0x1
1000ecff  eb0d                 JMP 0x1000ed0e
1000ed01  33c0                 XOR EAX,EAX
1000ed03  5d                   POP EBP
1000ed04  5f                   POP EDI
1000ed05  5e                   POP ESI
1000ed06  5b                   POP EBX
1000ed07  c3                   RET
1000ed08  8b35d0210210         MOV ESI,dword ptr [0x100221d0]
1000ed0e  a3585d0110           MOV [0x10015d58],EAX
1000ed13  83f802               CMP EAX,0x2
1000ed16  751b                 JNZ 0x1000ed33
1000ed18  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000ed1c  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
1000ed20  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000ed24  50                   PUSH EAX
1000ed25  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000ed29  51                   PUSH ECX
1000ed2a  52                   PUSH EDX
1000ed2b  53                   PUSH EBX
1000ed2c  ffd6                 CALL ESI
1000ed2e  5d                   POP EBP
1000ed2f  5f                   POP EDI
1000ed30  5e                   POP ESI
1000ed31  5b                   POP EBX
1000ed32  c3                   RET
1000ed33  a3585d0110           MOV [0x10015d58],EAX
1000ed38  83f801               CMP EAX,0x1
1000ed3b  0f858e000000         JNZ 0x1000edcf
1000ed41  8b7c2424             MOV EDI,dword ptr [ESP + 0x24]
1000ed45  85ff                 TEST EDI,EDI
1000ed47  7506                 JNZ 0x1000ed4f
1000ed49  8b3d484e0110         MOV EDI,dword ptr [0x10014e48]
1000ed4f  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ed53  6a00                 PUSH 0x0
1000ed55  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
1000ed59  6a00                 PUSH 0x0
1000ed5b  50                   PUSH EAX
1000ed5c  53                   PUSH EBX
1000ed5d  ff15d4210210         CALL dword ptr [0x100221d4]
1000ed63  8be8                 MOV EBP,EAX
1000ed65  85ed                 TEST EBP,EBP
1000ed67  7507                 JNZ 0x1000ed70
1000ed69  33c0                 XOR EAX,EAX
1000ed6b  5d                   POP EBP
1000ed6c  5f                   POP EDI
1000ed6d  5e                   POP ESI
1000ed6e  5b                   POP EBX
1000ed6f  c3                   RET
1000ed70  8d046d00000000       LEA EAX,[EBP*0x2 + 0x0]
1000ed77  50                   PUSH EAX
1000ed78  e843afffff           CALL 0x10009cc0
1000ed7d  83c404               ADD ESP,0x4
1000ed80  8bf0                 MOV ESI,EAX
1000ed82  85f6                 TEST ESI,ESI
1000ed84  7507                 JNZ 0x1000ed8d
1000ed86  33c0                 XOR EAX,EAX
1000ed88  5d                   POP EBP
1000ed89  5f                   POP EDI
1000ed8a  5e                   POP ESI
1000ed8b  5b                   POP EBX
1000ed8c  c3                   RET
1000ed8d  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000ed91  55                   PUSH EBP
1000ed92  56                   PUSH ESI
1000ed93  50                   PUSH EAX
1000ed94  53                   PUSH EBX
1000ed95  ff15d4210210         CALL dword ptr [0x100221d4]
1000ed9b  85c0                 TEST EAX,EAX
1000ed9d  7425                 JZ 0x1000edc4
1000ed9f  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000eda3  6a00                 PUSH 0x0
1000eda5  6a00                 PUSH 0x0
1000eda7  85c0                 TEST EAX,EAX
1000eda9  7529                 JNZ 0x1000edd4
1000edab  6a00                 PUSH 0x0
1000edad  6a00                 PUSH 0x0
1000edaf  6aff                 PUSH -0x1
1000edb1  56                   PUSH ESI
1000edb2  6820020000           PUSH 0x220
1000edb7  57                   PUSH EDI
1000edb8  ff15a8210210         CALL dword ptr [0x100221a8]
1000edbe  8bf8                 MOV EDI,EAX
1000edc0  85ff                 TEST EDI,EDI
1000edc2  752b                 JNZ 0x1000edef
1000edc4  56                   PUSH ESI
1000edc5  e8d6aeffff           CALL 0x10009ca0
1000edca  83c404               ADD ESP,0x4
1000edcd  33c0                 XOR EAX,EAX
1000edcf  5d                   POP EBP
1000edd0  5f                   POP EDI
1000edd1  5e                   POP ESI
1000edd2  5b                   POP EBX
1000edd3  c3                   RET
1000edd4  50                   PUSH EAX
1000edd5  8b442428             MOV EAX,dword ptr [ESP + 0x28]
1000edd9  50                   PUSH EAX
1000edda  6aff                 PUSH -0x1
1000eddc  56                   PUSH ESI
1000eddd  6820020000           PUSH 0x220
1000ede2  57                   PUSH EDI
1000ede3  ff15a8210210         CALL dword ptr [0x100221a8]
1000ede9  8bf8                 MOV EDI,EAX
1000edeb  85ff                 TEST EDI,EDI
1000eded  74d5                 JZ 0x1000edc4
1000edef  56                   PUSH ESI
1000edf0  e8abaeffff           CALL 0x10009ca0
1000edf5  83c404               ADD ESP,0x4
1000edf8  8bc7                 MOV EAX,EDI
1000edfa  5d                   POP EBP
1000edfb  5f                   POP EDI
1000edfc  5e                   POP ESI
1000edfd  5b                   POP EBX
1000edfe  c3                   RET
; undefined 1 bytes at 1000edff

; ==== FUNCTION __strcmpi entry=1000ee00 sig=int __cdecl __strcmpi(char * _Str1, char * _Str2)
1000ee00  55                   PUSH EBP
1000ee01  8bec                 MOV EBP,ESP
1000ee03  57                   PUSH EDI
1000ee04  56                   PUSH ESI
1000ee05  53                   PUSH EBX
1000ee06  8b750c               MOV ESI,dword ptr [EBP + 0xc]
1000ee09  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000ee0c  8d05304e0110         LEA EAX,[0x10014e30]
1000ee12  83780800             CMP dword ptr [EAX + 0x8],0x0
1000ee16  753b                 JNZ 0x1000ee53
1000ee18  b0ff                 MOV AL,0xff
1000ee1a  8bc0                 MOV EAX,EAX
1000ee1c  0ac0                 OR AL,AL
1000ee1e  742e                 JZ 0x1000ee4e
1000ee20  8a06                 MOV AL,byte ptr [ESI]
1000ee22  46                   INC ESI
1000ee23  8a27                 MOV AH,byte ptr [EDI]
1000ee25  47                   INC EDI
1000ee26  38c4                 CMP AH,AL
1000ee28  74f2                 JZ 0x1000ee1c
1000ee2a  2c41                 SUB AL,0x41
1000ee2c  3c1a                 CMP AL,0x1a
1000ee2e  1ac9                 SBB CL,CL
1000ee30  80e120               AND CL,0x20
1000ee33  02c1                 ADD AL,CL
1000ee35  0441                 ADD AL,0x41
1000ee37  86e0                 XCHG AL,AH
1000ee39  2c41                 SUB AL,0x41
1000ee3b  3c1a                 CMP AL,0x1a
1000ee3d  1ac9                 SBB CL,CL
1000ee3f  80e120               AND CL,0x20
1000ee42  02c1                 ADD AL,CL
1000ee44  0441                 ADD AL,0x41
1000ee46  38e0                 CMP AL,AH
1000ee48  74d2                 JZ 0x1000ee1c
1000ee4a  1ac0                 SBB AL,AL
1000ee4c  1cff                 SBB AL,0xff
1000ee4e  0fbec0               MOVSX EAX,AL
1000ee51  eb6f                 JMP 0x1000eec2
1000ee53  833d540b021000       CMP dword ptr [0x10020b54],0x0
1000ee5a  7f0a                 JG 0x1000ee66
1000ee5c  ff05580b0210         INC dword ptr [0x10020b58]
1000ee62  6a00                 PUSH 0x0
1000ee64  eb0e                 JMP 0x1000ee74
1000ee66  6a13                 PUSH 0x13
1000ee68  e8838bffff           CALL 0x100079f0
1000ee6d  c7042401000000       MOV dword ptr [ESP],0x1
1000ee74  b8ff000000           MOV EAX,0xff
1000ee79  33db                 XOR EBX,EBX
1000ee7b  90                   NOP
1000ee7c  0ac0                 OR AL,AL
1000ee7e  7427                 JZ 0x1000eea7
1000ee80  8a06                 MOV AL,byte ptr [ESI]
1000ee82  46                   INC ESI
1000ee83  8a1f                 MOV BL,byte ptr [EDI]
1000ee85  47                   INC EDI
1000ee86  38d8                 CMP AL,BL
1000ee88  74f2                 JZ 0x1000ee7c
1000ee8a  50                   PUSH EAX
1000ee8b  53                   PUSH EBX
1000ee8c  e8cfa4ffff           CALL 0x10009360
1000ee91  8bd8                 MOV EBX,EAX
1000ee93  83c404               ADD ESP,0x4
1000ee96  e8c5a4ffff           CALL 0x10009360
1000ee9b  83c404               ADD ESP,0x4
1000ee9e  38c3                 CMP BL,AL
1000eea0  74da                 JZ 0x1000ee7c
1000eea2  1bc0                 SBB EAX,EAX
1000eea4  83d8ff               SBB EAX,-0x1
1000eea7  8bd8                 MOV EBX,EAX
1000eea9  58                   POP EAX
1000eeaa  0bc0                 OR EAX,EAX
1000eeac  7508                 JNZ 0x1000eeb6
1000eeae  ff0d580b0210         DEC dword ptr [0x10020b58]
1000eeb4  eb0a                 JMP 0x1000eec0
1000eeb6  6a13                 PUSH 0x13
1000eeb8  e8a38bffff           CALL 0x10007a60
1000eebd  83c404               ADD ESP,0x4
1000eec0  8bc3                 MOV EAX,EBX
1000eec2  5b                   POP EBX
1000eec3  5e                   POP ESI
1000eec4  5f                   POP EDI
1000eec5  c9                   LEAVE
1000eec6  c3                   RET
; undefined 9 bytes at 1000eec7

; ==== FUNCTION __close entry=1000eed0 sig=int __cdecl __close(int _FileHandle)
1000eed0  56                   PUSH ESI
1000eed1  57                   PUSH EDI
1000eed2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000eed6  3935701c0210         CMP dword ptr [0x10021c70],ESI
1000eedc  7642                 JBE 0x1000ef20
1000eede  8bc6                 MOV EAX,ESI
1000eee0  8bce                 MOV ECX,ESI
1000eee2  83e0e7               AND EAX,0xffffffe7
1000eee5  83e11f               AND ECX,0x1f
1000eee8  c1f803               SAR EAX,0x3
1000eeeb  c1e102               SHL ECX,0x2
1000eeee  8b90701b0210         MOV EDX,dword ptr [EAX + 0x10021b70]
1000eef4  8d04c9               LEA EAX,[ECX + ECX*0x8]
1000eef7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000eefc  7422                 JZ 0x1000ef20
1000eefe  56                   PUSH ESI
1000eeff  e8fc010000           CALL 0x1000f100
1000ef04  83c404               ADD ESP,0x4
1000ef07  56                   PUSH ESI
1000ef08  e833000000           CALL 0x1000ef40
1000ef0d  83c404               ADD ESP,0x4
1000ef10  8bf8                 MOV EDI,EAX
1000ef12  56                   PUSH ESI
1000ef13  e858020000           CALL 0x1000f170
1000ef18  83c404               ADD ESP,0x4
1000ef1b  8bc7                 MOV EAX,EDI
1000ef1d  5f                   POP EDI
1000ef1e  5e                   POP ESI
1000ef1f  c3                   RET
1000ef20  e82be3ffff           CALL 0x1000d250
1000ef25  c70009000000         MOV dword ptr [EAX],0x9
1000ef2b  e830e3ffff           CALL 0x1000d260
1000ef30  5f                   POP EDI
1000ef31  c70000000000         MOV dword ptr [EAX],0x0
1000ef37  b8ffffffff           MOV EAX,0xffffffff
1000ef3c  5e                   POP ESI
1000ef3d  c3                   RET
; undefined 2 bytes at 1000ef3e

; ==== FUNCTION __close_lk entry=1000ef40 sig=undefined4 __cdecl __close_lk(uint param_1)
1000ef40  56                   PUSH ESI
1000ef41  57                   PUSH EDI
1000ef42  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000ef46  83fe01               CMP ESI,0x1
1000ef49  7405                 JZ 0x1000ef50
1000ef4b  83fe02               CMP ESI,0x2
1000ef4e  751a                 JNZ 0x1000ef6a
1000ef50  6a02                 PUSH 0x2
1000ef52  e859010000           CALL 0x1000f0b0
1000ef57  83c404               ADD ESP,0x4
1000ef5a  8bf8                 MOV EDI,EAX
1000ef5c  6a01                 PUSH 0x1
1000ef5e  e84d010000           CALL 0x1000f0b0
1000ef63  83c404               ADD ESP,0x4
1000ef66  3bf8                 CMP EDI,EAX
1000ef68  741e                 JZ 0x1000ef88
1000ef6a  56                   PUSH ESI
1000ef6b  e840010000           CALL 0x1000f0b0
1000ef70  83c404               ADD ESP,0x4
1000ef73  50                   PUSH EAX
1000ef74  ff15d8210210         CALL dword ptr [0x100221d8]
1000ef7a  85c0                 TEST EAX,EAX
1000ef7c  750a                 JNZ 0x1000ef88
1000ef7e  ff1570210210         CALL dword ptr [0x10022170]
1000ef84  8bf8                 MOV EDI,EAX
1000ef86  eb02                 JMP 0x1000ef8a
1000ef88  33ff                 XOR EDI,EDI
1000ef8a  56                   PUSH ESI
1000ef8b  e880000000           CALL 0x1000f010
1000ef90  83c404               ADD ESP,0x4
1000ef93  85ff                 TEST EDI,EDI
1000ef95  7411                 JZ 0x1000efa8
1000ef97  57                   PUSH EDI
1000ef98  e833e2ffff           CALL 0x1000d1d0
1000ef9d  83c404               ADD ESP,0x4
1000efa0  b8ffffffff           MOV EAX,0xffffffff
1000efa5  5f                   POP EDI
1000efa6  5e                   POP ESI
1000efa7  c3                   RET
1000efa8  8bc6                 MOV EAX,ESI
1000efaa  83e61f               AND ESI,0x1f
1000efad  c1e602               SHL ESI,0x2
1000efb0  83e0e7               AND EAX,0xffffffe7
1000efb3  c1f803               SAR EAX,0x3
1000efb6  5f                   POP EDI
1000efb7  8b88701b0210         MOV ECX,dword ptr [EAX + 0x10021b70]
1000efbd  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000efc0  5e                   POP ESI
1000efc1  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
1000efc6  33c0                 XOR EAX,EAX
1000efc8  c3                   RET
; undefined 7 bytes at 1000efc9

; ==== FUNCTION __freebuf entry=1000efd0 sig=void __cdecl __freebuf(FILE * _File)
1000efd0  56                   PUSH ESI
1000efd1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
1000efd5  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000efd8  a883                 TEST AL,0x83
1000efda  742b                 JZ 0x1000f007
1000efdc  a808                 TEST AL,0x8
1000efde  7427                 JZ 0x1000f007
1000efe0  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000efe3  50                   PUSH EAX
1000efe4  e8b7acffff           CALL 0x10009ca0
1000efe9  83c404               ADD ESP,0x4
1000efec  c70600000000         MOV dword ptr [ESI],0x0
1000eff2  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
1000eff9  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
1000f000  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
1000f007  5e                   POP ESI
1000f008  c3                   RET
; undefined 7 bytes at 1000f009

; ==== FUNCTION FUN_1000f010 entry=1000f010 sig=undefined4 __cdecl FUN_1000f010(uint param_1)
1000f010  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000f014  56                   PUSH ESI
1000f015  57                   PUSH EDI
1000f016  3b0d701c0210         CMP ECX,dword ptr [0x10021c70]
1000f01c  7365                 JNC 0x1000f083
1000f01e  8bc1                 MOV EAX,ECX
1000f020  83e0e7               AND EAX,0xffffffe7
1000f023  c1f803               SAR EAX,0x3
1000f026  8db8701b0210         LEA EDI,[EAX + 0x10021b70]
1000f02c  8bc1                 MOV EAX,ECX
1000f02e  83e01f               AND EAX,0x1f
1000f031  c1e002               SHL EAX,0x2
1000f034  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000f037  8b07                 MOV EAX,dword ptr [EDI]
1000f039  03c6                 ADD EAX,ESI
1000f03b  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000f03f  7442                 JZ 0x1000f083
1000f041  8338ff               CMP dword ptr [EAX],-0x1
1000f044  743d                 JZ 0x1000f083
1000f046  833dd443011001       CMP dword ptr [0x100143d4],0x1
1000f04d  7526                 JNZ 0x1000f075
1000f04f  85c9                 TEST ECX,ECX
1000f051  740c                 JZ 0x1000f05f
1000f053  83f901               CMP ECX,0x1
1000f056  740d                 JZ 0x1000f065
1000f058  83f902               CMP ECX,0x2
1000f05b  740e                 JZ 0x1000f06b
1000f05d  eb16                 JMP 0x1000f075
1000f05f  6a00                 PUSH 0x0
1000f061  6af6                 PUSH -0xa
1000f063  eb0a                 JMP 0x1000f06f
1000f065  6a00                 PUSH 0x0
1000f067  6af5                 PUSH -0xb
1000f069  eb04                 JMP 0x1000f06f
1000f06b  6a00                 PUSH 0x0
1000f06d  6af4                 PUSH -0xc
1000f06f  ff15dc210210         CALL dword ptr [0x100221dc]
1000f075  8b07                 MOV EAX,dword ptr [EDI]
1000f077  5f                   POP EDI
1000f078  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000f07f  33c0                 XOR EAX,EAX
1000f081  5e                   POP ESI
1000f082  c3                   RET
1000f083  e8c8e1ffff           CALL 0x1000d250
1000f088  c70009000000         MOV dword ptr [EAX],0x9
1000f08e  e8cde1ffff           CALL 0x1000d260
1000f093  5f                   POP EDI
1000f094  c70000000000         MOV dword ptr [EAX],0x0
1000f09a  b8ffffffff           MOV EAX,0xffffffff
1000f09f  5e                   POP ESI
1000f0a0  c3                   RET
; undefined 15 bytes at 1000f0a1

; ==== FUNCTION FUN_1000f0b0 entry=1000f0b0 sig=undefined4 __cdecl FUN_1000f0b0(uint param_1)
1000f0b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000f0b4  390d701c0210         CMP dword ptr [0x10021c70],ECX
1000f0ba  7622                 JBE 0x1000f0de
1000f0bc  8bc1                 MOV EAX,ECX
1000f0be  83e11f               AND ECX,0x1f
1000f0c1  c1e102               SHL ECX,0x2
1000f0c4  83e0e7               AND EAX,0xffffffe7
1000f0c7  c1f803               SAR EAX,0x3
1000f0ca  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000f0cd  8b80701b0210         MOV EAX,dword ptr [EAX + 0x10021b70]
1000f0d3  03c2                 ADD EAX,EDX
1000f0d5  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000f0d9  7403                 JZ 0x1000f0de
1000f0db  8b00                 MOV EAX,dword ptr [EAX]
1000f0dd  c3                   RET
1000f0de  e86de1ffff           CALL 0x1000d250
1000f0e3  c70009000000         MOV dword ptr [EAX],0x9
1000f0e9  e872e1ffff           CALL 0x1000d260
1000f0ee  c70000000000         MOV dword ptr [EAX],0x0
1000f0f4  b8ffffffff           MOV EAX,0xffffffff
1000f0f9  c3                   RET
; undefined 6 bytes at 1000f0fa

; ==== FUNCTION __lock_fhandle entry=1000f100 sig=int __cdecl __lock_fhandle(int _Filehandle)
1000f100  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000f104  53                   PUSH EBX
1000f105  56                   PUSH ESI
1000f106  8bc8                 MOV ECX,EAX
1000f108  57                   PUSH EDI
1000f109  83e1e7               AND ECX,0xffffffe7
1000f10c  c1f903               SAR ECX,0x3
1000f10f  83e01f               AND EAX,0x1f
1000f112  c1e002               SHL EAX,0x2
1000f115  8db9701b0210         LEA EDI,[ECX + 0x10021b70]
1000f11b  8d34c0               LEA ESI,[EAX + EAX*0x8]
1000f11e  8b1f                 MOV EBX,dword ptr [EDI]
1000f120  03de                 ADD EBX,ESI
1000f122  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000f126  7527                 JNZ 0x1000f14f
1000f128  6a11                 PUSH 0x11
1000f12a  e8c188ffff           CALL 0x100079f0
1000f12f  83c404               ADD ESP,0x4
1000f132  837b0800             CMP dword ptr [EBX + 0x8],0x0
1000f136  750d                 JNZ 0x1000f145
1000f138  8d430c               LEA EAX,[EBX + 0xc]
1000f13b  50                   PUSH EAX
1000f13c  ff153c210210         CALL dword ptr [0x1002213c]
1000f142  ff4308               INC dword ptr [EBX + 0x8]
1000f145  6a11                 PUSH 0x11
1000f147  e81489ffff           CALL 0x10007a60
1000f14c  83c404               ADD ESP,0x4
1000f14f  8b07                 MOV EAX,dword ptr [EDI]
1000f151  03c6                 ADD EAX,ESI
1000f153  83c00c               ADD EAX,0xc
1000f156  50                   PUSH EAX
1000f157  ff1544210210         CALL dword ptr [0x10022144]
1000f15d  5f                   POP EDI
1000f15e  5e                   POP ESI
1000f15f  5b                   POP EBX
1000f160  c3                   RET
; undefined 15 bytes at 1000f161

; ==== FUNCTION __unlock_fhandle entry=1000f170 sig=void __cdecl __unlock_fhandle(int _Filehandle)
1000f170  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000f174  8bc1                 MOV EAX,ECX
1000f176  83e11f               AND ECX,0x1f
1000f179  c1e102               SHL ECX,0x2
1000f17c  83e0e7               AND EAX,0xffffffe7
1000f17f  c1f803               SAR EAX,0x3
1000f182  8d14c9               LEA EDX,[ECX + ECX*0x8]
1000f185  8b80701b0210         MOV EAX,dword ptr [EAX + 0x10021b70]
1000f18b  03c2                 ADD EAX,EDX
1000f18d  83c00c               ADD EAX,0xc
1000f190  50                   PUSH EAX
1000f191  ff1548210210         CALL dword ptr [0x10022148]
1000f197  c3                   RET
; undefined 8 bytes at 1000f198

; ==== FUNCTION __lseek_lk entry=1000f1a0 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
1000f1a0  56                   PUSH ESI
1000f1a1  57                   PUSH EDI
1000f1a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000f1a6  56                   PUSH ESI
1000f1a7  e804ffffff           CALL 0x1000f0b0
1000f1ac  83c404               ADD ESP,0x4
1000f1af  83f8ff               CMP EAX,-0x1
1000f1b2  7513                 JNZ 0x1000f1c7
1000f1b4  e897e0ffff           CALL 0x1000d250
1000f1b9  5f                   POP EDI
1000f1ba  c70009000000         MOV dword ptr [EAX],0x9
1000f1c0  b8ffffffff           MOV EAX,0xffffffff
1000f1c5  5e                   POP ESI
1000f1c6  c3                   RET
1000f1c7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000f1cb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000f1cf  51                   PUSH ECX
1000f1d0  6a00                 PUSH 0x0
1000f1d2  52                   PUSH EDX
1000f1d3  50                   PUSH EAX
1000f1d4  ff15e0210210         CALL dword ptr [0x100221e0]
1000f1da  83f8ff               CMP EAX,-0x1
1000f1dd  8bf8                 MOV EDI,EAX
1000f1df  b800000000           MOV EAX,0x0
1000f1e4  7506                 JNZ 0x1000f1ec
1000f1e6  ff1570210210         CALL dword ptr [0x10022170]
1000f1ec  85c0                 TEST EAX,EAX
1000f1ee  7411                 JZ 0x1000f201
1000f1f0  50                   PUSH EAX
1000f1f1  e8dadfffff           CALL 0x1000d1d0
1000f1f6  83c404               ADD ESP,0x4
1000f1f9  b8ffffffff           MOV EAX,0xffffffff
1000f1fe  5f                   POP EDI
1000f1ff  5e                   POP ESI
1000f200  c3                   RET
1000f201  8bc6                 MOV EAX,ESI
1000f203  83e61f               AND ESI,0x1f
1000f206  c1e602               SHL ESI,0x2
1000f209  83e0e7               AND EAX,0xffffffe7
1000f20c  c1f803               SAR EAX,0x3
1000f20f  8b88701b0210         MOV ECX,dword ptr [EAX + 0x10021b70]
1000f215  8d04f6               LEA EAX,[ESI + ESI*0x8]
1000f218  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
1000f21d  8bc7                 MOV EAX,EDI
1000f21f  5f                   POP EDI
1000f220  5e                   POP ESI
1000f221  c3                   RET
; undefined 14 bytes at 1000f222

; ==== FUNCTION FUN_1000f230 entry=1000f230 sig=undefined __cdecl FUN_1000f230(char * param_1)
1000f230  55                   PUSH EBP
1000f231  8bec                 MOV EBP,ESP
1000f233  57                   PUSH EDI
1000f234  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
1000f237  57                   PUSH EDI
1000f238  e8e37effff           CALL 0x10007120
1000f23d  5a                   POP EDX
1000f23e  40                   INC EAX
1000f23f  50                   PUSH EAX
1000f240  e87baaffff           CALL 0x10009cc0
1000f245  5a                   POP EDX
1000f246  0bc0                 OR EAX,EAX
1000f248  7409                 JZ 0x1000f253
1000f24a  57                   PUSH EDI
1000f24b  50                   PUSH EAX
1000f24c  e80f000000           CALL 0x1000f260
1000f251  5a                   POP EDX
1000f252  5a                   POP EDX
1000f253  5f                   POP EDI
1000f254  c9                   LEAVE
1000f255  c3                   RET
; undefined 10 bytes at 1000f256

; ==== FUNCTION FID_conflict:__mbscpy entry=1000f260 sig=char * __cdecl FID_conflict:__mbscpy(char * _Dest, char * _Source)
1000f260  57                   PUSH EDI
1000f261  8b7c2408             MOV EDI,dword ptr [ESP + 0x8]
1000f265  eb6a                 JMP 0x1000f2d1

; ==== FUNCTION FUN_1000f267 entry=1000f267 sig=undefined FUN_1000f267(void)
1000f267  2e8bc0               MOV EAX,EAX
1000f26a  2e8bc0               MOV EAX,EAX
1000f26d  2e8bc0               MOV EAX,EAX
1000f270  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
1000f274  57                   PUSH EDI
1000f275  f7c103000000         TEST ECX,0x3
1000f27b  740f                 JZ 0x1000f28c
1000f27d  8a01                 MOV AL,byte ptr [ECX]
1000f27f  41                   INC ECX
1000f280  84c0                 TEST AL,AL
1000f282  743b                 JZ 0x1000f2bf
1000f284  f7c103000000         TEST ECX,0x3
1000f28a  75f1                 JNZ 0x1000f27d
1000f28c  8b01                 MOV EAX,dword ptr [ECX]
1000f28e  bafffefe7e           MOV EDX,0x7efefeff
1000f293  03d0                 ADD EDX,EAX
1000f295  83f0ff               XOR EAX,0xffffffff
1000f298  33c2                 XOR EAX,EDX
1000f29a  83c104               ADD ECX,0x4
1000f29d  a900010181           TEST EAX,0x81010100
1000f2a2  74e8                 JZ 0x1000f28c
1000f2a4  8b41fc               MOV EAX,dword ptr [ECX + -0x4]
1000f2a7  84c0                 TEST AL,AL
1000f2a9  7423                 JZ 0x1000f2ce
1000f2ab  84e4                 TEST AH,AH
1000f2ad  741a                 JZ 0x1000f2c9
1000f2af  a90000ff00           TEST EAX,0xff0000
1000f2b4  740e                 JZ 0x1000f2c4
1000f2b6  a9000000ff           TEST EAX,0xff000000
1000f2bb  7402                 JZ 0x1000f2bf
1000f2bd  ebcd                 JMP 0x1000f28c
1000f2bf  8d79ff               LEA EDI,[ECX + -0x1]
1000f2c2  eb0d                 JMP 0x1000f2d1
1000f2c4  8d79fe               LEA EDI,[ECX + -0x2]
1000f2c7  eb08                 JMP 0x1000f2d1
1000f2c9  8d79fd               LEA EDI,[ECX + -0x3]
1000f2cc  eb03                 JMP 0x1000f2d1
1000f2ce  8d79fc               LEA EDI,[ECX + -0x4]
1000f2d1  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
1000f2d5  f7c103000000         TEST ECX,0x3
1000f2db  7419                 JZ 0x1000f2f6
1000f2dd  8a11                 MOV DL,byte ptr [ECX]
1000f2df  41                   INC ECX
1000f2e0  84d2                 TEST DL,DL
1000f2e2  7464                 JZ 0x1000f348
1000f2e4  8817                 MOV byte ptr [EDI],DL
1000f2e6  47                   INC EDI
1000f2e7  f7c103000000         TEST ECX,0x3
1000f2ed  75ee                 JNZ 0x1000f2dd
1000f2ef  eb05                 JMP 0x1000f2f6
1000f2f1  8917                 MOV dword ptr [EDI],EDX
1000f2f3  83c704               ADD EDI,0x4
1000f2f6  bafffefe7e           MOV EDX,0x7efefeff
1000f2fb  8b01                 MOV EAX,dword ptr [ECX]
1000f2fd  03d0                 ADD EDX,EAX
1000f2ff  83f0ff               XOR EAX,0xffffffff
1000f302  33c2                 XOR EAX,EDX
1000f304  8b11                 MOV EDX,dword ptr [ECX]
1000f306  83c104               ADD ECX,0x4
1000f309  a900010181           TEST EAX,0x81010100
1000f30e  74e1                 JZ 0x1000f2f1
1000f310  84d2                 TEST DL,DL
1000f312  7434                 JZ 0x1000f348
1000f314  84f6                 TEST DH,DH
1000f316  7427                 JZ 0x1000f33f
1000f318  f7c20000ff00         TEST EDX,0xff0000
1000f31e  7412                 JZ 0x1000f332
1000f320  f7c2000000ff         TEST EDX,0xff000000
1000f326  7402                 JZ 0x1000f32a
1000f328  ebc7                 JMP 0x1000f2f1
1000f32a  8917                 MOV dword ptr [EDI],EDX
1000f32c  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000f330  5f                   POP EDI
1000f331  c3                   RET
1000f332  668917               MOV word ptr [EDI],DX
1000f335  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000f339  c6470200             MOV byte ptr [EDI + 0x2],0x0
1000f33d  5f                   POP EDI
1000f33e  c3                   RET
1000f33f  668917               MOV word ptr [EDI],DX
1000f342  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000f346  5f                   POP EDI
1000f347  c3                   RET
1000f348  8817                 MOV byte ptr [EDI],DL
1000f34a  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000f34e  5f                   POP EDI
1000f34f  c3                   RET
; undefined 184 bytes at 1000f350
10010008  addr 100013eb
1001000c  addr 10001402
10010010  addr 1000141b
10010014  addr 100015be
10010018  addr 100015ec
1001001c  addr 100015f9
10010020  addr 100016c9
10010024  addr 10001661
10010028  addr 100016ea
1001002c  addr 1000170c
10010030  addr 10001728
10010034  addr 1000174a
10010038  addr 1000175d
1001003c  addr 1000155a
10010040  undefined4 00000000h
10010044  undefined4 00000000h
10010048  undefined4 00000000h
1001004c  undefined4 00000000h
; undefined 32 bytes at 10010050
10010070  undefined4 00000001h
10010074  undefined4 00000000h
10010078  undefined4 000000C0h
1001007c  undefined4 46000000h
; undefined 384 bytes at 10010080
10010200  undefined4 FBEB2F80h
10010204  undefined4 11D0581Bh
10010208  undefined4 A000BBA8h
1001020c  undefined4 488A00C9h
; undefined 32 bytes at 10010210
10010230  addr 10001b65
10010234  addr 10001b7c
10010238  addr 10001b95
1001023c  addr 10001c66
10010240  addr 10001da4
10010244  addr 10001dbb
10010248  addr 10001dd4
1001024c  addr 10001ec1
10010250  addr 10002256
10010254  addr 1000233a
10010258  addr 1000235f
1001025c  addr 10002025
10010260  addr 1000213b
10010264  addr 1000237d
10010268  addr 100021f9
; undefined 4 bytes at 1001026c
10010270  addr 100023e6
10010274  addr 100023fd
10010278  addr 10002416
1001027c  addr 10002501
10010280  addr 10002574
10010284  addr 1000270d
10010288  addr 10002727
1001028c  addr 10002741
; undefined 92 bytes at 10010290
100102ec  ds "IsTNT"
; undefined 2 bytes at 100102f2
100102f4  ds "kernel32.dll"
; undefined 30 bytes at 10010301
1001031f  ds "?GetCurrentThread"
10010334  ds "SetThreadAffinityMask"
; undefined 2 bytes at 1001034a
1001034c  ds "GetCurrentProcess"
; undefined 2 bytes at 1001035e
10010360  ds "GetProcessAffinityMask"
; undefined 1 bytes at 10010377
10010378  ds "KERNEL32"
; undefined 15 bytes at 10010381
10010390  undefined4 30302B65h
10010394  undefined2 0030h
; undefined 2 bytes at 10010396
10010398  ds "runtime error "
; undefined 4 bytes at 100103a8
100103ac  ds "TLOSS error\r\n"
100103bc  ds "SING error\r\n"
100103cc  ds "DOMAIN error\r\n"
100103dc  ds "R6027\r\n- not enough space for lowio initialization\r\n"
10010414  ds "R6026\r\n- not enough space for stdio initialization\r\n"
1001044c  ds "R6025\r\n- pure virtual function call\r\n"
10010474  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
100104ac  ds "R6019\r\n- unable to open console device\r\n"
100104d8  ds "R6018\r\n- unexpected heap error\r\n"
100104fc  ds "R6017\r\n- unexpected multithread lock error\r\n"
1001052c  ds "R6016\r\n- not enough space for thread data\r\n"
10010558  ds "\r\nabnormal program termination\r\n"
1001057c  ds "R6009\r\n- not enough space for environment\r\n"
100105a8  ds "R6008\r\n- not enough space for arguments\r\n"
100105d4  ds "R6002\r\n- floating point not loaded\r\n"
100105fc  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 10010621
10010624  undefined4 00000A0Ah
10010628  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 10010644
10010648  ds "<program name unknown>"
; undefined 48 bytes at 10010660
10010690  ds "GetLastActivePopup"
; undefined 1 bytes at 100106a3
100106a4  ds "GetActiveWindow"
100106b4  ds "MessageBoxA"
100106c0  ds "user32.dll"
; undefined 37 bytes at 100106cb
100106f0  ds "LC_TIME"
100106f8  ds "LC_NUMERIC"
; undefined 1 bytes at 10010703
10010704  ds "LC_MONETARY"
10010710  ds "LC_CTYPE"
; undefined 3 bytes at 10010719
1001071c  ds "LC_COLLATE"
; undefined 1 bytes at 10010727
10010728  ds "LC_ALL"
10010730  undefined2 002Eh
; undefined 2 bytes at 10010732
10010734  undefined4 4E512331h
10010738  undefined2 4E41h
1001073a  undefined1 00h
; undefined 1 bytes at 1001073b
1001073c  undefined4 4E492331h
10010740  undefined2 0046h
; undefined 2 bytes at 10010742
10010744  undefined4 4E492331h
10010748  undefined2 0044h
; undefined 2 bytes at 1001074a
1001074c  undefined4 4E532331h
10010750  undefined2 4E41h
10010752  undefined1 00h
; undefined 97 bytes at 10010753
100107b4  ds "floor"
; undefined 116 bytes at 100107bc
10010830  ds "united-states"
10010840  ds "united-kingdom"
10010850  ds "united states"
10010860  ds "united kingdom"
; undefined 4 bytes at 10010870
10010874  ds "turkey"
; undefined 12 bytes at 1001087c
10010888  ds "switzerland"
10010894  ds "sweden"
; undefined 8 bytes at 1001089c
100108a4  ds "spain"
100108ac  ds "south-korea"
100108b8  ds "south korea"
; undefined 4 bytes at 100108c4
100108c8  ds "singapore"
100108d4  ds "russia"
; undefined 4 bytes at 100108dc
100108e0  ds "pr-china"
100108ec  ds "pr china"
100108f8  ds "portugal"
10010904  ds "poland"
; undefined 12 bytes at 1001090c
10010918  ds "norway"
10010920  ds "new-zealand"
1001092c  ds "new zealand"
10010938  ds "netherlands"
10010944  ds "mexico"
; undefined 4 bytes at 1001094c
10010950  ds "korea"
10010958  ds "japan"
10010960  ds "italy"
; undefined 4 bytes at 10010968
1001096c  ds "ireland"
10010974  ds "iceland"
1001097c  ds "hungary"
10010984  ds "hong-kong"
10010990  ds "hong kong"
1001099c  ds "holland"
; undefined 4 bytes at 100109a4
100109a8  ds "greece"
100109b0  ds "great britain"
; undefined 4 bytes at 100109c0
100109c4  ds "germany"
; undefined 4 bytes at 100109cc
100109d0  ds "france"
100109d8  ds "finland"
100109e0  ds "england"
; undefined 4 bytes at 100109e8
100109ec  ds "denmark"
; undefined 8 bytes at 100109f4
100109fc  ds "china"
; undefined 4 bytes at 10010a04
10010a08  ds "canada"
; undefined 4 bytes at 10010a10
10010a14  ds "britain"
; undefined 12 bytes at 10010a1c
10010a28  ds "belgium"
; undefined 8 bytes at 10010a30
10010a38  ds "austria"
10010a40  ds "australia"
; undefined 4 bytes at 10010a4c
10010a50  ds "america"
; undefined 12 bytes at 10010a58
10010a64  ds "turkish"
; undefined 4 bytes at 10010a6c
10010a70  ds "swiss"
10010a78  ds "swedish"
; undefined 4 bytes at 10010a80
10010a84  ds "spanish-modern"
10010a94  ds "spanish-mexican"
10010aa4  ds "spanish"
; undefined 12 bytes at 10010aac
10010ab8  ds "russian"
; undefined 12 bytes at 10010ac0
10010acc  ds "portuguese-brazilian"
10010ae4  ds "portuguese"
10010af0  ds "polish"
; undefined 4 bytes at 10010af8
10010afc  ds "norwegian-nynorsk"
10010b10  ds "norwegian-bokmal"
10010b24  ds "norwegian"
; undefined 16 bytes at 10010b30
10010b40  ds "korean"
; undefined 8 bytes at 10010b48
10010b50  ds "japanese"
; undefined 4 bytes at 10010b5c
10010b60  ds "italian-swiss"
10010b70  ds "italian"
; undefined 8 bytes at 10010b78
10010b80  ds "irish-english"
10010b90  ds "icelandic"
10010b9c  ds "hungarian"
; undefined 4 bytes at 10010ba8
10010bac  ds "greek"
10010bb4  ds "german-swiss"
10010bc4  ds "german-austrian"
10010bd4  ds "german"
; undefined 4 bytes at 10010bdc
10010be0  ds "french-swiss"
10010bf0  ds "french-canadian"
10010c00  ds "french-belgian"
10010c10  ds "french"
; undefined 12 bytes at 10010c18
10010c24  ds "finnish"
; undefined 28 bytes at 10010c2c
10010c48  ds "english-usa"
10010c54  ds "english-us"
10010c60  ds "english-uk"
10010c6c  ds "english-nz"
10010c78  ds "english-ire"
10010c84  ds "english-can"
10010c90  ds "english-aus"
10010c9c  ds "english-american"
10010cb0  ds "english"
; undefined 16 bytes at 10010cb8
10010cc8  ds "dutch-belgian"
10010cd8  ds "dutch"
; undefined 12 bytes at 10010ce0
10010cec  ds "danish"
; undefined 24 bytes at 10010cf4
10010d0c  ds "chinese-traditional"
10010d20  ds "chinese-singapore"
10010d34  ds "chinese-simplified"
10010d48  ds "chinese-hongkong"
10010d5c  ds "chinese"
; undefined 8 bytes at 10010d64
10010d6c  ds "canadian"
10010d78  ds "belgian"
10010d80  ds "australian"
10010d8c  ds "american-english"
10010da0  ds "american english"
10010db4  ds "american"
; undefined 24 bytes at 10010dc0
10010dd8  ds "H:mm:ss"
10010de0  ds "dddd, MMMM dd, yyyy"
10010df4  ds "M/d/yy"
; undefined 9 bytes at 10010dfb
10010e04  ds "December"
; undefined 3 bytes at 10010e0d
10010e10  ds "November"
; undefined 3 bytes at 10010e19
10010e1c  ds "October"
10010e24  ds "September"
; undefined 2 bytes at 10010e2e
10010e30  ds "August"
; undefined 17 bytes at 10010e37
10010e48  ds "April"
; undefined 2 bytes at 10010e4e
10010e50  ds "March"
; undefined 2 bytes at 10010e56
10010e58  ds "February"
; undefined 3 bytes at 10010e61
10010e64  ds "January"
; undefined 48 bytes at 10010e6c
10010e9c  ds "Saturday"
; undefined 3 bytes at 10010ea5
10010ea8  ds "Friday"
; undefined 1 bytes at 10010eaf
10010eb0  ds "Thursday"
; undefined 3 bytes at 10010eb9
10010ebc  ds "Wednesday"
; undefined 2 bytes at 10010ec6
10010ec8  ds "Tuesday"
10010ed0  ds "Monday"
; undefined 1 bytes at 10010ed7
10010ed8  ds "Sunday"
; undefined 33 bytes at 10010edf
10010f00  ds "SunMonTueWedThuFriSat"
10010f18  ds "JanFebMarAprMayJunJulAugSepOctNovDec"
10010f40  IMAGE_DIRECTORY_ENTRY_EXPORT 
10010f68  ibo32 1000182b
10010f6c  ibo32 1000186b
10010f70  ibo32 10001ac8
10010f74  ibo32 10001823
10010f78  ibo32 10001a04
10010f7c  ibo32 10010fa7
10010f80  ibo32 10010fb7
10010f84  ibo32 10010fc7
10010f88  ibo32 10010fd7
10010f8c  ibo32 10010fe9
10010f90  dw 0h
10010f92  dw 1h
10010f94  dw 2h
10010f96  dw 3h
10010f98  dw 4h
10010f9a  ds "SWADCMPR.x32"
10010fa7  ds "DllCanUnloadNow"
10010fb7  ds "DllGetClassForm"
10010fc7  ds "DllGetClassInfo"
10010fd7  ds "DllGetClassObject"
10010fe9  ds "DllGetInterface"
; undefined 55 bytes at 10010ff9
10011030  undefined2 0000h
; undefined 6 bytes at 10011032
10011038  undefined4 00000000h
1001103c  ds "DirTypes"
; undefined 3 bytes at 10011045
10011048  ds "Formats"
10011050  ds "Speed"
; undefined 2 bytes at 10011056
10011058  ds "SWA Decompression Xtra"
; undefined 17 bytes at 1001106f
10011080  undefined4 00000000h
10011084  undefined4 00000000h
; undefined 4 bytes at 10011088
1001108c  undefined4 00000000h
; undefined 4 bytes at 10011090
10011094  ds "rtp://"
; undefined 1 bytes at 1001109b
1001109c  ds "http://"
; undefined 4 bytes at 100110a4
100110a8  undefined4 00000001h
100110ac  undefined4 00000000h
100110b0  undefined4 00000000h
; undefined 40 bytes at 100110b4
100110dc  undefined4 00000001h
; undefined 4 bytes at 100110e0
100110e4  addr 1000307b
100110e8  ds "File incompatible to ISO/MPEG standard (wrong Hufman Tables)"
; undefined 700 bytes at 10011128
100113e4  addr 10014138
; undefined 1224 bytes at 100113e8
100118b0  undefined4 00000000h
100118b4  undefined4 00000000h
; undefined 80 bytes at 100118b8
10011908  undefined4 00000000h
1001190c  undefined4 00000006h
10011910  undefined4 0000000Bh
; undefined 8 bytes at 10011914
1001191c  undefined4 00000000h
10011920  undefined4 00000006h
10011924  undefined4 0000000Ch
; undefined 2712 bytes at 10011928
100123c0  undefined4 00000000h
; undefined 4 bytes at 100123c4
100123c8  undefined4 39E7FF58h
100123cc  undefined4 3ACFFFDDh
100123d0  undefined4 3B54FFF7h
100123d4  undefined4 BB11FFF2h
100123d8  undefined4 3BE57FF7h
100123dc  undefined4 3CC3DFFFh
100123e0  undefined4 3CFE9FFEh
100123e4  undefined4 3A34004Dh
100123e8  undefined4 3DA10800h
; undefined 8116 bytes at 100123ec
100143a0  undefined4 00000000h
; undefined 4 bytes at 100143a4
100143a8  addr 10006be0
100143ac  addr 10006c00
100143b0  addr 10006c00
; undefined 12 bytes at 100143b4
100143c0  undefined4 00000000h
100143c4  undefined4 00000000h
; undefined 4 bytes at 100143c8
100143cc  addr 10007b90
100143d0  undefined4 00000000h
100143d4  undefined4 00000000h
; undefined 8 bytes at 100143d8
100143e0  addr 10009240
100143e4  addr 10009240
100143e8  addr 10009240
100143ec  addr 10009240
100143f0  addr 10009240
100143f4  addr 10009240
100143f8  undefined4 00000000h
100143fc  addr 10019400
; undefined 28 bytes at 10014400
1001441c  addr 10019430
; undefined 12 bytes at 10014420
1001442c  addr 10019448
; undefined 12 bytes at 10014430
1001443c  addr 10019418
; undefined 124 bytes at 10014440
100144bc  undefined4 00000000h
; undefined 48 bytes at 100144c0
100144f0  undefined1 00h
; undefined 3 bytes at 100144f1
100144f4  undefined4 00000000h
100144f8  undefined4 00000000h
100144fc  undefined4 FFFFFFFFh
; undefined 48 bytes at 10014500
10014530  undefined4 00000000h
10014534  undefined1 00h
; undefined 255 bytes at 10014535
10014634  undefined4 00000000h
; undefined 8 bytes at 10014638
10014640  undefined4 00000000h
10014644  undefined4 00000000h
10014648  undefined4 00000000h
1001464c  undefined4 00000000h
10014650  undefined1 01h
10014651  undefined1 02h
; undefined 6 bytes at 10014652
10014658  undefined4 000003A4h
; undefined 44 bytes at 1001465c
10014688  undefined4 000003A8h
; undefined 192 bytes at 1001468c
1001474c  undefined4 00000000h
10014750  undefined4 00000002h
; undefined 4 bytes at 10014754
10014758  undefined4 00000008h
; undefined 4 bytes at 1001475c
10014760  undefined4 00000009h
10014764  addr 1001057c
; undefined 112 bytes at 10014768
100147d8  undefined4 00000000h
; undefined 244 bytes at 100147dc
100148d0  undefined4 00000001h
100148d4  undefined1 2Eh
; undefined 11 bytes at 100148d5
100148e0  addr 100148ea
100148e4  addr 100148ea
; undefined 568 bytes at 100148e8
10014b20  addr 10020b60
; undefined 12 bytes at 10014b24
10014b30  undefined4 00000000h
; undefined 28 bytes at 10014b34
10014b50  undefined4 00000001h
; undefined 740 bytes at 10014b54
10014e38  undefined4 00000000h
10014e3c  undefined4 00000000h
10014e40  undefined4 00000000h
10014e44  undefined4 00000000h
10014e48  undefined4 00000000h
10014e4c  undefined4 00000000h
10014e50  undefined4 00000000h
10014e54  undefined4 00000000h
; undefined 428 bytes at 10014e58
10015004  undefined4 00000000h
10015008  undefined4 00000000h
; undefined 20 bytes at 1001500c
10015020  addr 1000b670
10015024  addr 1001071c
10015028  addr 10015010
1001502c  addr 1000e200
10015030  addr 10010710
10015034  addr 10015010
10015038  addr 1000df50
1001503c  addr 10010704
10015040  addr 10015010
10015044  addr 1000dc50
10015048  addr 100106f8
1001504c  addr 10015010
10015050  addr 1000d9e0
10015054  addr 100106f0
10015058  addr 10015010
1001505c  addr 1000d270
; undefined 288 bytes at 10015060
10015180  undefined4 00000000h
10015184  undefined4 00000000h
10015188  undefined4 00000000h
1001518c  undefined4 7FF00000h
; undefined 8 bytes at 10015190
10015198  undefined4 FFFFFFFFh
1001519c  undefined4 7FEFFFFFh
; undefined 232 bytes at 100151a0
10015288  undefined4 00002694h
; undefined 36 bytes at 1001528c
100152b0  undefined4 00000001h
; undefined 4 bytes at 100152b4
100152b8  undefined4 00000002h
100152bc  undefined4 00000002h
; undefined 344 bytes at 100152c0
10015418  undefined4 00000000h
1001541c  undefined4 00000000h
10015420  undefined4 00000000h
10015424  undefined4 00000000h
10015428  undefined4 00000000h
1001542c  undefined4 00000000h
10015430  undefined4 00000000h
; undefined 24 bytes at 10015434
1001544c  undefined2 0000h
; undefined 6 bytes at 1001544e
10015454  undefined2 0000h
; undefined 4 bytes at 10015456
1001545a  undefined2 0000h
; undefined 2 bytes at 1001545c
1001545e  undefined2 0000h
10015460  undefined2 0000h
; undefined 2046 bytes at 10015462
10015c60  addr 10010ef8
10015c64  addr 10010ef4
10015c68  addr 10010ef0
10015c6c  addr 10010eec
10015c70  addr 10010ee8
10015c74  addr 10010ee4
10015c78  addr 10010ee0
10015c7c  addr 10010ed8
10015c80  addr 10010ed0
10015c84  addr 10010ec8
10015c88  addr 10010ebc
10015c8c  addr 10010eb0
10015c90  addr 10010ea8
10015c94  addr 10010e9c
10015c98  addr 10010e98
10015c9c  addr 10010e94
10015ca0  addr 10010e90
10015ca4  addr 10010e8c
10015ca8  addr 10010e88
10015cac  addr 10010e84
10015cb0  addr 10010e80
10015cb4  addr 10010e7c
10015cb8  addr 10010e78
10015cbc  addr 10010e74
10015cc0  addr 10010e70
10015cc4  addr 10010e6c
10015cc8  addr 10010e64
10015ccc  addr 10010e58
10015cd0  addr 10010e50
10015cd4  addr 10010e48
10015cd8  addr 10010e88
10015cdc  addr 10010e40
10015ce0  addr 10010e38
10015ce4  addr 10010e30
10015ce8  addr 10010e24
10015cec  addr 10010e1c
10015cf0  addr 10010e10
10015cf4  addr 10010e04
10015cf8  addr 10010e00
10015cfc  addr 10010dfc
10015d00  addr 10010df4
10015d04  addr 10010de0
10015d08  addr 10010dd8
10015d0c  addr 10015c60
; undefined 16 bytes at 10015d10
10015d20  addr 10015d18
10015d24  addr 10015d1c
10015d28  addr 10015d1c
10015d2c  addr 10015d1c
10015d30  addr 10015d1c
10015d34  addr 10015d1c
10015d38  addr 10015d1c
10015d3c  addr 10015d1c
10015d40  addr 10015d1c
10015d44  addr 10015d1c
; undefined 8 bytes at 10015d48
10015d50  addr 10015d20
10015d54  undefined4 00000000h
10015d58  undefined4 00000000h
; undefined 5640 bytes at 10015d5c
10017364  undefined4 00000000h
10017368  undefined2 0000h
; undefined 2 bytes at 1001736a
1001736c  undefined4 00000000h
10017370  undefined4 00000000h
10017374  undefined4 00000000h
10017378  undefined4 00000000h
; undefined 8 bytes at 1001737c
10017384  undefined4 00000000h
10017388  undefined4 00000000h
; undefined 12 bytes at 1001738c
10017398  undefined4 00000000h
; undefined 8 bytes at 1001739c
100173a4  undefined4 00000000h
100173a8  undefined4 00000000h
100173ac  undefined4 00000000h
100173b0  undefined4 00000000h
100173b4  undefined4 00000000h
; undefined 32 bytes at 100173b8
100173d8  undefined4 00000000h
100173dc  undefined4 00000000h
100173e0  undefined4 00000000h
; undefined 4 bytes at 100173e4
100173e8  undefined4 00000000h
100173ec  undefined4 00000000h
; undefined 8192 bytes at 100173f0
100193f0  undefined2 0000h
; undefined 2 bytes at 100193f2
100193f4  undefined4 00000000h
100193f8  undefined4 00000000h
; undefined 364 bytes at 100193fc
10019568  undefined1 00h
; undefined 1 bytes at 10019569
1001956a  undefined1 00h
; undefined 293 bytes at 1001956b
10019690  undefined4 00000000h
10019694  undefined4 00000000h
; undefined 64 bytes at 10019698
100196d8  undefined4 00000000h
; undefined 4532 bytes at 100196dc
1001a890  undefined4 00000000h
1001a894  undefined4 00000000h
; undefined 64 bytes at 1001a898
1001a8d8  undefined4 00000000h
1001a8dc  undefined4 00000000h
; undefined 64 bytes at 1001a8e0
1001a920  undefined4 00000000h
1001a924  undefined4 00000000h
1001a928  undefined4 00000000h
; undefined 2292 bytes at 1001a92c
1001b220  undefined4 00000000h
; undefined 2300 bytes at 1001b224
1001bb20  undefined4 00000000h
1001bb24  undefined4 00000000h
; undefined 64 bytes at 1001bb28
1001bb68  undefined4 00000000h
; undefined 2228 bytes at 1001bb6c
1001c420  undefined4 00000000h
; undefined 2300 bytes at 1001c424
1001cd20  undefined4 00000000h
1001cd24  undefined4 00000000h
; undefined 2040 bytes at 1001cd28
1001d520  undefined4 00000000h
; undefined 2044 bytes at 1001d524
1001dd20  undefined4 00000000h
1001dd24  undefined4 00000000h
; undefined 2056 bytes at 1001dd28
1001e530  undefined4 00000000h
; undefined 9352 bytes at 1001e534
100209bc  undefined2 0000h
100209be  undefined2 0000h
; undefined 42 bytes at 100209c0
100209ea  undefined2 0000h
; undefined 4 bytes at 100209ec
100209f0  undefined2 0000h
; undefined 78 bytes at 100209f2
10020a40  undefined2 0000h
; undefined 2 bytes at 10020a42
10020a44  undefined2 0000h
; undefined 6 bytes at 10020a46
10020a4c  undefined2 0000h
10020a4e  undefined2 0000h
10020a50  undefined2 0000h
10020a52  undefined2 0000h
10020a54  undefined2 0000h
10020a56  undefined2 0000h
10020a58  undefined2 0000h
10020a5a  undefined2 0000h
; undefined 4 bytes at 10020a5c
10020a60  undefined2 0000h
; undefined 4 bytes at 10020a62
10020a66  undefined2 0000h
10020a68  undefined2 0000h
10020a6a  undefined2 0000h
10020a6c  undefined2 0000h
10020a6e  undefined2 0000h
10020a70  undefined2 0000h
; undefined 6 bytes at 10020a72
10020a78  undefined2 0000h
10020a7a  undefined2 0000h
; undefined 2 bytes at 10020a7c
10020a7e  undefined2 0000h
; undefined 88 bytes at 10020a80
10020ad8  undefined2 0000h
10020ada  undefined2 0000h
; undefined 2 bytes at 10020adc
10020ade  undefined2 0000h
; undefined 48 bytes at 10020ae0
10020b10  undefined2 0000h
10020b12  undefined2 0000h
; undefined 14 bytes at 10020b14
10020b22  undefined2 0000h
10020b24  undefined2 0000h
10020b26  undefined2 0000h
10020b28  undefined2 0000h
10020b2a  undefined2 0000h
10020b2c  undefined2 0000h
10020b2e  undefined2 0000h
10020b30  undefined2 0000h
10020b32  undefined2 0000h
10020b34  undefined2 0000h
10020b36  undefined2 0000h
10020b38  undefined4 00000000h
10020b3c  undefined4 00000000h
10020b40  undefined4 00000000h
10020b44  undefined1 00h
; undefined 7 bytes at 10020b45
10020b4c  undefined4 00000000h
10020b50  undefined4 00000000h
10020b54  undefined4 00000000h
; undefined 4 bytes at 10020b58
10020b5c  undefined4 00000000h
; undefined 4096 bytes at 10020b60
10021b60  undefined4 00000000h
; undefined 12 bytes at 10021b64
10021b70  undefined4 00000000h
10021b74  undefined4 00000000h
; undefined 248 bytes at 10021b78
10021c70  undefined4 00000000h
10021c74  undefined4 00000000h
10021c78  undefined4 00000000h
10021c7c  undefined4 00000000h
10021c80  undefined4 00000000h
10021c84  undefined4 00000000h
10022000  ddw 22118h
10022004  ddw 0h
10022008  ddw 0h
1002200c  ddw 221F0h
10022010  ddw 221E8h
10022014  ddw 2211Ch
10022018  ddw 0h
1002201c  ddw 0h
10022020  ddw 221FCh
10022024  ddw 221ECh
10022028  ddw 22050h
1002202c  ddw 0h
10022030  ddw 0h
10022034  ddw 22568h
10022038  ddw 22120h
; undefined 20 bytes at 1002203c
10022050  ddw 223D8h
10022054  ddw 223C2h
10022058  ddw 223CEh
1002205c  ddw 22206h
10022060  ddw 22218h
10022064  ddw 2222Ah
10022068  ddw 2223Eh
1002206c  ddw 2224Ch
10022070  ddw 22268h
10022074  ddw 22280h
10022078  ddw 22298h
1002207c  ddw 222B0h
10022080  ddw 222BEh
10022084  ddw 222D2h
10022088  ddw 222E6h
1002208c  ddw 222FCh
10022090  ddw 2230Ah
10022094  ddw 22316h
10022098  ddw 22320h
1002209c  ddw 22330h
100220a0  ddw 2233Eh
100220a4  ddw 2234Eh
100220a8  ddw 2235Ch
100220ac  ddw 2236Ah
100220b0  ddw 2237Ch
100220b4  ddw 2238Ah
100220b8  ddw 2239Ah
100220bc  ddw 223ACh
100220c0  ddw 224BCh
100220c4  ddw 223E4h
100220c8  ddw 223FEh
100220cc  ddw 22414h
100220d0  ddw 2242Ch
100220d4  ddw 22446h
100220d8  ddw 22460h
100220dc  ddw 22476h
100220e0  ddw 22482h
100220e4  ddw 2248Eh
100220e8  ddw 2249Ah
100220ec  ddw 224AAh
100220f0  ddw 224CEh
100220f4  ddw 224DEh
100220f8  ddw 224EEh
100220fc  ddw 22500h
10022100  ddw 22514h
10022104  ddw 22526h
10022108  ddw 22538h
1002210c  ddw 22546h
10022110  ddw 22556h
; undefined 12 bytes at 10022114
10022120  addr 000223d8
10022124  addr 000223c2
10022128  addr 000223ce
1002212c  addr 00022206
10022130  addr 00022218
10022134  addr 0002222a
10022138  addr 0002223e
1002213c  addr 0002224c
10022140  addr 00022268
10022144  addr 00022280
10022148  addr 00022298
1002214c  addr 000222b0
10022150  addr 000222be
10022154  addr 000222d2
10022158  addr 000222e6
1002215c  addr 000222fc
10022160  addr 0002230a
10022164  addr 00022316
10022168  addr 00022320
1002216c  addr 00022330
10022170  addr 0002233e
10022174  addr 0002234e
10022178  addr 0002235c
1002217c  addr 0002236a
10022180  addr 0002237c
10022184  addr 0002238a
10022188  addr 0002239a
1002218c  addr 000223ac
10022190  addr 000224bc
10022194  addr 000223e4
10022198  addr 000223fe
1002219c  addr 00022414
100221a0  addr 0002242c
100221a4  addr 00022446
100221a8  addr 00022460
100221ac  addr 00022476
100221b0  addr 00022482
100221b4  addr 0002248e
100221b8  addr 0002249a
100221bc  addr 000224aa
100221c0  addr 000224ce
100221c4  addr 000224de
100221c8  addr 000224ee
100221cc  addr 00022500
100221d0  addr 00022514
100221d4  addr 00022526
100221d8  addr 00022538
100221dc  addr 00022546
100221e0  addr 00022556
; undefined 12 bytes at 100221e4
100221f0  ds "USER32.dll"
; undefined 1 bytes at 100221fb
100221fc  ds "WINMM.dll"
10022206  dw 9Fh
10022208  ds "GetCommandLineA"
10022218  dw 103h
1002221a  ds "GetProcAddress"
; undefined 1 bytes at 10022229
1002222a  dw EBh
1002222c  ds "GetModuleHandleA"
; undefined 1 bytes at 1002223d
1002223e  dw 137h
10022240  ds "GetVersion"
; undefined 1 bytes at 1002224b
1002224c  dw 164h
1002224e  ds "InitializeCriticalSection"
10022268  dw 44h
1002226a  ds "DeleteCriticalSection"
10022280  dw 4Fh
10022282  ds "EnterCriticalSection"
; undefined 1 bytes at 10022297
10022298  dw 177h
1002229a  ds "LeaveCriticalSection"
; undefined 1 bytes at 100222af
100222b0  dw 62h
100222b2  ds "ExitProcess"
100222be  dw 21Dh
100222c0  ds "TerminateProcess"
; undefined 1 bytes at 100222d1
100222d2  dw C4h
100222d4  ds "GetCurrentProcess"
100222e6  dw C7h
100222e8  ds "GetCurrentThreadId"
; undefined 1 bytes at 100222fb
100222fc  dw 222h
100222fe  ds "TlsSetValue"
1002230a  dw 21Fh
1002230c  ds "TlsAlloc"
; undefined 1 bytes at 10022315
10022316  dw 220h
10022318  ds "TlsFree"
10022320  dw 1FDh
10022322  ds "SetLastError"
; undefined 1 bytes at 1002232f
10022330  dw 221h
10022332  ds "TlsGetValue"
1002233e  dw E1h
10022340  ds "GetLastError"
; undefined 1 bytes at 1002234d
1002234e  dw 155h
10022350  ds "HeapCreate"
; undefined 1 bytes at 1002235b
1002235c  dw 157h
1002235e  ds "HeapDestroy"
1002236a  dw 1FAh
1002236c  ds "SetHandleCount"
; undefined 1 bytes at 1002237b
1002237c  dw DCh
1002237e  ds "GetFileType"
1002238a  dw 116h
1002238c  ds "GetStdHandle"
; undefined 1 bytes at 10022399
1002239a  dw 114h
1002239c  ds "GetStartupInfoA"
100223ac  dw E9h
100223ae  ds "GetModuleFileNameA"
; undefined 1 bytes at 100223c1
100223c2  dw 98h
100223c4  ds "GetCPInfo"
100223ce  dw 92h
100223d0  ds "GetACP"
; undefined 1 bytes at 100223d7
100223d8  dw F6h
100223da  ds "GetOEMCP"
; undefined 1 bytes at 100223e3
100223e4  dw 8Bh
100223e6  ds "FreeEnvironmentStringsA"
100223fe  dw 193h
10022400  ds "MultiByteToWideChar"
10022414  dw D0h
10022416  ds "GetEnvironmentStrings"
1002242c  dw 8Ch
1002242e  ds "FreeEnvironmentStringsW"
10022446  dw D2h
10022448  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 1002245f
10022460  dw 242h
10022462  ds "WideCharToMultiByte"
10022476  dw 24Fh
10022478  ds "WriteFile"
10022482  dw 159h
10022484  ds "HeapFree"
; undefined 1 bytes at 1002248d
1002248e  dw 153h
10022490  ds "HeapAlloc"
1002249a  dw 178h
1002249c  ds "LoadLibraryA"
; undefined 1 bytes at 100224a9
100224aa  dw 117h
100224ac  ds "GetStringTypeA"
; undefined 1 bytes at 100224bb
100224bc  dw 11Ah
100224be  ds "GetStringTypeW"
; undefined 1 bytes at 100224cd
100224ce  dw 175h
100224d0  ds "LCMapStringA"
; undefined 1 bytes at 100224dd
100224de  dw 176h
100224e0  ds "LCMapStringW"
; undefined 1 bytes at 100224ed
100224ee  dw 1AEh
100224f0  ds "RaiseException"
; undefined 1 bytes at 100224ff
10022500  dw 83h
10022502  ds "FlushFileBuffers"
; undefined 1 bytes at 10022513
10022514  dw E3h
10022516  ds "GetLocaleInfoA"
; undefined 1 bytes at 10022525
10022526  dw E4h
10022528  ds "GetLocaleInfoW"
; undefined 1 bytes at 10022537
10022538  dw 16h
1002253a  ds "CloseHandle"
10022546  dw 206h
10022548  ds "SetStdHandle"
; undefined 1 bytes at 10022555
10022556  dw 1F8h
10022558  ds "SetFilePointer"
; undefined 1 bytes at 10022567
10022568  ds "KERNEL32.dll"
; undefined 139 bytes at 10022575
10023000  IMAGE_RESOURCE_DIRECTORY 
10023010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10023018  IMAGE_RESOURCE_DIRECTORY 
10023028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10023030  IMAGE_RESOURCE_DIRECTORY 
10023040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10023048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10023058
Rsrc_Version_1_409:
10023060  VS_VERSION_INFO 
100230bc  StringFileInfo 
100230c2  unicode u"StringFileInfo"
100230e0  StringTable 
100230e6  unicode u"040904b0"
100230f8  StringInfo 
100230fe  unicode u"CompanyName"
; undefined 2 bytes at 10023116
10023118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1002313a
1002313c  StringInfo 
10023142  unicode u"FileDescription"
; undefined 2 bytes at 10023162
10023164  unicode u"Macromedia SWA Decompression Xtra"
100231a8  StringInfo 
100231ae  unicode u"FileVersion"
; undefined 2 bytes at 100231c6
100231c8  unicode u"6.0r153"
100231d8  StringInfo 
100231de  unicode u"InternalName"
100231f8  unicode u"SWADCMPR"
; undefined 2 bytes at 1002320a
1002320c  StringInfo 
10023212  unicode u"LegalCopyright"
10023230  unicode u"Copyright © 1985-1997 Macromedia, Inc."
; undefined 2 bytes at 1002327e
10023280  StringInfo 
10023286  unicode u"LegalTrademarks"
; undefined 2 bytes at 100232a6
100232a8  unicode u"Director® is a registered trademark of Macromedia"
1002330c  StringInfo 
10023312  unicode u"OriginalFilename"
10023334  unicode u"SWADCMPR.X32"
; undefined 2 bytes at 1002334e
10023350  StringInfo 
10023356  unicode u"ProductName"
; undefined 2 bytes at 1002336e
10023370  unicode u"Macromedia Shockwave Audio"
; undefined 2 bytes at 100233a6
100233a8  StringInfo 
100233ae  unicode u"ProductVersion"
100233cc  unicode u"6.0"
100233d4  VarFileInfo 
100233da  unicode u"VarFileInfo"
; undefined 2 bytes at 100233f2
100233f4  Var 
100233fa  unicode u"Translation"
; undefined 2 bytes at 10023412
10023414  ddw 4B00409h
; undefined 488 bytes at 10023418
10024000  IMAGE_BASE_RELOCATION 
10024008  dw 31CBh
1002400a  dw 3445h
1002400c  dw 3496h
1002400e  dw 34E9h
10024010  dw 3506h
10024012  dw 3520h
10024014  dw 356Ch
10024016  dw 3793h
10024018  dw 382Dh
1002401a  dw 388Fh
1002401c  dw 38BCh
1002401e  dw 38CCh
10024020  dw 38E7h
10024022  dw 38ECh
10024024  dw 38F5h
10024026  dw 3910h
10024028  dw 3917h
1002402a  dw 391Ch
1002402c  dw 3934h
1002402e  dw 393Bh
10024030  dw 3953h
10024032  dw 395Ah
10024034  dw 396Fh
10024036  dw 397Fh
10024038  dw 3996h
1002403a  dw 399Bh
1002403c  dw 39A4h
1002403e  dw 39BBh
10024040  dw 39C2h
10024042  dw 39C9h
10024044  dw 3A1Ch
10024046  dw 3A63h
10024048  dw 3ADAh
1002404a  dw 3AE2h
1002404c  dw 3B15h
1002404e  dw 3B1Ah
10024050  dw 3B26h
10024052  dw 3B4Fh
10024054  dw 3B60h
10024056  dw 3BBFh
10024058  dw 3C10h
1002405a  dw 3C76h
1002405c  dw 3C7Dh
1002405e  dw 3C8Fh
10024060  dw 3C99h
10024062  dw 3CAEh
10024064  dw 3CCCh
10024066  dw 3CD6h
10024068  dw 3CE9h
1002406a  dw 3D10h
1002406c  dw 3D15h
1002406e  dw 3D24h
10024070  dw 3D2Eh
10024072  dw 3D43h
10024074  dw 3D61h
10024076  dw 3D6Bh
10024078  dw 3D7Eh
1002407a  dw 3DFEh
1002407c  dw 3E4Fh
1002407e  dw 3E96h
10024080  dw 3EB7h
10024082  dw 3ECDh
10024084  dw 3EDCh
10024086  dw 3F04h
10024088  dw 3F3Eh
1002408a  dw 3F43h
1002408c  dw 3F98h
1002408e  dw 3FA0h
10024090  dw 3FD5h
10024092  dw 0h
10024094  IMAGE_BASE_RELOCATION 
1002409c  dw 3440h
1002409e  dw 3491h
100240a0  dw 34DBh
100240a2  dw 34F3h
100240a4  dw 34FCh
100240a6  dw 3506h
100240a8  dw 3521h
100240aa  dw 3538h
100240ac  dw 35DFh
100240ae  dw 3720h
100240b0  dw 373Ah
100240b2  dw 374Fh
100240b4  dw 3766h
100240b6  dw 377Ch
100240b8  dw 3795h
100240ba  dw 37B5h
100240bc  dw 37BAh
100240be  dw 37F2h
100240c0  dw 37F8h
100240c2  dw 3802h
100240c4  dw 380Ah
100240c6  dw 381Dh
100240c8  dw 3822h
100240ca  dw 3827h
100240cc  dw 382Ch
100240ce  dw 383Ch
100240d0  dw 385Dh
100240d2  dw 3877h
100240d4  dw 38A0h
100240d6  dw 38ACh
100240d8  dw 38BAh
100240da  dw 38C3h
100240dc  dw 38CCh
100240de  dw 38D5h
100240e0  dw 38DEh
100240e2  dw 38E9h
100240e4  dw 38F3h
100240e6  dw 38FEh
100240e8  dw 3903h
100240ea  dw 3913h
100240ec  dw 3935h
100240ee  dw 3961h
100240f0  dw 3986h
100240f2  dw 39A9h
100240f4  dw 39BBh
100240f6  dw 3A35h
100240f8  dw 3A56h
100240fa  dw 3A62h
100240fc  dw 3A8Eh
100240fe  dw 3AAAh
10024100  dw 3AC6h
10024102  dw 3AE1h
10024104  dw 3B09h
10024106  dw 3B12h
10024108  dw 3B3Ah
1002410a  dw 3B60h
1002410c  dw 3B73h
1002410e  dw 3B7Fh
10024110  dw 3BA2h
10024112  dw 3BA8h
10024114  dw 3BB5h
10024116  dw 3BE1h
10024118  dw 3C02h
1002411a  dw 3C18h
1002411c  dw 3C2Bh
1002411e  dw 3C37h
10024120  dw 3D8Ch
10024122  dw 3DD5h
10024124  dw 3DDCh
10024126  dw 3DF3h
10024128  dw 3E06h
1002412a  dw 3E15h
1002412c  dw 3E1Dh
1002412e  dw 3E24h
10024130  dw 3E32h
10024132  dw 3E38h
10024134  dw 3E40h
10024136  dw 3E74h
10024138  dw 3E7Ah
1002413a  dw 3E7Fh
1002413c  dw 3E86h
1002413e  dw 3E90h
10024140  dw 3E96h
10024142  dw 3E9Dh
10024144  dw 3EA7h
10024146  dw 3EB6h
10024148  dw 3EBFh
1002414a  dw 3EC4h
1002414c  dw 3ECAh
1002414e  dw 3ED0h
10024150  dw 3ED6h
10024152  dw 3EDDh
10024154  dw 3EE2h
10024156  dw 3EE8h
10024158  dw 3EF0h
1002415a  dw 3EF6h
1002415c  dw 3EFCh
1002415e  dw 3F0Bh
10024160  dw 3F15h
10024162  dw 3F23h
10024164  dw 3F2Dh
10024166  dw 3F33h
10024168  dw 3F3Dh
1002416a  dw 3F47h
1002416c  dw 3F53h
1002416e  dw 3F5Ah
10024170  dw 3F61h
10024172  dw 3F6Bh
10024174  dw 3F72h
10024176  dw 3F79h
10024178  dw 3F7Fh
1002417a  dw 3FA3h
1002417c  dw 3FA8h
1002417e  dw 3FB2h
10024180  dw 3FB8h
10024182  dw 3FC2h
10024184  dw 3FC8h
10024186  dw 3FD2h
10024188  dw 3FD8h
1002418a  dw 3FE3h
1002418c  dw 3FEFh
1002418e  dw 3FFFh
10024190  IMAGE_BASE_RELOCATION 
10024198  dw 3008h
1002419a  dw 3021h
1002419c  dw 3028h
1002419e  dw 3035h
100241a0  dw 3058h
100241a2  dw 3061h
100241a4  dw 3070h
100241a6  dw 30A7h
100241a8  dw 30B3h
100241aa  dw 30B9h
100241ac  dw 30CCh
100241ae  dw 30D6h
100241b0  dw 30DBh
100241b2  dw 30E9h
100241b4  dw 30FCh
100241b6  dw 3111h
100241b8  dw 3121h
100241ba  dw 3148h
100241bc  dw 3154h
100241be  dw 316Bh
100241c0  dw 317Ah
100241c2  dw 3188h
100241c4  dw 31BAh
100241c6  dw 31C0h
100241c8  dw 31C6h
100241ca  dw 31CEh
100241cc  dw 31D2h
100241ce  dw 31D9h
100241d0  dw 31EFh
100241d2  dw 31FEh
100241d4  dw 3207h
100241d6  dw 320Ch
100241d8  dw 3213h
100241da  dw 321Eh
100241dc  dw 3228h
100241de  dw 322Eh
100241e0  dw 3235h
100241e2  dw 3243h
100241e4  dw 324Bh
100241e6  dw 325Eh
100241e8  dw 3264h
100241ea  dw 327Bh
100241ec  dw 328Ah
100241ee  dw 329Ah
100241f0  dw 32A0h
100241f2  dw 32CDh
100241f4  dw 32DFh
100241f6  dw 32E6h
100241f8  dw 32F7h
100241fa  dw 3310h
100241fc  dw 3316h
100241fe  dw 331Eh
10024200  dw 332Bh
10024202  dw 334Eh
10024204  dw 336Fh
10024206  dw 3394h
10024208  dw 33E6h
1002420a  dw 33ECh
1002420c  dw 3438h
1002420e  dw 3459h
10024210  dw 3481h
10024212  dw 348Eh
10024214  dw 34A1h
10024216  dw 34A8h
10024218  dw 34B5h
1002421a  dw 34EDh
1002421c  dw 34F7h
1002421e  dw 34FEh
10024220  dw 3505h
10024222  dw 350Eh
10024224  dw 3517h
10024226  dw 3521h
10024228  dw 3528h
1002422a  dw 3547h
1002422c  dw 355Bh
1002422e  dw 356Fh
10024230  dw 358Fh
10024232  dw 3596h
10024234  dw 35AEh
10024236  dw 35BBh
10024238  dw 35DDh
1002423a  dw 35FCh
1002423c  dw 3603h
1002423e  dw 3614h
10024240  dw 3622h
10024242  dw 363Ah
10024244  dw 3667h
10024246  dw 367Dh
10024248  dw 3691h
1002424a  dw 36C3h
1002424c  dw 36CAh
1002424e  dw 36DEh
10024250  dw 36E8h
10024252  dw 3720h
10024254  dw 3727h
10024256  dw 373Ah
10024258  dw 3740h
1002425a  dw 3769h
1002425c  dw 379Bh
1002425e  dw 37B1h
10024260  dw 37E7h
10024262  dw 37FDh
10024264  dw 3812h
10024266  dw 381Ch
10024268  dw 3834h
1002426a  dw 3841h
1002426c  dw 3852h
1002426e  dw 3860h
10024270  dw 3876h
10024272  dw 388Fh
10024274  dw 389Ah
10024276  dw 38BBh
10024278  dw 38C8h
1002427a  dw 38DBh
1002427c  dw 38FCh
1002427e  dw 3910h
10024280  dw 3937h
10024282  dw 3946h
10024284  dw 396Ch
10024286  dw 3975h
10024288  dw 3982h
1002428a  dw 3993h
1002428c  dw 39BEh
1002428e  dw 39D0h
10024290  dw 39DEh
10024292  dw 39E5h
10024294  dw 39FEh
10024296  dw 3A04h
10024298  dw 3A0Ah
1002429a  dw 3A37h
1002429c  dw 3A3Eh
1002429e  dw 3A56h
100242a0  dw 3A5Ch
100242a2  dw 3A87h
100242a4  dw 3ABBh
100242a6  dw 3AC8h
100242a8  dw 3B17h
100242aa  dw 3B32h
100242ac  dw 3B47h
100242ae  dw 3B4Eh
100242b0  dw 3B64h
100242b2  dw 3B6Ah
100242b4  dw 3B7Ah
100242b6  dw 3BA7h
100242b8  dw 3BBAh
100242ba  dw 3BEDh
100242bc  dw 3C1Bh
100242be  dw 3C22h
100242c0  dw 3C36h
100242c2  dw 3C3Ch
100242c4  dw 3C6Ch
100242c6  dw 3C72h
100242c8  dw 3D0Bh
100242ca  dw 3D20h
100242cc  dw 3D27h
100242ce  dw 3D41h
100242d0  dw 3D9Fh
100242d2  dw 3DA7h
100242d4  dw 3DB1h
100242d6  dw 3DB9h
100242d8  dw 3DCAh
100242da  dw 3DD5h
100242dc  dw 3DDFh
100242de  dw 3DE7h
100242e0  dw 3DFBh
100242e2  dw 3E03h
100242e4  dw 3E0Dh
100242e6  dw 3E15h
100242e8  dw 3E29h
100242ea  dw 3E31h
100242ec  dw 3E3Bh
100242ee  dw 3E43h
100242f0  dw 3E57h
100242f2  dw 3E5Fh
100242f4  dw 3E69h
100242f6  dw 3E71h
100242f8  dw 3E82h
100242fa  dw 3E8Dh
100242fc  dw 3E97h
100242fe  dw 3E9Fh
10024300  dw 3EB3h
10024302  dw 3EBBh
10024304  dw 3EC5h
10024306  dw 3ECDh
10024308  dw 3EE1h
1002430a  dw 3EE9h
1002430c  dw 3EF3h
1002430e  dw 3EFBh
10024310  dw 3F1Ah
10024312  dw 3F5Ah
10024314  dw 3F77h
10024316  dw 3F99h
10024318  dw 3FEBh
1002431a  dw 3FFEh
1002431c  IMAGE_BASE_RELOCATION 
10024324  dw 3012h
10024326  dw 301Ah
10024328  dw 3024h
1002432a  dw 302Eh
1002432c  dw 303Bh
1002432e  dw 3044h
10024330  dw 304Fh
10024332  dw 305Ah
10024334  dw 306Fh
10024336  dw 3077h
10024338  dw 3081h
1002433a  dw 308Bh
1002433c  dw 3098h
1002433e  dw 30A1h
10024340  dw 30ACh
10024342  dw 30B7h
10024344  dw 30CDh
10024346  dw 30D5h
10024348  dw 30DFh
1002434a  dw 30E9h
1002434c  dw 30F6h
1002434e  dw 30FFh
10024350  dw 310Ah
10024352  dw 3115h
10024354  dw 312Eh
10024356  dw 3134h
10024358  dw 314Ch
1002435a  dw 3152h
1002435c  dw 3161h
1002435e  dw 3167h
10024360  dw 3172h
10024362  dw 3178h
10024364  dw 3187h
10024366  dw 318Dh
10024368  dw 319Ch
1002436a  dw 31A2h
1002436c  dw 31B1h
1002436e  dw 31B7h
10024370  dw 31C3h
10024372  dw 31C9h
10024374  dw 31D8h
10024376  dw 31DEh
10024378  dw 31EDh
1002437a  dw 31F3h
1002437c  dw 3202h
1002437e  dw 3208h
10024380  dw 3214h
10024382  dw 321Ah
10024384  dw 3229h
10024386  dw 322Fh
10024388  dw 323Eh
1002438a  dw 3244h
1002438c  dw 3253h
1002438e  dw 3259h
10024390  dw 3265h
10024392  dw 326Bh
10024394  dw 327Ah
10024396  dw 3280h
10024398  dw 328Fh
1002439a  dw 3295h
1002439c  dw 32A4h
1002439e  dw 32AAh
100243a0  dw 32B6h
100243a2  dw 32BCh
100243a4  dw 32C8h
100243a6  dw 32CEh
100243a8  dw 32DDh
100243aa  dw 32E3h
100243ac  dw 32F2h
100243ae  dw 32F8h
100243b0  dw 3304h
100243b2  dw 330Ah
100243b4  dw 3316h
100243b6  dw 331Ch
100243b8  dw 332Bh
100243ba  dw 3331h
100243bc  dw 3340h
100243be  dw 3346h
100243c0  dw 3352h
100243c2  dw 3358h
100243c4  dw 3364h
100243c6  dw 336Ah
100243c8  dw 3379h
100243ca  dw 337Fh
100243cc  dw 338Eh
100243ce  dw 3394h
100243d0  dw 33A0h
100243d2  dw 33A6h
100243d4  dw 33B2h
100243d6  dw 33B8h
100243d8  dw 33C7h
100243da  dw 33CDh
100243dc  dw 33DCh
100243de  dw 33E2h
100243e0  dw 33EEh
100243e2  dw 33F4h
100243e4  dw 3419h
100243e6  dw 3423h
100243e8  dw 346Eh
100243ea  dw 3474h
100243ec  dw 347Fh
100243ee  dw 3492h
100243f0  dw 3498h
100243f2  dw 34A3h
100243f4  dw 34BDh
100243f6  dw 34C7h
100243f8  dw 34CDh
100243fa  dw 34E1h
100243fc  dw 3501h
100243fe  dw 3602h
10024400  dw 360Dh
10024402  dw 3614h
10024404  dw 3622h
10024406  dw 362Eh
10024408  dw 3634h
1002440a  dw 363Dh
1002440c  dw 3643h
1002440e  dw 3649h
10024410  dw 364Fh
10024412  dw 3655h
10024414  dw 365Bh
10024416  dw 3661h
10024418  dw 3667h
1002441a  dw 366Dh
1002441c  dw 3673h
1002441e  dw 3679h
10024420  dw 367Fh
10024422  dw 3685h
10024424  dw 368Bh
10024426  dw 3691h
10024428  dw 3697h
1002442a  dw 369Dh
1002442c  dw 36A3h
1002442e  dw 36A9h
10024430  dw 36AFh
10024432  dw 36B5h
10024434  dw 36C4h
10024436  dw 36CAh
10024438  dw 36D0h
1002443a  dw 36D6h
1002443c  dw 36F4h
1002443e  dw 36FEh
10024440  dw 3717h
10024442  dw 371Eh
10024444  dw 373Eh
10024446  dw 3775h
10024448  dw 3791h
1002444a  dw 37ACh
1002444c  dw 37B2h
1002444e  dw 37BCh
10024450  dw 37CBh
10024452  dw 38A2h
10024454  dw 38B9h
10024456  dw 38C2h
10024458  dw 38D2h
1002445a  dw 38E4h
1002445c  dw 38F2h
1002445e  dw 390Eh
10024460  dw 3917h
10024462  dw 3927h
10024464  dw 3938h
10024466  dw 3947h
10024468  dw 3963h
1002446a  dw 396Eh
1002446c  dw 3993h
1002446e  dw 3AD1h
10024470  dw 3AE0h
10024472  dw 3AEEh
10024474  dw 3AF9h
10024476  dw 3B16h
10024478  dw 3B25h
1002447a  dw 3B34h
1002447c  dw 3B43h
1002447e  dw 3B64h
10024480  dw 3B73h
10024482  dw 3B81h
10024484  dw 3B8Ch
10024486  dw 3BC0h
10024488  dw 3BCBh
1002448a  dw 3BD6h
1002448c  dw 3BE1h
1002448e  dw 3BECh
10024490  dw 3BF7h
10024492  dw 3C03h
10024494  dw 3C12h
10024496  dw 3C4Eh
10024498  dw 3C5Dh
1002449a  dw 3C6Bh
1002449c  dw 3C76h
1002449e  dw 3C92h
100244a0  dw 3C9Dh
100244a2  dw 3CA7h
100244a4  dw 3CB1h
100244a6  dw 3CCEh
100244a8  dw 3CDBh
100244aa  dw 3CE5h
100244ac  dw 3CEFh
100244ae  dw 3D50h
100244b0  dw 3D5Ch
100244b2  dw 3D68h
100244b4  dw 3D77h
100244b6  dw 3D86h
100244b8  dw 3D95h
100244ba  dw 3DA4h
100244bc  dw 3DB3h
100244be  dw 3DC2h
100244c0  dw 3DD1h
100244c2  dw 3DE0h
100244c4  dw 3DEFh
100244c6  dw 3DFEh
100244c8  dw 3E0Dh
100244ca  dw 3E1Ch
100244cc  dw 3E2Bh
100244ce  dw 3EB3h
100244d0  dw 3EC2h
100244d2  dw 3ED0h
100244d4  dw 3EDBh
100244d6  dw 3EF8h
100244d8  dw 3F07h
100244da  dw 3F16h
100244dc  dw 3F25h
100244de  dw 3F46h
100244e0  dw 3F55h
100244e2  dw 3F63h
100244e4  dw 3F6Eh
100244e6  dw 3FA2h
100244e8  dw 3FADh
100244ea  dw 3FB9h
100244ec  dw 3FC8h
100244ee  dw 3FD7h
100244f0  dw 3FE6h
100244f2  dw 3FF5h
100244f4  IMAGE_BASE_RELOCATION 
100244fc  dw 3004h
100244fe  dw 3044h
10024500  dw 3053h
10024502  dw 3061h
10024504  dw 306Ch
10024506  dw 3088h
10024508  dw 3093h
1002450a  dw 309Fh
1002450c  dw 30AEh
1002450e  dw 30CDh
10024510  dw 30DBh
10024512  dw 30E6h
10024514  dw 30F0h
10024516  dw 31EFh
10024518  dw 31F5h
1002451a  dw 31FBh
1002451c  dw 3201h
1002451e  dw 32B2h
10024520  dw 32F0h
10024522  dw 3305h
10024524  dw 3317h
10024526  dw 337Ah
10024528  dw 339Fh
1002452a  dw 33E6h
1002452c  dw 3436h
1002452e  dw 3454h
10024530  dw 345Fh
10024532  dw 346Ch
10024534  dw 347Fh
10024536  dw 348Ah
10024538  dw 3525h
1002453a  dw 3547h
1002453c  dw 3550h
1002453e  dw 355Dh
10024540  dw 3565h
10024542  dw 35EBh
10024544  dw 35F0h
10024546  dw 35F5h
10024548  dw 35FAh
1002454a  dw 3600h
1002454c  dw 360Dh
1002454e  dw 362Eh
10024550  dw 364Dh
10024552  dw 3655h
10024554  dw 3661h
10024556  dw 3673h
10024558  dw 367Ah
1002455a  dw 3684h
1002455c  dw 368Fh
1002455e  dw 36A4h
10024560  dw 36B4h
10024562  dw 36DBh
10024564  dw 36E7h
10024566  dw 36FEh
10024568  dw 3716h
1002456a  dw 371Dh
1002456c  dw 372Eh
1002456e  dw 3734h
10024570  dw 3745h
10024572  dw 374Fh
10024574  dw 3760h
10024576  dw 376Bh
10024578  dw 3771h
1002457a  dw 377Bh
1002457c  dw 37DDh
1002457e  dw 37E3h
10024580  dw 382Dh
10024582  dw 3842h
10024584  dw 3983h
10024586  dw 39C9h
10024588  dw 39DDh
1002458a  dw 39F9h
1002458c  dw 3A02h
1002458e  dw 3A09h
10024590  dw 3A4Ah
10024592  dw 3A50h
10024594  dw 3A95h
10024596  dw 3ACFh
10024598  dw 3B3Ch
1002459a  dw 3B53h
1002459c  dw 3B72h
1002459e  dw 3B86h
100245a0  dw 3B8Ch
100245a2  dw 3BAFh
100245a4  dw 3BB6h
100245a6  dw 3BCDh
100245a8  dw 3C3Ah
100245aa  dw 3C4Eh
100245ac  dw 3C5Eh
100245ae  dw 3C79h
100245b0  dw 3C88h
100245b2  dw 3C8Fh
100245b4  dw 3CD0h
100245b6  dw 3CD6h
100245b8  dw 3CE4h
100245ba  dw 3D18h
100245bc  dw 3D2Ch
100245be  dw 3D32h
100245c0  dw 3D58h
100245c2  dw 3D5Fh
100245c4  dw 3D76h
100245c6  dw 3DF7h
100245c8  dw 3E08h
100245ca  dw 3E1Fh
100245cc  dw 3E28h
100245ce  dw 3E43h
100245d0  dw 3E4Ah
100245d2  dw 3E65h
100245d4  dw 3E6Ch
100245d6  dw 3EA7h
100245d8  dw 3EB4h
100245da  dw 3F3Ah
100245dc  dw 3F7Ah
100245de  dw 3F81h
100245e0  IMAGE_BASE_RELOCATION 
100245e8  dw 3029h
100245ea  dw 3030h
100245ec  dw 3042h
100245ee  dw 305Dh
100245f0  dw 3064h
100245f2  dw 3076h
100245f4  dw 30A9h
100245f6  dw 30B9h
100245f8  dw 30C3h
100245fa  dw 30D9h
100245fc  dw 30E3h
100245fe  dw 30EAh
10024600  dw 3110h
10024602  dw 3123h
10024604  dw 312Dh
10024606  dw 3141h
10024608  dw 3152h
1002460a  dw 3170h
1002460c  dw 317Fh
1002460e  dw 31BBh
10024610  dw 32D4h
10024612  dw 3313h
10024614  dw 3323h
10024616  dw 3351h
10024618  dw 336Bh
1002461a  dw 3370h
1002461c  dw 3380h
1002461e  dw 338Eh
10024620  dw 33B6h
10024622  dw 33C2h
10024624  dw 33D0h
10024626  dw 33E0h
10024628  dw 33E7h
1002462a  dw 3449h
1002462c  dw 3468h
1002462e  dw 346Fh
10024630  dw 3485h
10024632  dw 348Ch
10024634  dw 34C2h
10024636  dw 34FCh
10024638  dw 3508h
1002463a  dw 3546h
1002463c  dw 3550h
1002463e  dw 3570h
10024640  dw 3584h
10024642  dw 35B0h
10024644  dw 35C4h
10024646  dw 35E9h
10024648  dw 360Ah
1002464a  dw 3620h
1002464c  dw 363Eh
1002464e  dw 366Bh
10024650  dw 367Eh
10024652  dw 3693h
10024654  dw 3699h
10024656  dw 36CCh
10024658  dw 36EDh
1002465a  dw 3713h
1002465c  dw 3726h
1002465e  dw 38E1h
10024660  dw 391Bh
10024662  dw 392Bh
10024664  dw 3954h
10024666  dw 3977h
10024668  dw 399Ch
1002466a  dw 39F1h
1002466c  dw 3A21h
1002466e  dw 3A46h
10024670  dw 3A9Fh
10024672  dw 3AC7h
10024674  dw 3AE3h
10024676  dw 3B1Ah
10024678  dw 3B69h
1002467a  dw 3BEBh
1002467c  dw 3C12h
1002467e  dw 3C16h
10024680  dw 3C1Ch
10024682  dw 3C20h
10024684  dw 3C26h
10024686  dw 3C2Ah
10024688  dw 3C30h
1002468a  dw 3C34h
1002468c  dw 3C39h
1002468e  dw 3C3Eh
10024690  dw 3C43h
10024692  dw 3C83h
10024694  dw 3C88h
10024696  dw 3C8Ch
10024698  dw 3C90h
1002469a  dw 3C94h
1002469c  dw 3CE9h
1002469e  dw 3D1Ch
100246a0  dw 3D20h
100246a2  dw 3D24h
100246a4  dw 3D28h
100246a6  dw 3D2Ch
100246a8  dw 3D8Fh
100246aa  dw 3DB1h
100246ac  dw 3DB8h
100246ae  dw 3DDBh
100246b0  dw 3E4Fh
100246b2  dw 3E55h
100246b4  dw 3E5Bh
100246b6  dw 3E77h
100246b8  dw 3E7Dh
100246ba  dw 3E86h
100246bc  dw 3E8Dh
100246be  dw 3EA8h
100246c0  dw 3EB7h
100246c2  dw 3EC0h
100246c4  dw 3EC5h
100246c6  dw 3ECBh
100246c8  dw 3ED5h
100246ca  dw 3EEEh
100246cc  dw 3EF3h
100246ce  dw 3EFEh
100246d0  dw 3F04h
100246d2  dw 3F3Eh
100246d4  dw 3F49h
100246d6  dw 3F4Fh
100246d8  dw 3FA3h
100246da  dw 3FB2h
100246dc  dw 3FD0h
100246de  dw 3FDAh
100246e0  IMAGE_BASE_RELOCATION 
100246e8  dw 3042h
100246ea  dw 3061h
100246ec  dw 3070h
100246ee  dw 3090h
100246f0  dw 3201h
100246f2  dw 320Bh
100246f4  dw 3215h
100246f6  dw 321Ch
100246f8  dw 3223h
100246fa  dw 322Dh
100246fc  dw 3237h
100246fe  dw 323Eh
10024700  dw 32F6h
10024702  dw 32FCh
10024704  dw 3311h
10024706  dw 3317h
10024708  dw 3331h
1002470a  dw 3379h
1002470c  dw 3391h
1002470e  dw 343Fh
10024710  dw 345Ah
10024712  dw 346Eh
10024714  dw 349Ah
10024716  dw 34D5h
10024718  dw 3642h
1002471a  dw 3657h
1002471c  dw 365Ch
1002471e  dw 37B9h
10024720  dw 3952h
10024722  dw 3959h
10024724  dw 3961h
10024726  dw 3969h
10024728  dw 3971h
1002472a  dw 3985h
1002472c  dw 398Eh
1002472e  dw 39C1h
10024730  dw 39C9h
10024732  dw 39D1h
10024734  dw 39D9h
10024736  dw 39FCh
10024738  dw 3A31h
1002473a  dw 3A50h
1002473c  dw 3A6Ah
1002473e  dw 3A71h
10024740  dw 3A88h
10024742  dw 3A8Fh
10024744  dw 3A96h
10024746  dw 3AB0h
10024748  dw 3AE2h
1002474a  dw 3AF8h
1002474c  dw 3AFFh
1002474e  dw 3B06h
10024750  dw 3B20h
10024752  dw 3B52h
10024754  dw 3B61h
10024756  dw 3B6Ch
10024758  dw 3B71h
1002475a  dw 3B7Eh
1002475c  dw 3B83h
1002475e  dw 3BCAh
10024760  dw 3BD8h
10024762  dw 3BDFh
10024764  dw 3BE5h
10024766  dw 3BF8h
10024768  dw 3C00h
1002476a  dw 3C09h
1002476c  dw 3C12h
1002476e  dw 3C25h
10024770  dw 3C2Ch
10024772  dw 3C31h
10024774  dw 3C3Eh
10024776  dw 3C43h
10024778  dw 3C5Eh
1002477a  dw 3C69h
1002477c  dw 3CC8h
1002477e  dw 3CCDh
10024780  dw 3CEEh
10024782  dw 3CF5h
10024784  dw 3D08h
10024786  dw 3D26h
10024788  dw 3D32h
1002478a  dw 3D38h
1002478c  dw 3D57h
1002478e  dw 3D74h
10024790  dw 3D7Bh
10024792  dw 3D82h
10024794  dw 3DA0h
10024796  dw 3DA7h
10024798  dw 3DBAh
1002479a  dw 3DD6h
1002479c  dw 3DE2h
1002479e  dw 3DF7h
100247a0  dw 3DFEh
100247a2  dw 3E74h
100247a4  dw 3E7Bh
100247a6  dw 3E9Bh
100247a8  dw 3EA0h
100247aa  dw 3EB1h
100247ac  dw 3EB8h
100247ae  dw 3EECh
100247b0  dw 3EF2h
100247b2  dw 3F19h
100247b4  dw 3F2Dh
100247b6  dw 3F63h
100247b8  dw 3F6Ah
100247ba  dw 3F89h
100247bc  dw 3FB9h
100247be  dw 3FC3h
100247c0  dw 3FDCh
100247c2  dw 3FF6h
100247c4  IMAGE_BASE_RELOCATION 
100247cc  dw 3017h
100247ce  dw 3040h
100247d0  dw 304Eh
100247d2  dw 3087h
100247d4  dw 308Eh
100247d6  dw 30A4h
100247d8  dw 30ABh
100247da  dw 30EAh
100247dc  dw 310Ah
100247de  dw 313Dh
100247e0  dw 3156h
100247e2  dw 31C1h
100247e4  dw 31EBh
100247e6  dw 31F4h
100247e8  dw 31F9h
100247ea  dw 31FFh
100247ec  dw 320Ah
100247ee  dw 326Ch
100247f0  dw 3272h
100247f2  dw 32CBh
100247f4  dw 330Fh
100247f6  dw 33F2h
100247f8  dw 3413h
100247fa  dw 3472h
100247fc  dw 34B2h
100247fe  dw 34C6h
10024800  dw 34D4h
10024802  dw 34E2h
10024804  dw 351Ah
10024806  dw 3538h
10024808  dw 3548h
1002480a  dw 355Ah
1002480c  dw 357Ch
1002480e  dw 359Ah
10024810  dw 35A0h
10024812  dw 35BFh
10024814  dw 35CCh
10024816  dw 35D1h
10024818  dw 35DFh
1002481a  dw 35E8h
1002481c  dw 360Eh
1002481e  dw 3613h
10024820  dw 361Ah
10024822  dw 363Ch
10024824  dw 3682h
10024826  dw 3695h
10024828  dw 369Fh
1002482a  dw 36AAh
1002482c  dw 36B4h
1002482e  dw 36BFh
10024830  dw 36C8h
10024832  dw 36E2h
10024834  dw 36E9h
10024836  dw 3708h
10024838  dw 370Ch
1002483a  dw 3710h
1002483c  dw 3714h
1002483e  dw 3718h
10024840  dw 3734h
10024842  dw 3741h
10024844  dw 3746h
10024846  dw 374Ch
10024848  dw 3751h
1002484a  dw 3775h
1002484c  dw 377Fh
1002484e  dw 3790h
10024850  dw 37A0h
10024852  dw 37ACh
10024854  dw 37CAh
10024856  dw 381Bh
10024858  dw 3842h
1002485a  dw 3858h
1002485c  dw 3869h
1002485e  dw 3879h
10024860  dw 3886h
10024862  dw 38C6h
10024864  dw 38EBh
10024866  dw 3915h
10024868  dw 3921h
1002486a  dw 3930h
1002486c  dw 3945h
1002486e  dw 3969h
10024870  dw 3981h
10024872  dw 398Ah
10024874  dw 399Dh
10024876  dw 39AAh
10024878  dw 39B3h
1002487a  dw 39D9h
1002487c  dw 39E6h
1002487e  dw 3A32h
10024880  dw 3A40h
10024882  dw 3A81h
10024884  dw 3AB4h
10024886  dw 3AE9h
10024888  dw 3B08h
1002488a  dw 3B18h
1002488c  dw 3B20h
1002488e  dw 3B3Eh
10024890  dw 3C54h
10024892  dw 3C9Eh
10024894  dw 3CCFh
10024896  dw 3D11h
10024898  dw 3D48h
1002489a  dw 3D65h
1002489c  dw 3D79h
1002489e  dw 3D84h
100248a0  dw 3DD1h
100248a2  dw 3E44h
100248a4  dw 3E81h
100248a6  dw 3EFCh
100248a8  dw 3F7Bh
100248aa  dw 3F8Bh
100248ac  dw 3F97h
100248ae  dw 3FA9h
100248b0  dw 3FB9h
100248b2  dw 3FC5h
100248b4  IMAGE_BASE_RELOCATION 
100248bc  dw 3264h
100248be  dw 327Eh
100248c0  dw 32F2h
100248c2  dw 3311h
100248c4  dw 332Dh
100248c6  dw 3357h
100248c8  dw 3365h
100248ca  dw 338Fh
100248cc  dw 33A5h
100248ce  dw 33C4h
100248d0  dw 33FBh
100248d2  dw 38B5h
100248d4  dw 38D5h
100248d6  dw 3B83h
100248d8  dw 3B88h
100248da  dw 3B8Ch
100248dc  dw 3B90h
100248de  dw 3B94h
100248e0  dw 3BE9h
100248e2  dw 3C1Ch
100248e4  dw 3C20h
100248e6  dw 3C24h
100248e8  dw 3C28h
100248ea  dw 3C2Ch
100248ec  dw 3C8Fh
100248ee  dw 3CACh
100248f0  dw 3CB3h
100248f2  dw 3CC1h
100248f4  dw 3D26h
100248f6  dw 3D30h
100248f8  dw 3D42h
100248fa  dw 3D4Ch
100248fc  dw 3D58h
100248fe  dw 3D61h
10024900  dw 3D6Ch
10024902  dw 3D7Ah
10024904  dw 3D84h
10024906  dw 3D99h
10024908  dw 3DACh
1002490a  dw 3DB4h
1002490c  dw 3DCAh
1002490e  dw 3DE0h
10024910  dw 3DFFh
10024912  dw 3E17h
10024914  dw 3E45h
10024916  dw 3E4Bh
10024918  dw 3E64h
1002491a  dw 3E77h
1002491c  dw 3E97h
1002491e  dw 3E9Eh
10024920  dw 3EA4h
10024922  dw 3EAFh
10024924  dw 3EB5h
10024926  dw 3EBDh
10024928  dw 3EC6h
1002492a  dw 3ECEh
1002492c  dw 3ED3h
1002492e  dw 3EDBh
10024930  dw 3EE0h
10024932  dw 3EF2h
10024934  dw 3EFCh
10024936  dw 3F14h
10024938  IMAGE_BASE_RELOCATION 
10024940  dw 3059h
10024942  dw 30C0h
10024944  dw 3168h
10024946  dw 31DCh
10024948  dw 3232h
1002494a  dw 323Dh
1002494c  dw 326Eh
1002494e  dw 327Eh
10024950  dw 32D1h
10024952  dw 32DCh
10024954  dw 32E8h
10024956  dw 32F8h
10024958  dw 3326h
1002495a  dw 3331h
1002495c  dw 33B0h
1002495e  dw 33BDh
10024960  dw 33C3h
10024962  dw 33FAh
10024964  dw 3400h
10024966  dw 3492h
10024968  dw 34F8h
1002496a  dw 353Eh
1002496c  dw 3546h
1002496e  dw 3555h
10024970  dw 355Dh
10024972  dw 35C8h
10024974  dw 35F0h
10024976  dw 3CF5h
10024978  dw 3E39h
1002497a  dw 3E54h
1002497c  dw 3EA5h
1002497e  dw 3F46h
10024980  dw 3F50h
10024982  dw 3F72h
10024984  dw 3FADh
10024986  dw 0h
10024988  IMAGE_BASE_RELOCATION 
10024990  dw 30F1h
10024992  dw 310Ch
10024994  dw 315Dh
10024996  dw 3201h
10024998  dw 320Bh
1002499a  dw 322Dh
1002499c  dw 3282h
1002499e  dw 333Ah
100249a0  dw 3360h
100249a2  dw 3364h
100249a4  dw 3368h
100249a6  dw 336Ch
100249a8  dw 3370h
100249aa  dw 3374h
100249ac  dw 3378h
100249ae  dw 337Ch
100249b0  dw 3385h
100249b2  dw 3396h
100249b4  dw 339Eh
100249b6  dw 33ACh
100249b8  dw 33BEh
100249ba  dw 33C8h
100249bc  dw 33D2h
100249be  dw 33E8h
100249c0  dw 33EEh
100249c2  dw 3415h
100249c4  dw 3430h
100249c6  dw 344Eh
100249c8  dw 3495h
100249ca  dw 34BDh
100249cc  dw 34DFh
100249ce  dw 3544h
100249d0  dw 3556h
100249d2  dw 355Eh
100249d4  dw 357Bh
100249d6  dw 3583h
100249d8  dw 359Eh
100249da  dw 35A3h
100249dc  dw 35B6h
100249de  dw 35DAh
100249e0  dw 35F1h
100249e2  dw 3608h
100249e4  dw 3634h
100249e6  dw 364Ah
100249e8  dw 3682h
100249ea  dw 3691h
100249ec  dw 369Ah
100249ee  dw 36B9h
100249f0  dw 36C6h
100249f2  dw 36DEh
100249f4  dw 36E7h
100249f6  dw 3700h
100249f8  dw 3705h
100249fa  dw 3730h
100249fc  dw 3746h
100249fe  dw 3761h
10024a00  dw 37A0h
10024a02  dw 37BAh
10024a04  dw 37EFh
10024a06  dw 383Ah
10024a08  dw 3858h
10024a0a  dw 3879h
10024a0c  dw 3B58h
10024a0e  dw 3B72h
10024a10  dw 3BE3h
10024a12  dw 3C06h
10024a14  dw 3C0Dh
10024a16  dw 3C46h
10024a18  dw 3C80h
10024a1a  dw 3C9Ch
10024a1c  dw 3CD2h
10024a1e  dw 3CF5h
10024a20  dw 3CFCh
10024a22  dw 3D3Fh
10024a24  dw 3D5Bh
10024a26  dw 3D9Ch
10024a28  dw 3DA3h
10024a2a  dw 3DC6h
10024a2c  dw 3DE2h
10024a2e  dw 3EDFh
10024a30  dw 3EFBh
10024a32  dw 3F2Ch
10024a34  dw 3F48h
10024a36  dw 0h
10024a38  IMAGE_BASE_RELOCATION 
10024a40  dw 311Ch
10024a42  dw 3120h
10024a44  dw 3124h
10024a46  dw 3128h
10024a48  dw 312Ch
10024a4a  dw 3130h
10024a4c  dw 3134h
10024a4e  dw 3138h
10024a50  dw 313Ch
10024a52  dw 3140h
10024a54  dw 3144h
10024a56  dw 3148h
10024a58  dw 314Ch
10024a5a  dw 3150h
10024a5c  dw 3154h
10024a5e  dw 3158h
10024a60  dw 315Ch
10024a62  dw 3160h
10024a64  dw 31A0h
10024a66  dw 31A4h
10024a68  dw 31A8h
10024a6a  dw 31ACh
10024a6c  dw 31B0h
10024a6e  dw 31F0h
10024a70  dw 31F4h
10024a72  dw 31F8h
10024a74  dw 31FCh
10024a76  dw 3200h
10024a78  dw 330Ah
10024a7a  dw 330Fh
10024a7c  dw 334Fh
10024a7e  dw 3354h
10024a80  dw 3389h
10024a82  dw 338Eh
10024a84  dw 33B1h
10024a86  dw 33B6h
10024a88  dw 35F7h
10024a8a  dw 3604h
10024a8c  dw 3609h
10024a8e  dw 362Fh
10024a90  dw 363Eh
10024a92  dw 3650h
10024a94  dw 3661h
10024a96  dw 375Bh
10024a98  dw 376Ch
10024a9a  dw 3788h
10024a9c  dw 37CBh
10024a9e  dw 37E2h
10024aa0  dw 3D0Ch
10024aa2  dw 3D50h
10024aa4  dw 3DDCh
10024aa6  dw 3DE0h
10024aa8  dw 3DE4h
10024aaa  dw 3DE8h
10024aac  dw 3EAFh
10024aae  dw 3EBBh
10024ab0  dw 3EC8h
10024ab2  dw 3EE8h
10024ab4  dw 3EF4h
10024ab6  dw 3F01h
10024ab8  dw 3F21h
10024aba  dw 3F2Dh
10024abc  dw 3F3Ah
10024abe  dw 3F5Ah
10024ac0  dw 3F66h
10024ac2  dw 3F73h
10024ac4  IMAGE_BASE_RELOCATION 
10024acc  dw 317Eh
10024ace  dw 3191h
10024ad0  dw 31A4h
10024ad2  dw 31DFh
10024ad4  dw 31ECh
10024ad6  dw 3211h
10024ad8  dw 3272h
10024ada  dw 32BDh
10024adc  dw 32C3h
10024ade  dw 32D1h
10024ae0  dw 32E2h
10024ae2  dw 32EAh
10024ae4  dw 32EEh
10024ae6  dw 32F3h
10024ae8  dw 3301h
10024aea  dw 3312h
10024aec  dw 3328h
10024aee  dw 3336h
10024af0  dw 39E9h
10024af2  dw 39F0h
10024af4  dw 39FBh
10024af6  dw 3A0Fh
10024af8  dw 3A23h
10024afa  dw 3A37h
10024afc  dw 3A49h
10024afe  dw 3A57h
10024b00  dw 3A65h
10024b02  dw 3A79h
10024b04  dw 3A7Fh
10024b06  dw 3A86h
10024b08  dw 3A8Eh
10024b0a  dw 3A95h
10024b0c  dw 3AA5h
10024b0e  dw 3AB7h
10024b10  dw 3AC8h
10024b12  dw 3ACEh
10024b14  dw 3AD6h
10024b16  dw 3ADCh
10024b18  dw 3AE5h
10024b1a  dw 3AEAh
10024b1c  dw 3AF3h
10024b1e  dw 3B00h
10024b20  dw 3B09h
10024b22  dw 3B11h
10024b24  dw 3B1Fh
10024b26  dw 3B2Dh
10024b28  dw 3B3Eh
10024b2a  dw 3B44h
10024b2c  dw 3B4Ah
10024b2e  dw 3B5Ah
10024b30  dw 3B62h
10024b32  dw 3B78h
10024b34  dw 3B8Bh
10024b36  dw 3B94h
10024b38  dw 3BB7h
10024b3a  dw 3BC0h
10024b3c  dw 3BD8h
10024b3e  dw 3BE7h
10024b40  dw 3BF1h
10024b42  dw 3C52h
10024b44  dw 3C9Eh
10024b46  dw 3CA7h
10024b48  dw 3CB2h
10024b4a  dw 3CBEh
10024b4c  dw 3CC4h
10024b4e  dw 3CD3h
10024b50  dw 3CE4h
10024b52  dw 3CEBh
10024b54  dw 3CF3h
10024b56  dw 3CFCh
10024b58  dw 3D02h
10024b5a  dw 3D0Ch
10024b5c  dw 3D10h
10024b5e  dw 3D16h
10024b60  dw 3D24h
10024b62  dw 3D35h
10024b64  dw 3D4Dh
10024b66  dw 3EEDh
10024b68  dw 3F5Fh
10024b6a  dw 3F6Bh
10024b6c  dw 3F72h
10024b6e  dw 3F7Ah
10024b70  IMAGE_BASE_RELOCATION 
10024b78  dw 3005h
10024b7a  dw 300Dh
10024b7c  dw 302Eh
10024b7e  dw 30D0h
10024b80  dw 311Ah
10024b82  dw 3120h
10024b84  dw 3126h
10024b86  dw 312Eh
10024b88  dw 313Dh
10024b8a  dw 3144h
10024b8c  dw 314Bh
10024b8e  dw 315Bh
10024b90  dw 31BCh
10024b92  dw 31C2h
10024b94  dw 31C8h
10024b96  dw 31CDh
10024b98  dw 31DBh
10024b9a  dw 31EBh
10024b9c  dw 31F0h
10024b9e  dw 3587h
10024ba0  dw 3598h
10024ba2  dw 36A9h
10024ba4  dw 36B9h
10024ba6  dw 36F4h
10024ba8  dw 36FEh
10024baa  dw 3758h
10024bac  dw 3770h
10024bae  dw 3808h
10024bb0  dw 38BFh
10024bb2  dw 38EAh
10024bb4  dw 3906h
10024bb6  dw 3A16h
10024bb8  dw 3ADFh
10024bba  dw 3B09h
10024bbc  dw 3B19h
10024bbe  dw 3B3Ah
10024bc0  dw 3B61h
10024bc2  dw 3B92h
10024bc4  dw 3BA1h
10024bc6  dw 3BC2h
10024bc8  dw 3BDAh
10024bca  dw 3BDFh
10024bcc  dw 3C04h
10024bce  dw 3C1Bh
10024bd0  dw 3C2Fh
10024bd2  dw 3C60h
10024bd4  dw 3C7Ch
10024bd6  dw 3CA4h
10024bd8  dw 3CC2h
10024bda  dw 3CD1h
10024bdc  dw 3CF2h
10024bde  dw 3D0Ah
10024be0  dw 3D0Fh
10024be2  dw 3D34h
10024be4  dw 3D4Bh
10024be6  dw 3D5Fh
10024be8  dw 3D97h
10024bea  dw 3DBAh
10024bec  dw 3DE5h
10024bee  dw 3E0Eh
10024bf0  dw 3E55h
10024bf2  dw 3E5Eh
10024bf4  dw 3EB0h
10024bf6  dw 3ED8h
10024bf8  dw 3EF0h
10024bfa  dw 3F76h
10024bfc  dw 3F80h
10024bfe  dw 3FB9h
10024c00  IMAGE_BASE_RELOCATION 
10024c08  dw 3018h
10024c0a  dw 3028h
10024c0c  dw 3048h
10024c0e  dw 3071h
10024c10  dw 30B6h
10024c12  dw 30CFh
10024c14  dw 3117h
10024c16  dw 313Eh
10024c18  dw 3159h
10024c1a  dw 3187h
10024c1c  dw 3193h
10024c1e  dw 31D6h
10024c20  dw 31E8h
10024c22  dw 3211h
10024c24  IMAGE_BASE_RELOCATION 
10024c2c  dw 3008h
10024c2e  dw 300Ch
10024c30  dw 3010h
10024c32  dw 3014h
10024c34  dw 3018h
10024c36  dw 301Ch
10024c38  dw 3020h
10024c3a  dw 3024h
10024c3c  dw 3028h
10024c3e  dw 302Ch
10024c40  dw 3030h
10024c42  dw 3034h
10024c44  dw 3038h
10024c46  dw 303Ch
10024c48  dw 3230h
10024c4a  dw 3234h
10024c4c  dw 3238h
10024c4e  dw 323Ch
10024c50  dw 3240h
10024c52  dw 3244h
10024c54  dw 3248h
10024c56  dw 324Ch
10024c58  dw 3250h
10024c5a  dw 3254h
10024c5c  dw 3258h
10024c5e  dw 325Ch
10024c60  dw 3260h
10024c62  dw 3264h
10024c64  dw 3268h
10024c66  dw 3270h
10024c68  dw 3274h
10024c6a  dw 3278h
10024c6c  dw 327Ch
10024c6e  dw 3280h
10024c70  dw 3284h
10024c72  dw 3288h
10024c74  dw 328Ch
10024c76  dw 0h
10024c78  IMAGE_BASE_RELOCATION 
10024c80  dw 300Ch
10024c82  dw 3018h
10024c84  dw 30E4h
10024c86  dw 3128h
10024c88  dw 32ECh
10024c8a  dw 32F4h
10024c8c  dw 32FCh
10024c8e  dw 330Ch
10024c90  dw 3314h
10024c92  dw 331Ch
10024c94  dw 3324h
10024c96  dw 332Ch
10024c98  dw 3334h
10024c9a  dw 333Ch
10024c9c  dw 3344h
10024c9e  dw 334Ch
10024ca0  dw 335Ch
10024ca2  dw 3364h
10024ca4  dw 336Ch
10024ca6  dw 3374h
10024ca8  dw 337Ch
10024caa  dw 3384h
10024cac  dw 338Ch
10024cae  dw 3394h
10024cb0  dw 339Ch
10024cb2  dw 33A4h
10024cb4  dw 33ACh
10024cb6  dw 33B4h
10024cb8  dw 33BCh
10024cba  dw 33C4h
10024cbc  dw 33CCh
10024cbe  dw 33D4h
10024cc0  dw 33DCh
10024cc2  dw 33E4h
10024cc4  dw 33ECh
10024cc6  dw 0h
10024cc8  IMAGE_BASE_RELOCATION 
10024cd0  dw 33A8h
10024cd2  dw 33ACh
10024cd4  dw 33B0h
10024cd6  dw 33CCh
10024cd8  dw 33E0h
10024cda  dw 33E4h
10024cdc  dw 33E8h
10024cde  dw 33ECh
10024ce0  dw 33F0h
10024ce2  dw 33F4h
10024ce4  dw 33FCh
10024ce6  dw 341Ch
10024ce8  dw 342Ch
10024cea  dw 343Ch
10024cec  dw 3754h
10024cee  dw 375Ch
10024cf0  dw 3764h
10024cf2  dw 376Ch
10024cf4  dw 3774h
10024cf6  dw 377Ch
10024cf8  dw 3784h
10024cfa  dw 378Ch
10024cfc  dw 3794h
10024cfe  dw 379Ch
10024d00  dw 37A4h
10024d02  dw 37ACh
10024d04  dw 37B4h
10024d06  dw 37BCh
10024d08  dw 37C4h
10024d0a  dw 37CCh
10024d0c  dw 37D4h
10024d0e  dw 382Ah
10024d10  dw 382Eh
10024d12  dw 3832h
10024d14  dw 3836h
10024d16  dw 383Ah
10024d18  dw 383Eh
10024d1a  dw 3842h
10024d1c  dw 3846h
10024d1e  dw 384Ah
10024d20  dw 384Eh
10024d22  dw 3852h
10024d24  dw 3856h
10024d26  dw 385Ah
10024d28  dw 385Eh
10024d2a  dw 3862h
10024d2c  dw 3866h
10024d2e  dw 387Ah
10024d30  dw 387Eh
10024d32  dw 3882h
10024d34  dw 3886h
10024d36  dw 389Ah
10024d38  dw 389Eh
10024d3a  dw 38A2h
10024d3c  dw 38A6h
10024d3e  dw 38BAh
10024d40  dw 38BEh
10024d42  dw 38C2h
10024d44  dw 38C6h
10024d46  dw 38E0h
10024d48  dw 38E4h
10024d4a  dw 3B20h
10024d4c  dw 3B28h
10024d4e  dw 3EEEh
10024d50  dw 3EF2h
10024d52  dw 3EF6h
10024d54  dw 3EFAh
10024d56  dw 3EFEh
10024d58  dw 3F02h
10024d5a  dw 3F06h
10024d5c  dw 3F0Ah
10024d5e  dw 3F0Eh
10024d60  dw 3F12h
10024d62  dw 3F16h
10024d64  dw 3F1Ah
10024d66  dw 3F1Eh
10024d68  dw 3F22h
10024d6a  dw 3F26h
10024d6c  dw 3F2Ah
10024d6e  dw 3F2Eh
10024d70  dw 3F32h
10024d72  dw 3F36h
10024d74  dw 3F3Ah
10024d76  dw 3F3Eh
10024d78  dw 3F42h
10024d7a  dw 3F46h
10024d7c  dw 3F4Ah
10024d7e  dw 3F4Eh
10024d80  dw 3F52h
10024d82  dw 3F56h
10024d84  dw 3F5Ah
10024d86  dw 3F5Eh
10024d88  dw 3F62h
10024d8a  dw 3F66h
10024d8c  dw 3F6Ah
10024d8e  dw 3F6Eh
10024d90  dw 3F72h
10024d92  dw 3F76h
10024d94  dw 3F7Ah
10024d96  dw 3F7Eh
10024d98  dw 3F82h
10024d9a  dw 3F86h
10024d9c  dw 3F8Ah
10024d9e  dw 3F8Eh
10024da0  dw 3F92h
10024da2  dw 3F96h
10024da4  dw 3F9Ah
10024da6  dw 3F9Eh
10024da8  dw 3FA2h
10024daa  dw 3FA6h
10024dac  dw 3FAAh
10024dae  dw 3FAEh
10024db0  dw 3FB2h
10024db2  dw 3FB6h
10024db4  dw 3FBAh
10024db6  dw 3FBEh
10024db8  dw 3FC2h
10024dba  dw 3FC6h
10024dbc  dw 3FCAh
10024dbe  dw 3FCEh
10024dc0  dw 3FD2h
10024dc2  dw 3FD6h
10024dc4  dw 3FDAh
10024dc6  dw 3FDEh
10024dc8  dw 3FE2h
10024dca  dw 3FE6h
10024dcc  dw 3FEAh
10024dce  dw 0h
10024dd0  IMAGE_BASE_RELOCATION 
10024dd8  dw 3018h
10024dda  dw 3020h
10024ddc  dw 3024h
10024dde  dw 3028h
10024de0  dw 302Ch
10024de2  dw 3030h
10024de4  dw 3034h
10024de6  dw 3038h
10024de8  dw 303Ch
10024dea  dw 3040h
10024dec  dw 3044h
10024dee  dw 3048h
10024df0  dw 304Ch
10024df2  dw 3050h
10024df4  dw 3054h
10024df6  dw 3058h
10024df8  dw 305Ch
10024dfa  dw 31B4h
10024dfc  dw 31BCh
10024dfe  dw 31C4h
10024e00  dw 31CCh
10024e02  dw 31D4h
10024e04  dw 31DCh
10024e06  dw 31E4h
10024e08  dw 31ECh
10024e0a  dw 31F4h
10024e0c  dw 31FCh
10024e0e  dw 3204h
10024e10  dw 320Ch
10024e12  dw 3214h
10024e14  dw 321Ch
10024e16  dw 3224h
10024e18  dw 322Ch
10024e1a  dw 3234h
10024e1c  dw 323Ch
10024e1e  dw 3244h
10024e20  dw 324Ch
10024e22  dw 3254h
10024e24  dw 325Ch
10024e26  dw 3264h
10024e28  dw 326Ch
10024e2a  dw 3274h
10024e2c  dw 327Ch
10024e2e  dw 3284h
10024e30  dw 3468h
10024e32  dw 3470h
10024e34  dw 3478h
10024e36  dw 3480h
10024e38  dw 3488h
10024e3a  dw 3490h
10024e3c  dw 3498h
10024e3e  dw 34A0h
10024e40  dw 34A8h
10024e42  dw 34B0h
10024e44  dw 34B8h
10024e46  dw 34C0h
10024e48  dw 34C8h
10024e4a  dw 34D0h
10024e4c  dw 34D8h
10024e4e  dw 34E0h
10024e50  dw 34E8h
10024e52  dw 34F0h
10024e54  dw 34F8h
10024e56  dw 3500h
10024e58  dw 3508h
10024e5a  dw 3510h
10024e5c  dw 3518h
10024e5e  dw 3520h
10024e60  dw 3528h
10024e62  dw 3530h
10024e64  dw 3538h
10024e66  dw 3540h
10024e68  dw 3548h
10024e6a  dw 3550h
10024e6c  dw 3558h
10024e6e  dw 3560h
10024e70  dw 3568h
10024e72  dw 3570h
10024e74  dw 3578h
10024e76  dw 3580h
10024e78  dw 3588h
10024e7a  dw 3590h
10024e7c  dw 3598h
10024e7e  dw 35A0h
10024e80  dw 35A8h
10024e82  dw 35B0h
10024e84  dw 35B8h
10024e86  dw 35C0h
10024e88  dw 35C8h
10024e8a  dw 35D0h
10024e8c  dw 35D8h
10024e8e  dw 35E0h
10024e90  dw 35E8h
10024e92  dw 35F0h
10024e94  dw 35F8h
10024e96  dw 3600h
10024e98  dw 3608h
10024e9a  dw 3610h
10024e9c  dw 3618h
10024e9e  dw 3620h
10024ea0  dw 3628h
10024ea2  dw 3630h
10024ea4  dw 3638h
10024ea6  dw 3640h
10024ea8  dw 3648h
10024eaa  dw 3650h
10024eac  dw 3658h
10024eae  dw 3660h
10024eb0  dw 3668h
10024eb2  dw 3670h
10024eb4  dw 3678h
10024eb6  dw 3680h
10024eb8  dw 3688h
10024eba  dw 3690h
10024ebc  dw 3698h
10024ebe  dw 36A0h
10024ec0  dw 36A8h
10024ec2  dw 36B0h
10024ec4  dw 36B8h
10024ec6  dw 36C0h
10024ec8  dw 36C8h
10024eca  dw 36D0h
10024ecc  dw 36D8h
10024ece  dw 36E0h
10024ed0  dw 36E8h
10024ed2  dw 36F0h
10024ed4  dw 36F8h
10024ed6  dw 3700h
10024ed8  dw 3708h
10024eda  dw 3710h
10024edc  dw 3718h
10024ede  dw 3720h
10024ee0  dw 3728h
10024ee2  dw 3730h
10024ee4  dw 3738h
10024ee6  dw 3740h
10024ee8  dw 3748h
10024eea  dw 3750h
10024eec  dw 3758h
10024eee  dw 3760h
10024ef0  dw 3768h
10024ef2  dw 3770h
10024ef4  dw 3778h
10024ef6  dw 3780h
10024ef8  dw 3788h
10024efa  dw 3790h
10024efc  dw 3798h
10024efe  dw 37A0h
10024f00  dw 37A8h
10024f02  dw 37B0h
10024f04  dw 37B8h
10024f06  dw 37C0h
10024f08  dw 37C8h
10024f0a  dw 37D0h
10024f0c  dw 37D8h
10024f0e  dw 37E0h
10024f10  dw 37E8h
10024f12  dw 37F0h
10024f14  dw 37F8h
10024f16  dw 3800h
10024f18  dw 3808h
10024f1a  dw 3810h
10024f1c  dw 3818h
10024f1e  dw 3820h
10024f20  dw 3828h
10024f22  dw 3830h
10024f24  dw 3838h
10024f26  dw 3840h
10024f28  dw 3848h
10024f2a  dw 3850h
10024f2c  dw 3858h
10024f2e  dw 3860h
10024f30  dw 3868h
10024f32  dw 3870h
10024f34  dw 3878h
10024f36  dw 3880h
10024f38  dw 3888h
10024f3a  dw 3890h
10024f3c  dw 3898h
10024f3e  dw 38A0h
10024f40  dw 38A8h
10024f42  dw 38B0h
10024f44  dw 38B8h
10024f46  dw 38C0h
10024f48  dw 38C8h
10024f4a  dw 38D0h
10024f4c  dw 38D8h
10024f4e  dw 38E0h
10024f50  dw 38E8h
10024f52  dw 38F0h
10024f54  dw 38F8h
10024f56  dw 3900h
10024f58  dw 3908h
10024f5a  dw 3910h
10024f5c  dw 3918h
10024f5e  dw 3920h
10024f60  dw 3928h
10024f62  dw 3930h
10024f64  dw 3938h
10024f66  dw 3940h
10024f68  dw 3948h
10024f6a  dw 3950h
10024f6c  dw 3958h
10024f6e  dw 3960h
10024f70  dw 3968h
10024f72  dw 3970h
10024f74  dw 3978h
10024f76  dw 3980h
10024f78  dw 3988h
10024f7a  dw 3990h
10024f7c  dw 3998h
10024f7e  dw 39A0h
10024f80  dw 39A8h
10024f82  dw 39B0h
10024f84  dw 39B8h
10024f86  dw 39C0h
10024f88  dw 39C8h
10024f8a  dw 39D0h
10024f8c  dw 39D8h
10024f8e  dw 39E0h
10024f90  dw 39E8h
10024f92  dw 39F0h
10024f94  dw 39F8h
10024f96  dw 3A00h
10024f98  dw 3A08h
10024f9a  dw 3A10h
10024f9c  dw 3A18h
10024f9e  dw 3A20h
10024fa0  dw 3A28h
10024fa2  dw 3A30h
10024fa4  dw 3C60h
10024fa6  dw 3C64h
10024fa8  dw 3C68h
10024faa  dw 3C6Ch
10024fac  dw 3C70h
10024fae  dw 3C74h
10024fb0  dw 3C78h
10024fb2  dw 3C7Ch
10024fb4  dw 3C80h
10024fb6  dw 3C84h
10024fb8  dw 3C88h
10024fba  dw 3C8Ch
10024fbc  dw 3C90h
10024fbe  dw 3C94h
10024fc0  dw 3C98h
10024fc2  dw 3C9Ch
10024fc4  dw 3CA0h
10024fc6  dw 3CA4h
10024fc8  dw 3CA8h
10024fca  dw 3CACh
10024fcc  dw 3CB0h
10024fce  dw 3CB4h
10024fd0  dw 3CB8h
10024fd2  dw 3CBCh
10024fd4  dw 3CC0h
10024fd6  dw 3CC4h
10024fd8  dw 3CC8h
10024fda  dw 3CCCh
10024fdc  dw 3CD0h
10024fde  dw 3CD4h
10024fe0  dw 3CD8h
10024fe2  dw 3CDCh
10024fe4  dw 3CE0h
10024fe6  dw 3CE4h
10024fe8  dw 3CE8h
10024fea  dw 3CECh
10024fec  dw 3CF0h
10024fee  dw 3CF4h
10024ff0  dw 3CF8h
10024ff2  dw 3CFCh
10024ff4  dw 3D00h
10024ff6  dw 3D04h
10024ff8  dw 3D08h
10024ffa  dw 3D0Ch
10024ffc  dw 3D20h
10024ffe  dw 3D24h
10025000  dw 3D28h
10025002  dw 3D2Ch
10025004  dw 3D30h
10025006  dw 3D34h
10025008  dw 3D38h
1002500a  dw 3D3Ch
1002500c  dw 3D40h
1002500e  dw 3D44h
10025010  dw 3D50h
10025012  dw 0h
10025014  IMAGE_BASE_RELOCATION 
1002501c  dw 30B0h
1002501e  dw 30B4h
; undefined 1504 bytes at 10025020
