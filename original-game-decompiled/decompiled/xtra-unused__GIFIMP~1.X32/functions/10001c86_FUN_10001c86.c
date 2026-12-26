
/* ==== FUN_10001c86 @ 10001c86 ==== 
 * signature: int * __cdecl FUN_10001c86(int * param_1, undefined4 * param_2)
 * body: 10001c86-10001d6f
 */

int * __cdecl FUN_10001c86(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_c;
  int *local_8;
  
  *param_2 = 0;
  iVar1 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1000d370,&DAT_1000d360,&local_8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_8 + 0x10))(local_8,0);
    if (((iVar1 == 0) &&
        (iVar1 = (**(code **)(*local_8 + 0x60))(local_8,0x1000,&local_c), iVar1 == 0)) &&
       (local_c != (int *)0x0)) {
      iVar1 = (**(code **)(*local_8 + 0x24))(local_8);
      if (iVar1 != 0) {
        (**(code **)(*local_8 + 0x2c))(local_8);
        iVar1 = (**(code **)(*local_8 + 0x24))(local_8);
        if (iVar1 != 0) {
          (**(code **)(*local_8 + 8))(local_8);
          (**(code **)(*local_c + 8))(local_c);
          return (int *)0x0;
        }
      }
      iVar1 = (**(code **)(*local_c + 0xc))(local_c,1,2);
      if (iVar1 == 0) {
        *param_2 = local_8;
        return local_c;
      }
      (**(code **)(*local_c + 8))(local_c);
      (**(code **)(*local_8 + 8))(local_8);
    }
    else {
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return (int *)0x0;
}


