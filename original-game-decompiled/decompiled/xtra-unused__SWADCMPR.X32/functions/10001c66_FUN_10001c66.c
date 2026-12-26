
/* ==== FUN_10001c66 @ 10001c66 ==== 
 * signature: undefined __stdcall FUN_10001c66(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10001c66-10001da3
 */

void FUN_10001c66(undefined4 param_1,int *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_c;
  int *local_8;
  
  pcVar1 = *(code **)(*param_2 + 0x1c);
  iVar2 = (*pcVar1)(param_2,param_3,&DAT_100101e0,&DAT_10010190,&local_8);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x18))
                      (local_8,9,s_SWA_Decompression_Xtra_10011058,0,&DAT_10011070);
  }
  if (iVar2 == 0) {
    local_c = 0;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_c,0,s_Speed_10011050);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_10010200,0x10,s_Formats_10011048);
      goto LAB_10001ce4;
    }
LAB_10001d07:
    if (iVar2 != 0) goto LAB_10001d3c;
    iVar2 = (*pcVar1)(param_2,param_3,&DAT_100101e0,&DAT_100101d0,&local_8);
  }
  else {
LAB_10001ce4:
    if (iVar2 == 0) {
      local_c = 0x736e6420;
      iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_1001103c);
      goto LAB_10001d07;
    }
  }
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*local_8 + 0x18))
                      (local_8,9,s_SWA_Decompression_Xtra_10011058,0,&DAT_10011070);
  }
LAB_10001d3c:
  if (iVar2 == 0) {
    local_c = 0;
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,3,&local_c,0,s_Speed_10011050);
    if (iVar2 != 0) {
      return;
    }
    iVar2 = (**(code **)(*local_8 + 0x18))(local_8,8,&DAT_100101f0,0x10,s_Formats_10011048);
  }
  if (iVar2 == 0) {
    local_c = 0x736e6420;
    (**(code **)(*local_8 + 0x18))(local_8,8,&local_c,4,s_DirTypes_1001103c);
  }
  return;
}


