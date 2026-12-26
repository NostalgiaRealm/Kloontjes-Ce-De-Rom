
/* ==== FUN_00467648 @ 00467648 ==== 
 * signature: undefined __stdcall FUN_00467648(uint * param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 00467648-00467723
 */

void FUN_00467648(uint *param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  uint *puVar1;
  short local_88 [62];
  uint local_c;
  undefined4 local_8;
  
  _memset(param_2,0,0x12);
  _memset(local_88,0,0x7a);
  if (param_1 == (uint *)0x0) {
    DAT_0052e600 = -0x6c;
  }
  else {
    local_c = *(uint *)(*param_1 + 6);
    local_8 = *(undefined4 *)(*param_1 + 10);
    FUN_004671f3(param_2,&local_c,param_3,param_4,local_88,'\x01');
    if (DAT_0052e600 == 0) {
      puVar1 = FUN_004be055(param_2);
      FUN_00467ea8();
      FUN_00467de2((uint *)*param_1,puVar1,&local_c,&local_c,(param_5 == '\0') - 1 & 0xffff0040,
                   (uint *)0x0);
      FUN_00467eab();
      FUN_004be07f();
      goto LAB_00467705;
    }
  }
  FUN_004be082(param_2);
LAB_00467705:
  FUN_004672b4(local_88);
  if (param_1 != (uint *)0x0) {
    FUN_0042a1da(param_1);
  }
  return;
}


