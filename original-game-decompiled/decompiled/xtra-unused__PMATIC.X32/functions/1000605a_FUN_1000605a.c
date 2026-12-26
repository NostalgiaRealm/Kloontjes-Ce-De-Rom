
/* ==== FUN_1000605a @ 1000605a ==== 
 * signature: undefined __stdcall FUN_1000605a(void)
 * body: 1000605a-10006284;1000628a-100062a3;100062b8-100062c5
 */

void FUN_1000605a(void)

{
  undefined1 uVar1;
  undefined3 extraout_var;
  DWORD DVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 3;
  uVar1 = FUN_10003a50((int *)(unaff_EBP + -0x28));
  *(uint *)(unaff_EBP + -0x884) = CONCAT31(extraout_var,uVar1);
  switch(*(undefined4 *)(unaff_EBP + -0x884)) {
  case 0:
    FUN_10002150(0,0x26,0);
    break;
  case 1:
    *(undefined4 *)(unaff_EBP + -0x30) = 0;
    uVar4 = FUN_1001f432((int *)(unaff_EBP + -0x28));
    *(undefined4 *)(unaff_EBP + -0x834) = uVar4;
    *(undefined4 *)(unaff_EBP + -0x2c) = 0;
    FUN_1001f2eb((void *)(unaff_EBP + -0x28),*(LONG *)(unaff_EBP + -0x30),0);
    while (*(uint *)(unaff_EBP + -0x30) < *(uint *)(unaff_EBP + -0x834)) {
      DVar2 = *(int *)(unaff_EBP + -0x834) - *(int *)(unaff_EBP + -0x30);
      if (0x7ff < DVar2) {
        DVar2 = 0x800;
      }
      DVar2 = FUN_1001f266((void *)(unaff_EBP + -0x28),(LPVOID)(unaff_EBP + -0x830),DVar2);
      *(DWORD *)(unaff_EBP + -0x2c) = DVar2;
      if (*(int *)(unaff_EBP + -0x2c) == 0) break;
      pbVar3 = FUN_10005d20(*(void **)(unaff_EBP + -0x880),unaff_EBP + -0x830,
                            *(int *)(unaff_EBP + -0x2c),*(int *)(unaff_EBP + 0xc));
      *(byte **)(unaff_EBP + -0x14) = pbVar3;
      *(int *)(unaff_EBP + -0x30) = *(int *)(unaff_EBP + -0x30) + *(int *)(unaff_EBP + -0x2c);
    }
    break;
  case 2:
    FUN_1001f35f(unaff_EBP + -0x28);
    FUN_10011660((void *)(unaff_EBP + -0x854),*(LPCSTR *)(unaff_EBP + 8));
    *(undefined1 *)(unaff_EBP + -4) = 4;
    uVar4 = FUN_10013a4b(0x24);
    *(undefined4 *)(unaff_EBP + -0x86c) = uVar4;
    if (*(int *)(unaff_EBP + -0x86c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x858) = 0;
    }
    else {
      puVar5 = FUN_10003350(*(void **)(unaff_EBP + -0x86c),unaff_EBP + -0x854);
      *(undefined4 **)(unaff_EBP + -0x858) = puVar5;
    }
    uVar4 = FUN_10005d90(*(void **)(unaff_EBP + -0x880),*(int **)(unaff_EBP + -0x858),
                         *(int *)(unaff_EBP + 0xc));
    *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_10006372();
    break;
  case 3:
    FUN_1001f35f(unaff_EBP + -0x28);
    uVar4 = FUN_10013a4b(0x24);
    *(undefined4 *)(unaff_EBP + -0x870) = uVar4;
    if (*(int *)(unaff_EBP + -0x870) == 0) {
      *(undefined4 *)(unaff_EBP + -0x85c) = 0;
    }
    else {
      puVar5 = FUN_100032c0(*(void **)(unaff_EBP + -0x870),*(LPCSTR *)(unaff_EBP + 8));
      *(undefined4 **)(unaff_EBP + -0x85c) = puVar5;
    }
    uVar4 = FUN_10005d90(*(void **)(unaff_EBP + -0x880),*(int **)(unaff_EBP + -0x85c),
                         *(int *)(unaff_EBP + 0xc));
    *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
    break;
  case 4:
    FUN_1001f35f(unaff_EBP + -0x28);
    uVar4 = FUN_10013a4b(0x10);
    *(undefined4 *)(unaff_EBP + -0x874) = uVar4;
    if (*(int *)(unaff_EBP + -0x874) == 0) {
      *(undefined4 *)(unaff_EBP + -0x860) = 0;
    }
    else {
      puVar5 = FUN_10004fe0(*(void **)(unaff_EBP + -0x874),*(LPCSTR *)(unaff_EBP + 8));
      *(undefined4 **)(unaff_EBP + -0x860) = puVar5;
    }
    uVar4 = FUN_10005d90(*(void **)(unaff_EBP + -0x880),*(int **)(unaff_EBP + -0x860),
                         *(int *)(unaff_EBP + 0xc));
    *(undefined4 *)(unaff_EBP + -0x14) = uVar4;
  }
  *(undefined1 *)(unaff_EBP + -4) = 1;
  FUN_1000637e();
  FUN_10006357();
  return;
}


