
/* ==== FUN_1610_eff7 @ 1610:eff7 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_eff7(uint param_1, int param_2, int * param_3, int param_4)
 * body: 1610:eff7-1610:f07f
 */

/* WARNING: Removing unreachable block (ram,0x1610f03e) */

undefined4 __stdcall16far FUN_1610_eff7(uint param_1,int param_2,int *param_3,int param_4)

{
  long lVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((((param_3 == (int *)0x0) && (param_4 == 0)) || (param_2 < 0)) ||
     (((param_2 < 1 && (param_1 < 3)) ||
      (lVar1 = FUN_1618_1ffe((int *)CONCAT22(param_4,param_3)), lVar1 <= CONCAT22(param_2,param_1)))
     )) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = 8;
    uVar2 = FUN_1618_1d4c(param_1 + 1,param_2 + (uint)(0xfffe < param_1),
                          (int *)CONCAT22(param_4,param_3));
    uVar2 = FUN_1008_0396((uint)uVar2,(uint)((ulong)uVar2 >> 0x10),uVar3,uVar4);
  }
  return uVar2;
}


