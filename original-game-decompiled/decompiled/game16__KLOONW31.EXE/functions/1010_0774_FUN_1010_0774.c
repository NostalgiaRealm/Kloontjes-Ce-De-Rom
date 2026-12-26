
/* ==== FUN_1010_0774 @ 1010:0774 ==== 
 * signature: undefined __stdcall16far FUN_1010_0774(ulong * param_1)
 * body: 1010:0774-1010:0814
 */

void __stdcall16far FUN_1010_0774(ulong *param_1)

{
  int extraout_DX;
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar3;
  ulong *local_a;
  undefined2 local_6;
  int local_4;
  
  if (((DAT_1628_2a99 & 0x40) == 0) && (DAT_1628_2bf3 < 2)) {
    uVar2 = (undefined2)(*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    if ((*(int *)(iVar1 + 10) != 0) &&
       ((*(int *)(iVar1 + 10) != DAT_1628_0f98 && (*(int *)(iVar1 + 10) != DAT_1628_0f9a)))) {
      if (DAT_1628_0f44 == 0) {
        puVar3 = (uint *)&UINT_1628_1628;
        local_6 = LOADLIBRARY(unaff_CS,0xf46);
        FREELIBRARY(0x1778,local_6,puVar3);
        unaff_CS = 0x1778;
        GLOBALLOCK(0x1778,local_6);
        DAT_1628_0f44 = extraout_DX;
      }
      local_4 = LOCALSIZE(unaff_CS,*(undefined2 *)((int)*param_1 + 10),(uint *)&UINT_1628_1628);
      if (0x400 < local_4) {
        FUN_1578_036a((int *)CONCAT22(unaff_SS,&local_a),(int *)param_1);
        FUN_1138_04ca(param_1,local_a);
        FUN_1060_081e(local_a);
      }
    }
  }
  return;
}


