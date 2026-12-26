
/* ==== FUN_1450_13aa @ 1450:13aa ==== 
 * signature: undefined4 __stdcall16far FUN_1450_13aa(undefined4 param_1)
 * body: 1450:13aa-1450:143a;1450:143c-1450:1463
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 __stdcall16far FUN_1450_13aa(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 local_6;
  
  uVar5 = DAT_1628_1c96;
  local_6 = 0;
  cVar1 = *(char *)((int)param_1 + 0x37);
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      DAT_1628_2592 = *(undefined4 *)((int)param_1 + 0x2a);
      uVar3 = *(undefined4 *)((int)param_1 + 0x2e);
      iVar2 = *(int *)((int)param_1 + 0x30);
      *(undefined4 *)0x7864 = uVar3;
      iVar6 = (int)uVar3;
      if (iVar2 != 0 || iVar6 != 0) {
        *(undefined4 *)0x7850 = *(undefined4 *)(iVar6 + 0x10);
        *(undefined4 *)0x7854 = *(undefined4 *)(iVar6 + 0x14);
      }
      uVar5 = DAT_1628_1c96;
      puVar4 = (undefined4 *)*(long *)((int)param_1 + 0x32);
      *(long *)0x465c = (long)puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        *(undefined4 *)0x4660 = 0;
      }
      else {
        *(undefined4 *)0x4660 = *puVar4;
      }
    }
    else if (cVar1 == '\x02') {
      FUN_15c0_39d6((undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x76),param_1);
    }
    else {
      local_6 = 0x80040014;
    }
  }
  return local_6;
}


