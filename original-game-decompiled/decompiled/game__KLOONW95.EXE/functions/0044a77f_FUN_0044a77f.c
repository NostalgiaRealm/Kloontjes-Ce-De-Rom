
/* ==== FUN_0044a77f @ 0044a77f ==== 
 * signature: int __stdcall FUN_0044a77f(short * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5, undefined1 * param_6)
 * body: 0044a77f-0044a7d9
 */

int FUN_0044a77f(short *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
                undefined4 *param_5,undefined1 *param_6)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 local_44 [60];
  int local_8;
  
  local_8 = 0;
  local_8 = FUN_0044aae6(param_1,(int)local_44);
  if (local_8 == 0) {
    uVar2 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    uVar1 = FUN_004f4189(uVar2,param_2,param_3,param_4,param_5,&local_8);
    *param_6 = uVar1;
    FUN_0044abc6((int)local_44);
  }
  return local_8;
}


