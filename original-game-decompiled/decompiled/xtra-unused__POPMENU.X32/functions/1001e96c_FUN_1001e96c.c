
/* ==== FUN_1001e96c @ 1001e96c ==== 
 * signature: undefined4 __cdecl FUN_1001e96c(int * param_1, int * param_2, undefined4 param_3)
 * body: 1001e96c-1001ea1a
 */

undefined4 __cdecl FUN_1001e96c(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_10c [256];
  undefined4 local_c;
  uint local_8;
  
  local_c = 0;
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_3,&local_8);
  if (iVar1 == 0) {
    local_8 = local_8 & 0xffff;
    (**(code **)(*param_2 + 0x34))(param_2,local_8,&local_c);
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0x44))(param_1,param_3,local_10c,0x100);
    if (iVar1 == 0) {
      (**(code **)(*param_2 + 0x30))(param_2,local_10c,&local_8);
      (**(code **)(*param_2 + 0x34))(param_2,local_8,&local_c);
    }
  }
  return local_c;
}


