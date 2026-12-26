
/* ==== FUN_15e8_9be8 @ 15e8:9be8 ==== 
 * signature: undefined __stdcall16far FUN_15e8_9be8(long param_1)
 * body: 15e8:9be8-15e8:9c63
 */

void __stdcall16far FUN_15e8_9be8(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined2 uVar7;
  undefined1 local_6;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbc88 >> 0x10);
  iVar6 = (int)*(undefined4 *)*(undefined4 *)0xbc88;
  lVar1 = *(long *)(iVar6 + 8);
  if (param_1 != 0) {
    do {
      iVar2 = (int)param_1 + iVar6;
      lVar5 = lVar1 - param_1;
      iVar3 = CONCAT11(*(char *)(iVar2 + 1),*(undefined1 *)(iVar2 + 2));
      iVar4 = (int)*(char *)(iVar2 + 1) >> 7;
      param_1 = CONCAT22(iVar4,iVar3);
      *(undefined1 *)(iVar2 + 1) = (char)((ulong)lVar5 >> 8);
      local_6 = (undefined1)lVar5;
      *(undefined1 *)(iVar2 + 2) = local_6;
    } while (iVar4 != 0 || iVar3 != 0);
  }
  return;
}


