
/* ==== FUN_0040269d @ 0040269d ==== 
 * signature: undefined __stdcall FUN_0040269d(int * param_1)
 * body: 0040269d-00402726
 */

void FUN_0040269d(int *param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = param_1[3];
  if (iVar2 == 0) {
    if ((short)param_1[6] == 0xc) {
      FUN_004dece3((undefined2 *)param_1[2],0,0,0,0);
    }
  }
  else if ((*(char *)(iVar2 + 0xe) == '\n') && (sVar1 = (short)param_1[6], -1 < sVar1)) {
    if (sVar1 < 2) {
      FUN_00403029(sVar1 == 1,param_1);
    }
    else if ((sVar1 == 9) || (sVar1 == 0xb)) {
      FUN_00402cca(param_1);
    }
    else if (sVar1 == 0xc) {
      FUN_0040310b(iVar2,param_1);
    }
    else if (sVar1 == 0x2f) {
      FUN_004023b2(param_1);
    }
    else if (sVar1 == 0x30) {
      FUN_004023d9(param_1);
    }
  }
  return;
}


