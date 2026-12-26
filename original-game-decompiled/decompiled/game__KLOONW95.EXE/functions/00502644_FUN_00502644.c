
/* ==== FUN_00502644 @ 00502644 ==== 
 * signature: int __stdcall FUN_00502644(int param_1, int * param_2, undefined4 param_3)
 * body: 00502644-0050271f
 */

int FUN_00502644(int param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  CHAR local_50 [64];
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  iVar2 = (**(code **)*puVar1)(puVar1,&DAT_005236a8,&local_c);
  if (iVar2 == 0) {
    (**(code **)(*local_c + 8))(local_c);
  }
  else {
    FUN_00504740(s_callback_isn_t_ready_yet__0052b39c);
  }
  iVar2 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_005243a8,&DAT_00524198,&local_8);
  if (iVar2 == 0) {
    iVar2 = LoadStringA(DAT_005373f8,0xc1d,local_50,0x40);
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,9,local_50,0,&DAT_00528714);
      if (iVar2 == 0) {
        local_10 = 1000;
        iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_10,0,s_Speed_0052870c);
        if (iVar2 == 0) {
          iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_00524158,0x10,s_Formats_00528704);
        }
      }
    }
  }
  return iVar2;
}


