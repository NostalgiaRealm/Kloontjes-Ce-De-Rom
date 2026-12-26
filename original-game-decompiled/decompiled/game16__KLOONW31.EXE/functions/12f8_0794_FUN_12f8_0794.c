
/* ==== FUN_12f8_0794 @ 12f8:0794 ==== 
 * signature: uint * __stdcall16far FUN_12f8_0794(int param_1, int * param_2, int param_3, long param_4, int param_5)
 * body: 12f8:0794-12f8:0800;12f8:0802-12f8:0863
 */

uint * __stdcall16far FUN_12f8_0794(int param_1,int *param_2,int param_3,long param_4,int param_5)

{
  int *piVar1;
  ulong *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  ulong *puVar7;
  uint *puVar8;
  int *local_8;
  
  uVar3 = DAT_1628_0b64;
  DAT_1628_0b64 = 0;
  puVar7 = FUN_10b0_082c(param_5,0x434e544c);
  iVar6 = (int)((ulong)puVar7 >> 0x10);
  puVar2 = (ulong *)puVar7;
  if (iVar6 != 0 || puVar2 != (ulong *)0x0) {
    uVar4 = FUN_1128_0000((int)puVar2,iVar6);
    FUN_1148_1c6c((int)puVar2,iVar6);
    piVar1 = *(int **)puVar7;
    iVar6 = *(int *)((int)puVar2 + 2);
    iVar5 = iVar6;
    local_8 = piVar1;
    if (param_3 != 0 || param_2 != (int *)0x0) {
      local_8 = param_2;
      iVar5 = param_3;
    }
    puVar8 = FUN_12f8_01d0(param_1,*(undefined4 *)(piVar1 + 9),piVar1[8],*(undefined4 *)(piVar1 + 6)
                           ,piVar1[4],(char)piVar1[5],(byte *)CONCAT22(iVar6,piVar1 + 0xb),
                           (int *)CONCAT22(iVar5,local_8),param_4,(uint *)0x0);
    FUN_1128_0050((byte)uVar4,(long)puVar7);
    FUN_10f8_0102(puVar7);
    DAT_1628_0b64 = uVar3;
    return puVar8;
  }
  DAT_1628_0b64 = uVar3;
  return (uint *)0x0;
}


