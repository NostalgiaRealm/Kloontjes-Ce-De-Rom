
/* ==== FUN_10005bf0 @ 10005bf0 ==== 
 * signature: int __stdcall FUN_10005bf0(int param_1, char * param_2, int param_3)
 * body: 10005bf0-10005c18
 */

int FUN_10005bf0(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_100079d0((char *)(*(int *)(param_1 + 4) + 0x18),param_3,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


