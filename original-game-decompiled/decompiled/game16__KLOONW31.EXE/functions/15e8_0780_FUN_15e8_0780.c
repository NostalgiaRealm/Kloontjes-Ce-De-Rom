
/* ==== FUN_15e8_0780 @ 15e8:0780 ==== 
 * signature: undefined __stdcall16far FUN_15e8_0780(char param_1, int * param_2, long * param_3, int * param_4)
 * body: 15e8:0780-15e8:08a2
 */

void __stdcall16far FUN_15e8_0780(char param_1,int *param_2,long *param_3,int *param_4)

{
  undefined4 uVar1;
  uint *unaff_SS;
  ulong *puVar2;
  undefined4 local_da [26];
  undefined2 *local_72;
  undefined2 local_6e [16];
  undefined2 local_4e;
  uint *local_4c;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_1e [4];
  undefined4 local_16;
  undefined4 uStack_12;
  undefined4 local_e;
  undefined4 *local_a;
  
  local_a = local_da;
  local_16 = *(undefined4 *)(*param_4 + 2);
  uStack_12 = *(undefined4 *)(*param_4 + 6);
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_e));
  FUN_10f0_0cc4(local_da,unaff_SS);
  FUN_15d0_a35c((undefined2 *)CONCAT22(unaff_SS,local_1e));
  FUN_1018_05fe(local_1e,unaff_SS);
  FUN_1368_0876(local_6e,unaff_SS);
  local_4e = 0x728;
  local_4c = (uint *)&UINT_1628_15e8;
  if (param_1 != '\0') {
    local_42 = 0x4be;
    local_40 = 0x1418;
  }
  _local_72 = (undefined2 *)CONCAT22(unaff_SS,local_6e);
  DAT_1628_2688 = 0;
  DAT_1628_268c = 0;
  FUN_15e8_060c((int *)CONCAT22(unaff_SS,&local_16),param_4);
  FUN_1250_00f0((int)local_da,unaff_SS);
  FUN_1608_6fbe((int)local_e,(uint *)((ulong)local_e >> 0x10));
  if ((DAT_1628_2688 == 0) && (DAT_1628_268c == 0)) {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    DAT_1628_268c = *(int *)((int)uVar1 + 0x20);
    if ((1 < DAT_1628_268c) && (DAT_1628_268c < 9)) {
      puVar2 = FUN_1608_4686(DAT_1628_268c);
      FUN_15e8_06e8(DAT_1628_268c,(long *)puVar2);
    }
  }
  *param_3 = DAT_1628_2688;
  *param_2 = DAT_1628_268c;
  return;
}


