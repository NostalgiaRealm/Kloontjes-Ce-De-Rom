
/* ==== FUN_00481e1a @ 00481e1a ==== 
 * signature: undefined2 __stdcall FUN_00481e1a(short param_1)
 * body: 00481e1a-00481e3e
 */

undefined2 FUN_00481e1a(short param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 0) {
    uVar1 = 0xffff;
  }
  else {
    uVar1 = *(undefined2 *)(param_1 * 0xe + 0x18 + *DAT_005349aa);
  }
  return uVar1;
}


