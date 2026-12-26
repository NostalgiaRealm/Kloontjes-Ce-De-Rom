
/* ==== FUN_0049df6d @ 0049df6d ==== 
 * signature: undefined __stdcall FUN_0049df6d(byte * param_1, byte * param_2)
 * body: 0049df6d-0049dfc5
 */

void FUN_0049df6d(byte *param_1,byte *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_00536740;
  iVar2 = DAT_0053673c;
  sVar1 = DAT_0053677e;
  if (DAT_0053677e != 0) {
    for (; sVar1 != 0; sVar1 = sVar1 + -1) {
      if (*(char *)(iVar2 + (uint)*param_2) != '\0') {
        *param_1 = ~*(byte *)(iVar3 + (uint)*param_2);
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}


