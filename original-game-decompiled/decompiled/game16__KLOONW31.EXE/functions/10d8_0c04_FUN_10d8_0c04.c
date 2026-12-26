
/* ==== FUN_10d8_0c04 @ 10d8:0c04 ==== 
 * signature: uint __stdcall16far FUN_10d8_0c04(undefined4 * param_1, int param_2, long param_3, long param_4, long * param_5)
 * body: 10d8:0c04-10d8:0da9
 */

uint __stdcall16far
FUN_10d8_0c04(undefined4 *param_1,int param_2,long param_3,long param_4,long *param_5)

{
  ulong *puVar1;
  ulong *puVar2;
  byte extraout_AH;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  byte *pbVar8;
  int local_1e [11];
  int local_8;
  int local_6;
  undefined2 local_4;
  
  puVar1 = (ulong *)FUN_10c0_0000(*param_5);
  if ((char)puVar1 != '\0') {
    puVar5 = (ulong *)FUN_15f8_a600((long *)param_5,(int)((ulong)param_5 >> 0x10));
    local_8 = (int)((ulong)puVar5 >> 0x10);
    puVar2 = (ulong *)puVar5;
    puVar1 = puVar2;
    if (puVar5 != (ulong *)0x0) {
      puVar5 = (ulong *)FUN_1090_053a(puVar2,local_8);
      local_4 = (undefined2)((ulong)puVar5 >> 0x10);
      puVar1 = (ulong *)puVar5;
      if ((puVar5 != (ulong *)0x0) && (1 < *(int *)*puVar5)) {
        FUN_10a8_16c8(local_1e,unaff_SS,puVar2,local_8);
        FUN_1018_00f6(0,25000,(int *)*puVar2);
        FUN_1018_00f6(0,25000,(int *)CONCAT22((int)(*puVar2 >> 0x10),(int *)((int)*puVar2 + 8)));
        uVar4 = (undefined2)(*puVar2 >> 0x10);
        iVar3 = (int)*puVar2;
        uVar6 = FUN_1018_03ac(*(undefined4 *)(iVar3 + 0x3e));
        *(undefined2 *)(iVar3 + 0x3c) = (int)uVar6;
        FUN_15d0_ac4a((ulong *)CONCAT22(local_8,puVar2),param_3,param_4);
        FUN_15d0_ac0a((ulong *)CONCAT22(local_8,puVar2));
        if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
          FUN_1010_03d6((int *)0x0,0,(undefined2 *)CONCAT22(param_2,param_1));
          FUN_10a0_1988();
          pbVar8 = (byte *)*param_1;
          uVar6 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
          FUN_1378_145c(puVar2,local_8,
                        CONCAT22((int)((ulong)uVar6 >> 0x10) - (uint)((int)uVar6 == 0),
                                 (int)uVar6 + -1),pbVar8);
          FUN_10a0_1988();
          FUN_1010_0404();
        }
        FUN_1018_00f6(0,-25000,(int *)*puVar2);
        FUN_1018_00f6(0,-25000,(int *)CONCAT22((int)(*puVar2 >> 0x10),(int *)((int)*puVar2 + 8)));
        FUN_10a8_1672(local_1e,unaff_SS,puVar2,local_8);
        uVar7 = FUN_10d8_0382(1,'\x01',*param_5);
        uVar4 = (undefined2)(uVar7 >> 0x10);
        local_6 = FUN_1010_01b6(*param_5);
        local_4 = uVar4;
        if (*(char *)(local_6 + 0x1b) == '\x01') {
          FUN_1610_5930((int)param_4,local_6,uVar4);
        }
        FUN_1220_0596(0x2005,*param_5);
        FUN_15d0_8fba((uint)*param_5,(int)((ulong)*param_5 >> 0x10));
        return (uint)CONCAT31((uint3)extraout_AH,1);
      }
    }
  }
  return (uint)puVar1 & 0xff00;
}


