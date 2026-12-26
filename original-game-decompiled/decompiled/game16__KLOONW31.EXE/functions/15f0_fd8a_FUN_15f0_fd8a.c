
/* ==== FUN_15f0_fd8a @ 15f0:fd8a ==== 
 * signature: int __stdcall16far FUN_15f0_fd8a(char param_1, ulong * param_2, byte * param_3)
 * body: 15f0:fd8a-15f0:fdf0;15f0:fdf2-15f0:fe00;15f0:fe02-15f0:fe3e;15f0:fe40-15f0:fe73
 */

int __stdcall16far FUN_15f0_fd8a(char param_1,ulong *param_2,byte *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined2 uVar5;
  uint *puVar6;
  int local_4;
  
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  *param_2 = 0;
  local_4 = *(int *)0xbcc2;
  if (local_4 == 0) {
    if (param_1 == '\0') {
      FUN_14f0_013c();
    }
  }
  else {
    pbVar4 = (byte *)param_3;
    uVar5 = (undefined2)((ulong)param_3 >> 0x10);
    if (local_4 == 1) {
      piVar2 = (int *)*(undefined4 *)0xbcb2;
      iVar1 = ((int *)piVar2)[1];
      puVar3 = (undefined4 *)(*(int *)0xbcba - (8 - *piVar2));
      *(undefined4 *)param_3 = *puVar3;
      *(undefined4 *)(pbVar4 + 4) = puVar3[1];
    }
    else {
      piVar2 = (int *)*(undefined4 *)0xbcb2;
      iVar1 = ((int *)piVar2)[1];
      puVar3 = (undefined4 *)(*(int *)0xbcba - (local_4 * 8 - *piVar2));
      *(undefined4 *)param_3 = *puVar3;
      *(undefined4 *)(pbVar4 + 4) = puVar3[1];
      FUN_11c0_0bd4(param_2,1,2);
    }
    if (*(int *)0xbd42 == 0) {
      FUN_1068_033c(pbVar4,uVar5);
      if (*param_2 != 0) {
        puVar6 = FUN_1098_0000(1,(undefined4 *)*param_2);
        *(uint **)param_2 = (uint *)puVar6;
        *(undefined2 *)((int)(ulong *)param_2 + 2) = (int)((ulong)puVar6 >> 0x10);
      }
    }
    else {
      local_4 = -1;
    }
  }
  return local_4;
}


