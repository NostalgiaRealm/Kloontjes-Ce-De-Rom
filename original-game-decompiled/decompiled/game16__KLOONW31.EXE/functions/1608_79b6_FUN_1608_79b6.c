
/* ==== FUN_1608_79b6 @ 1608:79b6 ==== 
 * signature: int __stdcall16far FUN_1608_79b6(long param_1, long param_2, undefined4 * param_3)
 * body: 1608:79b6-1608:79fa;1608:79fe-1608:7a34;1608:7a36-1608:7a83
 */

/* WARNING: Removing unreachable block (ram,0x16087a3e) */

int __stdcall16far FUN_1608_79b6(long param_1,long param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  puVar3 = (undefined4 *)param_3;
  iVar4 = 0;
  if (*(char *)((int)puVar3 + 0x5f2b) == '\0') {
    if (param_1 == 0) {
      iVar1 = *(int *)((int)puVar3 + 0x5f1a);
      if (param_2 < iVar1) {
        FUN_1078_0000((int)param_2,param_3);
      }
      else {
        while ((iVar1 < param_2 && (uVar2 = FUN_1030_0044((int)puVar3,uVar5), (char)uVar2 == '\0')))
        {
          FUN_1030_008e(0,param_3);
          iVar1 = *(int *)((int)puVar3 + 0x5f1a);
        }
      }
      if (*(int *)((int)puVar3 + 0x5f1a) != param_2) {
        iVar4 = 2;
      }
    }
    else {
      FUN_1068_03e0(param_3);
      iVar4 = FUN_1430_0a14((int)param_2,puVar3,uVar5);
    }
  }
  else {
    do {
      if (param_2 <= *(int *)((int)puVar3 + 0x5f1a)) {
        return 0;
      }
      FUN_1430_0802((int)puVar3,uVar5);
      FUN_1030_008e(0,param_3);
    } while (*(char *)((int)puVar3 + 0x5f2d) == '\0');
    iVar4 = 1;
  }
  return iVar4;
}


