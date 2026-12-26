
/* ==== FUN_1248_09bc @ 1248:09bc ==== 
 * signature: ulong __stdcall16far FUN_1248_09bc(undefined2 param_1, undefined4 param_2, int param_3, int param_4, undefined4 param_5)
 * body: 1248:09bc-1248:09dc;1248:09de-1248:0a72;1248:0a74-1248:0b6d
 */

ulong __stdcall16far
FUN_1248_09bc(undefined2 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 *puVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined1 local_36 [32];
  undefined4 local_16;
  undefined2 local_12 [2];
  undefined4 local_e;
  int local_a;
  ulong local_8;
  int local_4;
  
  if ((DAT_1628_1156 != 0) && (DAT_1628_014a == 0)) {
    if (param_3 == 0x14) {
      uVar2 = 1;
    }
    else {
      if (param_3 != 0xf) goto LAB_1248_09e1;
      BEGINPAINT(unaff_CS,local_36,unaff_SS,param_4);
      ENDPAINT(0x1778,local_36,unaff_SS);
      uVar2 = 0;
    }
    return (ulong)uVar2;
  }
LAB_1248_09e1:
  local_e = (ulong *)0x0;
  local_a = 0;
  puVar5 = (undefined2 *)0x1778;
  uVar6 = GETPARENT();
  uVar4 = (undefined2)((ulong)uVar6 >> 0x10);
  local_4 = (int)uVar6;
  if (local_4 != 0) {
    puVar5 = (undefined2 *)&DAT_1628_1220;
    iVar1 = FUN_1220_0328((undefined2 *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_12),local_4);
    if (iVar1 != 0) {
      if (param_3 == 0x85) {
        local_e = FUN_1248_08d2();
        if ((int)((ulong)local_e >> 0x10) != 0 || (ulong *)local_e != (ulong *)0x0) {
          local_a = 1;
        }
      }
      else if (param_3 == 0xf) {
        DAT_1628_1100 = DAT_1628_1100 + 1;
        if (DAT_1628_1100 == 1) {
          uVar4 = DAT_1628_10fc._2_2_;
          puVar3 = (ulong *)DAT_1628_10fc;
        }
        else {
          puVar3 = (ulong *)FUN_1060_0590();
        }
        local_e = (ulong *)CONCAT22(uVar4,puVar3);
        FUN_10f0_0236((ulong *)CONCAT22(uVar4,puVar3));
        puVar5 = (undefined2 *)0x1778;
        iVar1 = GETUPDATERGN(0x10f0,0,*(undefined2 *)((int)*local_e + 10));
        if ((iVar1 == 1) || (iVar1 == 0)) {
          local_a = 0;
        }
        else {
          local_a = 1;
          puVar5 = (undefined2 *)0x10f0;
          FUN_10f0_038a(local_e);
        }
      }
    }
  }
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  local_8 = CALLWINDOWPROC(puVar5,param_1,param_2,param_3,param_4,(int)param_5);
  if (local_e != (ulong *)0x0) {
    if (local_a != 0) {
      FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_16));
      FUN_1608_6fbe(local_12[0],local_12[1]);
      FUN_10f0_0470(local_e,DAT_1628_0f7e);
      uVar6 = *(undefined4 *)*(undefined4 *)(local_12[0] + 0x82);
      if ((*(byte *)((int)uVar6 + 0x14) & 8) != 0) {
        uVar2 = GETDLGCTRLID(0x10f0,param_4,local_4,uVar4);
        FUN_1300_0b02(local_e,uVar2 & 0xff,param_4);
      }
      FUN_1278_1722(local_e);
      FUN_1608_6fbe((int)local_16,(uint *)((ulong)local_16 >> 0x10));
    }
    if ((param_3 == 0x85) || (DAT_1628_1100 = DAT_1628_1100 + -1, local_e != DAT_1628_10fc)) {
      FUN_1060_081e(local_e);
    }
  }
  return local_8;
}


