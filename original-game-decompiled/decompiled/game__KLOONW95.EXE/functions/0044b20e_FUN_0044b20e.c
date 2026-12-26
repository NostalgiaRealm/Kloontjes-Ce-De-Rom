
/* ==== FUN_0044b20e @ 0044b20e ==== 
 * signature: undefined4 __stdcall FUN_0044b20e(char * param_1, int * param_2)
 * body: 0044b20e-0044b23d
 */

undefined4 FUN_0044b20e(char *param_1,int *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = _strlen(param_1);
  iVar2 = FUN_0049142e(param_1,sVar1);
  if (iVar2 < 0) {
    uVar3 = 0x80040001;
  }
  else {
    *param_2 = iVar2;
  }
  return uVar3;
}


