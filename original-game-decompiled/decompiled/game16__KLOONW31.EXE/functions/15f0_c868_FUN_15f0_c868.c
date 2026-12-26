
/* ==== FUN_15f0_c868 @ 15f0:c868 ==== 
 * signature: undefined __stdcall16far FUN_15f0_c868(undefined4 * param_1, undefined2 param_2)
 * body: 15f0:c868-15f0:c90d
 */

void __stdcall16far FUN_15f0_c868(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint *puVar2;
  byte *pbVar3;
  byte local_11a [262];
  undefined2 *local_14;
  int local_10;
  uint *local_e;
  uint *local_a;
  undefined2 uStack_8;
  int local_6;
  char local_3;
  
  FUN_1080_0e36((char *)local_11a,unaff_SS,(undefined2 *)param_1,param_2);
  puVar2 = FUN_1098_0000(1,(undefined4 *)CONCAT22(param_2,param_1));
  uStack_8 = (undefined2)((ulong)puVar2 >> 0x10);
  local_a = (uint *)puVar2;
  local_e = FUN_1098_0000(1,(undefined4 *)CONCAT22(param_2,param_1));
  uVar1 = FUN_15f8_de92((int *)CONCAT22(unaff_SS,&local_10),
                        (undefined2 **)CONCAT22(unaff_SS,&local_14),
                        (byte *)CONCAT22(unaff_SS,local_11a));
  local_3 = (char)uVar1;
  if (local_3 == '\0') {
    local_14 = (undefined2 *)0x0;
    local_10 = 3;
  }
  pbVar3 = (byte *)CONCAT22(unaff_SS,local_11a);
  local_6 = FUN_15f0_bd9c(1,1,(long)local_e,(long)CONCAT22(uStack_8,local_a),local_10,(long)local_14
                         );
  FUN_15f0_c1ca(local_6,pbVar3);
  if (local_3 != '\0') {
    FUN_15f8_de78(local_6,local_10,local_14);
  }
  return;
}


