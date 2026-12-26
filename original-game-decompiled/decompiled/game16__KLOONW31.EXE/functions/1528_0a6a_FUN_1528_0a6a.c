
/* ==== FUN_1528_0a6a @ 1528:0a6a ==== 
 * signature: undefined __stdcall16far FUN_1528_0a6a(undefined2 param_1, undefined2 param_2, long * param_3)
 * body: 1528:0a6a-1528:0ad1
 */

void __stdcall16far FUN_1528_0a6a(undefined2 param_1,undefined2 param_2,long *param_3)

{
  char cVar1;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 uStack_c;
  long local_a;
  int local_6;
  int iStack_4;
  
  local_a = *param_3;
  local_6 = FUN_1010_0052(local_a);
  if (in_DX != 0 || local_6 != 0) {
    iStack_4 = in_DX;
    cVar1 = FUN_1608_43da((int)*(char *)(local_6 + 0xe));
    if (cVar1 != '\0') {
      FUN_1048_02d2(&local_10,CONCAT22(param_1,unaff_SS));
      *(undefined4 *)(local_6 + 0x1e) = local_10;
      *(undefined2 *)(local_6 + 0x22) = uStack_c;
      FUN_1220_0596(4,local_a);
      FUN_15d0_8fba((uint)local_a,(int)((ulong)local_a >> 0x10));
    }
  }
  return;
}


