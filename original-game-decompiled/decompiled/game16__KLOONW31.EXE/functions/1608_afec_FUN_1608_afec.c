
/* ==== FUN_1608_afec @ 1608:afec ==== 
 * signature: undefined4 __stdcall16far FUN_1608_afec(undefined4 param_1)
 * body: 1608:afec-1608:b013
 */

undefined4 __stdcall16far FUN_1608_afec(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = 0;
  uVar2 = 0;
  if ((*(int *)(iVar3 + 0x18) != 0) || (*(int *)(iVar3 + 0x1a) != 0)) {
    uVar2 = *(undefined2 *)(iVar3 + 0x18);
    uVar1 = *(undefined2 *)(iVar3 + 0x1a);
  }
  return CONCAT22(uVar1,uVar2);
}


