
/* ==== FUN_100096c0 @ 100096c0 ==== 
 * signature: int __cdecl FUN_100096c0(undefined4 param_1, int param_2, LPCSTR param_3)
 * body: 100096c0-10009704
 */

int __cdecl FUN_100096c0(undefined4 param_1,int param_2,LPCSTR param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10007910((char *)0x0,param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_10007a50(param_3);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = 0;
  if (param_2 != 0) {
    iVar2 = FUN_10007d40(param_3,param_2);
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


