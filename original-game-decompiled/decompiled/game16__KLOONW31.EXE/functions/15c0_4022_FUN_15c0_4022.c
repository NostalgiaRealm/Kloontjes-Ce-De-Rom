
/* ==== FUN_15c0_4022 @ 15c0:4022 ==== 
 * signature: undefined __stdcall16far FUN_15c0_4022(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:4022-15c0:41a5
 */

void __stdcall16far FUN_15c0_4022(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined4 local_12;
  
  uVar3 = DAT_1628_1bd2;
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar5 = (int)*param_1;
  puVar2 = (undefined2 *)*(undefined4 *)(iVar5 + 0x18);
  iVar5 = *(int *)(iVar5 + 0x1a);
  puVar4 = (undefined2 *)puVar2;
  if ((puVar4 != (undefined2 *)0xffff) || (iVar5 != -1)) {
    if (iVar5 != 0 || puVar4 != (undefined2 *)0x0) {
      local_12 = (int *)CONCAT22(DAT_1628_1bd2,(int *)0x465c);
      puVar1 = (undefined4 *)*(int *)0x465c;
      uVar6 = *(undefined2 *)0x465e;
      FUN_1010_03d6((int *)0x0,0,puVar2);
      uVar8 = FUN_1170_0030(*(undefined4 *)*(undefined4 *)((int)*param_1 + 0x18));
      uVar7 = (undefined2)((ulong)*param_1 >> 0x10);
      iVar5 = (int)*param_1;
      puVar4 = (undefined2 *)*(int *)(iVar5 + 0x1c);
      iVar5 = *(int *)(iVar5 + 0x1e);
      if (iVar5 != 0 || puVar4 != (undefined2 *)0x0) {
        *local_12 = (int)puVar4;
        *(int *)0x465e = iVar5;
        FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(iVar5,puVar4));
        *(undefined4 *)0x4660 = **(undefined4 **)local_12;
      }
      FUN_1168_0990(0,(undefined4 *)(uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      if (*(char *)((int)*param_1 + 0x48) != '\0') {
        FUN_15d8_b4b8((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),
                                       (uint *)DAT_1628_2592 + 0x402),0xc);
      }
      FUN_1258_00de((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
      if (*(long *)((int)*param_1 + 0x1c) != 0) {
        FUN_1010_0404();
        *local_12 = (int)puVar1;
        *(undefined2 *)0x465e = uVar6;
        *(undefined4 *)0x4660 = *puVar1;
      }
      FUN_1170_0030(uVar8);
      FUN_1010_0404();
      FUN_1058_0774((long *)*(undefined4 *)((int)*param_1 + 0x18));
      *(undefined4 *)((int)*param_1 + 0x18) = 0;
      *(undefined1 *)((int)*param_1 + 0x49) = 0;
    }
    FUN_11a8_0352((undefined4 *)*(undefined4 *)((int)*param_1 + 0x1c));
    *(undefined4 *)((int)*param_1 + 0x1c) = 0;
  }
  return;
}


