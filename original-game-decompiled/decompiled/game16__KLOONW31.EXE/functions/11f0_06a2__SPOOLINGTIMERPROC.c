
/* ==== _SPOOLINGTIMERPROC @ 11f0:06a2 ==== 
 * signature: undefined __stdcall16far _SPOOLINGTIMERPROC(void)
 * body: 11f0:06a2-11f0:0724
 */

void __stdcall16far _SPOOLINGTIMERPROC(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  if (DAT_1628_034e == 0) {
    DAT_1628_034e = 1;
    uVar2 = 0;
    uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
    iVar1 = (int)DAT_1628_25c2;
    if (*(int *)(iVar1 + 4) != 0) {
      local_4 = 0;
      do {
        iVar1 = iVar1 + local_4;
        if (*(int *)(iVar1 + 10) != 0) {
          if (*(int *)(iVar1 + 0x34) == 0) {
            FUN_15d8_039a(*(ulong *)(iVar1 + 0xca),CONCAT22(uVar3,iVar1 + 6));
          }
          else if (*(long *)(iVar1 + 0x72) != 0) {
            FUN_15d8_0000(1,CONCAT22(uVar3,iVar1 + 6));
          }
        }
        local_4 = local_4 + 0x114;
        uVar2 = uVar2 + 1;
        uVar3 = (undefined2)((ulong)DAT_1628_25c2 >> 0x10);
        iVar1 = (int)DAT_1628_25c2;
      } while (uVar2 < *(uint *)(iVar1 + 4));
    }
    DAT_1628_034e = 0;
  }
  return;
}


