
/* ==== FUN_15c0_7f8e @ 15c0:7f8e ==== 
 * signature: uint __stdcall16far FUN_15c0_7f8e(undefined4 * param_1)
 * body: 15c0:7f8e-15c0:7fdc;15c0:7fde-15c0:8074;15c0:8076-15c0:80ae;15c0:80b0-15c0:80b8;15c0:80ba-15c0:80c0
 */

uint __stdcall16far FUN_15c0_7f8e(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  ulong uVar6;
  int iStack_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  iVar1 = *(int *)(puVar4 + 3);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      uVar6 = FUN_1608_0aa0((uint *)(uint *)*param_1,(int)((ulong)*param_1 >> 0x10));
      *(undefined2 *)(puVar4 + 3) = 2;
      lVar3 = puVar4[1] - uVar6;
      iStack_8 = (int)((ulong)lVar3 >> 0x10);
      if (lVar3 < 1) {
        *(undefined2 *)(puVar4 + 3) = 4;
        puVar4[2] = puVar4[2] - lVar3;
        puVar4[1] = uVar6;
      }
      else {
        if ((*(char *)(puVar4 + 4) != '\0') && (0 < (long)puVar4[2])) {
          if ((*(int *)((int)puVar4 + 10) < iStack_8) ||
             ((*(int *)((int)puVar4 + 10) <= iStack_8 && (*(uint *)(puVar4 + 2) <= (uint)lVar3)))) {
            puVar4[1] = puVar4[1] - puVar4[2];
            puVar4[2] = 0;
          }
          else {
            *(undefined2 *)(puVar4 + 3) = 4;
            puVar4[2] = puVar4[2] - lVar3;
            puVar4[1] = uVar6;
          }
        }
        uVar2 = FUN_1608_0a54(puVar4[1] - uVar6,(undefined2 *)(undefined2 *)*param_1,
                              (int)((ulong)*param_1 >> 0x10));
        uVar6 = (ulong)uVar2;
      }
    }
    else if (iVar1 == 2) {
      uVar2 = FUN_1608_0a20((uint *)(uint *)*param_1,(int)((ulong)*param_1 >> 0x10));
      uVar6 = (ulong)uVar2;
      if ((char)uVar2 != '\0') {
        *(undefined2 *)(puVar4 + 3) = 4;
      }
    }
    else {
      uVar6 = (ulong)(iVar1 - 3U);
      if (iVar1 - 3U == 0) goto LAB_15c0_7fd6;
      uVar6 = (ulong)(iVar1 - 4U);
      if (iVar1 - 4U == 0) {
        *(undefined2 *)(puVar4 + 3) = 3;
        uVar6 = 0;
        goto LAB_15c0_7fd6;
      }
    }
    uVar2 = (uint)uVar6;
    if (*(int *)(puVar4 + 3) == 4) {
      FUN_1608_0a8e((undefined4 *)*param_1);
      uVar2 = FUN_1030_03ac(*(uint *)((int)puVar4 + 0xe),(uint)puVar4[1],
                            (uint)((ulong)puVar4[1] >> 0x10));
      uVar6 = (ulong)uVar2;
LAB_15c0_7fd6:
      return (uint)CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  return uVar2 & 0xff00;
}


