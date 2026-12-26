
/* ==== FUN_0048870f @ 0048870f ==== 
 * signature: undefined __stdcall FUN_0048870f(void)
 * body: 0048870f-0048874d
 */

void FUN_0048870f(void)

{
  short sVar1;
  undefined4 unaff_EBP;
  int local_10;
  int local_c;
  short local_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  sVar1 = FUN_00483282(&sStack_6,&local_8,'\x01');
  if (sVar1 == 0) {
    local_10 = 4;
    sVar1 = FUN_004951f0(sStack_6,local_8);
    local_c = (int)sVar1;
    FUN_00482f0c(&local_10);
  }
  return;
}


