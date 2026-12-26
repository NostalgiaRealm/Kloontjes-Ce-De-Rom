
/* ==== FUN_1178_05ce @ 1178:05ce ==== 
 * signature: undefined __stdcall16far FUN_1178_05ce(undefined2 * param_1, undefined2 * param_2)
 * body: 1178:05ce-1178:0626;1178:0628-1178:06bc
 */

void __stdcall16far FUN_1178_05ce(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = param_1;
  uVar2 = DAT_1620_fb32 - DAT_1628_2784;
  param_1 = (undefined2 *)
            CONCAT22(param_1._2_2_,(undefined2 *)((int)(undefined2 *)param_1 + DAT_1628_2784));
  if (DAT_1620_fb32 != 1) {
    iVar3 = (DAT_1628_2c28 - DAT_1620_fb32) - uVar2;
    uVar5 = DAT_1628_2c28;
    if (0 < iVar3) {
      uVar5 = DAT_1628_2c28 - iVar3;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - uVar4) {
      uVar4 = uVar2;
      if (uVar5 < uVar2) {
        uVar4 = uVar5;
      }
      FUN_1008_05b0(param_2,param_1,uVar4);
      param_2 = (undefined2 *)
                CONCAT22((int)((ulong)param_2 >> 0x10),
                         (undefined2 *)((int)(undefined2 *)param_2 + uVar4));
      uVar2 = *(uint *)0xfb32;
      param_1 = puVar1;
    }
    if (0 < iVar3) {
      FUN_1008_05b0(param_2,(undefined2 *)
                            CONCAT13((char)((ulong)param_2 >> 0x18),
                                     CONCAT12((char)((ulong)param_2 >> 0x10),
                                              (int)(undefined2 *)param_2 - *(int *)0xfb32)),iVar3);
    }
    return;
  }
  FUN_1008_08fc(param_2,*(undefined1 *)param_1,DAT_1628_2c28);
  return;
}


