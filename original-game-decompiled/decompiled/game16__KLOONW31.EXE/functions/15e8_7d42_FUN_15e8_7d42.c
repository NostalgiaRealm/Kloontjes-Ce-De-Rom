
/* ==== FUN_15e8_7d42 @ 15e8:7d42 ==== 
 * signature: undefined __stdcall16far FUN_15e8_7d42(char param_1, char param_2)
 * body: 15e8:7d42-15e8:7d68;15e8:7d6a-15e8:7ddb
 */

void __stdcall16far FUN_15e8_7d42(char param_1,char param_2)

{
  undefined2 uVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long local_a;
  long *local_6;
  
  if (param_2 == '\0') {
    local_6._0_2_ = (long *)0xffff;
  }
  else {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_a));
    if ((local_a != 8) || ((long)local_6 < 0x2b)) {
      FUN_15e8_97c4(2);
      FUN_1058_078a(local_a,local_6);
      return;
    }
  }
  FUN_15e8_6678((uint)(long *)local_6);
  if (param_2 != '\0') {
    uVar2 = FUN_15e8_6040('\0',*(uint *)0xbc5e,(int *)(int *)*(undefined4 *)0xbc7c,
                          (int)((ulong)*(undefined4 *)0xbc7c >> 0x10));
    uVar1 = DAT_1628_1d60;
    *(uint *)0xbc5e = uVar2;
    FUN_11d0_002c(*(undefined4 *)0xbc2a);
    *(undefined2 *)0xbc74 = *(undefined2 *)((int)*(undefined4 *)0xbc2a + 0x16);
  }
  FUN_15e8_7c54(param_1);
  return;
}


