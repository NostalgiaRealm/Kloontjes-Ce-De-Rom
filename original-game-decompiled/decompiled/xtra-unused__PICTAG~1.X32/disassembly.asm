; Ghidra listing for PICTAG~1.X32 (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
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
10001004  a330500010           MOV [0x10005030],EAX
10001009  b801000000           MOV EAX,0x1
1000100e  c20c00               RET 0xc

; ==== FUNCTION FUN_10001011 entry=10001011 sig=undefined4 __stdcall FUN_10001011(int * param_1, int * param_2)
10001011  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001015  8b542408             MOV EDX,dword ptr [ESP + 0x8]
10001019  8b01                 MOV EAX,dword ptr [ECX]
1000101b  3902                 CMP dword ptr [EDX],EAX
1000101d  751d                 JNZ 0x1000103c
1000101f  8b4104               MOV EAX,dword ptr [ECX + 0x4]
10001022  394204               CMP dword ptr [EDX + 0x4],EAX
10001025  7515                 JNZ 0x1000103c
10001027  8b4108               MOV EAX,dword ptr [ECX + 0x8]
1000102a  394208               CMP dword ptr [EDX + 0x8],EAX
1000102d  750d                 JNZ 0x1000103c
1000102f  8b410c               MOV EAX,dword ptr [ECX + 0xc]
10001032  39420c               CMP dword ptr [EDX + 0xc],EAX
10001035  b801000000           MOV EAX,0x1
1000103a  7402                 JZ 0x1000103e
1000103c  33c0                 XOR EAX,EAX
1000103e  c20800               RET 0x8

; ==== FUNCTION FUN_10001041 entry=10001041 sig=int __stdcall FUN_10001041(undefined4 param_1, int * param_2)
10001041  53                   PUSH EBX
10001042  56                   PUSH ESI
10001043  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001047  57                   PUSH EDI
10001048  8b06                 MOV EAX,dword ptr [ESI]
1000104a  8b780c               MOV EDI,dword ptr [EAX + 0xc]
1000104d  ff742410             PUSH dword ptr [ESP + 0x10]
10001051  56                   PUSH ESI
10001052  ffd7                 CALL EDI
10001054  85c0                 TEST EAX,EAX
10001056  7526                 JNZ 0x1000107e
10001058  6a00                 PUSH 0x0
1000105a  e871080000           CALL 0x100018d0
1000105f  83c404               ADD ESP,0x4
10001062  8bd8                 MOV EBX,EAX
10001064  53                   PUSH EBX
10001065  e866080000           CALL 0x100018d0
1000106a  83c404               ADD ESP,0x4
1000106d  85db                 TEST EBX,EBX
1000106f  740b                 JZ 0x1000107c
10001071  ff742410             PUSH dword ptr [ESP + 0x10]
10001075  ffd3                 CALL EBX
10001077  83c404               ADD ESP,0x4
1000107a  ebd1                 JMP 0x1000104d
1000107c  33c0                 XOR EAX,EAX
1000107e  5f                   POP EDI
1000107f  5e                   POP ESI
10001080  5b                   POP EBX
10001081  c20800               RET 0x8

; ==== FUNCTION FUN_10001084 entry=10001084 sig=undefined __stdcall FUN_10001084(undefined4 param_1, int * param_2)
10001084  ff742404             PUSH dword ptr [ESP + 0x4]
10001088  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000108c  50                   PUSH EAX
1000108d  8b00                 MOV EAX,dword ptr [EAX]
1000108f  ff5010               CALL dword ptr [EAX + 0x10]
10001092  c20800               RET 0x8

; ==== FUNCTION DllGetClassObject entry=10001095 sig=HRESULT __stdcall DllGetClassObject(IID * rclsid, IID * riid, LPVOID * ppv)
10001095  b805000480           MOV EAX,0x80040005
1000109a  c20c00               RET 0xc

; ==== FUNCTION DllCanUnloadNow entry=1000109d sig=HRESULT __stdcall DllCanUnloadNow(void)
1000109d  833d3450001001       CMP dword ptr [0x10005034],0x1
100010a4  b800000000           MOV EAX,0x0
100010a9  83d0ff               ADC EAX,-0x1
100010ac  2503000480           AND EAX,0x80040003
100010b1  c3                   RET

; ==== FUNCTION FUN_100010b2 entry=100010b2 sig=undefined4 __stdcall FUN_100010b2(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100010b2  55                   PUSH EBP
100010b3  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
100010b7  8bec                 MOV EBP,ESP
100010b9  8b0a                 MOV ECX,dword ptr [EDX]
100010bb  8b4510               MOV EAX,dword ptr [EBP + 0x10]
100010be  8901                 MOV dword ptr [ECX],EAX
100010c0  8b4a04               MOV ECX,dword ptr [EDX + 0x4]
100010c3  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100010c6  8901                 MOV dword ptr [ECX],EAX
100010c8  8b4a08               MOV ECX,dword ptr [EDX + 0x8]
100010cb  8b4518               MOV EAX,dword ptr [EBP + 0x18]
100010ce  5d                   POP EBP
100010cf  8901                 MOV dword ptr [ECX],EAX
100010d1  b801000000           MOV EAX,0x1
100010d6  c6420c01             MOV byte ptr [EDX + 0xc],0x1
100010da  c21800               RET 0x18

; ==== FUNCTION DllGetClassForm entry=100010dd sig=uint __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
100010dd  55                   PUSH EBP
100010de  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100010e2  8bec                 MOV EBP,ESP
100010e4  83ec10               SUB ESP,0x10
100010e7  8b4d10               MOV ECX,dword ptr [EBP + 0x10]
100010ea  8b5514               MOV EDX,dword ptr [EBP + 0x14]
100010ed  8945f0               MOV dword ptr [EBP + -0x10],EAX
100010f0  894df4               MOV dword ptr [EBP + -0xc],ECX
100010f3  8d45f0               LEA EAX,[EBP + -0x10]
100010f6  8955f8               MOV dword ptr [EBP + -0x8],EDX
100010f9  c645fc00             MOV byte ptr [EBP + -0x4],0x0
100010fd  50                   PUSH EAX
100010fe  6a00                 PUSH 0x0
10001100  68b2100010           PUSH 0x100010b2
10001105  ff7508               PUSH dword ptr [EBP + 0x8]
10001108  e811000000           CALL 0x1000111e
1000110d  807dfc01             CMP byte ptr [EBP + -0x4],0x1
10001111  1bc0                 SBB EAX,EAX
10001113  8be5                 MOV ESP,EBP
10001115  2505000480           AND EAX,0x80040005
1000111a  5d                   POP EBP
1000111b  c21000               RET 0x10

; ==== FUNCTION FUN_1000111e entry=1000111e sig=int __stdcall FUN_1000111e(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
1000111e  55                   PUSH EBP
1000111f  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001123  8bec                 MOV EBP,ESP
10001125  53                   PUSH EBX
10001126  56                   PUSH ESI
10001127  57                   PUSH EDI
10001128  33ff                 XOR EDI,EDI
1000112a  3bc7                 CMP EAX,EDI
1000112c  741c                 JZ 0x1000114a
1000112e  be00430010           MOV ESI,0x10004300
10001133  56                   PUSH ESI
10001134  50                   PUSH EAX
10001135  e8d7feffff           CALL 0x10001011
1000113a  85c0                 TEST EAX,EAX
1000113c  750c                 JNZ 0x1000114a
1000113e  81fe10400010         CMP ESI,0x10004010
10001144  0f8580000000         JNZ 0x100011ca
1000114a  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000114d  bf00000000           MOV EDI,0x0
10001152  85c0                 TEST EAX,EAX
10001154  741a                 JZ 0x10001170
10001156  ff7514               PUSH dword ptr [EBP + 0x14]
10001159  6846130010           PUSH 0x10001346
1000115e  6841130010           PUSH 0x10001341
10001163  6a18                 PUSH 0x18
10001165  6a01                 PUSH 0x1
10001167  6800430010           PUSH 0x10004300
1000116c  ffd0                 CALL EAX
1000116e  8bf8                 MOV EDI,EAX
10001170  85ff                 TEST EDI,EDI
10001172  7556                 JNZ 0x100011ca
10001174  8b7510               MOV ESI,dword ptr [EBP + 0x10]
10001177  85f6                 TEST ESI,ESI
10001179  744f                 JZ 0x100011ca
1000117b  ff7514               PUSH dword ptr [EBP + 0x14]
1000117e  68d6130010           PUSH 0x100013d6
10001183  6a01                 PUSH 0x1
10001185  bb00430010           MOV EBX,0x10004300
1000118a  68a0400010           PUSH 0x100040a0
1000118f  6a01                 PUSH 0x1
10001191  53                   PUSH EBX
10001192  ffd6                 CALL ESI
10001194  8bf8                 MOV EDI,EAX
10001196  85ff                 TEST EDI,EDI
10001198  7530                 JNZ 0x100011ca
1000119a  ff7514               PUSH dword ptr [EBP + 0x14]
1000119d  682f160010           PUSH 0x1000162f
100011a2  6a01                 PUSH 0x1
100011a4  6890410010           PUSH 0x10004190
100011a9  6a01                 PUSH 0x1
100011ab  53                   PUSH EBX
100011ac  ffd6                 CALL ESI
100011ae  8bf8                 MOV EDI,EAX
100011b0  85ff                 TEST EDI,EDI
100011b2  7516                 JNZ 0x100011ca
100011b4  ff7514               PUSH dword ptr [EBP + 0x14]
100011b7  681d170010           PUSH 0x1000171d
100011bc  6a01                 PUSH 0x1
100011be  68a0410010           PUSH 0x100041a0
100011c3  6a01                 PUSH 0x1
100011c5  53                   PUSH EBX
100011c6  ffd6                 CALL ESI
100011c8  8bf8                 MOV EDI,EAX
100011ca  8bc7                 MOV EAX,EDI
100011cc  5f                   POP EDI
100011cd  5e                   POP ESI
100011ce  5b                   POP EBX
100011cf  5d                   POP EBP
100011d0  c21000               RET 0x10

; ==== FUNCTION FUN_100011d3 entry=100011d3 sig=bool __stdcall FUN_100011d3(undefined4 param_1, undefined4 param_2, int * param_3, undefined4 param_4, undefined4 param_5, undefined4 * param_6)
100011d3  56                   PUSH ESI
100011d4  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
100011d8  ff36                 PUSH dword ptr [ESI]
100011da  ff742414             PUSH dword ptr [ESP + 0x14]
100011de  e82efeffff           CALL 0x10001011
100011e3  85c0                 TEST EAX,EAX
100011e5  b800000000           MOV EAX,0x0
100011ea  740c                 JZ 0x100011f8
100011ec  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100011f0  894604               MOV dword ptr [ESI + 0x4],EAX
100011f3  b801000000           MOV EAX,0x1
100011f8  5e                   POP ESI
100011f9  c21800               RET 0x18

; ==== FUNCTION DllGetInterface entry=100011fc sig=undefined4 __stdcall DllGetInterface(undefined4 param_1, int * param_2, undefined4 param_3, undefined4 param_4)
100011fc  55                   PUSH EBP
100011fd  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10001201  8bec                 MOV EBP,ESP
10001203  83ec08               SUB ESP,0x8
10001206  56                   PUSH ESI
10001207  8945f8               MOV dword ptr [EBP + -0x8],EAX
1000120a  33f6                 XOR ESI,ESI
1000120c  8d45f8               LEA EAX,[EBP + -0x8]
1000120f  50                   PUSH EAX
10001210  8975fc               MOV dword ptr [EBP + -0x4],ESI
10001213  68d3110010           PUSH 0x100011d3
10001218  56                   PUSH ESI
10001219  ff750c               PUSH dword ptr [EBP + 0xc]
1000121c  e8fdfeffff           CALL 0x1000111e
10001221  b804000480           MOV EAX,0x80040004
10001226  3975fc               CMP dword ptr [EBP + -0x4],ESI
10001229  7409                 JZ 0x10001234
1000122b  ff7514               PUSH dword ptr [EBP + 0x14]
1000122e  ff7508               PUSH dword ptr [EBP + 0x8]
10001231  ff55fc               CALL dword ptr [EBP + -0x4]
10001234  5e                   POP ESI
10001235  8be5                 MOV ESP,EBP
10001237  5d                   POP EBP
10001238  c21000               RET 0x10

; ==== FUNCTION FUN_1000123b entry=1000123b sig=undefined4 __stdcall FUN_1000123b(undefined4 * param_1, undefined4 param_2)
1000123b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000123f  56                   PUSH ESI
10001240  57                   PUSH EDI
10001241  ff02                 INC dword ptr [EDX]
10001243  83c204               ADD EDX,0x4
10001246  8b3a                 MOV EDI,dword ptr [EDX]
10001248  85ff                 TEST EDI,EDI
1000124a  742b                 JZ 0x10001277
1000124c  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001250  a5                   MOVSD ES:EDI,ESI
10001251  a5                   MOVSD ES:EDI,ESI
10001252  a5                   MOVSD ES:EDI,ESI
10001253  a5                   MOVSD ES:EDI,ESI
10001254  8b0a                 MOV ECX,dword ptr [EDX]
10001256  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000125a  be30400010           MOV ESI,0x10004030
1000125f  894110               MOV dword ptr [ECX + 0x10],EAX
10001262  8b3a                 MOV EDI,dword ptr [EDX]
10001264  83c714               ADD EDI,0x14
10001267  a5                   MOVSD ES:EDI,ESI
10001268  a5                   MOVSD ES:EDI,ESI
10001269  a5                   MOVSD ES:EDI,ESI
1000126a  a5                   MOVSD ES:EDI,ESI
1000126b  8b0a                 MOV ECX,dword ptr [EDX]
1000126d  c7412401000000       MOV dword ptr [ECX + 0x24],0x1
10001274  830228               ADD dword ptr [EDX],0x28
10001277  33c0                 XOR EAX,EAX
10001279  5f                   POP EDI
1000127a  5e                   POP ESI
1000127b  c21800               RET 0x18

; ==== FUNCTION FUN_1000127e entry=1000127e sig=undefined4 __stdcall FUN_1000127e(undefined4 * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5, int * param_6)
1000127e  55                   PUSH EBP
1000127f  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10001283  8bec                 MOV EBP,ESP
10001285  56                   PUSH ESI
10001286  57                   PUSH EDI
10001287  ff02                 INC dword ptr [EDX]
10001289  83c204               ADD EDX,0x4
1000128c  8b3a                 MOV EDI,dword ptr [EDX]
1000128e  85ff                 TEST EDI,EDI
10001290  7426                 JZ 0x100012b8
10001292  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001295  a5                   MOVSD ES:EDI,ESI
10001296  a5                   MOVSD ES:EDI,ESI
10001297  a5                   MOVSD ES:EDI,ESI
10001298  a5                   MOVSD ES:EDI,ESI
10001299  8b0a                 MOV ECX,dword ptr [EDX]
1000129b  8b450c               MOV EAX,dword ptr [EBP + 0xc]
1000129e  8b7510               MOV ESI,dword ptr [EBP + 0x10]
100012a1  894110               MOV dword ptr [ECX + 0x10],EAX
100012a4  8b3a                 MOV EDI,dword ptr [EDX]
100012a6  83c714               ADD EDI,0x14
100012a9  a5                   MOVSD ES:EDI,ESI
100012aa  a5                   MOVSD ES:EDI,ESI
100012ab  a5                   MOVSD ES:EDI,ESI
100012ac  a5                   MOVSD ES:EDI,ESI
100012ad  8b0a                 MOV ECX,dword ptr [EDX]
100012af  8b4514               MOV EAX,dword ptr [EBP + 0x14]
100012b2  894124               MOV dword ptr [ECX + 0x24],EAX
100012b5  830228               ADD dword ptr [EDX],0x28
100012b8  33c0                 XOR EAX,EAX
100012ba  5f                   POP EDI
100012bb  5e                   POP ESI
100012bc  5d                   POP EBP
100012bd  c21800               RET 0x18

; ==== FUNCTION DllGetClassInfo entry=100012c0 sig=undefined4 __stdcall DllGetClassInfo(int * param_1, undefined4 * param_2)
100012c0  55                   PUSH EBP
100012c1  8bec                 MOV EBP,ESP
100012c3  83ec08               SUB ESP,0x8
100012c6  56                   PUSH ESI
100012c7  8d45f8               LEA EAX,[EBP + -0x8]
100012ca  57                   PUSH EDI
100012cb  33f6                 XOR ESI,ESI
100012cd  50                   PUSH EAX
100012ce  8975f8               MOV dword ptr [EBP + -0x8],ESI
100012d1  687e120010           PUSH 0x1000127e
100012d6  8975fc               MOV dword ptr [EBP + -0x4],ESI
100012d9  683b120010           PUSH 0x1000123b
100012de  56                   PUSH ESI
100012df  e83afeffff           CALL 0x1000111e
100012e4  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100012e7  40                   INC EAX
100012e8  6bc028               IMUL EAX,EAX,0x28
100012eb  50                   PUSH EAX
100012ec  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100012ef  50                   PUSH EAX
100012f0  8b00                 MOV EAX,dword ptr [EAX]
100012f2  ff500c               CALL dword ptr [EAX + 0xc]
100012f5  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
100012f8  85c0                 TEST EAX,EAX
100012fa  8901                 MOV dword ptr [ECX],EAX
100012fc  7507                 JNZ 0x10001305
100012fe  b802000480           MOV EAX,0x80040002
10001303  eb34                 JMP 0x10001339
10001305  8945fc               MOV dword ptr [EBP + -0x4],EAX
10001308  8d45f8               LEA EAX,[EBP + -0x8]
1000130b  50                   PUSH EAX
1000130c  687e120010           PUSH 0x1000127e
10001311  683b120010           PUSH 0x1000123b
10001316  6a00                 PUSH 0x0
10001318  e801feffff           CALL 0x1000111e
1000131d  b800400010           MOV EAX,0x10004000
10001322  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001325  8bf0                 MOV ESI,EAX
10001327  a5                   MOVSD ES:EDI,ESI
10001328  a5                   MOVSD ES:EDI,ESI
10001329  a5                   MOVSD ES:EDI,ESI
1000132a  a5                   MOVSD ES:EDI,ESI
1000132b  8bf0                 MOV ESI,EAX
1000132d  8b7dfc               MOV EDI,dword ptr [EBP + -0x4]
10001330  83c714               ADD EDI,0x14
10001333  33c0                 XOR EAX,EAX
10001335  a5                   MOVSD ES:EDI,ESI
10001336  a5                   MOVSD ES:EDI,ESI
10001337  a5                   MOVSD ES:EDI,ESI
10001338  a5                   MOVSD ES:EDI,ESI
10001339  5f                   POP EDI
1000133a  5e                   POP ESI
1000133b  8be5                 MOV ESP,EBP
1000133d  5d                   POP EBP
1000133e  c20800               RET 0x8

; ==== FUNCTION FUN_10001341 entry=10001341 sig=undefined4 __stdcall FUN_10001341(void)
10001341  33c0                 XOR EAX,EAX
10001343  c20400               RET 0x4

; ==== FUNCTION FUN_10001346 entry=10001346 sig=undefined __stdcall FUN_10001346(void)
10001346  c20400               RET 0x4

; ==== FUNCTION FUN_10001349 entry=10001349 sig=undefined4 * __thiscall FUN_10001349(void * this, undefined4 * param_1)
10001349  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000134d  c70110430010         MOV dword ptr [ECX],0x10004310
10001353  c70000000000         MOV dword ptr [EAX],0x0
10001359  8bc1                 MOV EAX,ECX
1000135b  c20400               RET 0x4

; ==== FUNCTION FUN_1000135e entry=1000135e sig=undefined __fastcall FUN_1000135e(undefined4 * param_1)
1000135e  c70110430010         MOV dword ptr [ECX],0x10004310
10001364  c3                   RET

; ==== FUNCTION FUN_10001365 entry=10001365 sig=undefined __stdcall FUN_10001365(int param_1, undefined4 param_2, undefined4 param_3)
10001365  ff74240c             PUSH dword ptr [ESP + 0xc]
10001369  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000136d  ff74240c             PUSH dword ptr [ESP + 0xc]
10001371  8b4804               MOV ECX,dword ptr [EAX + 0x4]
10001374  51                   PUSH ECX
10001375  8b01                 MOV EAX,dword ptr [ECX]
10001377  ff10                 CALL dword ptr [EAX]
10001379  c20c00               RET 0xc

; ==== FUNCTION FUN_1000137c entry=1000137c sig=undefined __stdcall FUN_1000137c(int param_1)
1000137c  56                   PUSH ESI
1000137d  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10001381  8b4604               MOV EAX,dword ptr [ESI + 0x4]
10001384  50                   PUSH EAX
10001385  8b00                 MOV EAX,dword ptr [EAX]
10001387  ff5004               CALL dword ptr [EAX + 0x4]
1000138a  8b4608               MOV EAX,dword ptr [ESI + 0x8]
1000138d  40                   INC EAX
1000138e  894608               MOV dword ptr [ESI + 0x8],EAX
10001391  5e                   POP ESI
10001392  c20400               RET 0x4

; ==== FUNCTION FUN_10001395 entry=10001395 sig=int __stdcall FUN_10001395(undefined4 * param_1)
10001395  53                   PUSH EBX
10001396  56                   PUSH ESI
10001397  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
1000139b  57                   PUSH EDI
1000139c  8b7308               MOV ESI,dword ptr [EBX + 0x8]
1000139f  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100013a2  4e                   DEC ESI
100013a3  897308               MOV dword ptr [EBX + 0x8],ESI
100013a6  7520                 JNZ 0x100013c8
100013a8  85db                 TEST EBX,EBX
100013aa  7407                 JZ 0x100013b3
100013ac  8bcb                 MOV ECX,EBX
100013ae  e8abffffff           CALL 0x1000135e
100013b3  ff770c               PUSH dword ptr [EDI + 0xc]
100013b6  53                   PUSH EBX
100013b7  e8c8fcffff           CALL 0x10001084
100013bc  57                   PUSH EDI
100013bd  ff0d34500010         DEC dword ptr [0x10005034]
100013c3  8b07                 MOV EAX,dword ptr [EDI]
100013c5  ff5008               CALL dword ptr [EAX + 0x8]
100013c8  57                   PUSH EDI
100013c9  8b07                 MOV EAX,dword ptr [EDI]
100013cb  ff5008               CALL dword ptr [EAX + 0x8]
100013ce  8bc6                 MOV EAX,ESI
100013d0  5f                   POP EDI
100013d1  5e                   POP ESI
100013d2  5b                   POP EBX
100013d3  c20400               RET 0x4

; ==== FUNCTION FUN_100013d6 entry=100013d6 sig=int __stdcall FUN_100013d6(int * param_1, undefined4 * param_2)
100013d6  55                   PUSH EBP
100013d7  8bec                 MOV EBP,ESP
100013d9  83ec04               SUB ESP,0x4
100013dc  53                   PUSH EBX
100013dd  56                   PUSH ESI
100013de  57                   PUSH EDI
100013df  8b7508               MOV ESI,dword ptr [EBP + 0x8]
100013e2  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
100013e9  ff760c               PUSH dword ptr [ESI + 0xc]
100013ec  6a0c                 PUSH 0xc
100013ee  e84efcffff           CALL 0x10001041
100013f3  8bf8                 MOV EDI,EAX
100013f5  85ff                 TEST EDI,EDI
100013f7  742c                 JZ 0x10001425
100013f9  56                   PUSH ESI
100013fa  897704               MOV dword ptr [EDI + 0x4],ESI
100013fd  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
10001404  8b06                 MOV EAX,dword ptr [ESI]
10001406  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001409  ffd3                 CALL EBX
1000140b  56                   PUSH ESI
1000140c  ffd3                 CALL EBX
1000140e  ff0534500010         INC dword ptr [0x10005034]
10001414  85ff                 TEST EDI,EDI
10001416  740d                 JZ 0x10001425
10001418  8d45fc               LEA EAX,[EBP + -0x4]
1000141b  8bcf                 MOV ECX,EDI
1000141d  50                   PUSH EAX
1000141e  e826ffffff           CALL 0x10001349
10001423  eb02                 JMP 0x10001427
10001425  33c0                 XOR EAX,EAX
10001427  85c0                 TEST EAX,EAX
10001429  7410                 JZ 0x1000143b
1000142b  837dfc00             CMP dword ptr [EBP + -0x4],0x0
1000142f  7411                 JZ 0x10001442
10001431  50                   PUSH EAX
10001432  8b18                 MOV EBX,dword ptr [EAX]
10001434  ff5308               CALL dword ptr [EBX + 0x8]
10001437  33c0                 XOR EAX,EAX
10001439  eb07                 JMP 0x10001442
1000143b  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001442  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
10001445  5f                   POP EDI
10001446  5e                   POP ESI
10001447  5b                   POP EBX
10001448  8901                 MOV dword ptr [ECX],EAX
1000144a  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
1000144d  8be5                 MOV ESP,EBP
1000144f  5d                   POP EBP
10001450  c20800               RET 0x8

; ==== FUNCTION FUN_10001453 entry=10001453 sig=int __stdcall FUN_10001453(undefined4 param_1, int * param_2, undefined4 param_3)
10001453  55                   PUSH EBP
10001454  8bec                 MOV EBP,ESP
10001456  83ec08               SUB ESP,0x8
10001459  c645ff00             MOV byte ptr [EBP + -0x1],0x0
1000145d  53                   PUSH EBX
1000145e  56                   PUSH ESI
1000145f  57                   PUSH EDI
10001460  33f6                 XOR ESI,ESI
10001462  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
10001465  8d4df8               LEA ECX,[EBP + -0x8]
10001468  51                   PUSH ECX
10001469  6890410010           PUSH 0x10004190
1000146e  8b07                 MOV EAX,dword ptr [EDI]
10001470  6800430010           PUSH 0x10004300
10001475  ff7510               PUSH dword ptr [EBP + 0x10]
10001478  57                   PUSH EDI
10001479  8b581c               MOV EBX,dword ptr [EAX + 0x1c]
1000147c  ffd3                 CALL EBX
1000147e  85c0                 TEST EAX,EAX
10001480  0f850f010000         JNZ 0x10001595
10001486  8d45f8               LEA EAX,[EBP + -0x8]
10001489  50                   PUSH EAX
1000148a  68a0410010           PUSH 0x100041a0
1000148f  6800430010           PUSH 0x10004300
10001494  ff7510               PUSH dword ptr [EBP + 0x10]
10001497  57                   PUSH EDI
10001498  ffd3                 CALL EBX
1000149a  85c0                 TEST EAX,EAX
1000149c  0f85f3000000         JNZ 0x10001595
100014a2  68c8500010           PUSH 0x100050c8
100014a7  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100014aa  6a00                 PUSH 0x0
100014ac  68c0500010           PUSH 0x100050c0
100014b1  6a09                 PUSH 0x9
100014b3  8b18                 MOV EBX,dword ptr [EAX]
100014b5  ff75f8               PUSH dword ptr [EBP + -0x8]
100014b8  ff5318               CALL dword ptr [EBX + 0x18]
100014bb  85c0                 TEST EAX,EAX
100014bd  0f85d2000000         JNZ 0x10001595
100014c3  68b8500010           PUSH 0x100050b8
100014c8  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100014cb  6a00                 PUSH 0x0
100014cd  68a4500010           PUSH 0x100050a4
100014d2  6a09                 PUSH 0x9
100014d4  8b18                 MOV EBX,dword ptr [EAX]
100014d6  ff75f8               PUSH dword ptr [EBP + -0x8]
100014d9  ff5318               CALL dword ptr [EBX + 0x18]
100014dc  85c0                 TEST EAX,EAX
100014de  0f85b1000000         JNZ 0x10001595
100014e4  6898500010           PUSH 0x10005098
100014e9  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
100014ec  6a00                 PUSH 0x0
100014ee  6890500010           PUSH 0x10005090
100014f3  6a09                 PUSH 0x9
100014f5  8b18                 MOV EBX,dword ptr [EAX]
100014f7  ff75f8               PUSH dword ptr [EBP + -0x8]
100014fa  ff5318               CALL dword ptr [EBX + 0x18]
100014fd  85c0                 TEST EAX,EAX
100014ff  0f8590000000         JNZ 0x10001595
10001505  6884500010           PUSH 0x10005084
1000150a  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000150d  6a00                 PUSH 0x0
1000150f  68c0500010           PUSH 0x100050c0
10001514  6a09                 PUSH 0x9
10001516  8b18                 MOV EBX,dword ptr [EAX]
10001518  ff75f8               PUSH dword ptr [EBP + -0x8]
1000151b  ff5318               CALL dword ptr [EBX + 0x18]
1000151e  85c0                 TEST EAX,EAX
10001520  7573                 JNZ 0x10001595
10001522  6874500010           PUSH 0x10005074
10001527  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
1000152a  6a00                 PUSH 0x0
1000152c  68c0500010           PUSH 0x100050c0
10001531  6a09                 PUSH 0x9
10001533  8b18                 MOV EBX,dword ptr [EAX]
10001535  ff75f8               PUSH dword ptr [EBP + -0x8]
10001538  ff5318               CALL dword ptr [EBX + 0x18]
1000153b  85c0                 TEST EAX,EAX
1000153d  7556                 JNZ 0x10001595
1000153f  6868500010           PUSH 0x10005068
10001544  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001547  6a00                 PUSH 0x0
10001549  6854500010           PUSH 0x10005054
1000154e  6a09                 PUSH 0x9
10001550  8b18                 MOV EBX,dword ptr [EAX]
10001552  ff75f8               PUSH dword ptr [EBP + -0x8]
10001555  ff5318               CALL dword ptr [EBX + 0x18]
10001558  85c0                 TEST EAX,EAX
1000155a  7539                 JNZ 0x10001595
1000155c  6840500010           PUSH 0x10005040
10001561  8b45f8               MOV EAX,dword ptr [EBP + -0x8]
10001564  6a10                 PUSH 0x10
10001566  68f0420010           PUSH 0x100042f0
1000156b  6a08                 PUSH 0x8
1000156d  8b18                 MOV EBX,dword ptr [EAX]
1000156f  ff75f8               PUSH dword ptr [EBP + -0x8]
10001572  ff5318               CALL dword ptr [EBX + 0x18]
10001575  85c0                 TEST EAX,EAX
10001577  751c                 JNZ 0x10001595
10001579  6838500010           PUSH 0x10005038
1000157e  8d45ff               LEA EAX,[EBP + -0x1]
10001581  6a01                 PUSH 0x1
10001583  8b4df8               MOV ECX,dword ptr [EBP + -0x8]
10001586  50                   PUSH EAX
10001587  6a06                 PUSH 0x6
10001589  8b01                 MOV EAX,dword ptr [ECX]
1000158b  ff75f8               PUSH dword ptr [EBP + -0x8]
1000158e  ff5018               CALL dword ptr [EAX + 0x18]
10001591  85c0                 TEST EAX,EAX
10001593  7402                 JZ 0x10001597
10001595  8bf0                 MOV ESI,EAX
10001597  8bc6                 MOV EAX,ESI
10001599  5f                   POP EDI
1000159a  5e                   POP ESI
1000159b  5b                   POP EBX
1000159c  8be5                 MOV ESP,EBP
1000159e  5d                   POP EBP
1000159f  c20c00               RET 0xc

; ==== FUNCTION FUN_100015a2 entry=100015a2 sig=undefined4 * __thiscall FUN_100015a2(void * this, undefined4 * param_1)
100015a2  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100015a6  c70120430010         MOV dword ptr [ECX],0x10004320
100015ac  c70000000000         MOV dword ptr [EAX],0x0
100015b2  8bc1                 MOV EAX,ECX
100015b4  c20400               RET 0x4

; ==== FUNCTION FUN_100015b7 entry=100015b7 sig=undefined __fastcall FUN_100015b7(undefined4 * param_1)
100015b7  c70120430010         MOV dword ptr [ECX],0x10004320
100015bd  c3                   RET

; ==== FUNCTION FUN_100015be entry=100015be sig=undefined __stdcall FUN_100015be(int param_1, undefined4 param_2, undefined4 param_3)
100015be  ff74240c             PUSH dword ptr [ESP + 0xc]
100015c2  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100015c6  ff74240c             PUSH dword ptr [ESP + 0xc]
100015ca  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100015cd  51                   PUSH ECX
100015ce  8b01                 MOV EAX,dword ptr [ECX]
100015d0  ff10                 CALL dword ptr [EAX]
100015d2  c20c00               RET 0xc

; ==== FUNCTION FUN_100015d5 entry=100015d5 sig=undefined __stdcall FUN_100015d5(int param_1)
100015d5  56                   PUSH ESI
100015d6  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100015da  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100015dd  50                   PUSH EAX
100015de  8b00                 MOV EAX,dword ptr [EAX]
100015e0  ff5004               CALL dword ptr [EAX + 0x4]
100015e3  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100015e6  40                   INC EAX
100015e7  894608               MOV dword ptr [ESI + 0x8],EAX
100015ea  5e                   POP ESI
100015eb  c20400               RET 0x4

; ==== FUNCTION FUN_100015ee entry=100015ee sig=int __stdcall FUN_100015ee(undefined4 * param_1)
100015ee  53                   PUSH EBX
100015ef  56                   PUSH ESI
100015f0  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100015f4  57                   PUSH EDI
100015f5  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100015f8  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100015fb  4e                   DEC ESI
100015fc  897308               MOV dword ptr [EBX + 0x8],ESI
100015ff  7520                 JNZ 0x10001621
10001601  85db                 TEST EBX,EBX
10001603  7407                 JZ 0x1000160c
10001605  8bcb                 MOV ECX,EBX
10001607  e8abffffff           CALL 0x100015b7
1000160c  ff770c               PUSH dword ptr [EDI + 0xc]
1000160f  53                   PUSH EBX
10001610  e86ffaffff           CALL 0x10001084
10001615  57                   PUSH EDI
10001616  ff0d34500010         DEC dword ptr [0x10005034]
1000161c  8b07                 MOV EAX,dword ptr [EDI]
1000161e  ff5008               CALL dword ptr [EAX + 0x8]
10001621  57                   PUSH EDI
10001622  8b07                 MOV EAX,dword ptr [EDI]
10001624  ff5008               CALL dword ptr [EAX + 0x8]
10001627  8bc6                 MOV EAX,ESI
10001629  5f                   POP EDI
1000162a  5e                   POP ESI
1000162b  5b                   POP EBX
1000162c  c20400               RET 0x4

; ==== FUNCTION FUN_1000162f entry=1000162f sig=int __stdcall FUN_1000162f(int * param_1, undefined4 * param_2)
1000162f  55                   PUSH EBP
10001630  8bec                 MOV EBP,ESP
10001632  83ec04               SUB ESP,0x4
10001635  53                   PUSH EBX
10001636  56                   PUSH ESI
10001637  57                   PUSH EDI
10001638  8b7508               MOV ESI,dword ptr [EBP + 0x8]
1000163b  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001642  ff760c               PUSH dword ptr [ESI + 0xc]
10001645  6a0c                 PUSH 0xc
10001647  e8f5f9ffff           CALL 0x10001041
1000164c  8bf8                 MOV EDI,EAX
1000164e  85ff                 TEST EDI,EDI
10001650  742c                 JZ 0x1000167e
10001652  56                   PUSH ESI
10001653  897704               MOV dword ptr [EDI + 0x4],ESI
10001656  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000165d  8b06                 MOV EAX,dword ptr [ESI]
1000165f  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001662  ffd3                 CALL EBX
10001664  56                   PUSH ESI
10001665  ffd3                 CALL EBX
10001667  ff0534500010         INC dword ptr [0x10005034]
1000166d  85ff                 TEST EDI,EDI
1000166f  740d                 JZ 0x1000167e
10001671  8d45fc               LEA EAX,[EBP + -0x4]
10001674  8bcf                 MOV ECX,EDI
10001676  50                   PUSH EAX
10001677  e826ffffff           CALL 0x100015a2
1000167c  eb02                 JMP 0x10001680
1000167e  33c0                 XOR EAX,EAX
10001680  85c0                 TEST EAX,EAX
10001682  7410                 JZ 0x10001694
10001684  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001688  7411                 JZ 0x1000169b
1000168a  50                   PUSH EAX
1000168b  8b18                 MOV EBX,dword ptr [EAX]
1000168d  ff5308               CALL dword ptr [EBX + 0x8]
10001690  33c0                 XOR EAX,EAX
10001692  eb07                 JMP 0x1000169b
10001694  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
1000169b  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000169e  5f                   POP EDI
1000169f  5e                   POP ESI
100016a0  5b                   POP EBX
100016a1  8901                 MOV dword ptr [ECX],EAX
100016a3  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
100016a6  8be5                 MOV ESP,EBP
100016a8  5d                   POP EBP
100016a9  c20800               RET 0x8

; ==== FUNCTION FUN_100016ac entry=100016ac sig=undefined __stdcall FUN_100016ac(int param_1, undefined4 param_2, undefined4 param_3)
100016ac  ff74240c             PUSH dword ptr [ESP + 0xc]
100016b0  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100016b4  ff74240c             PUSH dword ptr [ESP + 0xc]
100016b8  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100016bb  51                   PUSH ECX
100016bc  8b01                 MOV EAX,dword ptr [ECX]
100016be  ff10                 CALL dword ptr [EAX]
100016c0  c20c00               RET 0xc

; ==== FUNCTION FUN_100016c3 entry=100016c3 sig=undefined __stdcall FUN_100016c3(int param_1)
100016c3  56                   PUSH ESI
100016c4  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100016c8  8b4604               MOV EAX,dword ptr [ESI + 0x4]
100016cb  50                   PUSH EAX
100016cc  8b00                 MOV EAX,dword ptr [EAX]
100016ce  ff5004               CALL dword ptr [EAX + 0x4]
100016d1  8b4608               MOV EAX,dword ptr [ESI + 0x8]
100016d4  40                   INC EAX
100016d5  894608               MOV dword ptr [ESI + 0x8],EAX
100016d8  5e                   POP ESI
100016d9  c20400               RET 0x4

; ==== FUNCTION FUN_100016dc entry=100016dc sig=int __stdcall FUN_100016dc(undefined4 * param_1)
100016dc  53                   PUSH EBX
100016dd  56                   PUSH ESI
100016de  8b5c240c             MOV EBX,dword ptr [ESP + 0xc]
100016e2  57                   PUSH EDI
100016e3  8b7308               MOV ESI,dword ptr [EBX + 0x8]
100016e6  8b7b04               MOV EDI,dword ptr [EBX + 0x4]
100016e9  4e                   DEC ESI
100016ea  897308               MOV dword ptr [EBX + 0x8],ESI
100016ed  7520                 JNZ 0x1000170f
100016ef  85db                 TEST EBX,EBX
100016f1  7407                 JZ 0x100016fa
100016f3  8bcb                 MOV ECX,EBX
100016f5  e8b5000000           CALL 0x100017af
100016fa  ff770c               PUSH dword ptr [EDI + 0xc]
100016fd  53                   PUSH EBX
100016fe  e881f9ffff           CALL 0x10001084
10001703  57                   PUSH EDI
10001704  ff0d34500010         DEC dword ptr [0x10005034]
1000170a  8b07                 MOV EAX,dword ptr [EDI]
1000170c  ff5008               CALL dword ptr [EAX + 0x8]
1000170f  57                   PUSH EDI
10001710  8b07                 MOV EAX,dword ptr [EDI]
10001712  ff5008               CALL dword ptr [EAX + 0x8]
10001715  8bc6                 MOV EAX,ESI
10001717  5f                   POP EDI
10001718  5e                   POP ESI
10001719  5b                   POP EBX
1000171a  c20400               RET 0x4

; ==== FUNCTION FUN_1000171d entry=1000171d sig=int __stdcall FUN_1000171d(int * param_1, undefined4 * param_2)
1000171d  55                   PUSH EBP
1000171e  8bec                 MOV EBP,ESP
10001720  83ec04               SUB ESP,0x4
10001723  53                   PUSH EBX
10001724  56                   PUSH ESI
10001725  57                   PUSH EDI
10001726  8b7508               MOV ESI,dword ptr [EBP + 0x8]
10001729  c745fc00000000       MOV dword ptr [EBP + -0x4],0x0
10001730  ff760c               PUSH dword ptr [ESI + 0xc]
10001733  6a0c                 PUSH 0xc
10001735  e807f9ffff           CALL 0x10001041
1000173a  8bf8                 MOV EDI,EAX
1000173c  85ff                 TEST EDI,EDI
1000173e  742c                 JZ 0x1000176c
10001740  56                   PUSH ESI
10001741  897704               MOV dword ptr [EDI + 0x4],ESI
10001744  c7470801000000       MOV dword ptr [EDI + 0x8],0x1
1000174b  8b06                 MOV EAX,dword ptr [ESI]
1000174d  8b5804               MOV EBX,dword ptr [EAX + 0x4]
10001750  ffd3                 CALL EBX
10001752  56                   PUSH ESI
10001753  ffd3                 CALL EBX
10001755  ff0534500010         INC dword ptr [0x10005034]
1000175b  85ff                 TEST EDI,EDI
1000175d  740d                 JZ 0x1000176c
1000175f  8d45fc               LEA EAX,[EBP + -0x4]
10001762  8bcf                 MOV ECX,EDI
10001764  50                   PUSH EAX
10001765  e830000000           CALL 0x1000179a
1000176a  eb02                 JMP 0x1000176e
1000176c  33c0                 XOR EAX,EAX
1000176e  85c0                 TEST EAX,EAX
10001770  7410                 JZ 0x10001782
10001772  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001776  7411                 JZ 0x10001789
10001778  50                   PUSH EAX
10001779  8b18                 MOV EBX,dword ptr [EAX]
1000177b  ff5308               CALL dword ptr [EBX + 0x8]
1000177e  33c0                 XOR EAX,EAX
10001780  eb07                 JMP 0x10001789
10001782  c745fc02000480       MOV dword ptr [EBP + -0x4],0x80040002
10001789  8b4d0c               MOV ECX,dword ptr [EBP + 0xc]
1000178c  5f                   POP EDI
1000178d  5e                   POP ESI
1000178e  5b                   POP EBX
1000178f  8901                 MOV dword ptr [ECX],EAX
10001791  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001794  8be5                 MOV ESP,EBP
10001796  5d                   POP EBP
10001797  c20800               RET 0x8

; ==== FUNCTION FUN_1000179a entry=1000179a sig=undefined4 * __thiscall FUN_1000179a(void * this, undefined4 * param_1)
1000179a  8b442404             MOV EAX,dword ptr [ESP + 0x4]
1000179e  c70130430010         MOV dword ptr [ECX],0x10004330
100017a4  c70000000000         MOV dword ptr [EAX],0x0
100017aa  8bc1                 MOV EAX,ECX
100017ac  c20400               RET 0x4

; ==== FUNCTION FUN_100017af entry=100017af sig=undefined __fastcall FUN_100017af(undefined4 * param_1)
100017af  c70130430010         MOV dword ptr [ECX],0x10004330
100017b5  c3                   RET

; ==== FUNCTION FUN_100017b6 entry=100017b6 sig=undefined4 __stdcall FUN_100017b6(void)
100017b6  33c0                 XOR EAX,EAX
100017b8  c20800               RET 0x8

; ==== FUNCTION FUN_100017bb entry=100017bb sig=undefined __stdcall FUN_100017bb(int * param_1, undefined4 param_2)
100017bb  ff742408             PUSH dword ptr [ESP + 0x8]
100017bf  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100017c3  50                   PUSH EAX
100017c4  8b00                 MOV EAX,dword ptr [EAX]
100017c6  ff5020               CALL dword ptr [EAX + 0x20]
100017c9  c20800               RET 0x8

; ==== FUNCTION FUN_100017cc entry=100017cc sig=int __stdcall FUN_100017cc(int param_1, int * param_2)
100017cc  55                   PUSH EBP
100017cd  8bec                 MOV EBP,ESP
100017cf  83ec04               SUB ESP,0x4
100017d2  56                   PUSH ESI
100017d3  8b4508               MOV EAX,dword ptr [EBP + 0x8]
100017d6  57                   PUSH EDI
100017d7  33f6                 XOR ESI,ESI
100017d9  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
100017dc  8d55fc               LEA EDX,[EBP + -0x4]
100017df  52                   PUSH EDX
100017e0  8975fc               MOV dword ptr [EBP + -0x4],ESI
100017e3  68a0420010           PUSH 0x100042a0
100017e8  8937                 MOV dword ptr [EDI],ESI
100017ea  8b4804               MOV ECX,dword ptr [EAX + 0x4]
100017ed  68e0410010           PUSH 0x100041e0
100017f2  8b4108               MOV EAX,dword ptr [ECX + 0x8]
100017f5  50                   PUSH EAX
100017f6  8b00                 MOV EAX,dword ptr [EAX]
100017f8  ff500c               CALL dword ptr [EAX + 0xc]
100017fb  85c0                 TEST EAX,EAX
100017fd  7510                 JNZ 0x1000180f
100017ff  57                   PUSH EDI
10001800  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001803  8b00                 MOV EAX,dword ptr [EAX]
10001805  ff75fc               PUSH dword ptr [EBP + -0x4]
10001808  ff500c               CALL dword ptr [EAX + 0xc]
1000180b  85c0                 TEST EAX,EAX
1000180d  740e                 JZ 0x1000181d
1000180f  8bf0                 MOV ESI,EAX
10001811  8b07                 MOV EAX,dword ptr [EDI]
10001813  85c0                 TEST EAX,EAX
10001815  7406                 JZ 0x1000181d
10001817  50                   PUSH EAX
10001818  8b38                 MOV EDI,dword ptr [EAX]
1000181a  ff5708               CALL dword ptr [EDI + 0x8]
1000181d  837dfc00             CMP dword ptr [EBP + -0x4],0x0
10001821  740b                 JZ 0x1000182e
10001823  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
10001826  ff75fc               PUSH dword ptr [EBP + -0x4]
10001829  8b38                 MOV EDI,dword ptr [EAX]
1000182b  ff5708               CALL dword ptr [EDI + 0x8]
1000182e  8bc6                 MOV EAX,ESI
10001830  5f                   POP EDI
10001831  5e                   POP ESI
10001832  8be5                 MOV ESP,EBP
10001834  5d                   POP EBP
10001835  c20800               RET 0x8

; ==== FUNCTION FUN_10001838 entry=10001838 sig=undefined4 __stdcall FUN_10001838(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
10001838  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
1000183c  c70000000000         MOV dword ptr [EAX],0x0
10001842  b801000480           MOV EAX,0x80040001
10001847  c20c00               RET 0xc

; ==== FUNCTION FUN_1000184a entry=1000184a sig=undefined4 __stdcall FUN_1000184a(void)
1000184a  b8c3120400           MOV EAX,0x412c3
1000184f  c20c00               RET 0xc

; ==== FUNCTION FUN_10001852 entry=10001852 sig=undefined4 __stdcall FUN_10001852(void)
10001852  33c0                 XOR EAX,EAX
10001854  c20800               RET 0x8

; ==== FUNCTION FUN_10001857 entry=10001857 sig=undefined4 __stdcall FUN_10001857(undefined4 param_1, undefined4 * param_2)
10001857  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000185b  c70000000000         MOV dword ptr [EAX],0x0
10001861  b801000480           MOV EAX,0x80040001
10001866  c20800               RET 0x8

; ==== FUNCTION FUN_10001869 entry=10001869 sig=undefined4 __stdcall FUN_10001869(undefined4 param_1, undefined4 param_2, undefined1 * param_3, undefined4 * param_4)
10001869  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000186d  33c9                 XOR ECX,ECX
1000186f  8b54240c             MOV EDX,dword ptr [ESP + 0xc]
10001873  8908                 MOV dword ptr [EAX],ECX
10001875  b801000480           MOV EAX,0x80040001
1000187a  880a                 MOV byte ptr [EDX],CL
1000187c  c21000               RET 0x10

; ==== FUNCTION FUN_1000187f entry=1000187f sig=undefined4 __stdcall FUN_1000187f(void)
1000187f  b801000480           MOV EAX,0x80040001
10001884  c20800               RET 0x8

; ==== FUNCTION FUN_10001887 entry=10001887 sig=undefined4 __stdcall FUN_10001887(undefined4 param_1, undefined4 * param_2)
10001887  8b442408             MOV EAX,dword ptr [ESP + 0x8]
1000188b  c70001000000         MOV dword ptr [EAX],0x1
10001891  33c0                 XOR EAX,EAX
10001893  c20800               RET 0x8

; ==== FUNCTION FUN_10001896 entry=10001896 sig=undefined4 __stdcall FUN_10001896(undefined4 param_1, int param_2, undefined4 * param_3)
10001896  56                   PUSH ESI
10001897  33c0                 XOR EAX,EAX
10001899  3944240c             CMP dword ptr [ESP + 0xc],EAX
1000189d  57                   PUSH EDI
1000189e  750f                 JNZ 0x100018af
100018a0  bef0420010           MOV ESI,0x100042f0
100018a5  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
100018a9  a5                   MOVSD ES:EDI,ESI
100018aa  a5                   MOVSD ES:EDI,ESI
100018ab  a5                   MOVSD ES:EDI,ESI
100018ac  a5                   MOVSD ES:EDI,ESI
100018ad  eb05                 JMP 0x100018b4
100018af  b801000480           MOV EAX,0x80040001
100018b4  5f                   POP EDI
100018b5  5e                   POP ESI
100018b6  c20c00               RET 0xc

; ==== FUNCTION FUN_100018b9 entry=100018b9 sig=undefined4 __stdcall FUN_100018b9(void)
100018b9  b801400080           MOV EAX,0x80004001
100018be  c20c00               RET 0xc
; undefined 15 bytes at 100018c1

; ==== FUNCTION FUN_100018d0 entry=100018d0 sig=undefined4 __cdecl FUN_100018d0(undefined4 param_1)
100018d0  56                   PUSH ESI
100018d1  6a09                 PUSH 0x9
100018d3  e868030000           CALL 0x10001c40
100018d8  8b44240c             MOV EAX,dword ptr [ESP + 0xc]
100018dc  83c404               ADD ESP,0x4
100018df  8b3580590010         MOV ESI,dword ptr [0x10005980]
100018e5  6a09                 PUSH 0x9
100018e7  a380590010           MOV [0x10005980],EAX
100018ec  e8bf030000           CALL 0x10001cb0
100018f1  83c404               ADD ESP,0x4
100018f4  8bc6                 MOV EAX,ESI
100018f6  5e                   POP ESI
100018f7  c3                   RET
; undefined 8 bytes at 100018f8

; ==== FUNCTION __callnewh entry=10001900 sig=int __cdecl __callnewh(size_t _Size)
10001900  6a09                 PUSH 0x9
10001902  e839030000           CALL 0x10001c40
10001907  83c404               ADD ESP,0x4
1000190a  a180590010           MOV EAX,[0x10005980]
1000190f  85c0                 TEST EAX,EAX
10001911  741e                 JZ 0x10001931
10001913  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10001917  51                   PUSH ECX
10001918  ffd0                 CALL EAX
1000191a  83c404               ADD ESP,0x4
1000191d  85c0                 TEST EAX,EAX
1000191f  7410                 JZ 0x10001931
10001921  6a09                 PUSH 0x9
10001923  e888030000           CALL 0x10001cb0
10001928  83c404               ADD ESP,0x4
1000192b  b801000000           MOV EAX,0x1
10001930  c3                   RET
10001931  6a09                 PUSH 0x9
10001933  e878030000           CALL 0x10001cb0
10001938  83c404               ADD ESP,0x4
1000193b  33c0                 XOR EAX,EAX
1000193d  c3                   RET
; undefined 2 bytes at 1000193e

; ==== FUNCTION FUN_10001940 entry=10001940 sig=undefined4 __stdcall FUN_10001940(undefined4 param_1, int param_2)
10001940  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001944  83f801               CMP EAX,0x1
10001947  0f85ec000000         JNZ 0x10001a39
1000194d  ff1500710010         CALL dword ptr [0x10007100]
10001953  833de450001000       CMP dword ptr [0x100050e4],0x0
1000195a  a3ac510010           MOV [0x100051ac],EAX
1000195f  753e                 JNZ 0x1000199f
10001961  3c03                 CMP AL,0x3
10001963  7511                 JNZ 0x10001976
10001965  a900000080           TEST EAX,0x80000000
1000196a  740a                 JZ 0x10001976
1000196c  6a02                 PUSH 0x2
1000196e  e8ed110000           CALL 0x10002b60
10001973  83c404               ADD ESP,0x4
10001976  6874430010           PUSH 0x10004374
1000197b  ff15fc700010         CALL dword ptr [0x100070fc]
10001981  85c0                 TEST EAX,EAX
10001983  741a                 JZ 0x1000199f
10001985  686c430010           PUSH 0x1000436c
1000198a  50                   PUSH EAX
1000198b  ff15f8700010         CALL dword ptr [0x100070f8]
10001991  85c0                 TEST EAX,EAX
10001993  740a                 JZ 0x1000199f
10001995  6a01                 PUSH 0x1
10001997  e8c4110000           CALL 0x10002b60
1000199c  83c404               ADD ESP,0x4
1000199f  e83c070000           CALL 0x100020e0
100019a4  33c9                 XOR ECX,ECX
100019a6  8b15ac510010         MOV EDX,dword ptr [0x100051ac]
100019ac  8ace                 MOV CL,DH
100019ae  8bc2                 MOV EAX,EDX
100019b0  25ff000000           AND EAX,0xff
100019b5  ff05d0500010         INC dword ptr [0x100050d0]
100019bb  c1ea10               SHR EDX,0x10
100019be  890db8510010         MOV dword ptr [0x100051b8],ECX
100019c4  a3b4510010           MOV [0x100051b4],EAX
100019c9  8915ac510010         MOV dword ptr [0x100051ac],EDX
100019cf  c1e008               SHL EAX,0x8
100019d2  03c1                 ADD EAX,ECX
100019d4  a3b0510010           MOV [0x100051b0],EAX
100019d9  e832050000           CALL 0x10001f10
100019de  85c0                 TEST EAX,EAX
100019e0  750a                 JNZ 0x100019ec
100019e2  e819070000           CALL 0x10002100
100019e7  33c0                 XOR EAX,EAX
100019e9  c20c00               RET 0xc
100019ec  ff15f4700010         CALL dword ptr [0x100070f4]
100019f2  a3146c0010           MOV [0x10006c14],EAX
100019f7  e8c40f0000           CALL 0x100029c0
100019fc  833d146c001000       CMP dword ptr [0x10006c14],0x0
10001a03  a3d4500010           MOV [0x100050d4],EAX
10001a08  7425                 JZ 0x10001a2f
10001a0a  85c0                 TEST EAX,EAX
10001a0c  7421                 JZ 0x10001a2f
10001a0e  e8fd060000           CALL 0x10002110
10001a13  e8980f0000           CALL 0x100029b0
10001a18  e8130a0000           CALL 0x10002430
10001a1d  e82e090000           CALL 0x10002350
10001a22  e889030000           CALL 0x10001db0
10001a27  b801000000           MOV EAX,0x1
10001a2c  c20c00               RET 0xc
10001a2f  e8cc060000           CALL 0x10002100
10001a34  33c0                 XOR EAX,EAX
10001a36  c20c00               RET 0xc
10001a39  85c0                 TEST EAX,EAX
10001a3b  7539                 JNZ 0x10001a76
10001a3d  a1d0500010           MOV EAX,[0x100050d0]
10001a42  85c0                 TEST EAX,EAX
10001a44  7e2b                 JLE 0x10001a71
10001a46  48                   DEC EAX
10001a47  833de451001000       CMP dword ptr [0x100051e4],0x0
10001a4e  a3d0500010           MOV [0x100050d0],EAX
10001a53  7505                 JNZ 0x10001a5a
10001a55  e8a6030000           CALL 0x10001e00
10001a5a  e891080000           CALL 0x100022f0
10001a5f  e80c050000           CALL 0x10001f70
10001a64  e897060000           CALL 0x10002100
10001a69  b801000000           MOV EAX,0x1
10001a6e  c20c00               RET 0xc
10001a71  33c0                 XOR EAX,EAX
10001a73  c20c00               RET 0xc
10001a76  83f803               CMP EAX,0x3
10001a79  750a                 JNZ 0x10001a85
10001a7b  6a00                 PUSH 0x0
10001a7d  e8ae050000           CALL 0x10002030
10001a82  83c404               ADD ESP,0x4
10001a85  b801000000           MOV EAX,0x1
10001a8a  c20c00               RET 0xc
; undefined 3 bytes at 10001a8d

; ==== FUNCTION entry entry=10001a90 sig=int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
10001a90  53                   PUSH EBX
10001a91  56                   PUSH ESI
10001a92  57                   PUSH EDI
10001a93  bb01000000           MOV EBX,0x1
10001a98  8b7c2414             MOV EDI,dword ptr [ESP + 0x14]
10001a9c  55                   PUSH EBP
10001a9d  3bfb                 CMP EDI,EBX
10001a9f  752a                 JNZ 0x10001acb
10001aa1  011dd0500010         ADD dword ptr [0x100050d0],EBX
10001aa7  83ff01               CMP EDI,0x1
10001aaa  7405                 JZ 0x10001ab1
10001aac  83ff02               CMP EDI,0x2
10001aaf  754c                 JNZ 0x10001afd
10001ab1  a1186c0010           MOV EAX,[0x10006c18]
10001ab6  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001aba  85c0                 TEST EAX,EAX
10001abc  742b                 JZ 0x10001ae9
10001abe  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001ac2  56                   PUSH ESI
10001ac3  57                   PUSH EDI
10001ac4  55                   PUSH EBP
10001ac5  ffd0                 CALL EAX
10001ac7  8bd8                 MOV EBX,EAX
10001ac9  eb22                 JMP 0x10001aed
10001acb  85ff                 TEST EDI,EDI
10001acd  75d8                 JNZ 0x10001aa7
10001acf  a1d0500010           MOV EAX,[0x100050d0]
10001ad4  85c0                 TEST EAX,EAX
10001ad6  7e08                 JLE 0x10001ae0
10001ad8  48                   DEC EAX
10001ad9  a3d0500010           MOV [0x100050d0],EAX
10001ade  ebc7                 JMP 0x10001aa7
10001ae0  33c0                 XOR EAX,EAX
10001ae2  5d                   POP EBP
10001ae3  5f                   POP EDI
10001ae4  5e                   POP ESI
10001ae5  5b                   POP EBX
10001ae6  c20c00               RET 0xc
10001ae9  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001aed  85db                 TEST EBX,EBX
10001aef  7422                 JZ 0x10001b13
10001af1  56                   PUSH ESI
10001af2  57                   PUSH EDI
10001af3  55                   PUSH EBP
10001af4  e847feffff           CALL 0x10001940
10001af9  8bd8                 MOV EBX,EAX
10001afb  eb08                 JMP 0x10001b05
10001afd  8b74241c             MOV ESI,dword ptr [ESP + 0x1c]
10001b01  8b6c2414             MOV EBP,dword ptr [ESP + 0x14]
10001b05  85db                 TEST EBX,EBX
10001b07  740e                 JZ 0x10001b17
10001b09  56                   PUSH ESI
10001b0a  57                   PUSH EDI
10001b0b  55                   PUSH EBP
10001b0c  e8eff4ffff           CALL 0x10001000
10001b11  8bd8                 MOV EBX,EAX
10001b13  85db                 TEST EBX,EBX
10001b15  750f                 JNZ 0x10001b26
10001b17  83ff01               CMP EDI,0x1
10001b1a  750a                 JNZ 0x10001b26
10001b1c  e84f040000           CALL 0x10001f70
10001b21  e8da050000           CALL 0x10002100
10001b26  85ff                 TEST EDI,EDI
10001b28  7405                 JZ 0x10001b2f
10001b2a  83ff03               CMP EDI,0x3
10001b2d  7522                 JNZ 0x10001b51
10001b2f  56                   PUSH ESI
10001b30  57                   PUSH EDI
10001b31  55                   PUSH EBP
10001b32  e809feffff           CALL 0x10001940
10001b37  85c0                 TEST EAX,EAX
10001b39  7502                 JNZ 0x10001b3d
10001b3b  33db                 XOR EBX,EBX
10001b3d  85db                 TEST EBX,EBX
10001b3f  7410                 JZ 0x10001b51
10001b41  a1186c0010           MOV EAX,[0x10006c18]
10001b46  85c0                 TEST EAX,EAX
10001b48  7407                 JZ 0x10001b51
10001b4a  56                   PUSH ESI
10001b4b  57                   PUSH EDI
10001b4c  55                   PUSH EBP
10001b4d  ffd0                 CALL EAX
10001b4f  8bd8                 MOV EBX,EAX
10001b51  8bc3                 MOV EAX,EBX
10001b53  5d                   POP EBP
10001b54  5f                   POP EDI
10001b55  5e                   POP ESI
10001b56  5b                   POP EBX
10001b57  c20c00               RET 0xc
; undefined 6 bytes at 10001b5a

; ==== FUNCTION __amsg_exit entry=10001b60 sig=void __cdecl __amsg_exit(int param_1)
10001b60  a1e0500010           MOV EAX,[0x100050e0]
10001b65  83f801               CMP EAX,0x1
10001b68  740d                 JZ 0x10001b77
10001b6a  85c0                 TEST EAX,EAX
10001b6c  750e                 JNZ 0x10001b7c
10001b6e  833de450001001       CMP dword ptr [0x100050e4],0x1
10001b75  7505                 JNZ 0x10001b7c
10001b77  e8f40f0000           CALL 0x10002b70
10001b7c  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001b80  50                   PUSH EAX
10001b81  e82a100000           CALL 0x10002bb0
10001b86  83c404               ADD ESP,0x4
10001b89  68ff000000           PUSH 0xff
10001b8e  ff15dc500010         CALL dword ptr [0x100050dc]
10001b94  83c404               ADD ESP,0x4
10001b97  c3                   RET
; undefined 8 bytes at 10001b98

; ==== FUNCTION __mtinitlocks entry=10001ba0 sig=int __cdecl __mtinitlocks(void)
10001ba0  56                   PUSH ESI
10001ba1  a12c510010           MOV EAX,[0x1000512c]
10001ba6  50                   PUSH EAX
10001ba7  8b3504710010         MOV ESI,dword ptr [0x10007104]
10001bad  ffd6                 CALL ESI
10001baf  8b0d1c510010         MOV ECX,dword ptr [0x1000511c]
10001bb5  51                   PUSH ECX
10001bb6  ffd6                 CALL ESI
10001bb8  a10c510010           MOV EAX,[0x1000510c]
10001bbd  50                   PUSH EAX
10001bbe  ffd6                 CALL ESI
10001bc0  a1ec500010           MOV EAX,[0x100050ec]
10001bc5  50                   PUSH EAX
10001bc6  ffd6                 CALL ESI
10001bc8  5e                   POP ESI
10001bc9  c3                   RET
; undefined 6 bytes at 10001bca

; ==== FUNCTION __mtdeletelocks entry=10001bd0 sig=void __cdecl __mtdeletelocks(void)
10001bd0  53                   PUSH EBX
10001bd1  56                   PUSH ESI
10001bd2  57                   PUSH EDI
10001bd3  8b3508710010         MOV ESI,dword ptr [0x10007108]
10001bd9  33ff                 XOR EDI,EDI
10001bdb  8d1cbde8500010       LEA EBX,[EDI*0x4 + 0x100050e8]
10001be2  8b03                 MOV EAX,dword ptr [EBX]
10001be4  85c0                 TEST EAX,EAX
10001be6  7422                 JZ 0x10001c0a
10001be8  83ff11               CMP EDI,0x11
10001beb  741d                 JZ 0x10001c0a
10001bed  83ff0d               CMP EDI,0xd
10001bf0  7418                 JZ 0x10001c0a
10001bf2  83ff09               CMP EDI,0x9
10001bf5  7413                 JZ 0x10001c0a
10001bf7  83ff01               CMP EDI,0x1
10001bfa  740e                 JZ 0x10001c0a
10001bfc  50                   PUSH EAX
10001bfd  ffd6                 CALL ESI
10001bff  8b03                 MOV EAX,dword ptr [EBX]
10001c01  50                   PUSH EAX
10001c02  e899110000           CALL 0x10002da0
10001c07  83c404               ADD ESP,0x4
10001c0a  47                   INC EDI
10001c0b  83ff30               CMP EDI,0x30
10001c0e  7ccb                 JL 0x10001bdb
10001c10  a10c510010           MOV EAX,[0x1000510c]
10001c15  50                   PUSH EAX
10001c16  ffd6                 CALL ESI
10001c18  a11c510010           MOV EAX,[0x1000511c]
10001c1d  50                   PUSH EAX
10001c1e  ffd6                 CALL ESI
10001c20  a12c510010           MOV EAX,[0x1000512c]
10001c25  50                   PUSH EAX
10001c26  ffd6                 CALL ESI
10001c28  a1ec500010           MOV EAX,[0x100050ec]
10001c2d  50                   PUSH EAX
10001c2e  ffd6                 CALL ESI
10001c30  5f                   POP EDI
10001c31  5e                   POP ESI
10001c32  5b                   POP EBX
10001c33  c3                   RET
; undefined 12 bytes at 10001c34

; ==== FUNCTION __lock entry=10001c40 sig=void __cdecl __lock(int _File)
10001c40  55                   PUSH EBP
10001c41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001c45  8bec                 MOV EBP,ESP
10001c47  56                   PUSH ESI
10001c48  57                   PUSH EDI
10001c49  8d3c85e8500010       LEA EDI,[EAX*0x4 + 0x100050e8]
10001c50  833f00               CMP dword ptr [EDI],0x0
10001c53  7546                 JNZ 0x10001c9b
10001c55  6a18                 PUSH 0x18
10001c57  e864110000           CALL 0x10002dc0
10001c5c  83c404               ADD ESP,0x4
10001c5f  8bf0                 MOV ESI,EAX
10001c61  85f6                 TEST ESI,ESI
10001c63  750a                 JNZ 0x10001c6f
10001c65  6a11                 PUSH 0x11
10001c67  e8f4feffff           CALL 0x10001b60
10001c6c  83c404               ADD ESP,0x4
10001c6f  6a11                 PUSH 0x11
10001c71  e8caffffff           CALL 0x10001c40
10001c76  83c404               ADD ESP,0x4
10001c79  833f00               CMP dword ptr [EDI],0x0
10001c7c  56                   PUSH ESI
10001c7d  750a                 JNZ 0x10001c89
10001c7f  ff1504710010         CALL dword ptr [0x10007104]
10001c85  8937                 MOV dword ptr [EDI],ESI
10001c87  eb08                 JMP 0x10001c91
10001c89  e812110000           CALL 0x10002da0
10001c8e  83c404               ADD ESP,0x4
10001c91  6a11                 PUSH 0x11
10001c93  e818000000           CALL 0x10001cb0
10001c98  83c404               ADD ESP,0x4
10001c9b  8b07                 MOV EAX,dword ptr [EDI]
10001c9d  50                   PUSH EAX
10001c9e  ff150c710010         CALL dword ptr [0x1000710c]
10001ca4  5f                   POP EDI
10001ca5  5e                   POP ESI
10001ca6  5d                   POP EBP
10001ca7  c3                   RET
; undefined 8 bytes at 10001ca8

; ==== FUNCTION FUN_10001cb0 entry=10001cb0 sig=undefined __cdecl FUN_10001cb0(int param_1)
10001cb0  55                   PUSH EBP
10001cb1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001cb5  8bec                 MOV EBP,ESP
10001cb7  8b0c85e8500010       MOV ECX,dword ptr [EAX*0x4 + 0x100050e8]
10001cbe  51                   PUSH ECX
10001cbf  ff1510710010         CALL dword ptr [0x10007110]
10001cc5  5d                   POP EBP
10001cc6  c3                   RET
; undefined 9 bytes at 10001cc7

; ==== FUNCTION FID_conflict:__lock_file entry=10001cd0 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10001cd0  55                   PUSH EBP
10001cd1  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001cd5  8bec                 MOV EBP,ESP
10001cd7  3dd0540010           CMP EAX,0x100054d0
10001cdc  721c                 JC 0x10001cfa
10001cde  3d30570010           CMP EAX,0x10005730
10001ce3  7715                 JA 0x10001cfa
10001ce5  2dd0540010           SUB EAX,0x100054d0
10001cea  c1f805               SAR EAX,0x5
10001ced  83c01c               ADD EAX,0x1c
10001cf0  50                   PUSH EAX
10001cf1  e84affffff           CALL 0x10001c40
10001cf6  8be5                 MOV ESP,EBP
10001cf8  5d                   POP EBP
10001cf9  c3                   RET
10001cfa  83c020               ADD EAX,0x20
10001cfd  50                   PUSH EAX
10001cfe  ff150c710010         CALL dword ptr [0x1000710c]
10001d04  5d                   POP EBP
10001d05  c3                   RET
; undefined 10 bytes at 10001d06

; ==== FUNCTION FID_conflict:__lock_file2 entry=10001d10 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10001d10  55                   PUSH EBP
10001d11  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001d15  8bec                 MOV EBP,ESP
10001d17  83f814               CMP EAX,0x14
10001d1a  7d0d                 JGE 0x10001d29
10001d1c  83c01c               ADD EAX,0x1c
10001d1f  50                   PUSH EAX
10001d20  e81bffffff           CALL 0x10001c40
10001d25  8be5                 MOV ESP,EBP
10001d27  5d                   POP EBP
10001d28  c3                   RET
10001d29  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001d2c  83c020               ADD EAX,0x20
10001d2f  50                   PUSH EAX
10001d30  ff150c710010         CALL dword ptr [0x1000710c]
10001d36  5d                   POP EBP
10001d37  c3                   RET
; undefined 8 bytes at 10001d38

; ==== FUNCTION FID_conflict:__lock_file entry=10001d40 sig=void __cdecl FID_conflict:__lock_file(FILE * _File)
10001d40  55                   PUSH EBP
10001d41  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001d45  8bec                 MOV EBP,ESP
10001d47  3dd0540010           CMP EAX,0x100054d0
10001d4c  721c                 JC 0x10001d6a
10001d4e  3d30570010           CMP EAX,0x10005730
10001d53  7715                 JA 0x10001d6a
10001d55  2dd0540010           SUB EAX,0x100054d0
10001d5a  c1f805               SAR EAX,0x5
10001d5d  83c01c               ADD EAX,0x1c
10001d60  50                   PUSH EAX
10001d61  e84affffff           CALL 0x10001cb0
10001d66  8be5                 MOV ESP,EBP
10001d68  5d                   POP EBP
10001d69  c3                   RET
10001d6a  83c020               ADD EAX,0x20
10001d6d  50                   PUSH EAX
10001d6e  ff1510710010         CALL dword ptr [0x10007110]
10001d74  5d                   POP EBP
10001d75  c3                   RET
; undefined 10 bytes at 10001d76

; ==== FUNCTION FID_conflict:__lock_file2 entry=10001d80 sig=void __cdecl FID_conflict:__lock_file2(int _Index, void * _File)
10001d80  55                   PUSH EBP
10001d81  8b442408             MOV EAX,dword ptr [ESP + 0x8]
10001d85  8bec                 MOV EBP,ESP
10001d87  83f814               CMP EAX,0x14
10001d8a  7d0d                 JGE 0x10001d99
10001d8c  83c01c               ADD EAX,0x1c
10001d8f  50                   PUSH EAX
10001d90  e81bffffff           CALL 0x10001cb0
10001d95  8be5                 MOV ESP,EBP
10001d97  5d                   POP EBP
10001d98  c3                   RET
10001d99  8b450c               MOV EAX,dword ptr [EBP + 0xc]
10001d9c  83c020               ADD EAX,0x20
10001d9f  50                   PUSH EAX
10001da0  ff1510710010         CALL dword ptr [0x10007110]
10001da6  5d                   POP EBP
10001da7  c3                   RET
; undefined 8 bytes at 10001da8

; ==== FUNCTION __cinit entry=10001db0 sig=int __cdecl __cinit(int param_1)
10001db0  a1106c0010           MOV EAX,[0x10006c10]
10001db5  85c0                 TEST EAX,EAX
10001db7  7402                 JZ 0x10001dbb
10001db9  ffd0                 CALL EAX
10001dbb  6810500010           PUSH 0x10005010
10001dc0  6808500010           PUSH 0x10005008
10001dc5  e826010000           CALL 0x10001ef0
10001dca  83c408               ADD ESP,0x8
10001dcd  6804500010           PUSH 0x10005004
10001dd2  6800500010           PUSH 0x10005000
10001dd7  e814010000           CALL 0x10001ef0
10001ddc  83c408               ADD ESP,0x8
10001ddf  c3                   RET

; ==== FUNCTION __exit entry=10001de0 sig=noreturn void __cdecl __exit(int _Code)
10001de0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001de4  6a00                 PUSH 0x0
10001de6  6a01                 PUSH 0x1
10001de8  50                   PUSH EAX
10001de9  e822000000           CALL 0x10001e10
10001dee  83c40c               ADD ESP,0xc
10001df1  c3                   RET
; undefined 14 bytes at 10001df2

; ==== FUNCTION FUN_10001e00 entry=10001e00 sig=undefined __stdcall FUN_10001e00(void)
10001e00  6a01                 PUSH 0x1
10001e02  6a00                 PUSH 0x0
10001e04  6a00                 PUSH 0x0
10001e06  e805000000           CALL 0x10001e10
10001e0b  83c40c               ADD ESP,0xc
10001e0e  c3                   RET
; undefined 1 bytes at 10001e0f

; ==== FUNCTION FUN_10001e10 entry=10001e10 sig=undefined __cdecl FUN_10001e10(UINT param_1, int param_2, int param_3)
10001e10  53                   PUSH EBX
10001e11  56                   PUSH ESI
10001e12  57                   PUSH EDI
10001e13  e8b8000000           CALL 0x10001ed0
10001e18  833de851001001       CMP dword ptr [0x100051e8],0x1
10001e1f  8b742410             MOV ESI,dword ptr [ESP + 0x10]
10001e23  750e                 JNZ 0x10001e33
10001e25  56                   PUSH ESI
10001e26  ff151c710010         CALL dword ptr [0x1000711c]
10001e2c  50                   PUSH EAX
10001e2d  ff1518710010         CALL dword ptr [0x10007118]
10001e33  c705e451001001000000 MOV dword ptr [0x100051e4],0x1
10001e3d  837c241400           CMP dword ptr [ESP + 0x14],0x0
10001e42  8b5c2418             MOV EBX,dword ptr [ESP + 0x18]
10001e46  881de0510010         MOV byte ptr [0x100051e0],BL
10001e4c  753f                 JNZ 0x10001e8d
10001e4e  833d0c6c001000       CMP dword ptr [0x10006c0c],0x0
10001e55  7424                 JZ 0x10001e7b
10001e57  8b3d086c0010         MOV EDI,dword ptr [0x10006c08]
10001e5d  83ef04               SUB EDI,0x4
10001e60  393d0c6c0010         CMP dword ptr [0x10006c0c],EDI
10001e66  7713                 JA 0x10001e7b
10001e68  8b07                 MOV EAX,dword ptr [EDI]
10001e6a  85c0                 TEST EAX,EAX
10001e6c  7402                 JZ 0x10001e70
10001e6e  ffd0                 CALL EAX
10001e70  83ef04               SUB EDI,0x4
10001e73  393d0c6c0010         CMP dword ptr [0x10006c0c],EDI
10001e79  76ed                 JBE 0x10001e68
10001e7b  681c500010           PUSH 0x1000501c
10001e80  6814500010           PUSH 0x10005014
10001e85  e866000000           CALL 0x10001ef0
10001e8a  83c408               ADD ESP,0x8
10001e8d  6824500010           PUSH 0x10005024
10001e92  6820500010           PUSH 0x10005020
10001e97  e854000000           CALL 0x10001ef0
10001e9c  83c408               ADD ESP,0x8
10001e9f  85db                 TEST EBX,EBX
10001ea1  7409                 JZ 0x10001eac
10001ea3  e838000000           CALL 0x10001ee0
10001ea8  5f                   POP EDI
10001ea9  5e                   POP ESI
10001eaa  5b                   POP EBX
10001eab  c3                   RET
10001eac  c705e851001001000000 MOV dword ptr [0x100051e8],0x1
10001eb6  56                   PUSH ESI
10001eb7  ff1514710010         CALL dword ptr [0x10007114]
10001ebd  5f                   POP EDI
10001ebe  5e                   POP ESI
10001ebf  5b                   POP EBX
10001ec0  c3                   RET
; undefined 15 bytes at 10001ec1

; ==== FUNCTION FUN_10001ed0 entry=10001ed0 sig=undefined __stdcall FUN_10001ed0(void)
10001ed0  6a0d                 PUSH 0xd
10001ed2  e869fdffff           CALL 0x10001c40
10001ed7  83c404               ADD ESP,0x4
10001eda  c3                   RET
; undefined 5 bytes at 10001edb

; ==== FUNCTION FUN_10001ee0 entry=10001ee0 sig=undefined __stdcall FUN_10001ee0(void)
10001ee0  6a0d                 PUSH 0xd
10001ee2  e8c9fdffff           CALL 0x10001cb0
10001ee7  83c404               ADD ESP,0x4
10001eea  c3                   RET
; undefined 5 bytes at 10001eeb

; ==== FUNCTION __initterm entry=10001ef0 sig=undefined __cdecl __initterm(undefined4 * param_1, undefined4 * param_2)
10001ef0  56                   PUSH ESI
10001ef1  57                   PUSH EDI
10001ef2  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10001ef6  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10001efa  3bfe                 CMP EDI,ESI
10001efc  760f                 JBE 0x10001f0d
10001efe  8b06                 MOV EAX,dword ptr [ESI]
10001f00  85c0                 TEST EAX,EAX
10001f02  7402                 JZ 0x10001f06
10001f04  ffd0                 CALL EAX
10001f06  83c604               ADD ESI,0x4
10001f09  3bfe                 CMP EDI,ESI
10001f0b  77f1                 JA 0x10001efe
10001f0d  5f                   POP EDI
10001f0e  5e                   POP ESI
10001f0f  c3                   RET

; ==== FUNCTION __mtinit entry=10001f10 sig=int __cdecl __mtinit(void)
10001f10  56                   PUSH ESI
10001f11  e88afcffff           CALL 0x10001ba0
10001f16  ff1528710010         CALL dword ptr [0x10007128]
10001f1c  a3ec510010           MOV [0x100051ec],EAX
10001f21  83f8ff               CMP EAX,-0x1
10001f24  7504                 JNZ 0x10001f2a
10001f26  33c0                 XOR EAX,EAX
10001f28  5e                   POP ESI
10001f29  c3                   RET
10001f2a  6a74                 PUSH 0x74
10001f2c  6a01                 PUSH 0x1
10001f2e  e8fd0f0000           CALL 0x10002f30
10001f33  83c408               ADD ESP,0x8
10001f36  8bf0                 MOV ESI,EAX
10001f38  85f6                 TEST ESI,ESI
10001f3a  7430                 JZ 0x10001f6c
10001f3c  56                   PUSH ESI
10001f3d  a1ec510010           MOV EAX,[0x100051ec]
10001f42  50                   PUSH EAX
10001f43  ff1524710010         CALL dword ptr [0x10007124]
10001f49  85c0                 TEST EAX,EAX
10001f4b  741f                 JZ 0x10001f6c
10001f4d  56                   PUSH ESI
10001f4e  e84d000000           CALL 0x10001fa0
10001f53  83c404               ADD ESP,0x4
10001f56  ff1520710010         CALL dword ptr [0x10007120]
10001f5c  8906                 MOV dword ptr [ESI],EAX
10001f5e  b801000000           MOV EAX,0x1
10001f63  c74604ffffffff       MOV dword ptr [ESI + 0x4],0xffffffff
10001f6a  5e                   POP ESI
10001f6b  c3                   RET
10001f6c  33c0                 XOR EAX,EAX
10001f6e  5e                   POP ESI
10001f6f  c3                   RET

; ==== FUNCTION __mtterm entry=10001f70 sig=void __cdecl __mtterm(void)
10001f70  e85bfcffff           CALL 0x10001bd0
10001f75  a1ec510010           MOV EAX,[0x100051ec]
10001f7a  83f8ff               CMP EAX,-0x1
10001f7d  7411                 JZ 0x10001f90
10001f7f  50                   PUSH EAX
10001f80  ff152c710010         CALL dword ptr [0x1000712c]
10001f86  c705ec510010ffffffff MOV dword ptr [0x100051ec],0xffffffff
10001f90  c3                   RET
; undefined 15 bytes at 10001f91

; ==== FUNCTION __initptd entry=10001fa0 sig=void __cdecl __initptd(_ptiddata _Ptd, pthreadlocinfo _Locale)
10001fa0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10001fa4  c7405058570010       MOV dword ptr [EAX + 0x50],0x10005758
10001fab  c7401401000000       MOV dword ptr [EAX + 0x14],0x1
10001fb2  c3                   RET
; undefined 13 bytes at 10001fb3

; ==== FUNCTION __getptd entry=10001fc0 sig=_ptiddata __cdecl __getptd(void)
10001fc0  56                   PUSH ESI
10001fc1  57                   PUSH EDI
10001fc2  ff1538710010         CALL dword ptr [0x10007138]
10001fc8  8bf0                 MOV ESI,EAX
10001fca  a1ec510010           MOV EAX,[0x100051ec]
10001fcf  50                   PUSH EAX
10001fd0  ff1534710010         CALL dword ptr [0x10007134]
10001fd6  8bf8                 MOV EDI,EAX
10001fd8  85ff                 TEST EDI,EDI
10001fda  7547                 JNZ 0x10002023
10001fdc  6a74                 PUSH 0x74
10001fde  6a01                 PUSH 0x1
10001fe0  e84b0f0000           CALL 0x10002f30
10001fe5  83c408               ADD ESP,0x8
10001fe8  8bf8                 MOV EDI,EAX
10001fea  85ff                 TEST EDI,EDI
10001fec  742b                 JZ 0x10002019
10001fee  57                   PUSH EDI
10001fef  a1ec510010           MOV EAX,[0x100051ec]
10001ff4  50                   PUSH EAX
10001ff5  ff1524710010         CALL dword ptr [0x10007124]
10001ffb  85c0                 TEST EAX,EAX
10001ffd  741a                 JZ 0x10002019
10001fff  57                   PUSH EDI
10002000  e89bffffff           CALL 0x10001fa0
10002005  83c404               ADD ESP,0x4
10002008  ff1520710010         CALL dword ptr [0x10007120]
1000200e  8907                 MOV dword ptr [EDI],EAX
10002010  c74704ffffffff       MOV dword ptr [EDI + 0x4],0xffffffff
10002017  eb0a                 JMP 0x10002023
10002019  6a10                 PUSH 0x10
1000201b  e840fbffff           CALL 0x10001b60
10002020  83c404               ADD ESP,0x4
10002023  56                   PUSH ESI
10002024  ff1530710010         CALL dword ptr [0x10007130]
1000202a  8bc7                 MOV EAX,EDI
1000202c  5f                   POP EDI
1000202d  5e                   POP ESI
1000202e  c3                   RET
; undefined 1 bytes at 1000202f

; ==== FUNCTION __freeptd entry=10002030 sig=void __cdecl __freeptd(_ptiddata _Ptd)
10002030  833dec510010ff       CMP dword ptr [0x100051ec],-0x1
10002037  56                   PUSH ESI
10002038  0f8491000000         JZ 0x100020cf
1000203e  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10002042  85f6                 TEST ESI,ESI
10002044  7512                 JNZ 0x10002058
10002046  a1ec510010           MOV EAX,[0x100051ec]
1000204b  50                   PUSH EAX
1000204c  ff1534710010         CALL dword ptr [0x10007134]
10002052  8bf0                 MOV ESI,EAX
10002054  85f6                 TEST ESI,ESI
10002056  7469                 JZ 0x100020c1
10002058  8b4624               MOV EAX,dword ptr [ESI + 0x24]
1000205b  85c0                 TEST EAX,EAX
1000205d  7409                 JZ 0x10002068
1000205f  50                   PUSH EAX
10002060  e83b0d0000           CALL 0x10002da0
10002065  83c404               ADD ESP,0x4
10002068  8b4628               MOV EAX,dword ptr [ESI + 0x28]
1000206b  85c0                 TEST EAX,EAX
1000206d  7409                 JZ 0x10002078
1000206f  50                   PUSH EAX
10002070  e82b0d0000           CALL 0x10002da0
10002075  83c404               ADD ESP,0x4
10002078  8b4630               MOV EAX,dword ptr [ESI + 0x30]
1000207b  85c0                 TEST EAX,EAX
1000207d  7409                 JZ 0x10002088
1000207f  50                   PUSH EAX
10002080  e81b0d0000           CALL 0x10002da0
10002085  83c404               ADD ESP,0x4
10002088  8b4638               MOV EAX,dword ptr [ESI + 0x38]
1000208b  85c0                 TEST EAX,EAX
1000208d  7409                 JZ 0x10002098
1000208f  50                   PUSH EAX
10002090  e80b0d0000           CALL 0x10002da0
10002095  83c404               ADD ESP,0x4
10002098  8b4640               MOV EAX,dword ptr [ESI + 0x40]
1000209b  85c0                 TEST EAX,EAX
1000209d  7409                 JZ 0x100020a8
1000209f  50                   PUSH EAX
100020a0  e8fb0c0000           CALL 0x10002da0
100020a5  83c404               ADD ESP,0x4
100020a8  8b4644               MOV EAX,dword ptr [ESI + 0x44]
100020ab  85c0                 TEST EAX,EAX
100020ad  7409                 JZ 0x100020b8
100020af  50                   PUSH EAX
100020b0  e8eb0c0000           CALL 0x10002da0
100020b5  83c404               ADD ESP,0x4
100020b8  56                   PUSH ESI
100020b9  e8e20c0000           CALL 0x10002da0
100020be  83c404               ADD ESP,0x4
100020c1  6a00                 PUSH 0x0
100020c3  a1ec510010           MOV EAX,[0x100051ec]
100020c8  50                   PUSH EAX
100020c9  ff1524710010         CALL dword ptr [0x10007124]
100020cf  5e                   POP ESI
100020d0  c3                   RET
; undefined 15 bytes at 100020d1

; ==== FUNCTION FUN_100020e0 entry=100020e0 sig=undefined __stdcall FUN_100020e0(void)
100020e0  6a00                 PUSH 0x0
100020e2  6800100000           PUSH 0x1000
100020e7  6a00                 PUSH 0x0
100020e9  ff15ec700010         CALL dword ptr [0x100070ec]
100020ef  a3046c0010           MOV [0x10006c04],EAX
100020f4  c3                   RET
; undefined 11 bytes at 100020f5

; ==== FUNCTION FUN_10002100 entry=10002100 sig=undefined __stdcall FUN_10002100(void)
10002100  a1046c0010           MOV EAX,[0x10006c04]
10002105  50                   PUSH EAX
10002106  ff15e8700010         CALL dword ptr [0x100070e8]
1000210c  c3                   RET
; undefined 3 bytes at 1000210d

; ==== FUNCTION FUN_10002110 entry=10002110 sig=undefined __stdcall FUN_10002110(void)
10002110  83ec44               SUB ESP,0x44
10002113  53                   PUSH EBX
10002114  56                   PUSH ESI
10002115  57                   PUSH EDI
10002116  55                   PUSH EBP
10002117  6880040000           PUSH 0x480
1000211c  e89f0c0000           CALL 0x10002dc0
10002121  83c404               ADD ESP,0x4
10002124  8bf0                 MOV ESI,EAX
10002126  85f6                 TEST ESI,ESI
10002128  750a                 JNZ 0x10002134
1000212a  6a1b                 PUSH 0x1b
1000212c  e82ffaffff           CALL 0x10001b60
10002131  83c404               ADD ESP,0x4
10002134  8d8680040000         LEA EAX,[ESI + 0x480]
1000213a  8935006b0010         MOV dword ptr [0x10006b00],ESI
10002140  c705006c001020000000 MOV dword ptr [0x10006c00],0x20
1000214a  3bc6                 CMP EAX,ESI
1000214c  7628                 JBE 0x10002176
1000214e  33c9                 XOR ECX,ECX
10002150  ba0a000000           MOV EDX,0xa
10002155  884e04               MOV byte ptr [ESI + 0x4],CL
10002158  83c624               ADD ESI,0x24
1000215b  c746dcffffffff       MOV dword ptr [ESI + -0x24],0xffffffff
10002162  8856e1               MOV byte ptr [ESI + -0x1f],DL
10002165  894ee4               MOV dword ptr [ESI + -0x1c],ECX
10002168  a1006b0010           MOV EAX,[0x10006b00]
1000216d  0580040000           ADD EAX,0x480
10002172  3bc6                 CMP EAX,ESI
10002174  77df                 JA 0x10002155
10002176  8d442410             LEA EAX,[ESP + 0x10]
1000217a  50                   PUSH EAX
1000217b  ff1550710010         CALL dword ptr [0x10007150]
10002181  66837c244200         CMP word ptr [ESP + 0x42],0x0
10002187  0f84d4000000         JZ 0x10002261
1000218d  837c244400           CMP dword ptr [ESP + 0x44],0x0
10002192  0f84c9000000         JZ 0x10002261
10002198  8b442444             MOV EAX,dword ptr [ESP + 0x44]
1000219c  8b28                 MOV EBP,dword ptr [EAX]
1000219e  8d7804               LEA EDI,[EAX + 0x4]
100021a1  81fd00080000         CMP EBP,0x800
100021a7  8d1c2f               LEA EBX,[EDI + EBP*0x1]
100021aa  7c05                 JL 0x100021b1
100021ac  bd00080000           MOV EBP,0x800
100021b1  3b2d006c0010         CMP EBP,dword ptr [0x10006c00]
100021b7  7e5e                 JLE 0x10002217
100021b9  be046b0010           MOV ESI,0x10006b04
100021be  6880040000           PUSH 0x480
100021c3  e8f80b0000           CALL 0x10002dc0
100021c8  83c404               ADD ESP,0x4
100021cb  85c0                 TEST EAX,EAX
100021cd  7442                 JZ 0x10002211
100021cf  8d8880040000         LEA ECX,[EAX + 0x480]
100021d5  8906                 MOV dword ptr [ESI],EAX
100021d7  8305006c001020       ADD dword ptr [0x10006c00],0x20
100021de  3bc8                 CMP ECX,EAX
100021e0  7622                 JBE 0x10002204
100021e2  33c9                 XOR ECX,ECX
100021e4  884804               MOV byte ptr [EAX + 0x4],CL
100021e7  83c024               ADD EAX,0x24
100021ea  c740dcffffffff       MOV dword ptr [EAX + -0x24],0xffffffff
100021f1  c640e10a             MOV byte ptr [EAX + -0x1f],0xa
100021f5  8948e4               MOV dword ptr [EAX + -0x1c],ECX
100021f8  8b16                 MOV EDX,dword ptr [ESI]
100021fa  81c280040000         ADD EDX,0x480
10002200  3bd0                 CMP EDX,EAX
10002202  77e0                 JA 0x100021e4
10002204  83c604               ADD ESI,0x4
10002207  3b2d006c0010         CMP EBP,dword ptr [0x10006c00]
1000220d  7faf                 JG 0x100021be
1000220f  eb06                 JMP 0x10002217
10002211  8b2d006c0010         MOV EBP,dword ptr [0x10006c00]
10002217  33f6                 XOR ESI,ESI
10002219  85ed                 TEST EBP,EBP
1000221b  7e44                 JLE 0x10002261
1000221d  8b03                 MOV EAX,dword ptr [EBX]
1000221f  83f8ff               CMP EAX,-0x1
10002222  7434                 JZ 0x10002258
10002224  f60701               TEST byte ptr [EDI],0x1
10002227  742f                 JZ 0x10002258
10002229  50                   PUSH EAX
1000222a  ff1548710010         CALL dword ptr [0x10007148]
10002230  85c0                 TEST EAX,EAX
10002232  7424                 JZ 0x10002258
10002234  8bc6                 MOV EAX,ESI
10002236  8bce                 MOV ECX,ESI
10002238  83e0e7               AND EAX,0xffffffe7
1000223b  83e11f               AND ECX,0x1f
1000223e  c1f803               SAR EAX,0x3
10002241  c1e102               SHL ECX,0x2
10002244  8b90006b0010         MOV EDX,dword ptr [EAX + 0x10006b00]
1000224a  8b03                 MOV EAX,dword ptr [EBX]
1000224c  8d0cc9               LEA ECX,[ECX + ECX*0x8]
1000224f  03ca                 ADD ECX,EDX
10002251  8901                 MOV dword ptr [ECX],EAX
10002253  8a17                 MOV DL,byte ptr [EDI]
10002255  885104               MOV byte ptr [ECX + 0x4],DL
10002258  46                   INC ESI
10002259  47                   INC EDI
1000225a  83c304               ADD EBX,0x4
1000225d  3bee                 CMP EBP,ESI
1000225f  7fbc                 JG 0x1000221d
10002261  33f6                 XOR ESI,ESI
10002263  33ff                 XOR EDI,EDI
10002265  8b1d006b0010         MOV EBX,dword ptr [0x10006b00]
1000226b  03de                 ADD EBX,ESI
1000226d  833bff               CMP dword ptr [EBX],-0x1
10002270  7557                 JNZ 0x100022c9
10002272  b8f6ffffff           MOV EAX,0xfffffff6
10002277  85f6                 TEST ESI,ESI
10002279  c6430481             MOV byte ptr [EBX + 0x4],0x81
1000227d  740e                 JZ 0x1000228d
1000227f  8d47ff               LEA EAX,[EDI + -0x1]
10002282  83f801               CMP EAX,0x1
10002285  b8f5ffffff           MOV EAX,0xfffffff5
1000228a  83d0ff               ADC EAX,-0x1
1000228d  50                   PUSH EAX
1000228e  ff154c710010         CALL dword ptr [0x1000714c]
10002294  83f8ff               CMP EAX,-0x1
10002297  8be8                 MOV EBP,EAX
10002299  7428                 JZ 0x100022c3
1000229b  55                   PUSH EBP
1000229c  ff1548710010         CALL dword ptr [0x10007148]
100022a2  85c0                 TEST EAX,EAX
100022a4  741d                 JZ 0x100022c3
100022a6  25ff000000           AND EAX,0xff
100022ab  892b                 MOV dword ptr [EBX],EBP
100022ad  83f802               CMP EAX,0x2
100022b0  7506                 JNZ 0x100022b8
100022b2  804b0440             OR byte ptr [EBX + 0x4],0x40
100022b6  eb15                 JMP 0x100022cd
100022b8  83f803               CMP EAX,0x3
100022bb  7510                 JNZ 0x100022cd
100022bd  804b0408             OR byte ptr [EBX + 0x4],0x8
100022c1  eb0a                 JMP 0x100022cd
100022c3  804b0440             OR byte ptr [EBX + 0x4],0x40
100022c7  eb04                 JMP 0x100022cd
100022c9  804b0480             OR byte ptr [EBX + 0x4],0x80
100022cd  83c624               ADD ESI,0x24
100022d0  47                   INC EDI
100022d1  83fe6c               CMP ESI,0x6c
100022d4  7c8f                 JL 0x10002265
100022d6  a1006c0010           MOV EAX,[0x10006c00]
100022db  50                   PUSH EAX
100022dc  ff1544710010         CALL dword ptr [0x10007144]
100022e2  5d                   POP EBP
100022e3  5f                   POP EDI
100022e4  5e                   POP ESI
100022e5  5b                   POP EBX
100022e6  83c444               ADD ESP,0x44
100022e9  c3                   RET
; undefined 6 bytes at 100022ea

; ==== FUNCTION __ioterm entry=100022f0 sig=void __cdecl __ioterm(void)
100022f0  53                   PUSH EBX
100022f1  56                   PUSH ESI
100022f2  57                   PUSH EDI
100022f3  be006b0010           MOV ESI,0x10006b00
100022f8  55                   PUSH EBP
100022f9  8b3d08710010         MOV EDI,dword ptr [0x10007108]
100022ff  8b1e                 MOV EBX,dword ptr [ESI]
10002301  85db                 TEST EBX,EBX
10002303  7430                 JZ 0x10002335
10002305  8d8380040000         LEA EAX,[EBX + 0x480]
1000230b  3bc3                 CMP EAX,EBX
1000230d  761b                 JBE 0x1000232a
1000230f  33ed                 XOR EBP,EBP
10002311  396b08               CMP dword ptr [EBX + 0x8],EBP
10002314  7406                 JZ 0x1000231c
10002316  8d430c               LEA EAX,[EBX + 0xc]
10002319  50                   PUSH EAX
1000231a  ffd7                 CALL EDI
1000231c  83c324               ADD EBX,0x24
1000231f  8b06                 MOV EAX,dword ptr [ESI]
10002321  0580040000           ADD EAX,0x480
10002326  3bc3                 CMP EAX,EBX
10002328  77e7                 JA 0x10002311
1000232a  8b06                 MOV EAX,dword ptr [ESI]
1000232c  50                   PUSH EAX
1000232d  e86e0a0000           CALL 0x10002da0
10002332  83c404               ADD ESP,0x4
10002335  83c604               ADD ESI,0x4
10002338  81fe006c0010         CMP ESI,0x10006c00
1000233e  72bf                 JC 0x100022ff
10002340  5d                   POP EBP
10002341  5f                   POP EDI
10002342  5e                   POP ESI
10002343  5b                   POP EBX
10002344  c3                   RET
; undefined 11 bytes at 10002345

; ==== FUNCTION FUN_10002350 entry=10002350 sig=undefined __stdcall FUN_10002350(void)
10002350  83ec04               SUB ESP,0x4
10002353  33d2                 XOR EDX,EDX
10002355  53                   PUSH EBX
10002356  56                   PUSH ESI
10002357  57                   PUSH EDI
10002358  8b35d4500010         MOV ESI,dword ptr [0x100050d4]
1000235e  55                   PUSH EBP
1000235f  8bc6                 MOV EAX,ESI
10002361  3816                 CMP byte ptr [ESI],DL
10002363  741a                 JZ 0x1000237f
10002365  803e3d               CMP byte ptr [ESI],0x3d
10002368  7401                 JZ 0x1000236b
1000236a  42                   INC EDX
1000236b  8bfe                 MOV EDI,ESI
1000236d  b9ffffffff           MOV ECX,0xffffffff
10002372  2bc0                 SUB EAX,EAX
10002374  f2ae                 SCASB.REPNE ES:EDI
10002376  f7d1                 NOT ECX
10002378  03f1                 ADD ESI,ECX
1000237a  803e00               CMP byte ptr [ESI],0x0
1000237d  75e6                 JNZ 0x10002365
1000237f  8d049504000000       LEA EAX,[EDX*0x4 + 0x4]
10002386  50                   PUSH EAX
10002387  e8340a0000           CALL 0x10002dc0
1000238c  a3c8510010           MOV [0x100051c8],EAX
10002391  83c404               ADD ESP,0x4
10002394  8bd8                 MOV EBX,EAX
10002396  85db                 TEST EBX,EBX
10002398  750a                 JNZ 0x100023a4
1000239a  6a09                 PUSH 0x9
1000239c  e8bff7ffff           CALL 0x10001b60
100023a1  83c404               ADD ESP,0x4
100023a4  8b2dd4500010         MOV EBP,dword ptr [0x100050d4]
100023aa  8bc5                 MOV EAX,EBP
100023ac  807d0000             CMP byte ptr [EBP],0x0
100023b0  745e                 JZ 0x10002410
100023b2  8bfd                 MOV EDI,EBP
100023b4  b9ffffffff           MOV ECX,0xffffffff
100023b9  2bc0                 SUB EAX,EAX
100023bb  f2ae                 SCASB.REPNE ES:EDI
100023bd  f7d1                 NOT ECX
100023bf  894c2410             MOV dword ptr [ESP + 0x10],ECX
100023c3  807d003d             CMP byte ptr [EBP],0x3d
100023c7  743d                 JZ 0x10002406
100023c9  51                   PUSH ECX
100023ca  e8f1090000           CALL 0x10002dc0
100023cf  83c404               ADD ESP,0x4
100023d2  8903                 MOV dword ptr [EBX],EAX
100023d4  85c0                 TEST EAX,EAX
100023d6  750a                 JNZ 0x100023e2
100023d8  6a09                 PUSH 0x9
100023da  e881f7ffff           CALL 0x10001b60
100023df  83c404               ADD ESP,0x4
100023e2  8bfd                 MOV EDI,EBP
100023e4  b9ffffffff           MOV ECX,0xffffffff
100023e9  2bc0                 SUB EAX,EAX
100023eb  f2ae                 SCASB.REPNE ES:EDI
100023ed  f7d1                 NOT ECX
100023ef  2bf9                 SUB EDI,ECX
100023f1  8bc1                 MOV EAX,ECX
100023f3  c1e902               SHR ECX,0x2
100023f6  8bf7                 MOV ESI,EDI
100023f8  8b3b                 MOV EDI,dword ptr [EBX]
100023fa  83c304               ADD EBX,0x4
100023fd  f3a5                 MOVSD.REP ES:EDI,ESI
100023ff  8bc8                 MOV ECX,EAX
10002401  83e103               AND ECX,0x3
10002404  f3a4                 MOVSB.REP ES:EDI,ESI
10002406  036c2410             ADD EBP,dword ptr [ESP + 0x10]
1000240a  807d0000             CMP byte ptr [EBP],0x0
1000240e  75a2                 JNZ 0x100023b2
10002410  a1d4500010           MOV EAX,[0x100050d4]
10002415  50                   PUSH EAX
10002416  e885090000           CALL 0x10002da0
1000241b  83c404               ADD ESP,0x4
1000241e  c70300000000         MOV dword ptr [EBX],0x0
10002424  5d                   POP EBP
10002425  5f                   POP EDI
10002426  5e                   POP ESI
10002427  5b                   POP EBX
10002428  83c404               ADD ESP,0x4
1000242b  c3                   RET
; undefined 4 bytes at 1000242c

; ==== FUNCTION __setargv entry=10002430 sig=int __cdecl __setargv(void)
10002430  83ec08               SUB ESP,0x8
10002433  56                   PUSH ESI
10002434  57                   PUSH EDI
10002435  6804010000           PUSH 0x104
1000243a  bee8590010           MOV ESI,0x100059e8
1000243f  56                   PUSH ESI
10002440  6a00                 PUSH 0x0
10002442  ff1554710010         CALL dword ptr [0x10007154]
10002448  a1146c0010           MOV EAX,[0x10006c14]
1000244d  8935d8510010         MOV dword ptr [0x100051d8],ESI
10002453  803800               CMP byte ptr [EAX],0x0
10002456  7406                 JZ 0x1000245e
10002458  8b35146c0010         MOV ESI,dword ptr [0x10006c14]
1000245e  8d44240c             LEA EAX,[ESP + 0xc]
10002462  8d4c2408             LEA ECX,[ESP + 0x8]
10002466  50                   PUSH EAX
10002467  51                   PUSH ECX
10002468  6a00                 PUSH 0x0
1000246a  6a00                 PUSH 0x0
1000246c  56                   PUSH ESI
1000246d  e85e000000           CALL 0x100024d0
10002472  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
10002476  83c414               ADD ESP,0x14
10002479  c1e002               SHL EAX,0x2
1000247c  0344240c             ADD EAX,dword ptr [ESP + 0xc]
10002480  50                   PUSH EAX
10002481  e83a090000           CALL 0x10002dc0
10002486  83c404               ADD ESP,0x4
10002489  8bf8                 MOV EDI,EAX
1000248b  85ff                 TEST EDI,EDI
1000248d  750a                 JNZ 0x10002499
1000248f  6a08                 PUSH 0x8
10002491  e8caf6ffff           CALL 0x10001b60
10002496  83c404               ADD ESP,0x4
10002499  8d44240c             LEA EAX,[ESP + 0xc]
1000249d  8d4c2408             LEA ECX,[ESP + 0x8]
100024a1  8b542408             MOV EDX,dword ptr [ESP + 0x8]
100024a5  50                   PUSH EAX
100024a6  51                   PUSH ECX
100024a7  8d0497               LEA EAX,[EDI + EDX*0x4]
100024aa  50                   PUSH EAX
100024ab  57                   PUSH EDI
100024ac  56                   PUSH ESI
100024ad  e81e000000           CALL 0x100024d0
100024b2  8b44241c             MOV EAX,dword ptr [ESP + 0x1c]
100024b6  83c414               ADD ESP,0x14
100024b9  48                   DEC EAX
100024ba  893dc0510010         MOV dword ptr [0x100051c0],EDI
100024c0  5f                   POP EDI
100024c1  a3bc510010           MOV [0x100051bc],EAX
100024c6  5e                   POP ESI
100024c7  83c408               ADD ESP,0x8
100024ca  c3                   RET
; undefined 5 bytes at 100024cb

; ==== FUNCTION FUN_100024d0 entry=100024d0 sig=undefined __cdecl FUN_100024d0(byte * param_1, undefined4 * param_2, byte * param_3, int * param_4, int * param_5)
100024d0  8b442414             MOV EAX,dword ptr [ESP + 0x14]
100024d4  53                   PUSH EBX
100024d5  8b542414             MOV EDX,dword ptr [ESP + 0x14]
100024d9  56                   PUSH ESI
100024da  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
100024de  57                   PUSH EDI
100024df  8b7c2418             MOV EDI,dword ptr [ESP + 0x18]
100024e3  55                   PUSH EBP
100024e4  837c241800           CMP dword ptr [ESP + 0x18],0x0
100024e9  c70000000000         MOV dword ptr [EAX],0x0
100024ef  c70201000000         MOV dword ptr [EDX],0x1
100024f5  740b                 JZ 0x10002502
100024f7  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100024fb  8344241804           ADD dword ptr [ESP + 0x18],0x4
10002500  893a                 MOV dword ptr [EDX],EDI
10002502  803922               CMP byte ptr [ECX],0x22
10002505  7446                 JZ 0x1000254d
10002507  ff00                 INC dword ptr [EAX]
10002509  85ff                 TEST EDI,EDI
1000250b  7405                 JZ 0x10002512
1000250d  8a11                 MOV DL,byte ptr [ECX]
1000250f  8817                 MOV byte ptr [EDI],DL
10002511  47                   INC EDI
10002512  8a11                 MOV DL,byte ptr [ECX]
10002514  41                   INC ECX
10002515  33db                 XOR EBX,EBX
10002517  8ada                 MOV BL,DL
10002519  f6832152001004       TEST byte ptr [EBX + 0x10005221],0x4
10002520  740c                 JZ 0x1000252e
10002522  ff00                 INC dword ptr [EAX]
10002524  85ff                 TEST EDI,EDI
10002526  7405                 JZ 0x1000252d
10002528  8a19                 MOV BL,byte ptr [ECX]
1000252a  881f                 MOV byte ptr [EDI],BL
1000252c  47                   INC EDI
1000252d  41                   INC ECX
1000252e  80fa20               CMP DL,0x20
10002531  7409                 JZ 0x1000253c
10002533  84d2                 TEST DL,DL
10002535  7409                 JZ 0x10002540
10002537  80fa09               CMP DL,0x9
1000253a  75cb                 JNZ 0x10002507
1000253c  84d2                 TEST DL,DL
1000253e  7503                 JNZ 0x10002543
10002540  49                   DEC ECX
10002541  eb50                 JMP 0x10002593
10002543  85ff                 TEST EDI,EDI
10002545  744c                 JZ 0x10002593
10002547  c647ff00             MOV byte ptr [EDI + -0x1],0x0
1000254b  eb46                 JMP 0x10002593
1000254d  41                   INC ECX
1000254e  803922               CMP byte ptr [ECX],0x22
10002551  7430                 JZ 0x10002583
10002553  8a19                 MOV BL,byte ptr [ECX]
10002555  84db                 TEST BL,BL
10002557  742a                 JZ 0x10002583
10002559  33d2                 XOR EDX,EDX
1000255b  8ad3                 MOV DL,BL
1000255d  f6822152001004       TEST byte ptr [EDX + 0x10005221],0x4
10002564  740c                 JZ 0x10002572
10002566  ff00                 INC dword ptr [EAX]
10002568  85ff                 TEST EDI,EDI
1000256a  7406                 JZ 0x10002572
1000256c  8a11                 MOV DL,byte ptr [ECX]
1000256e  41                   INC ECX
1000256f  8817                 MOV byte ptr [EDI],DL
10002571  47                   INC EDI
10002572  ff00                 INC dword ptr [EAX]
10002574  85ff                 TEST EDI,EDI
10002576  7405                 JZ 0x1000257d
10002578  8a11                 MOV DL,byte ptr [ECX]
1000257a  8817                 MOV byte ptr [EDI],DL
1000257c  47                   INC EDI
1000257d  41                   INC ECX
1000257e  803922               CMP byte ptr [ECX],0x22
10002581  75d0                 JNZ 0x10002553
10002583  ff00                 INC dword ptr [EAX]
10002585  85ff                 TEST EDI,EDI
10002587  7404                 JZ 0x1000258d
10002589  c60700               MOV byte ptr [EDI],0x0
1000258c  47                   INC EDI
1000258d  803922               CMP byte ptr [ECX],0x22
10002590  7501                 JNZ 0x10002593
10002592  41                   INC ECX
10002593  33f6                 XOR ESI,ESI
10002595  803900               CMP byte ptr [ECX],0x0
10002598  0f84e6000000         JZ 0x10002684
1000259e  8a11                 MOV DL,byte ptr [ECX]
100025a0  80fa20               CMP DL,0x20
100025a3  7405                 JZ 0x100025aa
100025a5  80fa09               CMP DL,0x9
100025a8  7503                 JNZ 0x100025ad
100025aa  41                   INC ECX
100025ab  ebf1                 JMP 0x1000259e
100025ad  803900               CMP byte ptr [ECX],0x0
100025b0  0f84ce000000         JZ 0x10002684
100025b6  837c241800           CMP dword ptr [ESP + 0x18],0x0
100025bb  740b                 JZ 0x100025c8
100025bd  8b542418             MOV EDX,dword ptr [ESP + 0x18]
100025c1  8344241804           ADD dword ptr [ESP + 0x18],0x4
100025c6  893a                 MOV dword ptr [EDX],EDI
100025c8  8b542420             MOV EDX,dword ptr [ESP + 0x20]
100025cc  ff02                 INC dword ptr [EDX]
100025ce  bb01000000           MOV EBX,0x1
100025d3  33d2                 XOR EDX,EDX
100025d5  80395c               CMP byte ptr [ECX],0x5c
100025d8  7507                 JNZ 0x100025e1
100025da  41                   INC ECX
100025db  42                   INC EDX
100025dc  80395c               CMP byte ptr [ECX],0x5c
100025df  74f9                 JZ 0x100025da
100025e1  803922               CMP byte ptr [ECX],0x22
100025e4  7522                 JNZ 0x10002608
100025e6  f6c201               TEST DL,0x1
100025e9  751a                 JNZ 0x10002605
100025eb  85f6                 TEST ESI,ESI
100025ed  740d                 JZ 0x100025fc
100025ef  8d6901               LEA EBP,[ECX + 0x1]
100025f2  807d0022             CMP byte ptr [EBP],0x22
100025f6  7504                 JNZ 0x100025fc
100025f8  8bcd                 MOV ECX,EBP
100025fa  eb02                 JMP 0x100025fe
100025fc  33db                 XOR EBX,EBX
100025fe  83fe01               CMP ESI,0x1
10002601  1bf6                 SBB ESI,ESI
10002603  f7de                 NEG ESI
10002605  c1ea01               SHR EDX,0x1
10002608  8bea                 MOV EBP,EDX
1000260a  4a                   DEC EDX
1000260b  85ed                 TEST EBP,EBP
1000260d  7411                 JZ 0x10002620
1000260f  85ff                 TEST EDI,EDI
10002611  7404                 JZ 0x10002617
10002613  c6075c               MOV byte ptr [EDI],0x5c
10002616  47                   INC EDI
10002617  8bea                 MOV EBP,EDX
10002619  ff00                 INC dword ptr [EAX]
1000261b  4a                   DEC EDX
1000261c  85ed                 TEST EBP,EBP
1000261e  75ef                 JNZ 0x1000260f
10002620  8a11                 MOV DL,byte ptr [ECX]
10002622  84d2                 TEST DL,DL
10002624  744f                 JZ 0x10002675
10002626  85f6                 TEST ESI,ESI
10002628  750a                 JNZ 0x10002634
1000262a  80fa20               CMP DL,0x20
1000262d  7446                 JZ 0x10002675
1000262f  80fa09               CMP DL,0x9
10002632  7441                 JZ 0x10002675
10002634  85db                 TEST EBX,EBX
10002636  7437                 JZ 0x1000266f
10002638  85ff                 TEST EDI,EDI
1000263a  7421                 JZ 0x1000265d
1000263c  33db                 XOR EBX,EBX
1000263e  8ada                 MOV BL,DL
10002640  f6832152001004       TEST byte ptr [EBX + 0x10005221],0x4
10002647  7406                 JZ 0x1000264f
10002649  8817                 MOV byte ptr [EDI],DL
1000264b  41                   INC ECX
1000264c  47                   INC EDI
1000264d  ff00                 INC dword ptr [EAX]
1000264f  8a11                 MOV DL,byte ptr [ECX]
10002651  47                   INC EDI
10002652  41                   INC ECX
10002653  8857ff               MOV byte ptr [EDI + -0x1],DL
10002656  ff00                 INC dword ptr [EAX]
10002658  e971ffffff           JMP 0x100025ce
1000265d  33db                 XOR EBX,EBX
1000265f  8ada                 MOV BL,DL
10002661  f6832152001004       TEST byte ptr [EBX + 0x10005221],0x4
10002668  7403                 JZ 0x1000266d
1000266a  41                   INC ECX
1000266b  ff00                 INC dword ptr [EAX]
1000266d  ff00                 INC dword ptr [EAX]
1000266f  41                   INC ECX
10002670  e959ffffff           JMP 0x100025ce
10002675  85ff                 TEST EDI,EDI
10002677  7404                 JZ 0x1000267d
10002679  c60700               MOV byte ptr [EDI],0x0
1000267c  47                   INC EDI
1000267d  ff00                 INC dword ptr [EAX]
1000267f  e911ffffff           JMP 0x10002595
10002684  837c241800           CMP dword ptr [ESP + 0x18],0x0
10002689  740a                 JZ 0x10002695
1000268b  8b542418             MOV EDX,dword ptr [ESP + 0x18]
1000268f  c70200000000         MOV dword ptr [EDX],0x0
10002695  8b542420             MOV EDX,dword ptr [ESP + 0x20]
10002699  5d                   POP EBP
1000269a  5f                   POP EDI
1000269b  5e                   POP ESI
1000269c  5b                   POP EBX
1000269d  ff02                 INC dword ptr [EDX]
1000269f  c3                   RET

; ==== FUNCTION __setmbcp entry=100026a0 sig=int __cdecl __setmbcp(int _CodePage)
100026a0  83ec18               SUB ESP,0x18
100026a3  53                   PUSH EBX
100026a4  56                   PUSH ESI
100026a5  57                   PUSH EDI
100026a6  55                   PUSH EBP
100026a7  6a19                 PUSH 0x19
100026a9  e892f5ffff           CALL 0x10001c40
100026ae  8b442430             MOV EAX,dword ptr [ESP + 0x30]
100026b2  83c404               ADD ESP,0x4
100026b5  50                   PUSH EAX
100026b6  e815020000           CALL 0x100028d0
100026bb  83c404               ADD ESP,0x4
100026be  8be8                 MOV EBP,EAX
100026c0  392d24530010         CMP dword ptr [0x10005324],EBP
100026c6  7514                 JNZ 0x100026dc
100026c8  6a19                 PUSH 0x19
100026ca  e8e1f5ffff           CALL 0x10001cb0
100026cf  83c404               ADD ESP,0x4
100026d2  33c0                 XOR EAX,EAX
100026d4  5d                   POP EBP
100026d5  5f                   POP EDI
100026d6  5e                   POP ESI
100026d7  5b                   POP EBX
100026d8  83c418               ADD ESP,0x18
100026db  c3                   RET
100026dc  85ed                 TEST EBP,EBP
100026de  7519                 JNZ 0x100026f9
100026e0  e89b020000           CALL 0x10002980
100026e5  6a19                 PUSH 0x19
100026e7  e8c4f5ffff           CALL 0x10001cb0
100026ec  83c404               ADD ESP,0x4
100026ef  33c0                 XOR EAX,EAX
100026f1  5d                   POP EBP
100026f2  5f                   POP EDI
100026f3  5e                   POP ESI
100026f4  5b                   POP EBX
100026f5  83c418               ADD ESP,0x18
100026f8  c3                   RET
100026f9  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
10002701  b848530010           MOV EAX,0x10005348
10002706  3928                 CMP dword ptr [EAX],EBP
10002708  0f849b000000         JZ 0x100027a9
1000270e  83c030               ADD EAX,0x30
10002711  ff442410             INC dword ptr [ESP + 0x10]
10002715  3d38540010           CMP EAX,0x10005438
1000271a  72ea                 JC 0x10002706
1000271c  8d442414             LEA EAX,[ESP + 0x14]
10002720  50                   PUSH EAX
10002721  55                   PUSH EBP
10002722  ff1558710010         CALL dword ptr [0x10007158]
10002728  83f801               CMP EAX,0x1
1000272b  0f8559010000         JNZ 0x1000288a
10002731  bf20520010           MOV EDI,0x10005220
10002736  33c0                 XOR EAX,EAX
10002738  b940000000           MOV ECX,0x40
1000273d  f3ab                 STOSD.REP ES:EDI
1000273f  aa                   STOSB ES:EDI
10002740  837c241401           CMP dword ptr [ESP + 0x14],0x1
10002745  0f8610010000         JBE 0x1000285b
1000274b  8d74241a             LEA ESI,[ESP + 0x1a]
1000274f  3844241a             CMP byte ptr [ESP + 0x1a],AL
10002753  742c                 JZ 0x10002781
10002755  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10002758  84c9                 TEST CL,CL
1000275a  7425                 JZ 0x10002781
1000275c  33c0                 XOR EAX,EAX
1000275e  33d2                 XOR EDX,EDX
10002760  8a06                 MOV AL,byte ptr [ESI]
10002762  8ad1                 MOV DL,CL
10002764  3bd0                 CMP EDX,EAX
10002766  7211                 JC 0x10002779
10002768  80882152001004       OR byte ptr [EAX + 0x10005221],0x4
1000276f  40                   INC EAX
10002770  33c9                 XOR ECX,ECX
10002772  8a4e01               MOV CL,byte ptr [ESI + 0x1]
10002775  3bc8                 CMP ECX,EAX
10002777  73ef                 JNC 0x10002768
10002779  83c602               ADD ESI,0x2
1000277c  803e00               CMP byte ptr [ESI],0x0
1000277f  75d4                 JNZ 0x10002755
10002781  b801000000           MOV EAX,0x1
10002786  80882152001008       OR byte ptr [EAX + 0x10005221],0x8
1000278d  40                   INC EAX
1000278e  3dff000000           CMP EAX,0xff
10002793  72f1                 JC 0x10002786
10002795  55                   PUSH EBP
10002796  892d24530010         MOV dword ptr [0x10005324],EBP
1000279c  e87f010000           CALL 0x10002920
100027a1  83c404               ADD ESP,0x4
100027a4  e9b9000000           JMP 0x10002862
100027a9  bf20520010           MOV EDI,0x10005220
100027ae  33c0                 XOR EAX,EAX
100027b0  b940000000           MOV ECX,0x40
100027b5  f3ab                 STOSD.REP ES:EDI
100027b7  aa                   STOSB ES:EDI
100027b8  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100027bc  8d1449               LEA EDX,[ECX + ECX*0x2]
100027bf  8d3c5500000000       LEA EDI,[EDX*0x2 + 0x0]
100027c6  8d0c07               LEA ECX,[EDI + EAX*0x1]
100027c9  8d34cd58530010       LEA ESI,[ECX*0x8 + 0x10005358]
100027d0  803e00               CMP byte ptr [ESI],0x0
100027d3  7431                 JZ 0x10002806
100027d5  8a4e01               MOV CL,byte ptr [ESI + 0x1]
100027d8  84c9                 TEST CL,CL
100027da  742a                 JZ 0x10002806
100027dc  33d2                 XOR EDX,EDX
100027de  33db                 XOR EBX,EBX
100027e0  8a16                 MOV DL,byte ptr [ESI]
100027e2  8ad9                 MOV BL,CL
100027e4  3bda                 CMP EBX,EDX
100027e6  7216                 JC 0x100027fe
100027e8  8a8840530010         MOV CL,byte ptr [EAX + 0x10005340]
100027ee  088a21520010         OR byte ptr [EDX + 0x10005221],CL
100027f4  42                   INC EDX
100027f5  33db                 XOR EBX,EBX
100027f7  8a5e01               MOV BL,byte ptr [ESI + 0x1]
100027fa  3bda                 CMP EBX,EDX
100027fc  73f0                 JNC 0x100027ee
100027fe  83c602               ADD ESI,0x2
10002801  803e00               CMP byte ptr [ESI],0x0
10002804  75cf                 JNZ 0x100027d5
10002806  40                   INC EAX
10002807  83f804               CMP EAX,0x4
1000280a  72ba                 JC 0x100027c6
1000280c  55                   PUSH EBP
1000280d  892d24530010         MOV dword ptr [0x10005324],EBP
10002813  e808010000           CALL 0x10002920
10002818  83c404               ADD ESP,0x4
1000281b  ba30530010           MOV EDX,0x10005330
10002820  a328530010           MOV [0x10005328],EAX
10002825  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002829  c1e004               SHL EAX,0x4
1000282c  8b9c4050530010       MOV EBX,dword ptr [EAX + EAX*0x2 + 0x10005350]
10002833  6a19                 PUSH 0x19
10002835  8d8c404c530010       LEA ECX,[EAX + EAX*0x2 + 0x1000534c]
1000283c  8b01                 MOV EAX,dword ptr [ECX]
1000283e  8b4908               MOV ECX,dword ptr [ECX + 0x8]
10002841  8902                 MOV dword ptr [EDX],EAX
10002843  895a04               MOV dword ptr [EDX + 0x4],EBX
10002846  894a08               MOV dword ptr [EDX + 0x8],ECX
10002849  e862f4ffff           CALL 0x10001cb0
1000284e  83c404               ADD ESP,0x4
10002851  33c0                 XOR EAX,EAX
10002853  5d                   POP EBP
10002854  5f                   POP EDI
10002855  5e                   POP ESI
10002856  5b                   POP EBX
10002857  83c418               ADD ESP,0x18
1000285a  c3                   RET
1000285b  33c0                 XOR EAX,EAX
1000285d  a324530010           MOV [0x10005324],EAX
10002862  b930530010           MOV ECX,0x10005330
10002867  6a19                 PUSH 0x19
10002869  a328530010           MOV [0x10005328],EAX
1000286e  33c0                 XOR EAX,EAX
10002870  8901                 MOV dword ptr [ECX],EAX
10002872  894104               MOV dword ptr [ECX + 0x4],EAX
10002875  894108               MOV dword ptr [ECX + 0x8],EAX
10002878  e833f4ffff           CALL 0x10001cb0
1000287d  83c404               ADD ESP,0x4
10002880  33c0                 XOR EAX,EAX
10002882  5d                   POP EBP
10002883  5f                   POP EDI
10002884  5e                   POP ESI
10002885  5b                   POP EBX
10002886  83c418               ADD ESP,0x18
10002889  c3                   RET
1000288a  833d3c53001000       CMP dword ptr [0x1000533c],0x0
10002891  7419                 JZ 0x100028ac
10002893  e8e8000000           CALL 0x10002980
10002898  6a19                 PUSH 0x19
1000289a  e811f4ffff           CALL 0x10001cb0
1000289f  83c404               ADD ESP,0x4
100028a2  33c0                 XOR EAX,EAX
100028a4  5d                   POP EBP
100028a5  5f                   POP EDI
100028a6  5e                   POP ESI
100028a7  5b                   POP EBX
100028a8  83c418               ADD ESP,0x18
100028ab  c3                   RET
100028ac  6a19                 PUSH 0x19
100028ae  e8fdf3ffff           CALL 0x10001cb0
100028b3  83c404               ADD ESP,0x4
100028b6  b8ffffffff           MOV EAX,0xffffffff
100028bb  5d                   POP EBP
100028bc  5f                   POP EDI
100028bd  5e                   POP ESI
100028be  5b                   POP EBX
100028bf  83c418               ADD ESP,0x18
100028c2  c3                   RET
; undefined 13 bytes at 100028c3

; ==== FUNCTION getSystemCP entry=100028d0 sig=int __cdecl getSystemCP(int param_1)
100028d0  c7053c53001000000000 MOV dword ptr [0x1000533c],0x0
100028da  8b442404             MOV EAX,dword ptr [ESP + 0x4]
100028de  83f8fe               CMP EAX,-0x2
100028e1  7510                 JNZ 0x100028f3
100028e3  c7053c53001001000000 MOV dword ptr [0x1000533c],0x1
100028ed  ff2560710010         JMP dword ptr [0x10007160]
100028f3  83f8fd               CMP EAX,-0x3
100028f6  7510                 JNZ 0x10002908
100028f8  c7053c53001001000000 MOV dword ptr [0x1000533c],0x1
10002902  ff255c710010         JMP dword ptr [0x1000715c]
10002908  83f8fc               CMP EAX,-0x4
1000290b  750f                 JNZ 0x1000291c
1000290d  c7053c53001001000000 MOV dword ptr [0x1000533c],0x1
10002917  a1f8570010           MOV EAX,[0x100057f8]
1000291c  c3                   RET
; undefined 3 bytes at 1000291d

; ==== FUNCTION _CPtoLCID entry=10002920 sig=undefined4 __cdecl _CPtoLCID(undefined4 param_1)
10002920  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002924  2da4030000           SUB EAX,0x3a4
10002929  83f812               CMP EAX,0x12
1000292c  770f                 JA 0x1000293d
1000292e  33c9                 XOR ECX,ECX
10002930  8a886c290010         MOV CL,byte ptr [EAX + 0x1000296c]
switchD_10002936::switchD:
10002936  ff248d58290010       JMP dword ptr [ECX*0x4 + 0x10002958]
switchD_10002936::caseD_3a5:
1000293d  33c0                 XOR EAX,EAX
1000293f  c3                   RET
switchD_10002936::caseD_3a4:
10002940  b811040000           MOV EAX,0x411
10002945  c3                   RET
switchD_10002936::caseD_3a8:
10002946  b804080000           MOV EAX,0x804
1000294b  c3                   RET
switchD_10002936::caseD_3b5:
1000294c  b812040000           MOV EAX,0x412
10002951  c3                   RET
switchD_10002936::caseD_3b6:
10002952  b804040000           MOV EAX,0x404
10002957  c3                   RET
switchD_10002936::switchdataD_10002958:
10002958  addr 10002940
1000295c  addr 10002946
10002960  addr 1000294c
10002964  addr 10002952
10002968  addr 1000293d
switchD_10002936::switchdataD_1000296c:
1000296c  db 0h
1000296d  db 4h
1000296e  db 4h
1000296f  db 4h
10002970  db 1h
10002971  db 4h
10002972  db 4h
10002973  db 4h
10002974  db 4h
10002975  db 4h
10002976  db 4h
10002977  db 4h
10002978  db 4h
10002979  db 4h
1000297a  db 4h
1000297b  db 4h
1000297c  db 4h
1000297d  db 2h
1000297e  db 3h
; undefined 1 bytes at 1000297f

; ==== FUNCTION setSBCS entry=10002980 sig=undefined __cdecl setSBCS(void)
10002980  57                   PUSH EDI
10002981  33c0                 XOR EAX,EAX
10002983  bf20520010           MOV EDI,0x10005220
10002988  b940000000           MOV ECX,0x40
1000298d  f3ab                 STOSD.REP ES:EDI
1000298f  aa                   STOSB ES:EDI
10002990  a330530010           MOV [0x10005330],EAX
10002995  b930530010           MOV ECX,0x10005330
1000299a  5f                   POP EDI
1000299b  a324530010           MOV [0x10005324],EAX
100029a0  a328530010           MOV [0x10005328],EAX
100029a5  894104               MOV dword ptr [ECX + 0x4],EAX
100029a8  894108               MOV dword ptr [ECX + 0x8],EAX
100029ab  c3                   RET
; undefined 4 bytes at 100029ac

; ==== FUNCTION ___initmbctable entry=100029b0 sig=undefined __stdcall ___initmbctable(void)
100029b0  6afd                 PUSH -0x3
100029b2  e8e9fcffff           CALL 0x100026a0
100029b7  83c404               ADD ESP,0x4
100029ba  c3                   RET
; undefined 5 bytes at 100029bb

; ==== FUNCTION FUN_100029c0 entry=100029c0 sig=LPSTR __stdcall FUN_100029c0(void)
100029c0  83ec04               SUB ESP,0x4
100029c3  833d3c54001000       CMP dword ptr [0x1000543c],0x0
100029ca  53                   PUSH EBX
100029cb  56                   PUSH ESI
100029cc  57                   PUSH EDI
100029cd  8b3570710010         MOV ESI,dword ptr [0x10007170]
100029d3  55                   PUSH EBP
100029d4  753a                 JNZ 0x10002a10
100029d6  ffd6                 CALL ESI
100029d8  8bf8                 MOV EDI,EAX
100029da  85ff                 TEST EDI,EDI
100029dc  7410                 JZ 0x100029ee
100029de  c7053c54001001000000 MOV dword ptr [0x1000543c],0x1
100029e8  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
100029ec  eb2a                 JMP 0x10002a18
100029ee  ff1568710010         CALL dword ptr [0x10007168]
100029f4  8bd8                 MOV EBX,EAX
100029f6  85db                 TEST EBX,EBX
100029f8  740c                 JZ 0x10002a06
100029fa  c7053c54001002000000 MOV dword ptr [0x1000543c],0x2
10002a04  eb12                 JMP 0x10002a18
10002a06  33c0                 XOR EAX,EAX
10002a08  5d                   POP EBP
10002a09  5f                   POP EDI
10002a0a  5e                   POP ESI
10002a0b  5b                   POP EBX
10002a0c  83c404               ADD ESP,0x4
10002a0f  c3                   RET
10002a10  8b5c2410             MOV EBX,dword ptr [ESP + 0x10]
10002a14  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002a18  833d3c54001001       CMP dword ptr [0x1000543c],0x1
10002a1f  0f85a2000000         JNZ 0x10002ac7
10002a25  85ff                 TEST EDI,EDI
10002a27  7512                 JNZ 0x10002a3b
10002a29  ffd6                 CALL ESI
10002a2b  8bf8                 MOV EDI,EAX
10002a2d  85ff                 TEST EDI,EDI
10002a2f  750a                 JNZ 0x10002a3b
10002a31  33c0                 XOR EAX,EAX
10002a33  5d                   POP EBP
10002a34  5f                   POP EDI
10002a35  5e                   POP ESI
10002a36  5b                   POP EBX
10002a37  83c404               ADD ESP,0x4
10002a3a  c3                   RET
10002a3b  66833f00             CMP word ptr [EDI],0x0
10002a3f  8bf7                 MOV ESI,EDI
10002a41  7412                 JZ 0x10002a55
10002a43  83c602               ADD ESI,0x2
10002a46  66833e00             CMP word ptr [ESI],0x0
10002a4a  75f7                 JNZ 0x10002a43
10002a4c  83c602               ADD ESI,0x2
10002a4f  66833e00             CMP word ptr [ESI],0x0
10002a53  75ee                 JNZ 0x10002a43
10002a55  2bf7                 SUB ESI,EDI
10002a57  6a00                 PUSH 0x0
10002a59  c1fe01               SAR ESI,0x1
10002a5c  6a00                 PUSH 0x0
10002a5e  46                   INC ESI
10002a5f  6a00                 PUSH 0x0
10002a61  6a00                 PUSH 0x0
10002a63  56                   PUSH ESI
10002a64  57                   PUSH EDI
10002a65  6a00                 PUSH 0x0
10002a67  6a00                 PUSH 0x0
10002a69  ff1574710010         CALL dword ptr [0x10007174]
10002a6f  8be8                 MOV EBP,EAX
10002a71  85ed                 TEST EBP,EBP
10002a73  7441                 JZ 0x10002ab6
10002a75  55                   PUSH EBP
10002a76  e845030000           CALL 0x10002dc0
10002a7b  83c404               ADD ESP,0x4
10002a7e  8bd8                 MOV EBX,EAX
10002a80  85db                 TEST EBX,EBX
10002a82  7432                 JZ 0x10002ab6
10002a84  6a00                 PUSH 0x0
10002a86  6a00                 PUSH 0x0
10002a88  55                   PUSH EBP
10002a89  53                   PUSH EBX
10002a8a  56                   PUSH ESI
10002a8b  57                   PUSH EDI
10002a8c  6a00                 PUSH 0x0
10002a8e  6a00                 PUSH 0x0
10002a90  ff1574710010         CALL dword ptr [0x10007174]
10002a96  85c0                 TEST EAX,EAX
10002a98  750b                 JNZ 0x10002aa5
10002a9a  53                   PUSH EBX
10002a9b  e800030000           CALL 0x10002da0
10002aa0  83c404               ADD ESP,0x4
10002aa3  33db                 XOR EBX,EBX
10002aa5  57                   PUSH EDI
10002aa6  ff156c710010         CALL dword ptr [0x1000716c]
10002aac  8bc3                 MOV EAX,EBX
10002aae  5d                   POP EBP
10002aaf  5f                   POP EDI
10002ab0  5e                   POP ESI
10002ab1  5b                   POP EBX
10002ab2  83c404               ADD ESP,0x4
10002ab5  c3                   RET
10002ab6  57                   PUSH EDI
10002ab7  ff156c710010         CALL dword ptr [0x1000716c]
10002abd  33c0                 XOR EAX,EAX
10002abf  5d                   POP EBP
10002ac0  5f                   POP EDI
10002ac1  5e                   POP ESI
10002ac2  5b                   POP EBX
10002ac3  83c404               ADD ESP,0x4
10002ac6  c3                   RET
10002ac7  833d3c54001002       CMP dword ptr [0x1000543c],0x2
10002ace  757b                 JNZ 0x10002b4b
10002ad0  85db                 TEST EBX,EBX
10002ad2  7516                 JNZ 0x10002aea
10002ad4  ff1568710010         CALL dword ptr [0x10007168]
10002ada  8bd8                 MOV EBX,EAX
10002adc  85db                 TEST EBX,EBX
10002ade  750a                 JNZ 0x10002aea
10002ae0  33c0                 XOR EAX,EAX
10002ae2  5d                   POP EBP
10002ae3  5f                   POP EDI
10002ae4  5e                   POP ESI
10002ae5  5b                   POP EBX
10002ae6  83c404               ADD ESP,0x4
10002ae9  c3                   RET
10002aea  8beb                 MOV EBP,EBX
10002aec  803b00               CMP byte ptr [EBX],0x0
10002aef  740e                 JZ 0x10002aff
10002af1  45                   INC EBP
10002af2  807d0000             CMP byte ptr [EBP],0x0
10002af6  75f9                 JNZ 0x10002af1
10002af8  45                   INC EBP
10002af9  807d0000             CMP byte ptr [EBP],0x0
10002afd  75f2                 JNZ 0x10002af1
10002aff  2beb                 SUB EBP,EBX
10002b01  45                   INC EBP
10002b02  55                   PUSH EBP
10002b03  e8b8020000           CALL 0x10002dc0
10002b08  89442414             MOV dword ptr [ESP + 0x14],EAX
10002b0c  83c404               ADD ESP,0x4
10002b0f  85c0                 TEST EAX,EAX
10002b11  7511                 JNZ 0x10002b24
10002b13  53                   PUSH EBX
10002b14  ff1564710010         CALL dword ptr [0x10007164]
10002b1a  33c0                 XOR EAX,EAX
10002b1c  5d                   POP EBP
10002b1d  5f                   POP EDI
10002b1e  5e                   POP ESI
10002b1f  5b                   POP EBX
10002b20  83c404               ADD ESP,0x4
10002b23  c3                   RET
10002b24  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002b28  8bf3                 MOV ESI,EBX
10002b2a  8bcd                 MOV ECX,EBP
10002b2c  c1e902               SHR ECX,0x2
10002b2f  f3a5                 MOVSD.REP ES:EDI,ESI
10002b31  8bcd                 MOV ECX,EBP
10002b33  53                   PUSH EBX
10002b34  83e103               AND ECX,0x3
10002b37  f3a4                 MOVSB.REP ES:EDI,ESI
10002b39  ff1564710010         CALL dword ptr [0x10007164]
10002b3f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10002b43  5d                   POP EBP
10002b44  5f                   POP EDI
10002b45  5e                   POP ESI
10002b46  5b                   POP EBX
10002b47  83c404               ADD ESP,0x4
10002b4a  c3                   RET
10002b4b  33c0                 XOR EAX,EAX
10002b4d  5d                   POP EBP
10002b4e  5f                   POP EDI
10002b4f  5e                   POP ESI
10002b50  5b                   POP EBX
10002b51  83c404               ADD ESP,0x4
10002b54  c3                   RET
; undefined 11 bytes at 10002b55

; ==== FUNCTION FUN_10002b60 entry=10002b60 sig=undefined __cdecl FUN_10002b60(undefined4 param_1)
10002b60  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002b64  a3e4500010           MOV [0x100050e4],EAX
10002b69  c3                   RET
; undefined 6 bytes at 10002b6a

; ==== FUNCTION __FF_MSGBANNER entry=10002b70 sig=void __cdecl __FF_MSGBANNER(void)
10002b70  a1e0500010           MOV EAX,[0x100050e0]
10002b75  83f801               CMP EAX,0x1
10002b78  740d                 JZ 0x10002b87
10002b7a  85c0                 TEST EAX,EAX
10002b7c  752e                 JNZ 0x10002bac
10002b7e  833de450001001       CMP dword ptr [0x100050e4],0x1
10002b85  7525                 JNZ 0x10002bac
10002b87  68fc000000           PUSH 0xfc
10002b8c  e81f000000           CALL 0x10002bb0
10002b91  83c404               ADD ESP,0x4
10002b94  a1c8540010           MOV EAX,[0x100054c8]
10002b99  85c0                 TEST EAX,EAX
10002b9b  7402                 JZ 0x10002b9f
10002b9d  ffd0                 CALL EAX
10002b9f  68ff000000           PUSH 0xff
10002ba4  e807000000           CALL 0x10002bb0
10002ba9  83c404               ADD ESP,0x4
10002bac  c3                   RET
; undefined 3 bytes at 10002bad

; ==== FUNCTION FUN_10002bb0 entry=10002bb0 sig=undefined __cdecl FUN_10002bb0(int param_1)
10002bb0  81eca8010000         SUB ESP,0x1a8
10002bb6  33c9                 XOR ECX,ECX
10002bb8  b840540010           MOV EAX,0x10005440
10002bbd  53                   PUSH EBX
10002bbe  8b9424b0010000       MOV EDX,dword ptr [ESP + 0x1b0]
10002bc5  56                   PUSH ESI
10002bc6  57                   PUSH EDI
10002bc7  55                   PUSH EBP
10002bc8  3910                 CMP dword ptr [EAX],EDX
10002bca  740b                 JZ 0x10002bd7
10002bcc  83c008               ADD EAX,0x8
10002bcf  41                   INC ECX
10002bd0  3dc8540010           CMP EAX,0x100054c8
10002bd5  72f1                 JC 0x10002bc8
10002bd7  3914cd40540010       CMP dword ptr [ECX*0x8 + 0x10005440],EDX
10002bde  8d1ccd00000000       LEA EBX,[ECX*0x8 + 0x0]
10002be5  0f85a7010000         JNZ 0x10002d92
10002beb  833de050001001       CMP dword ptr [0x100050e0],0x1
10002bf2  0f845f010000         JZ 0x10002d57
10002bf8  833de050001000       CMP dword ptr [0x100050e0],0x0
10002bff  750d                 JNZ 0x10002c0e
10002c01  833de450001001       CMP dword ptr [0x100050e4],0x1
10002c08  0f8449010000         JZ 0x10002d57
10002c0e  81fafc000000         CMP EDX,0xfc
10002c14  0f8478010000         JZ 0x10002d92
10002c1a  8d8424b4000000       LEA EAX,[ESP + 0xb4]
10002c21  6804010000           PUSH 0x104
10002c26  50                   PUSH EAX
10002c27  8b2d54710010         MOV EBP,dword ptr [0x10007154]
10002c2d  6a00                 PUSH 0x0
10002c2f  ffd5                 CALL EBP
10002c31  85c0                 TEST EAX,EAX
10002c33  7516                 JNZ 0x10002c4b
10002c35  be34460010           MOV ESI,0x10004634
10002c3a  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002c41  b905000000           MOV ECX,0x5
10002c46  f3a5                 MOVSD.REP ES:EDI,ESI
10002c48  66a5                 MOVSW ES:EDI,ESI
10002c4a  a4                   MOVSB ES:EDI,ESI
10002c4b  8dac24b4000000       LEA EBP,[ESP + 0xb4]
10002c52  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002c59  b9ffffffff           MOV ECX,0xffffffff
10002c5e  2bc0                 SUB EAX,EAX
10002c60  f2ae                 SCASB.REPNE ES:EDI
10002c62  f7d1                 NOT ECX
10002c64  83f93c               CMP ECX,0x3c
10002c67  7626                 JBE 0x10002c8f
10002c69  8dbc24b4000000       LEA EDI,[ESP + 0xb4]
10002c70  b9ffffffff           MOV ECX,0xffffffff
10002c75  2bc0                 SUB EAX,EAX
10002c77  6a03                 PUSH 0x3
10002c79  f2ae                 SCASB.REPNE ES:EDI
10002c7b  f7d1                 NOT ECX
10002c7d  8d6c0c7c             LEA EBP,[ESP + ECX*0x1 + 0x7c]
10002c81  6830460010           PUSH 0x10004630
10002c86  55                   PUSH EBP
10002c87  e8a4030000           CALL 0x10003030
10002c8c  83c40c               ADD ESP,0xc
10002c8f  be14460010           MOV ESI,0x10004614
10002c94  8d7c2414             LEA EDI,[ESP + 0x14]
10002c98  b906000000           MOV ECX,0x6
10002c9d  f3a5                 MOVSD.REP ES:EDI,ESI
10002c9f  66a5                 MOVSW ES:EDI,ESI
10002ca1  8bfd                 MOV EDI,EBP
10002ca3  b9ffffffff           MOV ECX,0xffffffff
10002ca8  2bc0                 SUB EAX,EAX
10002caa  f2ae                 SCASB.REPNE ES:EDI
10002cac  f7d1                 NOT ECX
10002cae  2bf9                 SUB EDI,ECX
10002cb0  8bd1                 MOV EDX,ECX
10002cb2  8bf7                 MOV ESI,EDI
10002cb4  b9ffffffff           MOV ECX,0xffffffff
10002cb9  8d7c2414             LEA EDI,[ESP + 0x14]
10002cbd  2bc0                 SUB EAX,EAX
10002cbf  f2ae                 SCASB.REPNE ES:EDI
10002cc1  4f                   DEC EDI
10002cc2  8bca                 MOV ECX,EDX
10002cc4  c1e902               SHR ECX,0x2
10002cc7  f3a5                 MOVSD.REP ES:EDI,ESI
10002cc9  8bca                 MOV ECX,EDX
10002ccb  83e103               AND ECX,0x3
10002cce  f3a4                 MOVSB.REP ES:EDI,ESI
10002cd0  bf10460010           MOV EDI,0x10004610
10002cd5  b9ffffffff           MOV ECX,0xffffffff
10002cda  2bc0                 SUB EAX,EAX
10002cdc  f2ae                 SCASB.REPNE ES:EDI
10002cde  f7d1                 NOT ECX
10002ce0  2bf9                 SUB EDI,ECX
10002ce2  8bd1                 MOV EDX,ECX
10002ce4  8bf7                 MOV ESI,EDI
10002ce6  b9ffffffff           MOV ECX,0xffffffff
10002ceb  8d7c2414             LEA EDI,[ESP + 0x14]
10002cef  2bc0                 SUB EAX,EAX
10002cf1  f2ae                 SCASB.REPNE ES:EDI
10002cf3  4f                   DEC EDI
10002cf4  8bca                 MOV ECX,EDX
10002cf6  c1e902               SHR ECX,0x2
10002cf9  f3a5                 MOVSD.REP ES:EDI,ESI
10002cfb  8bca                 MOV ECX,EDX
10002cfd  83e103               AND ECX,0x3
10002d00  f3a4                 MOVSB.REP ES:EDI,ESI
10002d02  8bbb44540010         MOV EDI,dword ptr [EBX + 0x10005444]
10002d08  b9ffffffff           MOV ECX,0xffffffff
10002d0d  2bc0                 SUB EAX,EAX
10002d0f  f2ae                 SCASB.REPNE ES:EDI
10002d11  f7d1                 NOT ECX
10002d13  2bf9                 SUB EDI,ECX
10002d15  8bf7                 MOV ESI,EDI
10002d17  8bd1                 MOV EDX,ECX
10002d19  8d7c2414             LEA EDI,[ESP + 0x14]
10002d1d  b9ffffffff           MOV ECX,0xffffffff
10002d22  2bc0                 SUB EAX,EAX
10002d24  f2ae                 SCASB.REPNE ES:EDI
10002d26  4f                   DEC EDI
10002d27  8bca                 MOV ECX,EDX
10002d29  c1e902               SHR ECX,0x2
10002d2c  f3a5                 MOVSD.REP ES:EDI,ESI
10002d2e  8bca                 MOV ECX,EDX
10002d30  6810200100           PUSH 0x12010
10002d35  83e103               AND ECX,0x3
10002d38  68e8450010           PUSH 0x100045e8
10002d3d  f3a4                 MOVSB.REP ES:EDI,ESI
10002d3f  8d44241c             LEA EAX,[ESP + 0x1c]
10002d43  50                   PUSH EAX
10002d44  e847020000           CALL 0x10002f90
10002d49  83c40c               ADD ESP,0xc
10002d4c  5d                   POP EBP
10002d4d  5f                   POP EDI
10002d4e  5e                   POP ESI
10002d4f  5b                   POP EBX
10002d50  81c4a8010000         ADD ESP,0x1a8
10002d56  c3                   RET
10002d57  a1006b0010           MOV EAX,[0x10006b00]
10002d5c  8b7048               MOV ESI,dword ptr [EAX + 0x48]
10002d5f  83feff               CMP ESI,-0x1
10002d62  750a                 JNZ 0x10002d6e
10002d64  6af4                 PUSH -0xc
10002d66  ff154c710010         CALL dword ptr [0x1000714c]
10002d6c  8bf0                 MOV ESI,EAX
10002d6e  8b9344540010         MOV EDX,dword ptr [EBX + 0x10005444]
10002d74  6a00                 PUSH 0x0
10002d76  8d442414             LEA EAX,[ESP + 0x14]
10002d7a  8bfa                 MOV EDI,EDX
10002d7c  50                   PUSH EAX
10002d7d  b9ffffffff           MOV ECX,0xffffffff
10002d82  2bc0                 SUB EAX,EAX
10002d84  f2ae                 SCASB.REPNE ES:EDI
10002d86  f7d1                 NOT ECX
10002d88  49                   DEC ECX
10002d89  51                   PUSH ECX
10002d8a  52                   PUSH EDX
10002d8b  56                   PUSH ESI
10002d8c  ff1578710010         CALL dword ptr [0x10007178]
10002d92  5d                   POP EBP
10002d93  5f                   POP EDI
10002d94  5e                   POP ESI
10002d95  5b                   POP EBX
10002d96  81c4a8010000         ADD ESP,0x1a8
10002d9c  c3                   RET
; undefined 3 bytes at 10002d9d

; ==== FUNCTION FUN_10002da0 entry=10002da0 sig=undefined __cdecl FUN_10002da0(LPVOID param_1)
10002da0  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002da4  85c0                 TEST EAX,EAX
10002da6  740f                 JZ 0x10002db7
10002da8  50                   PUSH EAX
10002da9  6a00                 PUSH 0x0
10002dab  a1046c0010           MOV EAX,[0x10006c04]
10002db0  50                   PUSH EAX
10002db1  ff157c710010         CALL dword ptr [0x1000717c]
10002db7  c3                   RET
; undefined 8 bytes at 10002db8

; ==== FUNCTION FUN_10002dc0 entry=10002dc0 sig=undefined __cdecl FUN_10002dc0(SIZE_T param_1)
10002dc0  a110580010           MOV EAX,[0x10005810]
10002dc5  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10002dc9  50                   PUSH EAX
10002dca  51                   PUSH ECX
10002dcb  e810000000           CALL 0x10002de0
10002dd0  83c408               ADD ESP,0x8
10002dd3  c3                   RET
; undefined 12 bytes at 10002dd4

; ==== FUNCTION FUN_10002de0 entry=10002de0 sig=int __cdecl FUN_10002de0(SIZE_T param_1, int param_2)
10002de0  56                   PUSH ESI
10002de1  57                   PUSH EDI
10002de2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10002de6  83fee0               CMP ESI,-0x20
10002de9  7605                 JBE 0x10002df0
10002deb  33c0                 XOR EAX,EAX
10002ded  5f                   POP EDI
10002dee  5e                   POP ESI
10002def  c3                   RET
10002df0  85f6                 TEST ESI,ESI
10002df2  7505                 JNZ 0x10002df9
10002df4  be01000000           MOV ESI,0x1
10002df9  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002dfd  56                   PUSH ESI
10002dfe  e81d000000           CALL 0x10002e20
10002e03  83c404               ADD ESP,0x4
10002e06  85c0                 TEST EAX,EAX
10002e08  7513                 JNZ 0x10002e1d
10002e0a  85ff                 TEST EDI,EDI
10002e0c  740f                 JZ 0x10002e1d
10002e0e  56                   PUSH ESI
10002e0f  e8eceaffff           CALL 0x10001900
10002e14  83c404               ADD ESP,0x4
10002e17  85c0                 TEST EAX,EAX
10002e19  75e2                 JNZ 0x10002dfd
10002e1b  33c0                 XOR EAX,EAX
10002e1d  5f                   POP EDI
10002e1e  5e                   POP ESI
10002e1f  c3                   RET

; ==== FUNCTION FUN_10002e20 entry=10002e20 sig=undefined __cdecl FUN_10002e20(SIZE_T param_1)
10002e20  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10002e24  8b0d046c0010         MOV ECX,dword ptr [0x10006c04]
10002e2a  50                   PUSH EAX
10002e2b  6a00                 PUSH 0x0
10002e2d  51                   PUSH ECX
10002e2e  ff1580710010         CALL dword ptr [0x10007180]
10002e34  c3                   RET
; undefined 11 bytes at 10002e35

; ==== FUNCTION FUN_10002e40 entry=10002e40 sig=undefined __stdcall FUN_10002e40(void)
10002e40  833df06a001000       CMP dword ptr [0x10006af0],0x0
10002e47  56                   PUSH ESI
10002e48  750c                 JNZ 0x10002e56
10002e4a  c705f06a001000020000 MOV dword ptr [0x10006af0],0x200
10002e54  eb13                 JMP 0x10002e69
10002e56  833df06a001014       CMP dword ptr [0x10006af0],0x14
10002e5d  7d0a                 JGE 0x10002e69
10002e5f  c705f06a001014000000 MOV dword ptr [0x10006af0],0x14
10002e69  6a04                 PUSH 0x4
10002e6b  a1f06a0010           MOV EAX,[0x10006af0]
10002e70  50                   PUSH EAX
10002e71  e8ba000000           CALL 0x10002f30
10002e76  83c408               ADD ESP,0x8
10002e79  a3ec5a0010           MOV [0x10005aec],EAX
10002e7e  85c0                 TEST EAX,EAX
10002e80  7529                 JNZ 0x10002eab
10002e82  c705f06a001014000000 MOV dword ptr [0x10006af0],0x14
10002e8c  6a04                 PUSH 0x4
10002e8e  6a14                 PUSH 0x14
10002e90  e89b000000           CALL 0x10002f30
10002e95  83c408               ADD ESP,0x8
10002e98  a3ec5a0010           MOV [0x10005aec],EAX
10002e9d  85c0                 TEST EAX,EAX
10002e9f  750a                 JNZ 0x10002eab
10002ea1  6a1a                 PUSH 0x1a
10002ea3  e8b8ecffff           CALL 0x10001b60
10002ea8  83c404               ADD ESP,0x4
10002eab  b9d0540010           MOV ECX,0x100054d0
10002eb0  33c0                 XOR EAX,EAX
10002eb2  8b15ec5a0010         MOV EDX,dword ptr [0x10005aec]
10002eb8  83c004               ADD EAX,0x4
10002ebb  894c02fc             MOV dword ptr [EDX + EAX*0x1 + -0x4],ECX
10002ebf  83c120               ADD ECX,0x20
10002ec2  83f850               CMP EAX,0x50
10002ec5  7ceb                 JL 0x10002eb2
10002ec7  33f6                 XOR ESI,ESI
10002ec9  bae0540010           MOV EDX,0x100054e0
10002ece  8bc6                 MOV EAX,ESI
10002ed0  8bce                 MOV ECX,ESI
10002ed2  83e0e7               AND EAX,0xffffffe7
10002ed5  83e11f               AND ECX,0x1f
10002ed8  c1f803               SAR EAX,0x3
10002edb  c1e102               SHL ECX,0x2
10002ede  8b80006b0010         MOV EAX,dword ptr [EAX + 0x10006b00]
10002ee4  8d0cc9               LEA ECX,[ECX + ECX*0x8]
10002ee7  8b0408               MOV EAX,dword ptr [EAX + ECX*0x1]
10002eea  83f8ff               CMP EAX,-0x1
10002eed  7404                 JZ 0x10002ef3
10002eef  85c0                 TEST EAX,EAX
10002ef1  7506                 JNZ 0x10002ef9
10002ef3  c702ffffffff         MOV dword ptr [EDX],0xffffffff
10002ef9  83c220               ADD EDX,0x20
10002efc  46                   INC ESI
10002efd  81fa40550010         CMP EDX,0x10005540
10002f03  72c9                 JC 0x10002ece
10002f05  5e                   POP ESI
10002f06  c3                   RET

; ==== FUNCTION FUN_10002f07 entry=10002f07 sig=undefined FUN_10002f07(void)
10002f07  cc                   INT3

; ==== FUNCTION FUN_10002f08 entry=10002f08 sig=undefined FUN_10002f08(void)
10002f08  cc                   INT3

; ==== FUNCTION FUN_10002f09 entry=10002f09 sig=undefined FUN_10002f09(void)
10002f09  cc                   INT3

; ==== FUNCTION FUN_10002f0a entry=10002f0a sig=undefined FUN_10002f0a(void)
10002f0a  cc                   INT3

; ==== FUNCTION FUN_10002f0b entry=10002f0b sig=undefined FUN_10002f0b(void)
10002f0b  cc                   INT3

; ==== FUNCTION FUN_10002f0c entry=10002f0c sig=undefined FUN_10002f0c(void)
10002f0c  cc                   INT3

; ==== FUNCTION FUN_10002f0d entry=10002f0d sig=undefined FUN_10002f0d(void)
10002f0d  cc                   INT3

; ==== FUNCTION FUN_10002f0e entry=10002f0e sig=undefined FUN_10002f0e(void)
10002f0e  cc                   INT3

; ==== FUNCTION FUN_10002f0f entry=10002f0f sig=undefined FUN_10002f0f(void)
10002f0f  cc                   INT3

; ==== FUNCTION FUN_10002f10 entry=10002f10 sig=undefined FUN_10002f10(void)
10002f10  e86b030000           CALL 0x10003280
10002f15  803de051001000       CMP byte ptr [0x100051e0],0x0
10002f1c  7405                 JZ 0x10002f23
10002f1e  e90d020000           JMP 0x10003130
10002f23  c3                   RET

; ==== FUNCTION FUN_10002f24 entry=10002f24 sig=undefined FUN_10002f24(void)
10002f24  cc                   INT3

; ==== FUNCTION FUN_10002f25 entry=10002f25 sig=undefined FUN_10002f25(void)
10002f25  cc                   INT3

; ==== FUNCTION FUN_10002f26 entry=10002f26 sig=undefined FUN_10002f26(void)
10002f26  cc                   INT3

; ==== FUNCTION FUN_10002f27 entry=10002f27 sig=undefined FUN_10002f27(void)
10002f27  cc                   INT3

; ==== FUNCTION FUN_10002f28 entry=10002f28 sig=undefined FUN_10002f28(void)
10002f28  cc                   INT3

; ==== FUNCTION FUN_10002f29 entry=10002f29 sig=undefined FUN_10002f29(void)
10002f29  cc                   INT3

; ==== FUNCTION FUN_10002f2a entry=10002f2a sig=undefined FUN_10002f2a(void)
10002f2a  cc                   INT3

; ==== FUNCTION FUN_10002f2b entry=10002f2b sig=undefined FUN_10002f2b(void)
10002f2b  cc                   INT3

; ==== FUNCTION FUN_10002f2c entry=10002f2c sig=undefined FUN_10002f2c(void)
10002f2c  cc                   INT3

; ==== FUNCTION FUN_10002f2d entry=10002f2d sig=undefined FUN_10002f2d(void)
10002f2d  cc                   INT3

; ==== FUNCTION FUN_10002f2e entry=10002f2e sig=undefined FUN_10002f2e(void)
10002f2e  cc                   INT3

; ==== FUNCTION FUN_10002f2f entry=10002f2f sig=undefined FUN_10002f2f(void)
10002f2f  cc                   INT3

; ==== FUNCTION FUN_10002f30 entry=10002f30 sig=LPVOID __cdecl FUN_10002f30(int param_1, int param_2)
10002f30  56                   PUSH ESI
10002f31  57                   PUSH EDI
10002f32  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
10002f36  0faf7c240c           IMUL EDI,dword ptr [ESP + 0xc]
10002f3b  85ff                 TEST EDI,EDI
10002f3d  7505                 JNZ 0x10002f44
10002f3f  bf01000000           MOV EDI,0x1
10002f44  a1046c0010           MOV EAX,[0x10006c04]
10002f49  8b3580710010         MOV ESI,dword ptr [0x10007180]
10002f4f  83ffe0               CMP EDI,-0x20
10002f52  7604                 JBE 0x10002f58
10002f54  33c0                 XOR EAX,EAX
10002f56  eb06                 JMP 0x10002f5e
10002f58  57                   PUSH EDI
10002f59  6a08                 PUSH 0x8
10002f5b  50                   PUSH EAX
10002f5c  ffd6                 CALL ESI
10002f5e  85c0                 TEST EAX,EAX
10002f60  751d                 JNZ 0x10002f7f
10002f62  833d1058001000       CMP dword ptr [0x10005810],0x0
10002f69  7414                 JZ 0x10002f7f
10002f6b  57                   PUSH EDI
10002f6c  e88fe9ffff           CALL 0x10001900
10002f71  83c404               ADD ESP,0x4
10002f74  85c0                 TEST EAX,EAX
10002f76  a1046c0010           MOV EAX,[0x10006c04]
10002f7b  75d2                 JNZ 0x10002f4f
10002f7d  33c0                 XOR EAX,EAX
10002f7f  5f                   POP EDI
10002f80  5e                   POP ESI
10002f81  c3                   RET
; undefined 14 bytes at 10002f82

; ==== FUNCTION ___crtMessageBoxA entry=10002f90 sig=int __cdecl ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)
10002f90  53                   PUSH EBX
10002f91  56                   PUSH ESI
10002f92  57                   PUSH EDI
10002f93  33f6                 XOR ESI,ESI
10002f95  3935fc570010         CMP dword ptr [0x100057fc],ESI
10002f9b  7542                 JNZ 0x10002fdf
10002f9d  687c460010           PUSH 0x1000467c
10002fa2  ff1584710010         CALL dword ptr [0x10007184]
10002fa8  8bd8                 MOV EBX,EAX
10002faa  85db                 TEST EBX,EBX
10002fac  746e                 JZ 0x1000301c
10002fae  6870460010           PUSH 0x10004670
10002fb3  8b3df8700010         MOV EDI,dword ptr [0x100070f8]
10002fb9  53                   PUSH EBX
10002fba  ffd7                 CALL EDI
10002fbc  a3fc570010           MOV [0x100057fc],EAX
10002fc1  85c0                 TEST EAX,EAX
10002fc3  7457                 JZ 0x1000301c
10002fc5  6860460010           PUSH 0x10004660
10002fca  53                   PUSH EBX
10002fcb  ffd7                 CALL EDI
10002fcd  684c460010           PUSH 0x1000464c
10002fd2  a300580010           MOV [0x10005800],EAX
10002fd7  53                   PUSH EBX
10002fd8  ffd7                 CALL EDI
10002fda  a304580010           MOV [0x10005804],EAX
10002fdf  a100580010           MOV EAX,[0x10005800]
10002fe4  85c0                 TEST EAX,EAX
10002fe6  7404                 JZ 0x10002fec
10002fe8  ffd0                 CALL EAX
10002fea  8bf0                 MOV ESI,EAX
10002fec  85f6                 TEST ESI,ESI
10002fee  7412                 JZ 0x10003002
10002ff0  833d0458001000       CMP dword ptr [0x10005804],0x0
10002ff7  7409                 JZ 0x10003002
10002ff9  56                   PUSH ESI
10002ffa  ff1504580010         CALL dword ptr [0x10005804]
10003000  8bf0                 MOV ESI,EAX
10003002  8b442418             MOV EAX,dword ptr [ESP + 0x18]
10003006  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
1000300a  8b542410             MOV EDX,dword ptr [ESP + 0x10]
1000300e  50                   PUSH EAX
1000300f  51                   PUSH ECX
10003010  52                   PUSH EDX
10003011  56                   PUSH ESI
10003012  ff15fc570010         CALL dword ptr [0x100057fc]
10003018  5f                   POP EDI
10003019  5e                   POP ESI
1000301a  5b                   POP EBX
1000301b  c3                   RET
1000301c  33c0                 XOR EAX,EAX
1000301e  5f                   POP EDI
1000301f  5e                   POP ESI
10003020  5b                   POP EBX
10003021  c3                   RET
; undefined 14 bytes at 10003022

; ==== FUNCTION _strncpy entry=10003030 sig=char * __cdecl _strncpy(char * _Dest, char * _Source, size_t _Count)
10003030  8b4c240c             MOV ECX,dword ptr [ESP + 0xc]
10003034  57                   PUSH EDI
10003035  85c9                 TEST ECX,ECX
10003037  747a                 JZ 0x100030b3
10003039  56                   PUSH ESI
1000303a  53                   PUSH EBX
1000303b  8bd9                 MOV EBX,ECX
1000303d  8b742414             MOV ESI,dword ptr [ESP + 0x14]
10003041  f7c603000000         TEST ESI,0x3
10003047  8b7c2410             MOV EDI,dword ptr [ESP + 0x10]
1000304b  7507                 JNZ 0x10003054
1000304d  c1e902               SHR ECX,0x2
10003050  756f                 JNZ 0x100030c1
10003052  eb21                 JMP 0x10003075
10003054  8a06                 MOV AL,byte ptr [ESI]
10003056  46                   INC ESI
10003057  8807                 MOV byte ptr [EDI],AL
10003059  47                   INC EDI
1000305a  49                   DEC ECX
1000305b  7425                 JZ 0x10003082
1000305d  84c0                 TEST AL,AL
1000305f  7429                 JZ 0x1000308a
10003061  f7c603000000         TEST ESI,0x3
10003067  75eb                 JNZ 0x10003054
10003069  8bd9                 MOV EBX,ECX
1000306b  c1e902               SHR ECX,0x2
1000306e  7551                 JNZ 0x100030c1
10003070  83e303               AND EBX,0x3
10003073  740d                 JZ 0x10003082
10003075  8a06                 MOV AL,byte ptr [ESI]
10003077  46                   INC ESI
10003078  8807                 MOV byte ptr [EDI],AL
1000307a  47                   INC EDI
1000307b  84c0                 TEST AL,AL
1000307d  742f                 JZ 0x100030ae
1000307f  4b                   DEC EBX
10003080  75f3                 JNZ 0x10003075
10003082  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003086  5b                   POP EBX
10003087  5e                   POP ESI
10003088  5f                   POP EDI
10003089  c3                   RET
1000308a  f7c703000000         TEST EDI,0x3
10003090  7412                 JZ 0x100030a4
10003092  8807                 MOV byte ptr [EDI],AL
10003094  47                   INC EDI
10003095  49                   DEC ECX
10003096  0f848a000000         JZ 0x10003126
1000309c  f7c703000000         TEST EDI,0x3
100030a2  75ee                 JNZ 0x10003092
100030a4  8bd9                 MOV EBX,ECX
100030a6  c1e902               SHR ECX,0x2
100030a9  756c                 JNZ 0x10003117
100030ab  8807                 MOV byte ptr [EDI],AL
100030ad  47                   INC EDI
100030ae  4b                   DEC EBX
100030af  75fa                 JNZ 0x100030ab
100030b1  5b                   POP EBX
100030b2  5e                   POP ESI
100030b3  8b442408             MOV EAX,dword ptr [ESP + 0x8]
100030b7  5f                   POP EDI
100030b8  c3                   RET
100030b9  8917                 MOV dword ptr [EDI],EDX
100030bb  83c704               ADD EDI,0x4
100030be  49                   DEC ECX
100030bf  74af                 JZ 0x10003070
100030c1  bafffefe7e           MOV EDX,0x7efefeff
100030c6  8b06                 MOV EAX,dword ptr [ESI]
100030c8  03d0                 ADD EDX,EAX
100030ca  83f0ff               XOR EAX,0xffffffff
100030cd  33c2                 XOR EAX,EDX
100030cf  8b16                 MOV EDX,dword ptr [ESI]
100030d1  83c604               ADD ESI,0x4
100030d4  a900010181           TEST EAX,0x81010100
100030d9  74de                 JZ 0x100030b9
100030db  84d2                 TEST DL,DL
100030dd  742c                 JZ 0x1000310b
100030df  84f6                 TEST DH,DH
100030e1  741e                 JZ 0x10003101
100030e3  f7c20000ff00         TEST EDX,0xff0000
100030e9  740c                 JZ 0x100030f7
100030eb  f7c2000000ff         TEST EDX,0xff000000
100030f1  75c6                 JNZ 0x100030b9
100030f3  8917                 MOV dword ptr [EDI],EDX
100030f5  eb18                 JMP 0x1000310f
100030f7  81e2ffff0000         AND EDX,0xffff
100030fd  8917                 MOV dword ptr [EDI],EDX
100030ff  eb0e                 JMP 0x1000310f
10003101  81e2ff000000         AND EDX,0xff
10003107  8917                 MOV dword ptr [EDI],EDX
10003109  eb04                 JMP 0x1000310f
1000310b  33d2                 XOR EDX,EDX
1000310d  8917                 MOV dword ptr [EDI],EDX
1000310f  83c704               ADD EDI,0x4
10003112  33c0                 XOR EAX,EAX
10003114  49                   DEC ECX
10003115  740a                 JZ 0x10003121
10003117  33c0                 XOR EAX,EAX
10003119  8907                 MOV dword ptr [EDI],EAX
1000311b  83c704               ADD EDI,0x4
1000311e  49                   DEC ECX
1000311f  75f8                 JNZ 0x10003119
10003121  83e303               AND EBX,0x3
10003124  7585                 JNZ 0x100030ab
10003126  8b442410             MOV EAX,dword ptr [ESP + 0x10]
1000312a  5b                   POP EBX
1000312b  5e                   POP ESI
1000312c  5f                   POP EDI
1000312d  c3                   RET
; undefined 2 bytes at 1000312e

; ==== FUNCTION FUN_10003130 entry=10003130 sig=int __stdcall FUN_10003130(void)
10003130  53                   PUSH EBX
10003131  56                   PUSH ESI
10003132  57                   PUSH EDI
10003133  33db                 XOR EBX,EBX
10003135  55                   PUSH EBP
10003136  6a02                 PUSH 0x2
10003138  bd03000000           MOV EBP,0x3
1000313d  e8feeaffff           CALL 0x10001c40
10003142  83c404               ADD ESP,0x4
10003145  392df06a0010         CMP dword ptr [0x10006af0],EBP
1000314b  7e6a                 JLE 0x100031b7
1000314d  be0c000000           MOV ESI,0xc
10003152  8b3d08710010         MOV EDI,dword ptr [0x10007108]
10003158  a1ec5a0010           MOV EAX,[0x10005aec]
1000315d  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10003160  85c0                 TEST EAX,EAX
10003162  7447                 JZ 0x100031ab
10003164  f6400c83             TEST byte ptr [EAX + 0xc],0x83
10003168  740f                 JZ 0x10003179
1000316a  50                   PUSH EAX
1000316b  e8f0010000           CALL 0x10003360
10003170  83c404               ADD ESP,0x4
10003173  83f8ff               CMP EAX,-0x1
10003176  7401                 JZ 0x10003179
10003178  43                   INC EBX
10003179  83fe50               CMP ESI,0x50
1000317c  7c2d                 JL 0x100031ab
1000317e  a1ec5a0010           MOV EAX,[0x10005aec]
10003183  8b0430               MOV EAX,dword ptr [EAX + ESI*0x1]
10003186  83c020               ADD EAX,0x20
10003189  50                   PUSH EAX
1000318a  ffd7                 CALL EDI
1000318c  8b0dec5a0010         MOV ECX,dword ptr [0x10005aec]
10003192  8b1431               MOV EDX,dword ptr [ECX + ESI*0x1]
10003195  52                   PUSH EDX
10003196  e805fcffff           CALL 0x10002da0
1000319b  83c404               ADD ESP,0x4
1000319e  8b0dec5a0010         MOV ECX,dword ptr [0x10005aec]
100031a4  c7043100000000       MOV dword ptr [ECX + ESI*0x1],0x0
100031ab  83c604               ADD ESI,0x4
100031ae  45                   INC EBP
100031af  392df06a0010         CMP dword ptr [0x10006af0],EBP
100031b5  7fa1                 JG 0x10003158
100031b7  6a02                 PUSH 0x2
100031b9  e8f2eaffff           CALL 0x10001cb0
100031be  83c404               ADD ESP,0x4
100031c1  8bc3                 MOV EAX,EBX
100031c3  5d                   POP EBP
100031c4  5f                   POP EDI
100031c5  5e                   POP ESI
100031c6  5b                   POP EBX
100031c7  c3                   RET
; undefined 8 bytes at 100031c8

; ==== FUNCTION __fflush_lk entry=100031d0 sig=int __cdecl __fflush_lk(FILE * param_1)
100031d0  56                   PUSH ESI
100031d1  8b742408             MOV ESI,dword ptr [ESP + 0x8]
100031d5  56                   PUSH ESI
100031d6  e835000000           CALL 0x10003210
100031db  83c404               ADD ESP,0x4
100031de  85c0                 TEST EAX,EAX
100031e0  7407                 JZ 0x100031e9
100031e2  b8ffffffff           MOV EAX,0xffffffff
100031e7  5e                   POP ESI
100031e8  c3                   RET
100031e9  f6460d40             TEST byte ptr [ESI + 0xd],0x40
100031ed  7419                 JZ 0x10003208
100031ef  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100031f2  50                   PUSH EAX
100031f3  e808020000           CALL 0x10003400
100031f8  83c404               ADD ESP,0x4
100031fb  83f801               CMP EAX,0x1
100031fe  b800000000           MOV EAX,0x0
10003203  5e                   POP ESI
10003204  83d0ff               ADC EAX,-0x1
10003207  c3                   RET
10003208  33c0                 XOR EAX,EAX
1000320a  5e                   POP ESI
1000320b  c3                   RET
; undefined 4 bytes at 1000320c

; ==== FUNCTION __flush entry=10003210 sig=int __cdecl __flush(FILE * _File)
10003210  53                   PUSH EBX
10003211  56                   PUSH ESI
10003212  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003216  57                   PUSH EDI
10003217  33ff                 XOR EDI,EDI
10003219  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000321c  8bc8                 MOV ECX,EAX
1000321e  80e103               AND CL,0x3
10003221  80f902               CMP CL,0x2
10003224  753c                 JNZ 0x10003262
10003226  a908010000           TEST EAX,0x108
1000322b  7435                 JZ 0x10003262
1000322d  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003230  8b1e                 MOV EBX,dword ptr [ESI]
10003232  2bd8                 SUB EBX,EAX
10003234  85db                 TEST EBX,EBX
10003236  7e2a                 JLE 0x10003262
10003238  53                   PUSH EBX
10003239  50                   PUSH EAX
1000323a  8b4610               MOV EAX,dword ptr [ESI + 0x10]
1000323d  50                   PUSH EAX
1000323e  e86d020000           CALL 0x100034b0
10003243  83c40c               ADD ESP,0xc
10003246  3bc3                 CMP EAX,EBX
10003248  750f                 JNZ 0x10003259
1000324a  8b460c               MOV EAX,dword ptr [ESI + 0xc]
1000324d  a880                 TEST AL,0x80
1000324f  7411                 JZ 0x10003262
10003251  83e0fd               AND EAX,0xfffffffd
10003254  89460c               MOV dword ptr [ESI + 0xc],EAX
10003257  eb09                 JMP 0x10003262
10003259  834e0c20             OR dword ptr [ESI + 0xc],0x20
1000325d  bfffffffff           MOV EDI,0xffffffff
10003262  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003265  8906                 MOV dword ptr [ESI],EAX
10003267  8bc7                 MOV EAX,EDI
10003269  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003270  5f                   POP EDI
10003271  5e                   POP ESI
10003272  5b                   POP EBX
10003273  c3                   RET
; undefined 12 bytes at 10003274

; ==== FUNCTION FUN_10003280 entry=10003280 sig=undefined __stdcall FUN_10003280(void)
10003280  6a01                 PUSH 0x1

; ==== FUNCTION FUN_10003282 entry=10003282 sig=undefined FUN_10003282(void)
10003282  e809000000           CALL 0x10003290
10003287  83c404               ADD ESP,0x4
1000328a  c3                   RET

; ==== FUNCTION FUN_1000328b entry=1000328b sig=undefined FUN_1000328b(void)
1000328b  cc                   INT3

; ==== FUNCTION FUN_1000328c entry=1000328c sig=undefined FUN_1000328c(void)
1000328c  cc                   INT3

; ==== FUNCTION FUN_1000328d entry=1000328d sig=undefined FUN_1000328d(void)
1000328d  cc                   INT3

; ==== FUNCTION FUN_1000328e entry=1000328e sig=undefined FUN_1000328e(void)
1000328e  cc                   INT3

; ==== FUNCTION FUN_1000328f entry=1000328f sig=undefined FUN_1000328f(void)
1000328f  cc                   INT3

; ==== FUNCTION flsall entry=10003290 sig=int __cdecl flsall(int param_1)
10003290  83ec04               SUB ESP,0x4
10003293  53                   PUSH EBX
10003294  56                   PUSH ESI
10003295  57                   PUSH EDI
10003296  33db                 XOR EBX,EBX
10003298  55                   PUSH EBP
10003299  33ff                 XOR EDI,EDI
1000329b  895c2410             MOV dword ptr [ESP + 0x10],EBX
1000329f  6a02                 PUSH 0x2
100032a1  e89ae9ffff           CALL 0x10001c40
100032a6  83c404               ADD ESP,0x4
100032a9  391df06a0010         CMP dword ptr [0x10006af0],EBX
100032af  0f8e85000000         JLE 0x1000333a
100032b5  33ed                 XOR EBP,EBP
100032b7  8b742418             MOV ESI,dword ptr [ESP + 0x18]
100032bb  a1ec5a0010           MOV EAX,[0x10005aec]
100032c0  8b0428               MOV EAX,dword ptr [EAX + EBP*0x1]
100032c3  85c0                 TEST EAX,EAX
100032c5  7465                 JZ 0x1000332c
100032c7  f6400c83             TEST byte ptr [EAX + 0xc],0x83
100032cb  745f                 JZ 0x1000332c
100032cd  50                   PUSH EAX
100032ce  57                   PUSH EDI
100032cf  e83ceaffff           CALL 0x10001d10
100032d4  83c408               ADD ESP,0x8
100032d7  a1ec5a0010           MOV EAX,[0x10005aec]
100032dc  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
100032df  8b410c               MOV EAX,dword ptr [ECX + 0xc]
100032e2  a883                 TEST AL,0x83
100032e4  7434                 JZ 0x1000331a
100032e6  83fe01               CMP ESI,0x1
100032e9  7511                 JNZ 0x100032fc
100032eb  51                   PUSH ECX
100032ec  e8dffeffff           CALL 0x100031d0
100032f1  83c404               ADD ESP,0x4
100032f4  83f8ff               CMP EAX,-0x1
100032f7  7421                 JZ 0x1000331a
100032f9  43                   INC EBX
100032fa  eb1e                 JMP 0x1000331a
100032fc  85f6                 TEST ESI,ESI
100032fe  751a                 JNZ 0x1000331a
10003300  a802                 TEST AL,0x2
10003302  7416                 JZ 0x1000331a
10003304  51                   PUSH ECX
10003305  e8c6feffff           CALL 0x100031d0
1000330a  83c404               ADD ESP,0x4
1000330d  83f8ff               CMP EAX,-0x1
10003310  7508                 JNZ 0x1000331a
10003312  c7442410ffffffff     MOV dword ptr [ESP + 0x10],0xffffffff
1000331a  a1ec5a0010           MOV EAX,[0x10005aec]
1000331f  8b0c28               MOV ECX,dword ptr [EAX + EBP*0x1]
10003322  51                   PUSH ECX
10003323  57                   PUSH EDI
10003324  e857eaffff           CALL 0x10001d80
10003329  83c408               ADD ESP,0x8
1000332c  83c504               ADD EBP,0x4
1000332f  47                   INC EDI
10003330  3b3df06a0010         CMP EDI,dword ptr [0x10006af0]
10003336  7c83                 JL 0x100032bb
10003338  eb04                 JMP 0x1000333e
1000333a  8b742418             MOV ESI,dword ptr [ESP + 0x18]
1000333e  6a02                 PUSH 0x2
10003340  e86be9ffff           CALL 0x10001cb0
10003345  83c404               ADD ESP,0x4
10003348  8bc3                 MOV EAX,EBX
1000334a  83fe01               CMP ESI,0x1
1000334d  7404                 JZ 0x10003353
1000334f  8b442410             MOV EAX,dword ptr [ESP + 0x10]
10003353  5d                   POP EBP
10003354  5f                   POP EDI
10003355  5e                   POP ESI
10003356  5b                   POP EBX
10003357  83c404               ADD ESP,0x4
1000335a  c3                   RET
; undefined 5 bytes at 1000335b

; ==== FUNCTION _fclose entry=10003360 sig=int __cdecl _fclose(FILE * _File)
10003360  56                   PUSH ESI
10003361  57                   PUSH EDI
10003362  bfffffffff           MOV EDI,0xffffffff
10003367  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
1000336b  f6460c40             TEST byte ptr [ESI + 0xc],0x40
1000336f  740c                 JZ 0x1000337d
10003371  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
10003378  8bc7                 MOV EAX,EDI
1000337a  5f                   POP EDI
1000337b  5e                   POP ESI
1000337c  c3                   RET
1000337d  56                   PUSH ESI
1000337e  e84de9ffff           CALL 0x10001cd0
10003383  83c404               ADD ESP,0x4
10003386  56                   PUSH ESI
10003387  e814000000           CALL 0x100033a0
1000338c  83c404               ADD ESP,0x4
1000338f  8bf8                 MOV EDI,EAX
10003391  56                   PUSH ESI
10003392  e8a9e9ffff           CALL 0x10001d40
10003397  83c404               ADD ESP,0x4
1000339a  8bc7                 MOV EAX,EDI
1000339c  5f                   POP EDI
1000339d  5e                   POP ESI
1000339e  c3                   RET
; undefined 1 bytes at 1000339f

; ==== FUNCTION __fclose_lk entry=100033a0 sig=int __cdecl __fclose_lk(FILE * param_1)
100033a0  56                   PUSH ESI
100033a1  57                   PUSH EDI
100033a2  bfffffffff           MOV EDI,0xffffffff
100033a7  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100033ab  f6460c83             TEST byte ptr [ESI + 0xc],0x83
100033af  7442                 JZ 0x100033f3
100033b1  56                   PUSH ESI
100033b2  e859feffff           CALL 0x10003210
100033b7  83c404               ADD ESP,0x4
100033ba  8bf8                 MOV EDI,EAX
100033bc  56                   PUSH ESI
100033bd  e86e040000           CALL 0x10003830
100033c2  83c404               ADD ESP,0x4
100033c5  8b4610               MOV EAX,dword ptr [ESI + 0x10]
100033c8  50                   PUSH EAX
100033c9  e862030000           CALL 0x10003730
100033ce  83c404               ADD ESP,0x4
100033d1  85c0                 TEST EAX,EAX
100033d3  7d07                 JGE 0x100033dc
100033d5  bfffffffff           MOV EDI,0xffffffff
100033da  eb17                 JMP 0x100033f3
100033dc  8b461c               MOV EAX,dword ptr [ESI + 0x1c]
100033df  85c0                 TEST EAX,EAX
100033e1  7410                 JZ 0x100033f3
100033e3  50                   PUSH EAX
100033e4  e8b7f9ffff           CALL 0x10002da0
100033e9  c7461c00000000       MOV dword ptr [ESI + 0x1c],0x0
100033f0  83c404               ADD ESP,0x4
100033f3  c7460c00000000       MOV dword ptr [ESI + 0xc],0x0
100033fa  8bc7                 MOV EAX,EDI
100033fc  5f                   POP EDI
100033fd  5e                   POP ESI
100033fe  c3                   RET
; undefined 1 bytes at 100033ff

; ==== FUNCTION __commit entry=10003400 sig=int __cdecl __commit(int _FileHandle)
10003400  53                   PUSH EBX
10003401  56                   PUSH ESI
10003402  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003406  57                   PUSH EDI
10003407  3b35006c0010         CMP ESI,dword ptr [0x10006c00]
1000340d  737f                 JNC 0x1000348e
1000340f  8bc6                 MOV EAX,ESI
10003411  83e0e7               AND EAX,0xffffffe7
10003414  c1f803               SAR EAX,0x3
10003417  8d98006b0010         LEA EBX,[EAX + 0x10006b00]
1000341d  8bc6                 MOV EAX,ESI
1000341f  83e01f               AND EAX,0x1f
10003422  8b0b                 MOV ECX,dword ptr [EBX]
10003424  c1e002               SHL EAX,0x2
10003427  8d3cc0               LEA EDI,[EAX + EAX*0x8]
1000342a  f644390401           TEST byte ptr [ECX + EDI*0x1 + 0x4],0x1
1000342f  745d                 JZ 0x1000348e
10003431  56                   PUSH ESI
10003432  e8c9050000           CALL 0x10003a00
10003437  83c404               ADD ESP,0x4
1000343a  8b03                 MOV EAX,dword ptr [EBX]
1000343c  f644380401           TEST byte ptr [EAX + EDI*0x1 + 0x4],0x1
10003441  742c                 JZ 0x1000346f
10003443  56                   PUSH ESI
10003444  bf00000000           MOV EDI,0x0
10003449  e862050000           CALL 0x100039b0
1000344e  83c404               ADD ESP,0x4
10003451  50                   PUSH EAX
10003452  ff1588710010         CALL dword ptr [0x10007188]
10003458  85c0                 TEST EAX,EAX
1000345a  7508                 JNZ 0x10003464
1000345c  ff1538710010         CALL dword ptr [0x10007138]
10003462  8bf8                 MOV EDI,EAX
10003464  85ff                 TEST EDI,EDI
10003466  7417                 JZ 0x1000347f
10003468  e893040000           CALL 0x10003900
1000346d  8938                 MOV dword ptr [EAX],EDI
1000346f  bfffffffff           MOV EDI,0xffffffff
10003474  e877040000           CALL 0x100038f0
10003479  c70009000000         MOV dword ptr [EAX],0x9
1000347f  56                   PUSH ESI
10003480  e8eb050000           CALL 0x10003a70
10003485  83c404               ADD ESP,0x4
10003488  8bc7                 MOV EAX,EDI
1000348a  5f                   POP EDI
1000348b  5e                   POP ESI
1000348c  5b                   POP EBX
1000348d  c3                   RET
1000348e  e85d040000           CALL 0x100038f0
10003493  5f                   POP EDI
10003494  c70009000000         MOV dword ptr [EAX],0x9
1000349a  b8ffffffff           MOV EAX,0xffffffff
1000349f  5e                   POP ESI
100034a0  5b                   POP EBX
100034a1  c3                   RET
; undefined 14 bytes at 100034a2

; ==== FUNCTION __write entry=100034b0 sig=int __cdecl __write(int _FileHandle, void * _Buf, uint _MaxCharCount)
100034b0  56                   PUSH ESI
100034b1  57                   PUSH EDI
100034b2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100034b6  3935006c0010         CMP dword ptr [0x10006c00],ESI
100034bc  764c                 JBE 0x1000350a
100034be  8bc6                 MOV EAX,ESI
100034c0  8bce                 MOV ECX,ESI
100034c2  83e0e7               AND EAX,0xffffffe7
100034c5  83e11f               AND ECX,0x1f
100034c8  c1f803               SAR EAX,0x3
100034cb  c1e102               SHL ECX,0x2
100034ce  8b90006b0010         MOV EDX,dword ptr [EAX + 0x10006b00]
100034d4  8d04c9               LEA EAX,[ECX + ECX*0x8]
100034d7  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
100034dc  742c                 JZ 0x1000350a
100034de  56                   PUSH ESI
100034df  e81c050000           CALL 0x10003a00
100034e4  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100034e8  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
100034ec  83c404               ADD ESP,0x4
100034ef  50                   PUSH EAX
100034f0  51                   PUSH ECX
100034f1  56                   PUSH ESI
100034f2  e839000000           CALL 0x10003530
100034f7  83c40c               ADD ESP,0xc
100034fa  8bf8                 MOV EDI,EAX
100034fc  56                   PUSH ESI
100034fd  e86e050000           CALL 0x10003a70
10003502  83c404               ADD ESP,0x4
10003505  8bc7                 MOV EAX,EDI
10003507  5f                   POP EDI
10003508  5e                   POP ESI
10003509  c3                   RET
1000350a  e8e1030000           CALL 0x100038f0
1000350f  c70009000000         MOV dword ptr [EAX],0x9
10003515  e8e6030000           CALL 0x10003900
1000351a  5f                   POP EDI
1000351b  c70000000000         MOV dword ptr [EAX],0x0
10003521  b8ffffffff           MOV EAX,0xffffffff
10003526  5e                   POP ESI
10003527  c3                   RET
; undefined 8 bytes at 10003528

; ==== FUNCTION FUN_10003530 entry=10003530 sig=int __cdecl FUN_10003530(uint param_1, char * param_2, uint param_3)
10003530  81ec18040000         SUB ESP,0x418
10003536  53                   PUSH EBX
10003537  56                   PUSH ESI
10003538  57                   PUSH EDI
10003539  33db                 XOR EBX,EBX
1000353b  895c241c             MOV dword ptr [ESP + 0x1c],EBX
1000353f  55                   PUSH EBP
10003540  8bac2434040000       MOV EBP,dword ptr [ESP + 0x434]
10003547  3beb                 CMP EBP,EBX
10003549  750d                 JNZ 0x10003558
1000354b  33c0                 XOR EAX,EAX
1000354d  5d                   POP EBP
1000354e  5f                   POP EDI
1000354f  5e                   POP ESI
10003550  5b                   POP EBX
10003551  81c418040000         ADD ESP,0x418
10003557  c3                   RET
10003558  8b94242c040000       MOV EDX,dword ptr [ESP + 0x42c]
1000355f  8bc2                 MOV EAX,EDX
10003561  83e0e7               AND EAX,0xffffffe7
10003564  c1f803               SAR EAX,0x3
10003567  05006b0010           ADD EAX,0x10006b00
1000356c  89442418             MOV dword ptr [ESP + 0x18],EAX
10003570  8bc2                 MOV EAX,EDX
10003572  83e01f               AND EAX,0x1f
10003575  8b742418             MOV ESI,dword ptr [ESP + 0x18]
10003579  c1e002               SHL EAX,0x2
1000357c  8d0cc0               LEA ECX,[EAX + EAX*0x8]
1000357f  8b06                 MOV EAX,dword ptr [ESI]
10003581  894c241c             MOV dword ptr [ESP + 0x1c],ECX
10003585  f644080420           TEST byte ptr [EAX + ECX*0x1 + 0x4],0x20
1000358a  740d                 JZ 0x10003599
1000358c  6a02                 PUSH 0x2
1000358e  6a00                 PUSH 0x0
10003590  52                   PUSH EDX
10003591  e80a050000           CALL 0x10003aa0
10003596  83c40c               ADD ESP,0xc
10003599  8b442418             MOV EAX,dword ptr [ESP + 0x18]
1000359d  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100035a1  0308                 ADD ECX,dword ptr [EAX]
100035a3  f6410480             TEST byte ptr [ECX + 0x4],0x80
100035a7  0f8488000000         JZ 0x10003635
100035ad  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
100035b5  8bbc2430040000       MOV EDI,dword ptr [ESP + 0x430]
100035bc  8bc7                 MOV EAX,EDI
100035be  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
100035c5  3bc5                 CMP EAX,EBP
100035c7  0f83a1000000         JNC 0x1000366e
100035cd  8d742424             LEA ESI,[ESP + 0x24]
100035d1  8bc7                 MOV EAX,EDI
100035d3  2b842430040000       SUB EAX,dword ptr [ESP + 0x430]
100035da  3bc5                 CMP EAX,EBP
100035dc  731e                 JNC 0x100035fc
100035de  8a07                 MOV AL,byte ptr [EDI]
100035e0  47                   INC EDI
100035e1  3c0a                 CMP AL,0xa
100035e3  7505                 JNZ 0x100035ea
100035e5  c6060d               MOV byte ptr [ESI],0xd
100035e8  43                   INC EBX
100035e9  46                   INC ESI
100035ea  8806                 MOV byte ptr [ESI],AL
100035ec  46                   INC ESI
100035ed  8bc6                 MOV EAX,ESI
100035ef  8d4c2424             LEA ECX,[ESP + 0x24]
100035f3  2bc1                 SUB EAX,ECX
100035f5  3d00040000           CMP EAX,0x400
100035fa  7cd5                 JL 0x100035d1
100035fc  8d442424             LEA EAX,[ESP + 0x24]
10003600  6a00                 PUSH 0x0
10003602  2bf0                 SUB ESI,EAX
10003604  8d4c2428             LEA ECX,[ESP + 0x28]
10003608  8d442418             LEA EAX,[ESP + 0x18]
1000360c  8b54241c             MOV EDX,dword ptr [ESP + 0x1c]
10003610  50                   PUSH EAX
10003611  56                   PUSH ESI
10003612  51                   PUSH ECX
10003613  8b02                 MOV EAX,dword ptr [EDX]
10003615  8b4c242c             MOV ECX,dword ptr [ESP + 0x2c]
10003619  8b1408               MOV EDX,dword ptr [EAX + ECX*0x1]
1000361c  52                   PUSH EDX
1000361d  ff1578710010         CALL dword ptr [0x10007178]
10003623  85c0                 TEST EAX,EAX
10003625  743d                 JZ 0x10003664
10003627  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000362b  01442420             ADD dword ptr [ESP + 0x20],EAX
1000362f  3bf0                 CMP ESI,EAX
10003631  7e89                 JLE 0x100035bc
10003633  eb39                 JMP 0x1000366e
10003635  8d442414             LEA EAX,[ESP + 0x14]
10003639  6a00                 PUSH 0x0
1000363b  8b942434040000       MOV EDX,dword ptr [ESP + 0x434]
10003642  50                   PUSH EAX
10003643  55                   PUSH EBP
10003644  8b09                 MOV ECX,dword ptr [ECX]
10003646  52                   PUSH EDX
10003647  51                   PUSH ECX
10003648  ff1578710010         CALL dword ptr [0x10007178]
1000364e  85c0                 TEST EAX,EAX
10003650  7412                 JZ 0x10003664
10003652  c744241000000000     MOV dword ptr [ESP + 0x10],0x0
1000365a  8b442414             MOV EAX,dword ptr [ESP + 0x14]
1000365e  89442420             MOV dword ptr [ESP + 0x20],EAX
10003662  eb0a                 JMP 0x1000366e
10003664  ff1538710010         CALL dword ptr [0x10007138]
1000366a  89442410             MOV dword ptr [ESP + 0x10],EAX
1000366e  837c242000           CMP dword ptr [ESP + 0x20],0x0
10003673  0f85a1000000         JNZ 0x1000371a
10003679  837c241000           CMP dword ptr [ESP + 0x10],0x0
1000367e  744a                 JZ 0x100036ca
10003680  837c241005           CMP dword ptr [ESP + 0x10],0x5
10003685  7526                 JNZ 0x100036ad
10003687  e864020000           CALL 0x100038f0
1000368c  c70009000000         MOV dword ptr [EAX],0x9
10003692  e869020000           CALL 0x10003900
10003697  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
1000369b  5d                   POP EBP
1000369c  5f                   POP EDI
1000369d  8908                 MOV dword ptr [EAX],ECX
1000369f  b8ffffffff           MOV EAX,0xffffffff
100036a4  5e                   POP ESI
100036a5  5b                   POP EBX
100036a6  81c418040000         ADD ESP,0x418
100036ac  c3                   RET
100036ad  8b4c2410             MOV ECX,dword ptr [ESP + 0x10]
100036b1  51                   PUSH ECX
100036b2  e8b9010000           CALL 0x10003870
100036b7  83c404               ADD ESP,0x4
100036ba  b8ffffffff           MOV EAX,0xffffffff
100036bf  5d                   POP EBP
100036c0  5f                   POP EDI
100036c1  5e                   POP ESI
100036c2  5b                   POP EBX
100036c3  81c418040000         ADD ESP,0x418
100036c9  c3                   RET
100036ca  8b442418             MOV EAX,dword ptr [ESP + 0x18]
100036ce  8b4c241c             MOV ECX,dword ptr [ESP + 0x1c]
100036d2  8b10                 MOV EDX,dword ptr [EAX]
100036d4  f6440a0440           TEST byte ptr [EDX + ECX*0x1 + 0x4],0x40
100036d9  7419                 JZ 0x100036f4
100036db  8b842430040000       MOV EAX,dword ptr [ESP + 0x430]
100036e2  80381a               CMP byte ptr [EAX],0x1a
100036e5  750d                 JNZ 0x100036f4
100036e7  33c0                 XOR EAX,EAX
100036e9  5d                   POP EBP
100036ea  5f                   POP EDI
100036eb  5e                   POP ESI
100036ec  5b                   POP EBX
100036ed  81c418040000         ADD ESP,0x418
100036f3  c3                   RET
100036f4  e8f7010000           CALL 0x100038f0
100036f9  c7001c000000         MOV dword ptr [EAX],0x1c
100036ff  e8fc010000           CALL 0x10003900
10003704  5d                   POP EBP
10003705  c70000000000         MOV dword ptr [EAX],0x0
1000370b  b8ffffffff           MOV EAX,0xffffffff
10003710  5f                   POP EDI
10003711  5e                   POP ESI
10003712  5b                   POP EBX
10003713  81c418040000         ADD ESP,0x418
10003719  c3                   RET
1000371a  8b442420             MOV EAX,dword ptr [ESP + 0x20]
1000371e  5d                   POP EBP
1000371f  2bc3                 SUB EAX,EBX
10003721  5f                   POP EDI
10003722  5e                   POP ESI
10003723  5b                   POP EBX
10003724  81c418040000         ADD ESP,0x418
1000372a  c3                   RET
; undefined 5 bytes at 1000372b

; ==== FUNCTION __close entry=10003730 sig=int __cdecl __close(int _FileHandle)
10003730  56                   PUSH ESI
10003731  57                   PUSH EDI
10003732  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003736  3935006c0010         CMP dword ptr [0x10006c00],ESI
1000373c  7642                 JBE 0x10003780
1000373e  8bc6                 MOV EAX,ESI
10003740  8bce                 MOV ECX,ESI
10003742  83e0e7               AND EAX,0xffffffe7
10003745  83e11f               AND ECX,0x1f
10003748  c1f803               SAR EAX,0x3
1000374b  c1e102               SHL ECX,0x2
1000374e  8b90006b0010         MOV EDX,dword ptr [EAX + 0x10006b00]
10003754  8d04c9               LEA EAX,[ECX + ECX*0x8]
10003757  f644020401           TEST byte ptr [EDX + EAX*0x1 + 0x4],0x1
1000375c  7422                 JZ 0x10003780
1000375e  56                   PUSH ESI
1000375f  e89c020000           CALL 0x10003a00
10003764  83c404               ADD ESP,0x4
10003767  56                   PUSH ESI
10003768  e833000000           CALL 0x100037a0
1000376d  83c404               ADD ESP,0x4
10003770  8bf8                 MOV EDI,EAX
10003772  56                   PUSH ESI
10003773  e8f8020000           CALL 0x10003a70
10003778  83c404               ADD ESP,0x4
1000377b  8bc7                 MOV EAX,EDI
1000377d  5f                   POP EDI
1000377e  5e                   POP ESI
1000377f  c3                   RET
10003780  e86b010000           CALL 0x100038f0
10003785  c70009000000         MOV dword ptr [EAX],0x9
1000378b  e870010000           CALL 0x10003900
10003790  5f                   POP EDI
10003791  c70000000000         MOV dword ptr [EAX],0x0
10003797  b8ffffffff           MOV EAX,0xffffffff
1000379c  5e                   POP ESI
1000379d  c3                   RET
; undefined 2 bytes at 1000379e

; ==== FUNCTION __close_lk entry=100037a0 sig=undefined4 __cdecl __close_lk(uint param_1)
100037a0  56                   PUSH ESI
100037a1  57                   PUSH EDI
100037a2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
100037a6  83fe01               CMP ESI,0x1
100037a9  7405                 JZ 0x100037b0
100037ab  83fe02               CMP ESI,0x2
100037ae  751a                 JNZ 0x100037ca
100037b0  6a02                 PUSH 0x2
100037b2  e8f9010000           CALL 0x100039b0
100037b7  83c404               ADD ESP,0x4
100037ba  8bf8                 MOV EDI,EAX
100037bc  6a01                 PUSH 0x1
100037be  e8ed010000           CALL 0x100039b0
100037c3  83c404               ADD ESP,0x4
100037c6  3bf8                 CMP EDI,EAX
100037c8  741e                 JZ 0x100037e8
100037ca  56                   PUSH ESI
100037cb  e8e0010000           CALL 0x100039b0
100037d0  83c404               ADD ESP,0x4
100037d3  50                   PUSH EAX
100037d4  ff153c710010         CALL dword ptr [0x1000713c]
100037da  85c0                 TEST EAX,EAX
100037dc  750a                 JNZ 0x100037e8
100037de  ff1538710010         CALL dword ptr [0x10007138]
100037e4  8bf8                 MOV EDI,EAX
100037e6  eb02                 JMP 0x100037ea
100037e8  33ff                 XOR EDI,EDI
100037ea  56                   PUSH ESI
100037eb  e820010000           CALL 0x10003910
100037f0  83c404               ADD ESP,0x4
100037f3  85ff                 TEST EDI,EDI
100037f5  7411                 JZ 0x10003808
100037f7  57                   PUSH EDI
100037f8  e873000000           CALL 0x10003870
100037fd  83c404               ADD ESP,0x4
10003800  b8ffffffff           MOV EAX,0xffffffff
10003805  5f                   POP EDI
10003806  5e                   POP ESI
10003807  c3                   RET
10003808  8bc6                 MOV EAX,ESI
1000380a  83e61f               AND ESI,0x1f
1000380d  c1e602               SHL ESI,0x2
10003810  83e0e7               AND EAX,0xffffffe7
10003813  c1f803               SAR EAX,0x3
10003816  5f                   POP EDI
10003817  8b88006b0010         MOV ECX,dword ptr [EAX + 0x10006b00]
1000381d  8d04f6               LEA EAX,[ESI + ESI*0x8]
10003820  5e                   POP ESI
10003821  c644010400           MOV byte ptr [ECX + EAX*0x1 + 0x4],0x0
10003826  33c0                 XOR EAX,EAX
10003828  c3                   RET
; undefined 7 bytes at 10003829

; ==== FUNCTION __freebuf entry=10003830 sig=void __cdecl __freebuf(FILE * _File)
10003830  56                   PUSH ESI
10003831  8b742408             MOV ESI,dword ptr [ESP + 0x8]
10003835  8b460c               MOV EAX,dword ptr [ESI + 0xc]
10003838  a883                 TEST AL,0x83
1000383a  742b                 JZ 0x10003867
1000383c  a808                 TEST AL,0x8
1000383e  7427                 JZ 0x10003867
10003840  8b4608               MOV EAX,dword ptr [ESI + 0x8]
10003843  50                   PUSH EAX
10003844  e857f5ffff           CALL 0x10002da0
10003849  83c404               ADD ESP,0x4
1000384c  c70600000000         MOV dword ptr [ESI],0x0
10003852  81660cf7fbffff       AND dword ptr [ESI + 0xc],0xfffffbf7
10003859  c7460800000000       MOV dword ptr [ESI + 0x8],0x0
10003860  c7460400000000       MOV dword ptr [ESI + 0x4],0x0
10003867  5e                   POP ESI
10003868  c3                   RET
; undefined 7 bytes at 10003869

; ==== FUNCTION __dosmaperr entry=10003870 sig=void __cdecl __dosmaperr(ulong param_1)
10003870  56                   PUSH ESI
10003871  e88a000000           CALL 0x10003900
10003876  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
1000387a  33f6                 XOR ESI,ESI
1000387c  8908                 MOV dword ptr [EAX],ECX
1000387e  b818580010           MOV EAX,0x10005818
10003883  3908                 CMP dword ptr [EAX],ECX
10003885  7422                 JZ 0x100038a9
10003887  83c008               ADD EAX,0x8
1000388a  46                   INC ESI
1000388b  3d80590010           CMP EAX,0x10005980
10003890  72f1                 JC 0x10003883
10003892  83f913               CMP ECX,0x13
10003895  7222                 JC 0x100038b9
10003897  83f924               CMP ECX,0x24
1000389a  771d                 JA 0x100038b9
1000389c  e84f000000           CALL 0x100038f0
100038a1  5e                   POP ESI
100038a2  c7000d000000         MOV dword ptr [EAX],0xd
100038a8  c3                   RET
100038a9  e842000000           CALL 0x100038f0
100038ae  8b0cf51c580010       MOV ECX,dword ptr [ESI*0x8 + 0x1000581c]
100038b5  5e                   POP ESI
100038b6  8908                 MOV dword ptr [EAX],ECX
100038b8  c3                   RET
100038b9  81f9bc000000         CMP ECX,0xbc
100038bf  7215                 JC 0x100038d6
100038c1  81f9ca000000         CMP ECX,0xca
100038c7  770d                 JA 0x100038d6
100038c9  e822000000           CALL 0x100038f0
100038ce  5e                   POP ESI
100038cf  c70008000000         MOV dword ptr [EAX],0x8
100038d5  c3                   RET
100038d6  e815000000           CALL 0x100038f0
100038db  5e                   POP ESI
100038dc  c70016000000         MOV dword ptr [EAX],0x16
100038e2  c3                   RET
; undefined 13 bytes at 100038e3

; ==== FUNCTION FUN_100038f0 entry=100038f0 sig=int * __stdcall FUN_100038f0(void)
100038f0  e8cbe6ffff           CALL 0x10001fc0
100038f5  83c008               ADD EAX,0x8
100038f8  c3                   RET
; undefined 7 bytes at 100038f9

; ==== FUNCTION FUN_10003900 entry=10003900 sig=ulong * __stdcall FUN_10003900(void)
10003900  e8bbe6ffff           CALL 0x10001fc0
10003905  83c00c               ADD EAX,0xc
10003908  c3                   RET
; undefined 7 bytes at 10003909

; ==== FUNCTION FUN_10003910 entry=10003910 sig=undefined4 __cdecl FUN_10003910(uint param_1)
10003910  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003914  56                   PUSH ESI
10003915  57                   PUSH EDI
10003916  3b0d006c0010         CMP ECX,dword ptr [0x10006c00]
1000391c  7365                 JNC 0x10003983
1000391e  8bc1                 MOV EAX,ECX
10003920  83e0e7               AND EAX,0xffffffe7
10003923  c1f803               SAR EAX,0x3
10003926  8db8006b0010         LEA EDI,[EAX + 0x10006b00]
1000392c  8bc1                 MOV EAX,ECX
1000392e  83e01f               AND EAX,0x1f
10003931  c1e002               SHL EAX,0x2
10003934  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003937  8b07                 MOV EAX,dword ptr [EDI]
10003939  03c6                 ADD EAX,ESI
1000393b  f6400401             TEST byte ptr [EAX + 0x4],0x1
1000393f  7442                 JZ 0x10003983
10003941  8338ff               CMP dword ptr [EAX],-0x1
10003944  743d                 JZ 0x10003983
10003946  833de450001001       CMP dword ptr [0x100050e4],0x1
1000394d  7526                 JNZ 0x10003975
1000394f  85c9                 TEST ECX,ECX
10003951  740c                 JZ 0x1000395f
10003953  83f901               CMP ECX,0x1
10003956  740d                 JZ 0x10003965
10003958  83f902               CMP ECX,0x2
1000395b  740e                 JZ 0x1000396b
1000395d  eb16                 JMP 0x10003975
1000395f  6a00                 PUSH 0x0
10003961  6af6                 PUSH -0xa
10003963  eb0a                 JMP 0x1000396f
10003965  6a00                 PUSH 0x0
10003967  6af5                 PUSH -0xb
10003969  eb04                 JMP 0x1000396f
1000396b  6a00                 PUSH 0x0
1000396d  6af4                 PUSH -0xc
1000396f  ff1540710010         CALL dword ptr [0x10007140]
10003975  8b07                 MOV EAX,dword ptr [EDI]
10003977  5f                   POP EDI
10003978  c70430ffffffff       MOV dword ptr [EAX + ESI*0x1],0xffffffff
1000397f  33c0                 XOR EAX,EAX
10003981  5e                   POP ESI
10003982  c3                   RET
10003983  e868ffffff           CALL 0x100038f0
10003988  c70009000000         MOV dword ptr [EAX],0x9
1000398e  e86dffffff           CALL 0x10003900
10003993  5f                   POP EDI
10003994  c70000000000         MOV dword ptr [EAX],0x0
1000399a  b8ffffffff           MOV EAX,0xffffffff
1000399f  5e                   POP ESI
100039a0  c3                   RET
; undefined 15 bytes at 100039a1

; ==== FUNCTION FUN_100039b0 entry=100039b0 sig=undefined4 __cdecl FUN_100039b0(uint param_1)
100039b0  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
100039b4  390d006c0010         CMP dword ptr [0x10006c00],ECX
100039ba  7622                 JBE 0x100039de
100039bc  8bc1                 MOV EAX,ECX
100039be  83e11f               AND ECX,0x1f
100039c1  c1e102               SHL ECX,0x2
100039c4  83e0e7               AND EAX,0xffffffe7
100039c7  c1f803               SAR EAX,0x3
100039ca  8d14c9               LEA EDX,[ECX + ECX*0x8]
100039cd  8b80006b0010         MOV EAX,dword ptr [EAX + 0x10006b00]
100039d3  03c2                 ADD EAX,EDX
100039d5  f6400401             TEST byte ptr [EAX + 0x4],0x1
100039d9  7403                 JZ 0x100039de
100039db  8b00                 MOV EAX,dword ptr [EAX]
100039dd  c3                   RET
100039de  e80dffffff           CALL 0x100038f0
100039e3  c70009000000         MOV dword ptr [EAX],0x9
100039e9  e812ffffff           CALL 0x10003900
100039ee  c70000000000         MOV dword ptr [EAX],0x0
100039f4  b8ffffffff           MOV EAX,0xffffffff
100039f9  c3                   RET
; undefined 6 bytes at 100039fa

; ==== FUNCTION __lock_fhandle entry=10003a00 sig=int __cdecl __lock_fhandle(int _Filehandle)
10003a00  8b442404             MOV EAX,dword ptr [ESP + 0x4]
10003a04  53                   PUSH EBX
10003a05  56                   PUSH ESI
10003a06  8bc8                 MOV ECX,EAX
10003a08  57                   PUSH EDI
10003a09  83e1e7               AND ECX,0xffffffe7
10003a0c  c1f903               SAR ECX,0x3
10003a0f  83e01f               AND EAX,0x1f
10003a12  c1e002               SHL EAX,0x2
10003a15  8db9006b0010         LEA EDI,[ECX + 0x10006b00]
10003a1b  8d34c0               LEA ESI,[EAX + EAX*0x8]
10003a1e  8b1f                 MOV EBX,dword ptr [EDI]
10003a20  03de                 ADD EBX,ESI
10003a22  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003a26  7527                 JNZ 0x10003a4f
10003a28  6a11                 PUSH 0x11
10003a2a  e811e2ffff           CALL 0x10001c40
10003a2f  83c404               ADD ESP,0x4
10003a32  837b0800             CMP dword ptr [EBX + 0x8],0x0
10003a36  750d                 JNZ 0x10003a45
10003a38  8d430c               LEA EAX,[EBX + 0xc]
10003a3b  50                   PUSH EAX
10003a3c  ff1504710010         CALL dword ptr [0x10007104]
10003a42  ff4308               INC dword ptr [EBX + 0x8]
10003a45  6a11                 PUSH 0x11
10003a47  e864e2ffff           CALL 0x10001cb0
10003a4c  83c404               ADD ESP,0x4
10003a4f  8b07                 MOV EAX,dword ptr [EDI]
10003a51  03c6                 ADD EAX,ESI
10003a53  83c00c               ADD EAX,0xc
10003a56  50                   PUSH EAX
10003a57  ff150c710010         CALL dword ptr [0x1000710c]
10003a5d  5f                   POP EDI
10003a5e  5e                   POP ESI
10003a5f  5b                   POP EBX
10003a60  c3                   RET
; undefined 15 bytes at 10003a61

; ==== FUNCTION __unlock_fhandle entry=10003a70 sig=void __cdecl __unlock_fhandle(int _Filehandle)
10003a70  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
10003a74  8bc1                 MOV EAX,ECX
10003a76  83e11f               AND ECX,0x1f
10003a79  c1e102               SHL ECX,0x2
10003a7c  83e0e7               AND EAX,0xffffffe7
10003a7f  c1f803               SAR EAX,0x3
10003a82  8d14c9               LEA EDX,[ECX + ECX*0x8]
10003a85  8b80006b0010         MOV EAX,dword ptr [EAX + 0x10006b00]
10003a8b  03c2                 ADD EAX,EDX
10003a8d  83c00c               ADD EAX,0xc
10003a90  50                   PUSH EAX
10003a91  ff1510710010         CALL dword ptr [0x10007110]
10003a97  c3                   RET
; undefined 8 bytes at 10003a98

; ==== FUNCTION __lseek_lk entry=10003aa0 sig=DWORD __cdecl __lseek_lk(uint param_1, LONG param_2, DWORD param_3)
10003aa0  56                   PUSH ESI
10003aa1  57                   PUSH EDI
10003aa2  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
10003aa6  56                   PUSH ESI
10003aa7  e804ffffff           CALL 0x100039b0
10003aac  83c404               ADD ESP,0x4
10003aaf  83f8ff               CMP EAX,-0x1
10003ab2  7513                 JNZ 0x10003ac7
10003ab4  e837feffff           CALL 0x100038f0
10003ab9  5f                   POP EDI
10003aba  c70009000000         MOV dword ptr [EAX],0x9
10003ac0  b8ffffffff           MOV EAX,0xffffffff
10003ac5  5e                   POP ESI
10003ac6  c3                   RET
10003ac7  8b4c2414             MOV ECX,dword ptr [ESP + 0x14]
10003acb  8b542410             MOV EDX,dword ptr [ESP + 0x10]
10003acf  51                   PUSH ECX
10003ad0  6a00                 PUSH 0x0
10003ad2  52                   PUSH EDX
10003ad3  50                   PUSH EAX
10003ad4  ff15f0700010         CALL dword ptr [0x100070f0]
10003ada  83f8ff               CMP EAX,-0x1
10003add  8bf8                 MOV EDI,EAX
10003adf  b800000000           MOV EAX,0x0
10003ae4  7506                 JNZ 0x10003aec
10003ae6  ff1538710010         CALL dword ptr [0x10007138]
10003aec  85c0                 TEST EAX,EAX
10003aee  7411                 JZ 0x10003b01
10003af0  50                   PUSH EAX
10003af1  e87afdffff           CALL 0x10003870
10003af6  83c404               ADD ESP,0x4
10003af9  b8ffffffff           MOV EAX,0xffffffff
10003afe  5f                   POP EDI
10003aff  5e                   POP ESI
10003b00  c3                   RET
10003b01  8bc6                 MOV EAX,ESI
10003b03  83e61f               AND ESI,0x1f
10003b06  c1e602               SHL ESI,0x2
10003b09  83e0e7               AND EAX,0xffffffe7
10003b0c  c1f803               SAR EAX,0x3
10003b0f  8b88006b0010         MOV ECX,dword ptr [EAX + 0x10006b00]
10003b15  8d04f6               LEA EAX,[ESI + ESI*0x8]
10003b18  80640104fd           AND byte ptr [ECX + EAX*0x1 + 0x4],0xfd
10003b1d  8bc7                 MOV EAX,EDI
10003b1f  5f                   POP EDI
10003b20  5e                   POP ESI
10003b21  c3                   RET
; undefined 222 bytes at 10003b22
10004000  undefined4 00000000h
10004004  undefined4 00000000h
10004008  undefined4 00000000h
1000400c  undefined4 00000000h
; undefined 32 bytes at 10004010
10004030  undefined4 00000001h
10004034  undefined4 00000000h
10004038  undefined4 000000C0h
1000403c  undefined4 46000000h
; undefined 688 bytes at 10004040
100042f0  undefined4 1868B8F0h
100042f4  undefined4 11D0849Fh
100042f8  undefined4 A000FCB7h
100042fc  undefined4 566908C9h
; undefined 16 bytes at 10004300
10004310  addr 10001365
10004314  addr 1000137c
10004318  addr 10001395
1000431c  addr 10001453
10004320  addr 100015be
10004324  addr 100015d5
10004328  addr 100015ee
; undefined 4 bytes at 1000432c
10004330  addr 100016ac
10004334  addr 100016c3
10004338  addr 100016dc
1000433c  addr 10001887
10004340  addr 10001896
10004344  addr 10001852
10004348  addr 100017b6
1000434c  addr 100017bb
10004350  addr 100017cc
10004354  addr 10001838
10004358  addr 1000184a
1000435c  addr 10001857
10004360  addr 10001869
10004364  addr 1000187f
10004368  addr 100018b9
1000436c  ds "IsTNT"
; undefined 2 bytes at 10004372
10004374  ds "kernel32.dll"
; undefined 3 bytes at 10004381
10004384  ds "runtime error "
; undefined 4 bytes at 10004394
10004398  ds "TLOSS error\r\n"
100043a8  ds "SING error\r\n"
100043b8  ds "DOMAIN error\r\n"
100043c8  ds "R6027\r\n- not enough space for lowio initialization\r\n"
10004400  ds "R6026\r\n- not enough space for stdio initialization\r\n"
10004438  ds "R6025\r\n- pure virtual function call\r\n"
10004460  ds "R6024\r\n- not enough space for _onexit/atexit table\r\n"
10004498  ds "R6019\r\n- unable to open console device\r\n"
100044c4  ds "R6018\r\n- unexpected heap error\r\n"
100044e8  ds "R6017\r\n- unexpected multithread lock error\r\n"
10004518  ds "R6016\r\n- not enough space for thread data\r\n"
10004544  ds "\r\nabnormal program termination\r\n"
10004568  ds "R6009\r\n- not enough space for environment\r\n"
10004594  ds "R6008\r\n- not enough space for arguments\r\n"
100045c0  ds "R6002\r\n- floating point not loaded\r\n"
100045e8  ds "Microsoft Visual C++ Runtime Library"
; undefined 3 bytes at 1000460d
10004610  undefined4 00000A0Ah
10004614  ds "Runtime Error!\n\nProgram: "
; undefined 4 bytes at 10004630
10004634  ds "<program name unknown>"
1000464c  ds "GetLastActivePopup"
; undefined 1 bytes at 1000465f
10004660  ds "GetActiveWindow"
10004670  ds "MessageBoxA"
1000467c  ds "user32.dll"
; undefined 9 bytes at 10004687
10004690  IMAGE_DIRECTORY_ENTRY_EXPORT 
100046b8  ibo32 1000109d
100046bc  ibo32 100010dd
100046c0  ibo32 100012c0
100046c4  ibo32 10001095
100046c8  ibo32 100011fc
100046cc  ibo32 100046f9
100046d0  ibo32 10004709
100046d4  ibo32 10004719
100046d8  ibo32 10004729
100046dc  ibo32 1000473b
100046e0  dw 0h
100046e2  dw 1h
100046e4  dw 2h
100046e6  dw 3h
100046e8  dw 4h
100046ea  ds "PICT Agent.x32"
100046f9  ds "DllCanUnloadNow"
10004709  ds "DllGetClassForm"
10004719  ds "DllGetClassInfo"
10004729  ds "DllGetClassObject"
1000473b  ds "DllGetInterface"
; undefined 233 bytes at 1000474b
10005034  undefined4 00000000h
10005038  ds "HasUI"
; undefined 2 bytes at 1000503e
10005040  ds "UnderstoodReceptors"
10005054  ds "*.pic;*.pct;*.pict"
; undefined 1 bytes at 10005067
10005068  ds "FileExts"
; undefined 3 bytes at 10005071
10005074  ds "MacScrapTypes"
; undefined 2 bytes at 10005082
10005084  ds "FileTypes"
; undefined 10 bytes at 1000508e
10005098  ds "FileCreator"
100050a4  ds "kMoaCfFormat_PICT"
; undefined 2 bytes at 100050b6
100050b8  ds "Format"
; undefined 17 bytes at 100050bf
100050d0  undefined4 00000000h
100050d4  undefined4 00000000h
; undefined 4 bytes at 100050d8
100050dc  addr 10001de0
100050e0  undefined4 00000000h
100050e4  undefined4 00000000h
100050e8  undefined4 00000000h
100050ec  addr 10005988
; undefined 28 bytes at 100050f0
1000510c  addr 100059b8
; undefined 12 bytes at 10005110
1000511c  addr 100059d0
; undefined 12 bytes at 10005120
1000512c  addr 100059a0
; undefined 124 bytes at 10005130
100051ac  undefined4 00000000h
; undefined 48 bytes at 100051b0
100051e0  undefined1 00h
; undefined 3 bytes at 100051e1
100051e4  undefined4 00000000h
100051e8  undefined4 00000000h
100051ec  undefined4 FFFFFFFFh
; undefined 48 bytes at 100051f0
10005220  undefined4 00000000h
10005224  undefined1 00h
; undefined 255 bytes at 10005225
10005324  undefined4 00000000h
; undefined 8 bytes at 10005328
10005330  undefined4 00000000h
10005334  undefined4 00000000h
10005338  undefined4 00000000h
1000533c  undefined4 00000000h
10005340  undefined1 01h
10005341  undefined1 02h
; undefined 6 bytes at 10005342
10005348  undefined4 000003A4h
; undefined 44 bytes at 1000534c
10005378  undefined4 000003A8h
; undefined 192 bytes at 1000537c
1000543c  undefined4 00000000h
10005440  undefined4 00000002h
; undefined 4 bytes at 10005444
10005448  undefined4 00000008h
; undefined 4 bytes at 1000544c
10005450  undefined4 00000009h
10005454  addr 10004568
; undefined 112 bytes at 10005458
100054c8  undefined4 00000000h
; undefined 4 bytes at 100054cc
100054d0  addr 10005af0
; undefined 12 bytes at 100054d4
100054e0  undefined4 00000000h
; undefined 28 bytes at 100054e4
10005500  undefined4 00000001h
; undefined 756 bytes at 10005504
100057f8  undefined4 00000000h
100057fc  undefined4 00000000h
10005800  undefined4 00000000h
10005804  undefined4 00000000h
; undefined 8 bytes at 10005808
10005810  undefined4 00000000h
; undefined 4 bytes at 10005814
10005818  undefined4 00000001h
; undefined 4 bytes at 1000581c
10005820  undefined4 00000002h
10005824  undefined4 00000002h
; undefined 344 bytes at 10005828
10005980  undefined4 00000000h
; undefined 360 bytes at 10005984
10005aec  undefined4 00000000h
; undefined 4096 bytes at 10005af0
10006af0  undefined4 00000000h
; undefined 12 bytes at 10006af4
10006b00  undefined4 00000000h
10006b04  undefined4 00000000h
; undefined 248 bytes at 10006b08
10006c00  undefined4 00000000h
10006c04  undefined4 00000000h
10006c08  undefined4 00000000h
10006c0c  undefined4 00000000h
10006c10  undefined4 00000000h
10006c14  undefined4 00000000h
10006c18  undefined4 00000000h
10007000  ddw 70E4h
10007004  ddw 0h
10007008  ddw 0h
1000700c  ddw 7194h
10007010  ddw 7190h
10007014  ddw 703Ch
10007018  ddw 0h
1000701c  ddw 0h
10007020  ddw 7472h
10007024  ddw 70E8h
; undefined 20 bytes at 10007028
1000703c  ddw 72F6h
10007040  ddw 72E8h
10007044  ddw 7460h
10007048  ddw 71A0h
1000704c  ddw 71B2h
10007050  ddw 71C4h
10007054  ddw 71D8h
10007058  ddw 71E6h
1000705c  ddw 7202h
10007060  ddw 721Ah
10007064  ddw 7232h
10007068  ddw 724Ah
1000706c  ddw 7258h
10007070  ddw 726Ch
10007074  ddw 7280h
10007078  ddw 7296h
1000707c  ddw 72A4h
10007080  ddw 72B0h
10007084  ddw 72BAh
10007088  ddw 72CAh
1000708c  ddw 72D8h
10007090  ddw 7442h
10007094  ddw 7450h
10007098  ddw 7304h
1000709c  ddw 7316h
100070a0  ddw 7324h
100070a4  ddw 7334h
100070a8  ddw 7346h
100070ac  ddw 735Ch
100070b0  ddw 7368h
100070b4  ddw 7372h
100070b8  ddw 737Eh
100070bc  ddw 7398h
100070c0  ddw 73B0h
100070c4  ddw 73CAh
100070c8  ddw 73E4h
100070cc  ddw 73FAh
100070d0  ddw 7406h
100070d4  ddw 7412h
100070d8  ddw 741Eh
100070dc  ddw 742Eh
; undefined 8 bytes at 100070e0
100070e8  addr 000072f6
100070ec  addr 000072e8
100070f0  addr 00007460
100070f4  addr 000071a0
100070f8  addr 000071b2
100070fc  addr 000071c4
10007100  addr 000071d8
10007104  addr 000071e6
10007108  addr 00007202
1000710c  addr 0000721a
10007110  addr 00007232
10007114  addr 0000724a
10007118  addr 00007258
1000711c  addr 0000726c
10007120  addr 00007280
10007124  addr 00007296
10007128  addr 000072a4
1000712c  addr 000072b0
10007130  addr 000072ba
10007134  addr 000072ca
10007138  addr 000072d8
1000713c  addr 00007442
10007140  addr 00007450
10007144  addr 00007304
10007148  addr 00007316
1000714c  addr 00007324
10007150  addr 00007334
10007154  addr 00007346
10007158  addr 0000735c
1000715c  addr 00007368
10007160  addr 00007372
10007164  addr 0000737e
10007168  addr 00007398
1000716c  addr 000073b0
10007170  addr 000073ca
10007174  addr 000073e4
10007178  addr 000073fa
1000717c  addr 00007406
10007180  addr 00007412
10007184  addr 0000741e
10007188  addr 0000742e
; undefined 8 bytes at 1000718c
10007194  ds "USER32.dll"
; undefined 1 bytes at 1000719f
100071a0  dw 9Fh
100071a2  ds "GetCommandLineA"
100071b2  dw 103h
100071b4  ds "GetProcAddress"
; undefined 1 bytes at 100071c3
100071c4  dw EBh
100071c6  ds "GetModuleHandleA"
; undefined 1 bytes at 100071d7
100071d8  dw 137h
100071da  ds "GetVersion"
; undefined 1 bytes at 100071e5
100071e6  dw 164h
100071e8  ds "InitializeCriticalSection"
10007202  dw 44h
10007204  ds "DeleteCriticalSection"
1000721a  dw 4Fh
1000721c  ds "EnterCriticalSection"
; undefined 1 bytes at 10007231
10007232  dw 177h
10007234  ds "LeaveCriticalSection"
; undefined 1 bytes at 10007249
1000724a  dw 62h
1000724c  ds "ExitProcess"
10007258  dw 21Dh
1000725a  ds "TerminateProcess"
; undefined 1 bytes at 1000726b
1000726c  dw C4h
1000726e  ds "GetCurrentProcess"
10007280  dw C7h
10007282  ds "GetCurrentThreadId"
; undefined 1 bytes at 10007295
10007296  dw 222h
10007298  ds "TlsSetValue"
100072a4  dw 21Fh
100072a6  ds "TlsAlloc"
; undefined 1 bytes at 100072af
100072b0  dw 220h
100072b2  ds "TlsFree"
100072ba  dw 1FDh
100072bc  ds "SetLastError"
; undefined 1 bytes at 100072c9
100072ca  dw 221h
100072cc  ds "TlsGetValue"
100072d8  dw E1h
100072da  ds "GetLastError"
; undefined 1 bytes at 100072e7
100072e8  dw 155h
100072ea  ds "HeapCreate"
; undefined 1 bytes at 100072f5
100072f6  dw 157h
100072f8  ds "HeapDestroy"
10007304  dw 1FAh
10007306  ds "SetHandleCount"
; undefined 1 bytes at 10007315
10007316  dw DCh
10007318  ds "GetFileType"
10007324  dw 116h
10007326  ds "GetStdHandle"
; undefined 1 bytes at 10007333
10007334  dw 114h
10007336  ds "GetStartupInfoA"
10007346  dw E9h
10007348  ds "GetModuleFileNameA"
; undefined 1 bytes at 1000735b
1000735c  dw 98h
1000735e  ds "GetCPInfo"
10007368  dw 92h
1000736a  ds "GetACP"
; undefined 1 bytes at 10007371
10007372  dw F6h
10007374  ds "GetOEMCP"
; undefined 1 bytes at 1000737d
1000737e  dw 8Bh
10007380  ds "FreeEnvironmentStringsA"
10007398  dw D0h
1000739a  ds "GetEnvironmentStrings"
100073b0  dw 8Ch
100073b2  ds "FreeEnvironmentStringsW"
100073ca  dw D2h
100073cc  ds "GetEnvironmentStringsW"
; undefined 1 bytes at 100073e3
100073e4  dw 242h
100073e6  ds "WideCharToMultiByte"
100073fa  dw 24Fh
100073fc  ds "WriteFile"
10007406  dw 159h
10007408  ds "HeapFree"
; undefined 1 bytes at 10007411
10007412  dw 153h
10007414  ds "HeapAlloc"
1000741e  dw 178h
10007420  ds "LoadLibraryA"
; undefined 1 bytes at 1000742d
1000742e  dw 83h
10007430  ds "FlushFileBuffers"
; undefined 1 bytes at 10007441
10007442  dw 16h
10007444  ds "CloseHandle"
10007450  dw 206h
10007452  ds "SetStdHandle"
; undefined 1 bytes at 1000745f
10007460  dw 1F8h
10007462  ds "SetFilePointer"
; undefined 1 bytes at 10007471
10007472  ds "KERNEL32.dll"
; undefined 385 bytes at 1000747f
10008000  IMAGE_RESOURCE_DIRECTORY 
10008010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008018  IMAGE_RESOURCE_DIRECTORY 
10008028  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008030  IMAGE_RESOURCE_DIRECTORY 
10008040  IMAGE_RESOURCE_DIRECTORY_ENTRY 
10008048  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 10008058
Rsrc_Version_1_409:
10008060  VS_VERSION_INFO 
100080bc  StringFileInfo 
100080c2  unicode u"StringFileInfo"
100080e0  StringTable 
100080e6  unicode u"040904b0"
100080f8  StringInfo 
100080fe  unicode u"CompanyName"
; undefined 2 bytes at 10008116
10008118  unicode u"Macromedia, Inc."
; undefined 2 bytes at 1000813a
1000813c  StringInfo 
10008142  unicode u"FileDescription"
; undefined 2 bytes at 10008162
10008164  unicode u"PICT Agent"
; undefined 2 bytes at 1000817a
1000817c  StringInfo 
10008182  unicode u"FileVersion"
; undefined 2 bytes at 1000819a
1000819c  unicode u"1.0.1"
100081a8  StringInfo 
100081ae  unicode u"InternalName"
100081c8  unicode u"PICT Agent"
; undefined 2 bytes at 100081de
100081e0  StringInfo 
100081e6  unicode u"LegalCopyright"
10008204  unicode u"Copyright © 1997 Macromedia, Inc. All rights reserved."
; undefined 2 bytes at 10008272
10008274  StringInfo 
1000827a  unicode u"LegalTrademarks"
; undefined 2 bytes at 1000829a
1000829c  unicode u"Copyright © 1997, Macromedia Inc. All rights reserved."
; undefined 2 bytes at 1000830a
1000830c  StringInfo 
10008312  unicode u"OriginalFilename"
10008334  unicode u"PICT Agent.x32"
; undefined 2 bytes at 10008352
10008354  StringInfo 
1000835a  unicode u"ProductName"
; undefined 2 bytes at 10008372
10008374  unicode u"Macromedia Studios"
; undefined 2 bytes at 1000839a
1000839c  StringInfo 
100083a2  unicode u"ProductVersion"
100083c0  unicode u"1.0.1"
100083cc  VarFileInfo 
100083d2  unicode u"VarFileInfo"
; undefined 2 bytes at 100083ea
100083ec  Var 
100083f2  unicode u"Translation"
; undefined 2 bytes at 1000840a
1000840c  ddw 4B00409h
; undefined 496 bytes at 10008410
10009000  IMAGE_BASE_RELOCATION 
10009008  dw 3005h
1000900a  dw 309Fh
1000900c  dw 3101h
1000900e  dw 312Fh
10009010  dw 3140h
10009012  dw 315Ah
10009014  dw 315Fh
10009016  dw 3168h
10009018  dw 317Fh
1000901a  dw 3186h
1000901c  dw 318Bh
1000901e  dw 319Eh
10009020  dw 31A5h
10009022  dw 31B8h
10009024  dw 31BFh
10009026  dw 3214h
10009028  dw 325Bh
1000902a  dw 32D2h
1000902c  dw 32DAh
1000902e  dw 330Dh
10009030  dw 3312h
10009032  dw 331Eh
10009034  dw 334Fh
10009036  dw 3360h
10009038  dw 33BFh
1000903a  dw 3410h
1000903c  dw 346Ah
1000903e  dw 3471h
10009040  dw 348Bh
10009042  dw 3490h
10009044  dw 34A3h
10009046  dw 34ADh
10009048  dw 34C4h
1000904a  dw 34CEh
1000904c  dw 34E5h
1000904e  dw 34EFh
10009050  dw 3506h
10009052  dw 3510h
10009054  dw 3523h
10009056  dw 352Dh
10009058  dw 3540h
1000905a  dw 354Ah
1000905c  dw 355Dh
1000905e  dw 3567h
10009060  dw 357Ah
10009062  dw 35A8h
10009064  dw 35B9h
10009066  dw 3618h
10009068  dw 3669h
1000906a  dw 3706h
1000906c  dw 3757h
1000906e  dw 37A0h
10009070  dw 37B1h
10009072  dw 37E4h
10009074  dw 37EEh
10009076  dw 38A1h
10009078  dw 38E1h
1000907a  dw 38E8h
1000907c  dw 390Bh
1000907e  dw 394Fh
10009080  dw 3955h
10009082  dw 395Bh
10009084  dw 3977h
10009086  dw 397Dh
10009088  dw 3986h
1000908a  dw 398Dh
1000908c  dw 39A8h
1000908e  dw 39B7h
10009090  dw 39C0h
10009092  dw 39C5h
10009094  dw 39CBh
10009096  dw 39D5h
10009098  dw 39EEh
1000909a  dw 39F3h
1000909c  dw 39FEh
1000909e  dw 3A04h
100090a0  dw 3A3Eh
100090a2  dw 3A49h
100090a4  dw 3A4Fh
100090a6  dw 3AA3h
100090a8  dw 3AB2h
100090aa  dw 3AD0h
100090ac  dw 3ADAh
100090ae  dw 3B42h
100090b0  dw 3B61h
100090b2  dw 3B70h
100090b4  dw 3B90h
100090b6  dw 3BA2h
100090b8  dw 3BA9h
100090ba  dw 3BB1h
100090bc  dw 3BB9h
100090be  dw 3BC1h
100090c0  dw 3BD5h
100090c2  dw 3BDEh
100090c4  dw 3C11h
100090c6  dw 3C19h
100090c8  dw 3C21h
100090ca  dw 3C29h
100090cc  dw 3C4Ch
100090ce  dw 3C81h
100090d0  dw 3CA0h
100090d2  dw 3CBAh
100090d4  dw 3CC1h
100090d6  dw 3CD8h
100090d8  dw 3CDFh
100090da  dw 3CE6h
100090dc  dw 3D00h
100090de  dw 3D32h
100090e0  dw 3D48h
100090e2  dw 3D4Fh
100090e4  dw 3D56h
100090e6  dw 3D70h
100090e8  dw 3DA2h
100090ea  dw 3DB1h
100090ec  dw 3DBCh
100090ee  dw 3DC1h
100090f0  dw 3DCEh
100090f2  dw 3DD3h
100090f4  dw 3E1Ah
100090f6  dw 3E28h
100090f8  dw 3E2Fh
100090fa  dw 3E35h
100090fc  dw 3E48h
100090fe  dw 3E50h
10009100  dw 3E59h
10009102  dw 3E62h
10009104  dw 3E75h
10009106  dw 3E7Ch
10009108  dw 3E81h
1000910a  dw 3E8Eh
1000910c  dw 3E93h
1000910e  dw 3EAEh
10009110  dw 3EB9h
10009112  dw 3F18h
10009114  dw 3F1Dh
10009116  dw 3F3Eh
10009118  dw 3F45h
1000911a  dw 3F58h
1000911c  dw 3F76h
1000911e  dw 3F82h
10009120  dw 3F88h
10009122  dw 3FA7h
10009124  dw 3FC4h
10009126  dw 3FCBh
10009128  dw 3FD2h
1000912a  dw 3FF0h
1000912c  dw 3FF7h
1000912e  dw 0h
10009130  IMAGE_BASE_RELOCATION 
10009138  dw 300Ah
1000913a  dw 3026h
1000913c  dw 3032h
1000913e  dw 3047h
10009140  dw 304Eh
10009142  dw 30C4h
10009144  dw 30CBh
10009146  dw 30EBh
10009148  dw 30F0h
1000914a  dw 3101h
1000914c  dw 3108h
1000914e  dw 313Ch
10009150  dw 3142h
10009152  dw 3169h
10009154  dw 317Dh
10009156  dw 31B3h
10009158  dw 31BAh
1000915a  dw 31D9h
1000915c  dw 3209h
1000915e  dw 3213h
10009160  dw 322Ch
10009162  dw 3246h
10009164  dw 3267h
10009166  dw 3290h
10009168  dw 329Eh
1000916a  dw 32D7h
1000916c  dw 32DEh
1000916e  dw 32F4h
10009170  dw 32FBh
10009172  dw 333Ah
10009174  dw 335Ah
10009176  dw 338Dh
10009178  dw 33A6h
1000917a  dw 3411h
1000917c  dw 343Bh
1000917e  dw 3444h
10009180  dw 3449h
10009182  dw 344Fh
10009184  dw 345Ah
10009186  dw 34BCh
10009188  dw 34C2h
1000918a  dw 351Bh
1000918c  dw 355Fh
1000918e  dw 3642h
10009190  dw 3663h
10009192  dw 36C2h
10009194  dw 3702h
10009196  dw 3716h
10009198  dw 3724h
1000919a  dw 3732h
1000919c  dw 376Ah
1000919e  dw 3788h
100091a0  dw 3798h
100091a2  dw 37AAh
100091a4  dw 37CCh
100091a6  dw 37EAh
100091a8  dw 37F0h
100091aa  dw 380Fh
100091ac  dw 381Ch
100091ae  dw 3821h
100091b0  dw 382Fh
100091b2  dw 3838h
100091b4  dw 385Eh
100091b6  dw 3863h
100091b8  dw 386Ah
100091ba  dw 388Ch
100091bc  dw 38D2h
100091be  dw 38E5h
100091c0  dw 38EFh
100091c2  dw 38FAh
100091c4  dw 3904h
100091c6  dw 390Fh
100091c8  dw 3918h
100091ca  dw 3932h
100091cc  dw 3939h
100091ce  dw 3958h
100091d0  dw 395Ch
100091d2  dw 3960h
100091d4  dw 3964h
100091d6  dw 3968h
100091d8  dw 3984h
100091da  dw 3991h
100091dc  dw 3996h
100091de  dw 399Ch
100091e0  dw 39A1h
100091e2  dw 39C5h
100091e4  dw 39CFh
100091e6  dw 39E0h
100091e8  dw 39F0h
100091ea  dw 39FCh
100091ec  dw 3A1Ah
100091ee  dw 3A6Bh
100091f0  dw 3A92h
100091f2  dw 3AA8h
100091f4  dw 3AB9h
100091f6  dw 3AC9h
100091f8  dw 3AD6h
100091fa  dw 3B16h
100091fc  dw 3B3Bh
100091fe  dw 3B65h
10009200  dw 3B71h
10009202  dw 3B80h
10009204  dw 3B95h
10009206  dw 3BB9h
10009208  dw 3BD1h
1000920a  dw 3BDAh
1000920c  dw 3BEDh
1000920e  dw 3BFAh
10009210  dw 3C03h
10009212  dw 3C29h
10009214  dw 3C36h
10009216  dw 3C82h
10009218  dw 3C90h
1000921a  dw 3CD1h
1000921c  dw 3D04h
1000921e  dw 3D39h
10009220  dw 3D58h
10009222  dw 3D68h
10009224  dw 3D70h
10009226  dw 3D8Eh
10009228  dw 3DACh
1000922a  dw 3DB3h
1000922c  dw 3DC1h
1000922e  dw 3E26h
10009230  dw 3E30h
10009232  dw 3E42h
10009234  dw 3E4Ch
10009236  dw 3E58h
10009238  dw 3E61h
1000923a  dw 3E6Ch
1000923c  dw 3E7Ah
1000923e  dw 3E84h
10009240  dw 3E99h
10009242  dw 3EACh
10009244  dw 3EB4h
10009246  dw 3ECAh
10009248  dw 3EE0h
1000924a  dw 3EFFh
1000924c  dw 3F17h
1000924e  dw 3F45h
10009250  dw 3F4Bh
10009252  dw 3F64h
10009254  dw 3F77h
10009256  dw 3F97h
10009258  dw 3F9Eh
1000925a  dw 3FA4h
1000925c  dw 3FAFh
1000925e  dw 3FB5h
10009260  dw 3FBDh
10009262  dw 3FC6h
10009264  dw 3FCEh
10009266  dw 3FD3h
10009268  dw 3FDBh
1000926a  dw 3FE0h
1000926c  dw 3FF2h
1000926e  dw 3FFCh
10009270  IMAGE_BASE_RELOCATION 
10009278  dw 3014h
1000927a  dw 3147h
1000927c  dw 3154h
1000927e  dw 3159h
10009280  dw 317Fh
10009282  dw 318Eh
10009284  dw 31A0h
10009286  dw 31B1h
10009288  dw 32ABh
1000928a  dw 32BCh
1000928c  dw 32D8h
1000928e  dw 331Bh
10009290  dw 3332h
10009292  dw 3409h
10009294  dw 3419h
10009296  dw 3454h
10009298  dw 345Eh
1000929a  dw 34B8h
1000929c  dw 34D0h
1000929e  dw 3568h
100092a0  dw 361Fh
100092a2  dw 364Ah
100092a4  dw 3666h
100092a6  dw 3738h
100092a8  dw 3750h
100092aa  dw 37D6h
100092ac  dw 37E0h
100092ae  dw 3819h
100092b0  dw 387Fh
100092b2  dw 388Ch
100092b4  dw 38B1h
100092b6  dw 3918h
100092b8  dw 3928h
100092ba  dw 3948h
100092bc  dw 3971h
100092be  dw 39B6h
100092c0  dw 39CFh
100092c2  dw 3A17h
100092c4  dw 3A3Eh
100092c6  dw 3A59h
100092c8  dw 3A87h
100092ca  dw 3A93h
100092cc  dw 3AD6h
100092ce  dw 3AE8h
100092d0  dw 3B11h
100092d2  dw 0h
100092d4  IMAGE_BASE_RELOCATION 
100092dc  dw 3310h
100092de  dw 3314h
100092e0  dw 3318h
100092e2  dw 331Ch
100092e4  dw 3320h
100092e6  dw 3324h
100092e8  dw 3328h
100092ea  dw 3330h
100092ec  dw 3334h
100092ee  dw 3338h
100092f0  dw 333Ch
100092f2  dw 3340h
100092f4  dw 3344h
100092f6  dw 3348h
100092f8  dw 334Ch
100092fa  dw 3350h
100092fc  dw 3354h
100092fe  dw 3358h
10009300  dw 335Ch
10009302  dw 3360h
10009304  dw 3364h
10009306  dw 3368h
10009308  IMAGE_BASE_RELOCATION 
10009310  dw 300Ch
10009312  dw 3018h
10009314  dw 30DCh
10009316  dw 30ECh
10009318  dw 310Ch
1000931a  dw 311Ch
1000931c  dw 312Ch
1000931e  dw 3444h
10009320  dw 344Ch
10009322  dw 3454h
10009324  dw 345Ch
10009326  dw 3464h
10009328  dw 346Ch
1000932a  dw 3474h
1000932c  dw 347Ch
1000932e  dw 3484h
10009330  dw 348Ch
10009332  dw 3494h
10009334  dw 349Ch
10009336  dw 34A4h
10009338  dw 34ACh
1000933a  dw 34B4h
1000933c  dw 34BCh
1000933e  dw 34C4h
10009340  dw 34D0h
10009342  dw 34D8h
; undefined 700 bytes at 10009344
