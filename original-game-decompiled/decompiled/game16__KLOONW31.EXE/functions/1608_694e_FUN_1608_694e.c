
/* ==== FUN_1608_694e @ 1608:694e ==== 
 * signature: uint __stdcall16far FUN_1608_694e(long * param_1, undefined2 param_2)
 * body: 1608:694e-1608:6984;1608:6986-1608:6a10;1608:6a12-1608:6a19
 */

uint __stdcall16far FUN_1608_694e(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  long *plVar3;
  undefined1 extraout_AH;
  long *plVar5;
  undefined4 uVar6;
  long lVar7;
  undefined2 *puVar8;
  undefined1 uVar4;
  
  plVar3 = (long *)0x0;
  if (DAT_1628_0d2e._2_2_ != 0 || (undefined4 *)DAT_1628_0d2e != (undefined4 *)0x0) {
    iVar1 = FUN_1608_6396(0,(long *)CONCAT22(param_2,param_1));
    if (iVar1 == 0) {
      plVar5 = FUN_11c0_095a(1,(long *)0x0,(undefined4 *)0x0,(long *)CONCAT22(param_2,param_1),
                             (undefined4 *)DAT_1628_0d2e,(int)((ulong)DAT_1628_0d2e >> 0x10));
      plVar3 = (long *)plVar5;
      if (plVar5 == (long *)0x0) goto LAB_1608_6a12;
      uVar6 = FUN_1010_03d6((int *)0x0,0,(undefined2 *)plVar5);
      lVar7 = FUN_1608_623c(0,0,uVar6);
      if (lVar7 == 4) {
        puVar8 = (undefined2 *)FUN_1608_623c(3,0,uVar6);
        FUN_1570_0000((byte *)s_extcast__x_1620_d480);
        if (puVar8 != (undefined2 *)0x0) {
          FUN_1198_055a((undefined2 *)puVar8,(int)((ulong)puVar8 >> 0x10));
        }
      }
      FUN_1010_0404();
      FUN_1608_6a1a(plVar3,(int)((ulong)plVar5 >> 0x10));
      uVar4 = extraout_AH;
    }
    else {
      uVar2 = FUN_1608_6a7e(0,0,(long *)CONCAT22(param_2,param_1));
      uVar4 = (undefined1)((uint)uVar2 >> 8);
    }
    return CONCAT11(uVar4,1);
  }
LAB_1608_6a12:
  return (uint)plVar3 & 0xff00;
}


