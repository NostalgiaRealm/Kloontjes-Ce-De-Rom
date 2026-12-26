
/* ==== FUN_10006bfa @ 10006bfa ==== 
 * signature: undefined4 __fastcall FUN_10006bfa(undefined4 param_1, undefined4 param_2)
 * body: 10006bfa-10006bfb
 */

undefined4 __fastcall FUN_10006bfa(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  char *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 *puVar5;
  int *unaff_EDI;
  undefined4 *puVar6;
  undefined4 *unaff_FS_OFFSET;
  char in_SF;
  char in_OF;
  undefined4 unaff_retaddr;
  
  if (in_OF == in_SF) {
    *in_EAX = *in_EAX + (char)param_2;
    *(char *)(*unaff_EDI * 0x10) = *(char *)(*unaff_EDI * 0x10) + 'k';
    in((short)CONCAT31((int3)((uint)param_2 >> 8),0x6b));
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return uVar3;
  }
  *(char *)((int)in_EAX * 5) = *(char *)((int)in_EAX * 5) + (char)in_EAX;
  FUN_100175c0((void *)(unaff_EBP + -0x1a0),s_Interface_Missing__100287a0,(char *)0x0,0,
               unaff_retaddr);
  __CxxThrowException_8(unaff_EBP + -0x1a0,&DAT_100220b8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(unaff_EBP + 8);
  if ((iVar1 < 0) ||
     ((*(int *)(unaff_EBX + 0x1c) < iVar1 &&
      (*(undefined4 **)(unaff_EBP + 0xc) != (undefined4 *)0x0)))) {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_10006d0c();
    uVar3 = 0x80040001;
  }
  else {
    puVar5 = *(undefined4 **)(unaff_EBP + 0xc);
    puVar6 = (undefined4 *)(*(int *)(unaff_EBX + 8) + iVar1 * 0x34);
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar3 = (**(code **)(**(int **)(unaff_EBX + 0x10) + 0x30))();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x18) = uVar3;
    FUN_10006d0c();
    uVar3 = *(undefined4 *)(unaff_EBP + -0x18);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar3;
}


