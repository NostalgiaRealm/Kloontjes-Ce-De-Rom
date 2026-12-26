
/* ==== FUN_00481e6f @ 00481e6f ==== 
 * signature: undefined __stdcall FUN_00481e6f(int * param_1, short param_2, undefined1 * param_3)
 * body: 00481e6f-00481ebb
 */

void FUN_00481e6f(int *param_1,short param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
    FUN_004b8a59(&DAT_00527088,param_3,0x104);
  }
  else {
    iVar1 = *param_1;
    FUN_004b8955((byte *)(**(int **)(iVar1 + 0xc) +
                          *(int *)(*(short *)(param_2 * 10 + 0x18 + iVar1) * 10 + 0x10 + iVar1) +
                         0xc),param_3);
  }
  return;
}


