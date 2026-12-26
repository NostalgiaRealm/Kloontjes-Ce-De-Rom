
/* ==== FUN_0045a909 @ 0045a909 ==== 
 * signature: undefined __stdcall FUN_0045a909(undefined4 * param_1, int param_2, int param_3)
 * body: 0045a909-0045a947
 */

void FUN_0045a909(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (0x4c3 < *(short *)(param_2 + 8)) {
    puVar1 = FUN_0045d58e(param_1,0x5854526c,param_3);
    if (DAT_0052e600 == 0) {
      uVar2 = FUN_00501657(DAT_0052d490,puVar1);
      DAT_0052e600 = (short)uVar2;
    }
  }
  return;
}


