
/* ==== FUN_1380_0438 @ 1380:0438 ==== 
 * signature: undefined2 __stdcall16far FUN_1380_0438(undefined4 param_1)
 * body: 1380:0438-1380:049c;1380:049e-1380:04ad
 */

undefined2 __stdcall16far FUN_1380_0438(undefined4 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_e [10];
  int local_4;
  
  local_4 = ((int *)DAT_1628_2a84)[1];
  iVar4 = *DAT_1628_2a84;
  if (local_4 != 0 || *DAT_1628_2a84 != 0) {
    do {
      if (*(char *)(iVar4 + 0x6e) == '\x01') {
        uVar2 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x82) + 0x10);
        GETWINDOWRECT();
        iVar3 = PTINRECT(0x1778,param_1,local_e);
        if (iVar3 != 0) {
          return uVar2;
        }
      }
      piVar1 = (int *)(iVar4 + 0x90);
      local_4 = *(int *)(iVar4 + 0x92);
      iVar4 = *piVar1;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return 0;
}


