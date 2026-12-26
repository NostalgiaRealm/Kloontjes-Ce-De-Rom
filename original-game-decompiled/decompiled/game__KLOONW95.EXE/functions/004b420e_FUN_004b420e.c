
/* ==== FUN_004b420e @ 004b420e ==== 
 * signature: undefined4 __stdcall FUN_004b420e(int param_1, char * param_2, size_t param_3)
 * body: 004b420e-004b4273
 */

undefined4 FUN_004b420e(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  byte *pbVar2;
  size_t sVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  pbVar2 = (byte *)FUN_0050382e(0x1002,2);
  if (pbVar2 != (byte *)0x0) {
    FUN_004b9500(*(int **)(iVar1 + 0x102c),pbVar2,0x1000);
    _strncpy(param_2,(char *)(pbVar2 + 1),param_3);
    sVar3 = _strlen(param_2);
    if ((int)param_3 <= (int)sVar3) {
      (pbVar2 + 1)[param_3 - 1] = 0;
    }
    FUN_00503856((uint)pbVar2);
  }
  return 0;
}


