
/* ==== FUN_15e8_7a18 @ 15e8:7a18 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7a18(int param_1, char param_2, uint param_3)
 * body: 15e8:7a18-15e8:7a70;15e8:7a72-15e8:7aa6;15e8:7aa8-15e8:7abd
 */

void __stdcall16far FUN_15e8_7a18(int param_1,char param_2,uint param_3)

{
  uint uVar1;
  undefined2 unaff_SS;
  uint local_c;
  uint uStack_a;
  char local_7;
  undefined2 local_6;
  uint local_4;
  
  local_4 = FUN_15e8_65ac(param_3);
  if (((int)local_4 < 0) && (param_1 == 0)) {
    local_6 = 1;
  }
  else {
    local_6 = 0;
  }
  uVar1 = FUN_15e8_7866(param_1,param_2,(char)local_6);
  local_7 = (char)uVar1;
  if (*(int *)0xbc28 == 0) {
    if (((int)local_4 < 0) || (uVar1 = local_4, param_3 == 0x1f7)) {
      if (local_7 == '\0') {
        uVar1 = FUN_1158_0d48(param_3);
      }
      else {
        FUN_15e8_6e78(0,(uint *)CONCAT22(unaff_SS,&local_c),(uint *)CONCAT22(unaff_SS,&uStack_a),
                      param_3,'\x01');
        if (uStack_a == 2) {
          _local_c = CONCAT22(1,local_c);
        }
        FUN_15e8_999a((int)_local_c,(int)((ulong)_local_c >> 0x10));
        uVar1 = uStack_a;
      }
    }
    FUN_15e8_9928(uVar1);
  }
  return;
}


