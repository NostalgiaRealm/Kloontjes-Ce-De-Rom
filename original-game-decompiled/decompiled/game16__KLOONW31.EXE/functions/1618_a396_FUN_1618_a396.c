
/* ==== FUN_1618_a396 @ 1618:a396 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_a396(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined4 * param_5, uint * param_6, undefined2 param_7)
 * body: 1618:a396-1618:a445
 */

undefined2 __cdecl16far
FUN_1618_a396(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined4 *param_5,uint *param_6,undefined2 param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined2 uVar8;
  long lVar9;
  undefined4 uVar10;
  
  uVar3 = param_6[4];
  uVar4 = param_6[5];
  lVar9 = FUN_1580_0000();
  if (lVar9 == 0) {
    return 0;
  }
  if (*(int *)(uVar3 + 0x32) != 0 || *(int *)(uVar3 + 0x30) != 0) {
    uVar5 = *param_6;
    uVar6 = param_6[1];
    puVar1 = param_6;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_6[1] = param_6[1] + (uint)(0xfffe < uVar2);
    puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 0x30) + 0x18);
    (*(code *)*puVar7)((uint *)&UINT_1628_1580,*(undefined2 *)(uVar3 + 0x30),
                       *(undefined2 *)(uVar3 + 0x32),uVar5,uVar6,param_6[2],param_6[3]);
  }
  puVar7 = (undefined2 *)((int)*param_5 + 0x44);
  uVar10 = (*(code *)*puVar7)((uint *)&UINT_1628_1580,param_5,param_1,param_2);
  puVar7 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(uVar3 + 0x14) + 0x4c);
  uVar8 = (*(code *)*puVar7)((uint *)&UINT_1628_1580,*(undefined2 *)(uVar3 + 0x14),
                             *(undefined2 *)(uVar3 + 0x16),uVar10);
  return uVar8;
}


