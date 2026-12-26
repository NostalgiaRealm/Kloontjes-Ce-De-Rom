
/* ==== FUN_0040cef0 @ 0040cef0 ==== 
 * signature: undefined __stdcall FUN_0040cef0(undefined4 param_1)
 * body: 0040cef0-0040cf4e
 */

void FUN_0040cef0(undefined4 param_1)

{
  undefined4 unaff_EBP;
  uint uVar1;
  short local_c;
  short sStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  DAT_0052cf3c = param_1;
  uVar1 = DAT_00533508 & 2;
  SetMenu(DAT_005371b4,(HMENU)0x0);
  FUN_005004bc(uVar1);
  FUN_0045e8c7(&uStack_6,&local_8,&sStack_a,&local_c);
  FUN_005006b8(CONCAT22(uStack_4,uStack_6),CONCAT22(uStack_6,local_8),sStack_a,local_c);
  FUN_005004a6();
  return;
}


