
/* ==== FUN_0043e513 @ 0043e513 ==== 
 * signature: uint __stdcall FUN_0043e513(ushort param_1, uint * param_2)
 * body: 0043e513-0043e55e
 */

uint FUN_0043e513(ushort param_1,uint *param_2)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  
  if (param_1 < *(ushort *)(DAT_00532760 + 4)) {
    puVar1 = (ushort *)((uint)param_1 * 0x124 + 6 + DAT_00532760);
    iVar2 = (uint)param_1 * 0x20 + 0x926 + DAT_00532760;
    cVar3 = FUN_0043c42a((int)puVar1);
    if (cVar3 == '\0') {
      uVar4 = FUN_0043e55f(puVar1,iVar2,param_2);
      return uVar4;
    }
  }
  return 0;
}


