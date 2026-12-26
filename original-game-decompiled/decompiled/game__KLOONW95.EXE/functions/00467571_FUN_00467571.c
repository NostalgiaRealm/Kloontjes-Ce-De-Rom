
/* ==== FUN_00467571 @ 00467571 ==== 
 * signature: undefined __stdcall FUN_00467571(undefined4 * param_1, undefined4 * param_2, uint * param_3, short param_4, int * param_5, char param_6)
 * body: 00467571-00467647
 */

void FUN_00467571(undefined4 *param_1,undefined4 *param_2,uint *param_3,short param_4,int *param_5,
                 char param_6)

{
  uint *puVar1;
  uint *puVar2;
  short local_88 [62];
  uint local_c;
  uint local_8;
  
  _memset(param_2,0,0x12);
  _memset(local_88,0,0x7a);
  if (param_3 == (uint *)0x0) {
    local_8 = *(uint *)((int)param_1 + 0xe);
    local_c = *(uint *)((int)param_1 + 10);
  }
  else {
    local_c = *param_3;
    local_8 = param_3[1];
  }
  FUN_004671f3(param_2,&local_c,param_4,param_5,local_88,'\x01');
  if (DAT_0052e600 == 0) {
    puVar1 = FUN_004be055(param_2);
    puVar2 = FUN_004be055(param_1);
    FUN_00467de2(puVar2,puVar1,(uint *)((int)param_1 + 10),&local_c,
                 (param_6 == '\0') - 1 & 0xffff0040,(uint *)0x0);
    FUN_004be07f();
    FUN_004be07f();
  }
  else {
    FUN_004be082(param_2);
  }
  FUN_004672b4(local_88);
  return;
}


