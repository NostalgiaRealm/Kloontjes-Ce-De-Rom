
/* ==== FUN_1198_05ae @ 1198:05ae ==== 
 * signature: int __stdcall16far FUN_1198_05ae(char param_1, undefined2 * param_2)
 * body: 1198:05ae-1198:069a
 */

int __stdcall16far FUN_1198_05ae(char param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int unaff_SS;
  int local_22e;
  char local_22c [530];
  int local_1a;
  undefined1 local_17;
  long *local_16;
  int local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  long local_a;
  long local_6;
  
  local_a = 0;
  local_10 = 0;
  if (param_2 == (undefined2 *)0x0) {
    return 0;
  }
  local_6 = FUN_1068_03d0(param_2);
  local_1a = 0;
  FUN_1010_03d6(&local_12,unaff_SS,param_2);
  uVar1 = *param_2;
  local_c = ((undefined2 *)param_2)[1];
  iVar2 = local_10;
  local_e = uVar1;
  do {
    if (local_6 <= local_a) break;
    FUN_1120_0bea(0x21c,(int *)CONCAT22(unaff_SS,&local_22e));
    local_17 = 1;
    local_a = FUN_15e0_d04c(&local_22e,unaff_SS,local_6,local_a,CONCAT22(local_c,uVar1));
    if (local_16 != (long *)0x0) {
      FUN_1570_0000((byte *)s_we_have_data_1620_a990);
      FUN_1058_0774(local_16);
    }
    iVar2 = iVar2 + 1;
  } while (local_1a == 0);
  FUN_1010_0404();
  if ((local_1a != 0) && (param_1 != '\0')) {
    FUN_10b8_0768((char *)CONCAT22(unaff_SS,local_22c),(long)iVar2);
  }
  return local_1a;
}


