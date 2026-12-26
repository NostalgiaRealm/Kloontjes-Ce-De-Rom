
/* ==== FUN_1000fe36 @ 1000fe36 ==== 
 * signature: int __cdecl FUN_1000fe36(uint param_1, char * param_2, uint param_3)
 * body: 1000fe36-1000fe8d
 */

int __cdecl FUN_1000fe36(uint param_1,char *param_2,uint param_3)

{
  DWORD *pDVar1;
  int iVar2;
  
  if (param_1 < DAT_1002b810) {
    FUN_1000dd08(param_1 + 0x42);
    iVar2 = FUN_1000fe8e(param_1,param_2,param_3);
    FUN_1000dd70(param_1 + 0x42);
  }
  else {
    pDVar1 = FUN_1000c8ed();
    *pDVar1 = 9;
    pDVar1 = FUN_1000c8f6();
    *pDVar1 = 0;
    iVar2 = -1;
  }
  return iVar2;
}


