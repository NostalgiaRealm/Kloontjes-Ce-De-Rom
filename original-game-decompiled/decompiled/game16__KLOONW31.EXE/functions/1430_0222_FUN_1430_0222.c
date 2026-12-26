
/* ==== FUN_1430_0222 @ 1430:0222 ==== 
 * signature: undefined2 __stdcall16far FUN_1430_0222(undefined4 * param_1)
 * body: 1430:0222-1430:02b8
 */

undefined2 __stdcall16far FUN_1430_0222(undefined4 *param_1)

{
  uint *puVar1;
  undefined2 in_DX;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar3 = 0;
  if (*(char *)((int)puVar2 + 0x5f2b) == '\0') {
    if (puVar2[2] == 0) {
      puVar1 = FUN_1610_ba02();
    }
    else {
      puVar5 = FUN_1098_0000(3,(undefined4 *)puVar2[2]);
      in_DX = (undefined2)((ulong)puVar5 >> 0x10);
      puVar1 = (uint *)puVar5;
    }
    *(uint **)(puVar2 + 3) = puVar1;
    *(undefined2 *)((int)puVar2 + 0xe) = in_DX;
    if (puVar2[3] == 0) {
      uVar3 = 1;
    }
    else {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)puVar2[3]);
      FUN_14b8_0000((int *)puVar2[3]);
      FUN_1010_0404();
      FUN_1610_bca3((int *)(int *)puVar2[3],(int)((ulong)puVar2[3] >> 0x10));
      puVar2[4] = *param_1;
      *(undefined1 *)((int)puVar2 + 0x5f2b) = 1;
    }
  }
  return uVar3;
}


