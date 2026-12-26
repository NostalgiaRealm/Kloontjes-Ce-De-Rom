
/* ==== FUN_004a3fa7 @ 004a3fa7 ==== 
 * signature: bool __stdcall FUN_004a3fa7(uint param_1)
 * body: 004a3fa7-004a4075
 */

bool FUN_004a3fa7(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if (DAT_00534a78 != (int *)0x0) {
    if (DAT_00534a7c == -1) {
      DAT_00534a7c = 0;
    }
    while (iVar1 = FUN_0045e4bd(DAT_00534a78), DAT_00534a7c < iVar1) {
      uVar2 = FUN_0045e4a2(DAT_00534a78,DAT_00534a7c);
      if (uVar2 == 0) {
        if ((param_1 & 0x8000) == 0) {
          param_1 = param_1 | 2;
        }
        puVar3 = FUN_0045e530(DAT_00534a78,DAT_00534a7c,0);
        DAT_00534a7c = DAT_00534a7c + 1;
        DAT_005317df = '\x01' - ((param_1 & 0x10000) == 0);
        DAT_00531748 = '\x01' - ((param_1 & 0x4000) == 0);
        if (puVar3 != (uint *)0x0) {
          FUN_004a4a1b(&DAT_00532140,0,(int)puVar3,param_1 | 0x40000);
        }
        return DAT_0052e600 == 0;
      }
      DAT_00534a7c = DAT_00534a7c + 1;
    }
  }
  return false;
}


