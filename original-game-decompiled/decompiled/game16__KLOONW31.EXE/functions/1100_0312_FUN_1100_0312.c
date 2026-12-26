
/* ==== FUN_1100_0312 @ 1100:0312 ==== 
 * signature: undefined2 __stdcall16far FUN_1100_0312(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1100:0312-1100:03e5
 */

undefined2 __stdcall16far
FUN_1100_0312(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined2 uVar5;
  uint *puVar4;
  int local_4;
  
  local_4 = 0;
  uVar5 = 0xffff;
  GLOBALCOMPACT();
  DAT_1628_252c._0_2_ = 0x146;
  DAT_1628_252c._2_2_ = (uint *)&UINT_1628_1628;
  FUN_1008_1022((uint *)&DAT_1628_1c12,0x1620,0x100);
  if (param_4 == 0) {
    iVar1 = FUN_15c0_965a(0x1000,0,param_5);
    if (iVar1 != 0) {
      puVar4 = (uint *)CONCAT22(uVar5,(uint *)&UINT_1628_1620);
      iVar1 = CATCH((uint *)&UINT_1628_15c0,0x1c00);
      if (iVar1 == 0) {
        iVar1 = FUN_15c0_9d38(param_1,param_5);
        if (iVar1 != 0) {
          local_4 = FUN_1100_03e6();
        }
      }
      puVar2 = (uint *)&UINT_1628_15c0;
      FUN_15c0_9de4((uint)(local_4 != 0));
      if (DAT_1628_2bf6 != 0) {
        puVar2 = (uint *)0x1778;
        DESTROYWINDOW((uint *)&UINT_1628_15c0,DAT_1628_2bf6,puVar4);
      }
      puVar3 = puVar2;
      if ((DAT_1628_0142 & 1) != 0) {
        puVar3 = (uint *)0x1778;
        UNREGISTERCLASS(puVar2,param_5,(undefined2 *)&DAT_1628_1e12);
      }
      UNREGISTERCLASS(puVar3,param_5,(undefined2 *)&DAT_1628_1e24);
      UNREGISTERCLASS(0x1778,param_5,0x1e35);
      UNREGISTERCLASS(0x1778,param_5,(undefined8 *)&DAT_1628_1e44);
    }
  }
  return 0;
}


