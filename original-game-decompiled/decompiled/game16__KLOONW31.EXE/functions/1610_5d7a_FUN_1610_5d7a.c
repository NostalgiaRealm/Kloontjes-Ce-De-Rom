
/* ==== FUN_1610_5d7a @ 1610:5d7a ==== 
 * signature: undefined __stdcall16far FUN_1610_5d7a(undefined4 param_1, undefined2 param_2, char * param_3)
 * body: 1610:5d7a-1610:5e49
 */

void __stdcall16far FUN_1610_5d7a(undefined4 param_1,undefined2 param_2,char *param_3)

{
  undefined2 uVar1;
  ulong *puVar2;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int local_1e;
  undefined2 uStack_1c;
  int local_1a;
  undefined2 uStack_18;
  uint local_16 [2];
  int local_12;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uVar1 = FUN_1610_5618((uint *)CONCAT22(unaff_SS,local_16),param_3);
  if ((char)uVar1 != '\0') {
    local_e = (int)*(undefined4 *)((char *)param_3 + 6);
    local_e = local_e + 0x10;
    uStack_c = (undefined2)((ulong)*(undefined4 *)((char *)param_3 + 6) >> 0x10);
    local_a = (int)*(undefined4 *)((char *)param_3 + 10);
    local_a = local_a + -0x10;
    uStack_8 = (undefined2)((ulong)*(undefined4 *)((char *)param_3 + 10) >> 0x10);
    uStack_1c = uStack_c;
    uStack_18 = uStack_8;
    local_1e = local_e;
    local_1a = local_a;
    FUN_1068_0158(-0x20,-0x20,(int *)CONCAT22(unaff_SS,&local_1e));
    _local_e = CONCAT22(uStack_c,local_e + ((int)param_1 - local_16[0]));
    _local_a = CONCAT22(uStack_8,local_a + ((int)param_1 - local_12) + 2);
    uVar1 = extraout_DX;
    puVar2 = (ulong *)FUN_1060_0590();
    local_6 = (ulong *)CONCAT22(uVar1,puVar2);
    FUN_1138_0600((undefined4 *)local_16,unaff_SS,(ulong *)CONCAT22(uVar1,puVar2));
    uVar3 = FUN_1380_016e((undefined *)0x0,2,(int *)CONCAT22(unaff_SS,&local_1e),
                          (int *)CONCAT22(unaff_SS,&local_e),param_1,local_6);
    if (((int)uVar3 != -0x8000) || ((int)((ulong)uVar3 >> 0x10) != -0x8000)) {
      FUN_1610_5cf6(*(uint *)((int)*local_6 + 2),param_3);
    }
    FUN_1060_081e(local_6);
  }
  return;
}


