
/* ==== FUN_1610_f080 @ 1610:f080 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_f080(undefined2 * param_1, uint param_2, int param_3, int * param_4, int param_5)
 * body: 1610:f080-1610:f103
 */

/* WARNING: Removing unreachable block (ram,0x1610f0c7) */

undefined2 __stdcall16far
FUN_1610_f080(undefined2 *param_1,uint param_2,int param_3,int *param_4,int param_5)

{
  undefined2 uVar1;
  long lVar2;
  undefined4 uVar3;
  
  if ((((param_4 == (int *)0x0) && (param_5 == 0)) || (param_3 < 0)) ||
     (((param_3 < 1 && (param_2 < 3)) ||
      (lVar2 = FUN_1618_1ffe((int *)CONCAT22(param_5,param_4)), lVar2 <= CONCAT22(param_3,param_2)))
     )) {
    uVar1 = 0xffce;
  }
  else {
    uVar3 = FUN_1618_1e92(param_2 + 1,param_3 + (uint)(0xfffe < param_2),
                          (int *)CONCAT22(param_5,param_4));
    *param_1 = (int)uVar3;
    ((undefined2 *)param_1)[1] = (int)((ulong)uVar3 >> 0x10);
    uVar1 = 0;
  }
  return uVar1;
}


