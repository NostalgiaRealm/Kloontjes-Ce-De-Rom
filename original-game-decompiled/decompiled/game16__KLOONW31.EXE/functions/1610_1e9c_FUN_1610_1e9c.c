
/* ==== FUN_1610_1e9c @ 1610:1e9c ==== 
 * signature: undefined2 __stdcall16far FUN_1610_1e9c(undefined2 param_1, int param_2, int * param_3)
 * body: 1610:1e9c-1610:1f3e;1610:1f40-1610:1faa;1610:1fac-1610:1fba
 */

undefined2 __stdcall16far FUN_1610_1e9c(undefined2 param_1,int param_2,int *param_3)

{
  long lVar1;
  char cVar2;
  undefined1 extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  long lVar6;
  long *plVar7;
  char local_13;
  long local_6;
  
  local_13 = '\0';
  lVar1 = *(long *)0x45e8;
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar5 = *(undefined2 *)((int)DAT_1628_2592 + 0x7c8);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = param_1;
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  cVar2 = *(char *)((int)DAT_1628_2592 + 0x7dd);
  *(undefined1 *)((int)DAT_1628_2592 + 0x7dd) = 0;
  FUN_11a0_03ee((undefined4 *)param_3);
  local_6 = 1;
  lVar6 = FUN_1500_008a((undefined4 *)param_3);
  if ((-1 < lVar6) && (((int)((ulong)lVar6 >> 0x10) != 0 || ((int)lVar6 != 0)))) {
    do {
      plVar7 = FUN_15f8_9bca(local_6,param_3);
      if ((int)((ulong)plVar7 >> 0x10) != 0 || (long *)plVar7 != (long *)0x0) {
        *(undefined1 *)((int)DAT_1628_2592 + 0x7e4) = 0;
        uVar4 = FUN_15f8_971c(param_2,plVar7);
        if (((char)uVar4 == '\0') && (local_13 == '\0')) {
          local_13 = '\0';
        }
        else {
          local_13 = '\x01';
        }
        FUN_11a0_040c(plVar7);
        uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
        if (((*(char *)((int)DAT_1628_2592 + 0x7e4) != '\0') ||
            (*(char *)((int)DAT_1628_2592 + 0x7dd) != '\0')) || (*(long *)0x45e8 != lVar1)) break;
      }
      local_6 = local_6 + 1;
    } while (local_6 <= lVar6);
  }
  FUN_11a0_040c((undefined4 *)param_3);
  *(undefined2 *)((int)DAT_1628_2592 + 0x7c8) = uVar5;
  uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar3 = (int)DAT_1628_2592;
  if ((*(char *)(iVar3 + 0x7dd) == '\0') && (cVar2 == '\0')) {
    *(undefined1 *)(iVar3 + 0x7dd) = 0;
  }
  else {
    *(undefined1 *)(iVar3 + 0x7dd) = 1;
  }
  return CONCAT11(extraout_AH,local_13);
}


