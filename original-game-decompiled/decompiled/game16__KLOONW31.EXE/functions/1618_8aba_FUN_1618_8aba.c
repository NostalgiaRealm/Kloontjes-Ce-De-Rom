
/* ==== FUN_1618_8aba @ 1618:8aba ==== 
 * signature: undefined __cdecl16far FUN_1618_8aba(void)
 * body: 1618:8aba-1618:8b86
 */

void __cdecl16far FUN_1618_8aba(void)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined4 local_14;
  
  uVar5 = DAT_1628_2046;
  plVar1 = (long *)*(int *)0xbd54;
  iVar2 = *(int *)0xbd56;
  local_14 = (long *)CONCAT22(iVar2,plVar1);
  uVar3 = *(undefined2 *)0xbcc4;
  *(undefined2 *)0xbd58 = *(undefined2 *)0xbcc2;
  *(undefined2 *)0xbd5a = uVar3;
  FUN_1058_0000();
  FUN_1058_0000();
  uVar5 = DAT_1628_2046;
  uVar3 = *(undefined2 *)0xbcc4;
  *(undefined2 *)0xbd54 = *(undefined2 *)0xbcc2;
  *(undefined2 *)0xbd56 = uVar3;
  FUN_1058_0000();
  if ((plVar1 != (long *)0x0) || (iVar2 != 0)) {
    puVar4 = (undefined2 *)((int)*(undefined4 *)*local_14 + 0x20);
    (*(code *)*puVar4)();
    FUN_1058_078a(6,(long *)CONCAT22(iVar2,plVar1));
  }
  return;
}


