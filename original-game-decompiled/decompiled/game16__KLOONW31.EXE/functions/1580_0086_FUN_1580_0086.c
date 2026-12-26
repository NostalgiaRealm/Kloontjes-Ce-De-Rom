
/* ==== FUN_1580_0086 @ 1580:0086 ==== 
 * signature: uint __cdecl16far FUN_1580_0086(undefined4 param_1, int * param_2, uint param_3)
 * body: 1580:0086-1580:00f2;1580:00f4-1580:00ff
 */

uint __cdecl16far FUN_1580_0086(undefined4 param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  undefined2 uVar3;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)*(int *)((int)param_1 + 0x14);
  local_4 = *(uint *)((int)param_1 + 0x16);
  piVar2 = piVar1;
  if (local_4 != 0 || piVar1 != (int *)0x0) {
    do {
      if ((local_4 <= param_3) && ((local_4 < param_3 || (piVar2 <= param_2)))) {
        if ((param_3 < local_4) ||
           ((param_3 <= local_4 && (param_2 < (int *)(piVar2[2] + (int)piVar2))))) {
          return CONCAT11((char)((uint)(piVar2[2] + (int)piVar2) >> 8),1);
        }
      }
      piVar1 = (int *)*piVar2;
      local_4 = piVar2[1];
      piVar2 = piVar1;
    } while (local_4 != 0 || piVar1 != (int *)0x0);
  }
  return (uint)piVar1 & 0xff00;
}


