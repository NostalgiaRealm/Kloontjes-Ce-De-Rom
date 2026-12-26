
/* ==== FUN_1000370d @ 1000370d ==== 
 * signature: undefined __cdecl FUN_1000370d(int * param_1)
 * body: 1000370d-10003772
 */

void __cdecl FUN_1000370d(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  _memset(param_1,0,0x168);
  *param_1 = iVar1;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_10003949(param_1);
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  iVar1 = 4;
  piVar2 = param_1 + 0x18;
  do {
    *piVar2 = 0;
    iVar1 = iVar1 + -1;
    piVar2[4] = 0;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0);
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff00000;
  param_1[4] = 100;
  return;
}


