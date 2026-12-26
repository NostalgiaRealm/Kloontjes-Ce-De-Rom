
/* ==== FUN_004671a2 @ 004671a2 ==== 
 * signature: undefined4 __stdcall FUN_004671a2(short param_1, int * param_2)
 * body: 004671a2-004671f2
 */

undefined4 FUN_004671a2(short param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_00531744;
  if ((1 < param_1) && (uVar1 = FUN_00435282(param_2,param_1), param_1 < 9)) {
    uVar2 = FUN_00429985();
    FUN_0042998d(uVar1);
    FUN_004296b0((int *)0x0,(int *)0x0);
    FUN_0042998d(uVar2);
  }
  return uVar1;
}


