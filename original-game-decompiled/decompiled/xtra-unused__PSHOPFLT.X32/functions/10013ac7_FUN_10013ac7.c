
/* ==== FUN_10013ac7 @ 10013ac7 ==== 
 * signature: undefined4 __cdecl FUN_10013ac7(int param_1, char * param_2, short param_3)
 * body: 10013ac7-10013b3f
 */

undefined4 __cdecl FUN_10013ac7(int param_1,char *param_2,short param_3)

{
  char cVar1;
  short local_c;
  short local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    if (param_2[1] != '\0') {
      cVar1 = FUN_1001368a(param_1,param_2);
      if (cVar1 != '\0') {
        local_8 = local_8 + 1;
      }
    }
    param_2 = param_2 + 0x34;
  }
  return CONCAT22(local_c >> 0xf,local_8);
}


