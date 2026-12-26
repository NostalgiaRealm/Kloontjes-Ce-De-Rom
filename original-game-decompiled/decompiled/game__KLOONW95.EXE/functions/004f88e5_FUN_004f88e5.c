
/* ==== FUN_004f88e5 @ 004f88e5 ==== 
 * signature: undefined4 __stdcall FUN_004f88e5(uint param_1)
 * body: 004f88e5-004f8967
 */

uint FUN_004f88e5(uint param_1)

{
  int *piVar1;
  bool bVar2;
  int *in_EAX;
  uint uVar3;
  undefined3 extraout_var;
  
  if (((param_1 & 0x8000) == 0) || ((param_1 & 0x80000000) == 0)) {
    if ((0 < (short)param_1) &&
       (((in_EAX = *(int **)*DAT_0052d490, (short)param_1 <= (short)in_EAX[2] &&
         (0xffff < (int)param_1)) &&
        (piVar1 = in_EAX + (short)param_1 * 6 + 2, in_EAX = DAT_0052a134,
        param_1._2_2_ <= *(short *)((short)*piVar1 * 0x168 + 0xe + *DAT_0052a134))))) {
      bVar2 = FUN_0041717c(param_1,0);
      in_EAX = (int *)CONCAT31(extraout_var,bVar2);
      if (((in_EAX == (int *)0x0) && (in_EAX = (int *)FUN_0041701e(param_1), in_EAX != (int *)0x0))
         && (*(char *)((int)in_EAX + 0xe) == '\x0e')) {
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
    uVar3 = (uint)in_EAX & 0xffffff00;
  }
  else {
    uVar3 = CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return uVar3;
}


