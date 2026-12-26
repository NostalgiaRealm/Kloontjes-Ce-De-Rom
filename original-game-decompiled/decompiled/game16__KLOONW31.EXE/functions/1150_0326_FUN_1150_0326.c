
/* ==== FUN_1150_0326 @ 1150:0326 ==== 
 * signature: int __stdcall16far FUN_1150_0326(undefined4 param_1, uint param_2, undefined2 param_3, long * param_4)
 * body: 1150:0326-1150:03a4;1150:03a6-1150:03b6;1150:03b8-1150:03bd
 */

int __stdcall16far FUN_1150_0326(undefined4 param_1,uint param_2,undefined2 param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if ((((param_4 != (long *)0x0) && (*param_4 != 0)) && (*(long *)((int)*param_4 + 0x3e) != 0)) &&
     (*(long *)*(undefined4 *)((int)*param_4 + 0x3e) != 0)) {
    uVar1 = *(uint *)*(undefined4 *)((int)*param_4 + 0x3e);
    piVar4 = (int *)FUN_1090_053a((long *)param_4,(int)((ulong)param_4 >> 0x10));
    if (piVar4 != (int *)0x0) {
      uVar3 = param_2 - uVar1;
      iVar2 = FUN_10a0_05b0((uint)param_1,
                            CONCAT22((((int)param_1._2_2_ >> 0xf) - (uint)(param_2 < uVar1)) +
                                     (uint)CARRY2(uVar3,param_1._2_2_),uVar3 + param_1._2_2_),0,1,
                            piVar4,param_4);
      return iVar2;
    }
    iVar2 = FUN_1150_00b0();
    return iVar2;
  }
  return 0;
}


