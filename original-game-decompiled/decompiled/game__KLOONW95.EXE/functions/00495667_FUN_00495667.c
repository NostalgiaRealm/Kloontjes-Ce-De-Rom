
/* ==== FUN_00495667 @ 00495667 ==== 
 * signature: undefined __stdcall FUN_00495667(short param_1, undefined4 * param_2)
 * body: 00495667-00495698
 */

void FUN_00495667(short param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    uVar1 = *(undefined4 *)(DAT_0052e60a + 0x1008);
  }
  else {
    if (param_1 != 2) {
      return;
    }
    uVar1 = *(undefined4 *)(DAT_0052e60a + 0xff0);
  }
  *param_2 = uVar1;
  return;
}


