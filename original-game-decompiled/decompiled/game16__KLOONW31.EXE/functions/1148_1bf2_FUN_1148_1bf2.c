
/* ==== FUN_1148_1bf2 @ 1148:1bf2 ==== 
 * signature: undefined __stdcall16far FUN_1148_1bf2(long param_1, undefined1 * param_2)
 * body: 1148:1bf2-1148:1c53
 */

void __stdcall16far FUN_1148_1bf2(long param_1,undefined1 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_6;
  
  local_6 = param_2;
  uVar2 = param_1 / 4;
  uVar1 = uVar2 >> 0x10;
  if ((-1 < (long)uVar2) &&
     ((0xffff < (long)uVar2 || (iVar4 = (int)uVar2, uVar2 = uVar2 & 0xffff, iVar4 != 0)))) {
    iVar4 = (int)uVar2;
    iVar3 = (int)uVar1 + -1 + (uint)(iVar4 != 0);
    do {
      do {
        puVar5 = (undefined1 *)local_6;
        iVar6 = (int)((ulong)local_6 >> 0x10);
        FUN_1148_190e(puVar5,iVar6);
        local_6 = (undefined1 *)
                  CONCAT22(iVar6 + (-(uint)((undefined1 *)0xfffb < puVar5) & 0xd4),puVar5 + 4);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}


