
/* ==== FUN_1078_0000 @ 1078:0000 ==== 
 * signature: undefined __stdcall16far FUN_1078_0000(int param_1, undefined4 * param_2)
 * body: 1078:0000-1078:00bb
 */

void __stdcall16far FUN_1078_0000(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
                    /* Segment:    16
                       Offset:     000efa80
                       Length:     07d1
                       Min Alloc:  07d2
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  FUN_1068_03e0(param_2);
  if ((*(long *)((int)(undefined4 *)param_2 + 0x551a) != 0) && (1 < param_1)) {
    FUN_1608_f45a(param_1 + -1,(int *)*(undefined4 *)((int)(undefined4 *)param_2 + 0x551a),param_2);
  }
  if (*(int *)((int)(undefined4 *)param_2 + 0x5f1a) < param_1 + -1) {
    do {
      FUN_1078_0714(param_2);
    } while (*(int *)((int)(undefined4 *)param_2 + 0x5f1a) < param_1 + -1);
  }
  puVar4 = (undefined4 *)param_2 + 6;
  puVar5 = (undefined4 *)param_2 + 0x3ea;
  puVar6 = puVar5;
  for (iVar3 = 0x2f4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  puVar4 = (undefined4 *)param_2 + 0x7ce;
  for (iVar3 = 0x3e4; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(byte *)((int)(undefined4 *)param_2 + 0x2ee5) =
       *(byte *)((int)(undefined4 *)param_2 + 0x2ee5) & 0x3b;
  if (0 < param_1) {
    FUN_1030_008e(0,param_2);
  }
  return;
}


