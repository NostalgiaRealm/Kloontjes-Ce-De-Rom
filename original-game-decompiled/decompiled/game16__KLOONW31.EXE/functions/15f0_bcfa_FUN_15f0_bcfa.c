
/* ==== FUN_15f0_bcfa @ 15f0:bcfa ==== 
 * signature: int __stdcall16far FUN_15f0_bcfa(undefined4 param_1)
 * body: 15f0:bcfa-15f0:bd9a
 */

int __stdcall16far FUN_15f0_bcfa(undefined4 param_1)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 local_1c;
  uint local_18 [2];
  long local_14;
  uint local_10 [2];
  undefined4 local_c;
  int local_8;
  long *local_6;
  
  local_c = param_1;
  local_10[0] = 1;
  local_10[1] = 0;
  local_18[0] = 1;
  local_18[1] = 0;
  local_1c = (undefined4 *)CONCAT22(DAT_1628_1db0,(undefined4 *)0xbdaa);
  if (*(long *)0xbdaa != 0) {
    local_8 = *(int *)((int)*(undefined4 *)*(undefined4 *)0xbdaa + 8);
    iVar5 = 0;
    if (0 < local_8) {
      iVar4 = 0;
      do {
        puVar1 = (undefined4 *)*local_1c;
        uVar3 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
        plVar2 = (long *)((int)*puVar1 + iVar4 + 0x14);
        local_6 = (long *)CONCAT22((int)((ulong)*puVar1 >> 0x10),plVar2);
        if (*plVar2 != 0) {
          local_14 = *plVar2;
          uVar3 = FUN_11d8_08a4(0,0,(uint *)CONCAT22(unaff_SS,local_18),
                                (uint *)CONCAT22(unaff_SS,local_10));
          if ((char)uVar3 != '\0') {
            return iVar5;
          }
        }
        iVar4 = iVar4 + 0x10;
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_8);
    }
  }
  return -1;
}


