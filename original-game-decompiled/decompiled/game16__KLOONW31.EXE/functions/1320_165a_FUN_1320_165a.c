
/* ==== FUN_1320_165a @ 1320:165a ==== 
 * signature: undefined4 __stdcall16far FUN_1320_165a(byte param_1, undefined4 * param_2)
 * body: 1320:165a-1320:1736
 */

undefined4 __stdcall16far FUN_1320_165a(byte param_1,undefined4 *param_2)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  ulong uVar4;
  byte *pbVar5;
  int iVar6;
  ulong *puVar7;
  int local_12;
  undefined2 uStack_10;
  int local_6;
  
  local_12 = 0;
  uStack_10 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  puVar3 = (undefined2 *)*param_2;
  uVar2 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  pbVar5 = (byte *)((undefined2 *)puVar3 + 7);
  pbVar5 = pbVar5 + *pbVar5 + 1;
  local_6 = 1;
  if (*pbVar5 != 0) {
    puVar7 = (ulong *)0x149a;
    do {
      bVar1 = pbVar5[*pbVar5 + 2];
      pbVar5 = pbVar5 + *pbVar5 + 2 + 3;
      if (((((ulong *)((int)(uint *)&UINT_1628_1514 + 1) < puVar7) ||
           ((uVar4 = *(ulong *)((undefined2 *)puVar3 + 5), (uVar4 & *(ulong *)0x1496) != 0 &&
            ((uVar4 & *puVar7) != 0)))) && (bVar1 != 0)) &&
         (iVar6 = FUN_1320_03f6(param_1,bVar1), iVar6 != 0)) {
        uStack_10 = *puVar3;
        local_12 = local_6;
        break;
      }
      puVar7 = puVar7 + 1;
      local_6 = local_6 + 1;
    } while (*pbVar5 != 0);
  }
  return CONCAT22(uStack_10,local_12);
}


