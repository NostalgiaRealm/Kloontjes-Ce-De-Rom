
/* ==== FUN_13c8_02b2 @ 13c8:02b2 ==== 
 * signature: uint * __stdcall16far FUN_13c8_02b2(uint * param_1, undefined4 * param_2, undefined2 param_3, uint param_4, uint param_5)
 * body: 13c8:02b2-13c8:0316;13c8:0318-13c8:0363
 */

uint * __stdcall16far
FUN_13c8_02b2(uint *param_1,undefined4 *param_2,undefined2 param_3,uint param_4,uint param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  if ((param_5 != 0) && (-1 < (int)param_4)) {
    iVar1 = param_4 * 6;
    if (*(int *)((int)*(undefined4 *)param_2[1] + iVar1 + 0x14) < 1) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)param_2[1] >> 0x10);
      iVar1 = (int)*(undefined4 *)param_2[1] + iVar1;
      param_4 = FUN_15c0_d94e(*(undefined2 *)(iVar1 + 0x14),
                              (undefined4 *)*(undefined4 *)(iVar1 + 0x16),(undefined4 *)*param_2);
    }
    else {
      param_4 = FUN_15c0_d76a(*(int *)((int)*(undefined4 *)param_2[1] + iVar1 + 0x14),
                              *(int *)((int)**(undefined4 **)*(undefined4 *)((int)param_2 + 10) +
                                       *(int *)(param_2 + 2) * 0x18 + 8));
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  return param_1;
}


