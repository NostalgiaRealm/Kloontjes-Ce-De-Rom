
/* ==== FUN_13d8_02e2 @ 13d8:02e2 ==== 
 * signature: undefined2 __stdcall16far FUN_13d8_02e2(undefined2 param_1, undefined4 * param_2, int param_3, undefined4 param_4)
 * body: 13d8:02e2-13d8:030c;13d8:030e-13d8:0326;13d8:0328-13d8:03d3
 */

undefined2 __stdcall16far
FUN_13d8_02e2(undefined2 param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar2 = param_3;
  *(undefined2 *)0x4656 = 0;
  if ((param_3 == 2) && (*(long *)*param_2 == 4)) {
LAB_13d8_0307:
    uVar3 = 2;
  }
  else {
    uVar6 = (undefined1)unaff_SS;
    uVar7 = (undefined1)((uint)unaff_SS >> 8);
    if (param_4._2_2_ == 0) {
      puVar5 = &local_a;
      uVar3 = FUN_1498_0000(DAT_1628_2592);
      puVar4 = FUN_15c8_04d6(uVar3,puVar5,CONCAT11(uVar7,uVar6));
      local_6 = *puVar4;
      iVar1 = *(int *)((int)(undefined4 *)puVar4 + 2);
      if (iVar1 == 0) goto LAB_13d8_0307;
      FUN_13a8_06a4((int)local_6,iVar1,*(undefined4 *)0x4660);
      FUN_15c8_0000((int)local_6,(uint)((ulong)local_6 >> 0x10));
    }
    else {
      local_6 = param_4;
      FUN_1170_00b4(0xf,param_4);
    }
    FUN_15d0_948c(4);
    if (iVar2 == 1) {
      FUN_15c0_e150();
    }
    else {
      FUN_13e0_0808(0,(long *)0x0,0,(undefined4 *)param_2,
                    CONCAT22(0x14,(int)((ulong)param_2 >> 0x10)),local_6,(char)iVar2);
    }
    FUN_15d0_948c(0);
    param_2 = (undefined4 *)0x0;
    uVar3 = FUN_13d8_0000();
  }
  if (param_2 != (undefined4 *)0x0) {
    FUN_15d0_964e((long *)&param_2,unaff_SS);
  }
  return uVar3;
}


