
/* ==== FUN_1580_1168 @ 1580:1168 ==== 
 * signature: undefined2 __cdecl16far FUN_1580_1168(undefined2 param_1, undefined2 param_2)
 * body: 1580:1168-1580:118d
 */

undefined2 __cdecl16far FUN_1580_1168(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  uVar2 = 0x40;
  iVar1 = GLOBALALLOC(unaff_CS,param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = GLOBALLOCK(0x1778,iVar1,uVar2);
    return uVar2;
  }
  return 0;
}


