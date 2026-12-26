
/* ==== FUN_0045a8b3 @ 0045a8b3 ==== 
 * signature: uint * __stdcall FUN_0045a8b3(undefined4 * param_1, int param_2, int param_3)
 * body: 0045a8b3-0045a908
 */

uint * FUN_0045a8b3(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (0x45a < *(short *)(param_2 + 8)) {
    local_8 = FUN_0045d58e(param_1,0x46586d70,param_3);
    DAT_0052e600 = 0;
    uVar1 = FUN_00463065(local_8,'\x01');
    if ((short)uVar1 != 0) {
      FUN_00502f6f(&local_8);
    }
  }
  return local_8;
}


