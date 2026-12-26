
/* ==== FUN_0045605c @ 0045605c ==== 
 * signature: undefined __stdcall FUN_0045605c(short param_1, byte * param_2)
 * body: 0045605c-004560e4
 */

void FUN_0045605c(short param_1,byte *param_2)

{
  size_t sVar1;
  byte local_214 [264];
  byte local_10c [264];
  
  FUN_00481e6f(DAT_0053498e,param_1,local_10c);
  if (*param_2 == 0xff) {
    sVar1 = _strlen((char *)(param_2 + 1));
  }
  else {
    sVar1 = (size_t)*param_2;
  }
  if (sVar1 == 0) {
    FUN_004b8955(local_10c,param_2);
  }
  else {
    FUN_00503ab3(local_214,0x108,8);
    FUN_004b8992(local_214,param_2,0x104);
    FUN_004b8992(local_10c,param_2,0x104);
  }
  return;
}


