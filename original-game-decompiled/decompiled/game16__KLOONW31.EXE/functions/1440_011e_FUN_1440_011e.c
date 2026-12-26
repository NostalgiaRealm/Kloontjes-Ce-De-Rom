
/* ==== FUN_1440_011e @ 1440:011e ==== 
 * signature: int __stdcall16far FUN_1440_011e(long * param_1, undefined2 param_2, int param_3, undefined2 param_4)
 * body: 1440:011e-1440:0148;1440:014a-1440:0228
 */

int __stdcall16far FUN_1440_011e(long *param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 local_16;
  uint local_12;
  int local_10;
  uint local_e;
  int local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined1 local_3;
  
  uVar1 = FUN_14b0_0000();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_1168_0000(1,200000);
    if ((char)uVar2 == '\0') {
      return -0x6c;
    }
    FUN_1130_0c16((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,
                  (undefined4 *)CONCAT22(unaff_SS,&local_e),(undefined4 *)0x0,0);
    iVar3 = FUN_15d0_c16a((undefined1 *)CONCAT22(unaff_SS,&local_3));
    if (iVar3 != 0) {
      return iVar3;
    }
    *(undefined4 *)(param_3 + 0x2a) = local_a;
    *(undefined2 *)(param_3 + 0x24) = local_6;
    local_16 = (int *)CONCAT22(param_4,(int *)(param_3 + 0x18));
    FUN_14b0_046e((int *)(param_3 + 0x18),param_4);
    FUN_1018_00f6(-*local_16,-*(int *)(param_3 + 0x1a),local_16);
    uVar2 = extraout_DX;
    puVar4 = FUN_15d8_3032((long *)CONCAT22(param_2,param_1));
    *(undefined2 *)(param_3 + 0x34) = puVar4;
    *(undefined2 *)(param_3 + 0x36) = uVar2;
    FUN_1130_0c16((undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0,
                  (undefined4 *)CONCAT22(unaff_SS,&local_12),(undefined4 *)0x0,0);
    iVar3 = (local_c - local_10) - (uint)(local_e < local_12);
    *(int *)(param_3 + 0x26) = local_e - local_12;
    *(int *)(param_3 + 0x28) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(param_3 + 0x26) = 0;
    }
  }
  return 0;
}


