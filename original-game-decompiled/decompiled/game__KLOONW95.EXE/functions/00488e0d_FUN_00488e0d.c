
/* ==== FUN_00488e0d @ 00488e0d ==== 
 * signature: undefined __stdcall FUN_00488e0d(void)
 * body: 00488e0d-00488e3c
 */

void FUN_00488e0d(void)

{
  short sVar1;
  undefined4 unaff_EBP;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar1 = FUN_00483282(&sStack_6,&local_8,'\0');
  if (sVar1 == 0) {
    FUN_004951e0(sStack_6,local_8);
    FUN_00482f0c((int *)0x0);
  }
  return;
}


