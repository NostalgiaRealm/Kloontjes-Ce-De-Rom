
/* ==== FUN_10010116 @ 10010116 ==== 
 * signature: undefined __cdecl FUN_10010116(int param_1)
 * body: 10010116-100101a0
 */

void __cdecl FUN_10010116(int param_1)

{
  uint uVar1;
  undefined2 local_8;
  
  if (*(char *)(param_1 + 0x5d) == '\x01') {
    uVar1 = FUN_1000e89c(param_1);
    if ((uVar1 & 0xff) == 1) {
      local_8 = 5;
    }
    else {
      local_8 = 2;
    }
  }
  else {
    uVar1 = FUN_1000e89c(param_1);
    if ((uVar1 & 0xff) == 1) {
      local_8 = 4;
    }
    else {
      local_8 = 1;
    }
  }
  *(undefined2 *)(param_1 + 0xd8) = local_8;
  return;
}


