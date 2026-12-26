
/* ==== FUN_1000ebfe @ 1000ebfe ==== 
 * signature: undefined2 __cdecl FUN_1000ebfe(int param_1)
 * body: 1000ebfe-1000ec43;1000ec49-1000ec90
 */

undefined2 __cdecl FUN_1000ebfe(int param_1)

{
  short sVar1;
  undefined2 local_8;
  
  sVar1 = *(short *)(param_1 + 0xe);
  if (sVar1 == 1) {
    local_8 = 2;
  }
  else if (sVar1 == 4) {
    local_8 = 0x10;
  }
  else if (sVar1 == 8) {
    local_8 = 0x100;
  }
  else {
    local_8 = 0;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    local_8 = (undefined2)*(undefined4 *)(param_1 + 0x20);
  }
  return local_8;
}


