
/* ==== FUN_1000566a @ 1000566a ==== 
 * signature: undefined FUN_1000566a(void)
 * body: 1000566a-100056d7
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000566a(void)

{
  int iVar1;
  HGLOBAL pvVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  if (*(int *)(unaff_EBP + -0x34) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x34);
    *(undefined4 *)(iVar1 + -8) = 0x10005680;
    FUN_10004e48(*(LPCVOID *)(iVar1 + -4));
  }
  if (*(int *)(unaff_EBP + -0x28) != 0) {
    *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    puVar3 = (undefined1 *)(iVar1 + -8);
    *(undefined4 *)(iVar1 + -8) = 0x10005697;
    pvVar2 = GlobalHandle(*(LPCVOID *)(iVar1 + -4));
    *(HGLOBAL *)(puVar3 + -4) = pvVar2;
    puVar4 = puVar3 + -8;
    *(undefined4 *)(puVar3 + -8) = 0x1000569e;
    GlobalUnlock(*(HGLOBAL *)(puVar3 + -4));
    *(undefined4 *)(puVar4 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
    puVar5 = puVar4 + -8;
    *(undefined4 *)(puVar4 + -8) = 0x100056a8;
    pvVar2 = GlobalHandle(*(LPCVOID *)(puVar4 + -4));
    *(HGLOBAL *)(puVar5 + -4) = pvVar2;
    *(undefined4 *)(puVar5 + -8) = 0x100056af;
    GlobalFree(*(HGLOBAL *)(puVar5 + -4));
  }
  *(short *)(unaff_EBP + -0x1c) = (short)*(undefined4 *)(unaff_EBP + -0x40);
  if (*(short *)(unaff_EBP + -0x1c) == 0) {
    *(undefined2 *)(unaff_EBP + -0x1c) = 0x8a6c;
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_100056d8();
  return;
}


