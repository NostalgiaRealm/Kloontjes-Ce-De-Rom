
/* ==== FUN_15f0_3aae @ 15f0:3aae ==== 
 * signature: undefined __stdcall16far FUN_15f0_3aae(undefined4 * param_1, uint param_2)
 * body: 15f0:3aae-15f0:3b3d
 */

void __stdcall16far FUN_15f0_3aae(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_10;
  int iStack_e;
  uint local_8;
  uint *local_6;
  
  if (*(long *)0xbcd6 != 0) {
    local_6 = FUN_15e8_b068((uint *)CONCAT22(unaff_SS,&local_8),'\0',param_2,
                            (int *)*(undefined4 *)0xbcd6);
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 != (uint *)0x0) {
      lVar2 = *(long *)local_6;
      puVar3 = *(undefined4 **)((uint *)local_6 + 2);
      if (puVar3 == param_1) {
        local_6[0] = 0;
        local_6[1] = 0;
        puVar1 = (uint *)local_6 + 2;
        puVar1[0] = 0;
        puVar1[1] = 0;
        if (lVar2 == -6) {
          FUN_15f0_39d8(puVar3);
          return;
        }
        local_10 = (int)lVar2;
        if ((local_10 == 6) && (iStack_e = (int)((ulong)lVar2 >> 0x10), iStack_e == 0)) {
          FUN_10c8_0060((undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10));
        }
      }
    }
  }
  return;
}


