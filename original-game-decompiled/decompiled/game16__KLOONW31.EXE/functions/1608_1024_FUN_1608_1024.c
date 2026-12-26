
/* ==== FUN_1608_1024 @ 1608:1024 ==== 
 * signature: long __stdcall16far FUN_1608_1024(undefined2 param_1, undefined2 param_2)
 * body: 1608:1024-1608:1098
 */

long __stdcall16far FUN_1608_1024(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  uVar1 = DAT_1628_1dfe;
  *(undefined2 *)0xd036 = 0;
  *(undefined2 *)0xd034 = 0;
  *(undefined2 *)0xd030 = param_1;
  *(undefined2 *)0xd032 = param_2;
  uVar3 = FUN_1618_a446(CONCAT22(param_2,param_1));
  uVar1 = DAT_1628_1dfe;
  iVar2 = (int)((ulong)uVar3 >> 0x10);
  *(undefined2 *)0xd034 = (int)uVar3;
  *(int *)0xd036 = iVar2;
  if (iVar2 == 0 && *(int *)0xd034 == 0) {
    return -0x7ffbfffe;
  }
  lVar4 = FUN_1580_0a30(0xa232,(uint *)&UINT_1628_1610,0x9fcc,(uint *)&UINT_1628_1610,0xa034,
                        (uint *)&UINT_1628_1610,0xa0c8,(uint *)&UINT_1628_1610,0x9fb8,
                        (uint *)&UINT_1628_1610,*(undefined4 *)0xd030);
  return lVar4;
}


