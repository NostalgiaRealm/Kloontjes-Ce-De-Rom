
/* ==== FUN_1528_0ad2 @ 1528:0ad2 ==== 
 * signature: undefined __stdcall16far FUN_1528_0ad2(undefined2 * param_1)
 * body: 1528:0ad2-1528:0afa;1528:0afc-1528:0b0a
 */

void __stdcall16far FUN_1528_0ad2(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = ((undefined2 *)param_1)[1];
  iVar3 = iVar1;
  iVar2 = FUN_1010_0052(CONCAT22(iVar1,*param_1));
  if (iVar1 == 0) {
    return;
  }
  FUN_1048_0238((uint *)CONCAT22(iVar3,(uint *)(iVar2 + 0x1e)));
  return;
}


