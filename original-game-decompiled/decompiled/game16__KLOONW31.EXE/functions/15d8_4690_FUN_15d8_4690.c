
/* ==== FUN_15d8_4690 @ 15d8:4690 ==== 
 * signature: uint * __stdcall16far FUN_15d8_4690(undefined2 param_1, undefined2 param_2)
 * body: 15d8:4690-15d8:47e3
 */

/* WARNING: Removing unreachable block (ram,0x15d84754) */

uint * __stdcall16far FUN_15d8_4690(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  int in_DX;
  int iVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  undefined4 local_e;
  long local_a;
  
  iVar2 = FUN_15d8_2dd8(CONCAT22(param_2,param_1));
  if (iVar2 == 3) {
    FUN_1008_70dc();
    FUN_1008_7032();
    if ((-1 < in_DX) && (iVar2 = FUN_1008_70e6(), in_DX != 0 || iVar2 != 0)) {
      FUN_1008_70b4();
      puVar4 = FUN_1078_039c(0);
      FUN_1008_70be();
      lVar5 = FUN_1018_03ac(puVar4);
      puVar6 = (uint *)0x0;
      if (1 < lVar5) {
        puVar6 = *(uint **)puVar4;
        uVar1 = *puVar6;
        iVar2 = (int)uVar1 >> 0xf;
        local_a = (long)(int)uVar1;
        local_e = (uint *)CONCAT22((int)((ulong)puVar6 >> 0x10),(uint *)puVar6 + 1);
        iVar3 = (int)((ulong)lVar5 >> 0x10) - (uint)((uint)lVar5 < 2);
        puVar6 = (uint *)0x0;
        if ((iVar2 <= iVar3) &&
           (((iVar2 < iVar3 || (puVar6 = (uint *)0x0, uVar1 <= (uint)lVar5 - 2)) &&
            (puVar6 = FUN_1068_05e8(1,CONCAT22(iVar2 + (uint)(0xfffe < uVar1),uVar1 + 1)),
            puVar6 != (uint *)0x0)))) {
          FUN_1120_0a98(local_a,*(undefined2 **)puVar6,local_e);
          *(undefined1 *)((int)*(undefined4 *)puVar6 + uVar1) = 0;
        }
      }
      if (puVar4 != (uint *)0x0) {
        FUN_1080_0d48((long *)(uint *)puVar4,(int)((ulong)puVar4 >> 0x10));
      }
      return puVar6;
    }
  }
  return (uint *)0x0;
}


