
/* ==== FUN_10003ab9 @ 10003ab9 ==== 
 * signature: undefined FUN_10003ab9(void)
 * body: 10003ab9-10003b45
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10003ab9(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar5 = *(undefined1 **)(unaff_EBP + -0x18);
  puVar3 = puVar5;
  if (*(int *)(unaff_EBP + -0x120) != 0) {
    *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x120);
    puVar3 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x10003ad6;
    FreeLibrary(*(HMODULE *)(puVar5 + -4));
  }
  if (*(int *)(unaff_EBP + -0x134) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x2c);
    *(undefined4 *)(puVar3 + -8) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x18);
    pcVar1 = *(code **)(**(int **)(*(int *)(unaff_EBP + 8) + 0x18) + 0x24);
    puVar4 = (undefined4 *)(puVar3 + -0xc);
    puVar3 = puVar3 + -0xc;
    *puVar4 = 0x10003afc;
    (*pcVar1)();
  }
  puVar5 = puVar3;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(unaff_EBP + -0x1c);
    puVar5 = puVar3 + -8;
    *(undefined4 *)(puVar3 + -8) = 0x10003b21;
    FreeResource(*(HGLOBAL *)(puVar3 + -4));
  }
  *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(unaff_EBP + -0x138);
  *(undefined4 *)(puVar5 + -8) = *(undefined4 *)(unaff_EBP + -0x13c);
  *(undefined4 *)(puVar5 + -0xc) = 0x10003b34;
  FUN_10009fc0(*(undefined4 *)(puVar5 + -8),*(undefined4 *)(puVar5 + -4));
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}


