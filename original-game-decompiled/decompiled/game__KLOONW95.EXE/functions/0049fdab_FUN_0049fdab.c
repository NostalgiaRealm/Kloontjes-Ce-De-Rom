
/* ==== FUN_0049fdab @ 0049fdab ==== 
 * signature: undefined __stdcall FUN_0049fdab(undefined2 * param_1, int3 * param_2)
 * body: 0049fdab-0049fe1e
 */

void FUN_0049fdab(undefined2 *param_1,int3 *param_2)

{
  undefined4 uVar1;
  short sVar2;
  
  uVar1 = DAT_00536760;
  if (DAT_0053677e != 0) {
    sVar2 = DAT_0053677e << 2;
    while( true ) {
      if (*param_2 == -1) {
        *param_1 = (short)uVar1;
        param_1[1] = (short)((uint)uVar1 >> 0x10);
      }
      sVar2 = sVar2 + -4;
      if (sVar2 == 0) break;
      param_2 = param_2 + 1;
      param_1 = param_1 + 2;
    }
  }
  return;
}


