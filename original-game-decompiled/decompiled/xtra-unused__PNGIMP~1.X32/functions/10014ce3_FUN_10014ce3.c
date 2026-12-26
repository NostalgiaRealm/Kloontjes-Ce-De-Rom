
/* ==== FUN_10014ce3 @ 10014ce3 ==== 
 * signature: undefined __cdecl FUN_10014ce3(int * param_1, undefined2 * param_2)
 * body: 10014ce3-10014dd5
 */

void __cdecl FUN_10014ce3(int *param_1,undefined2 *param_2)

{
  byte local_c [2];
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  
  if ((((*(byte *)(param_2 + 1) < 0xd) && (*(char *)(param_2 + 1) != '\0')) &&
      (*(byte *)((int)param_2 + 3) < 0x20)) &&
     (((*(char *)((int)param_2 + 3) != '\0' && (*(byte *)(param_2 + 2) < 0x18)) &&
      (*(byte *)(param_2 + 3) < 0x3d)))) {
    FUN_100135e4(local_c,CONCAT22((short)((uint)param_2 >> 0x10),*param_2));
    local_a = *(undefined1 *)(param_2 + 1);
    local_9 = *(undefined1 *)((int)param_2 + 3);
    local_8 = *(undefined1 *)(param_2 + 2);
    local_7 = *(undefined1 *)((int)param_2 + 5);
    local_6 = *(undefined1 *)(param_2 + 3);
    FUN_10013674(param_1,(byte *)(s_IHDRIDATIENDPLTEgAMAsBITcHRMtRNS_1002f1ef + 0x39),local_c,7);
  }
  else {
    FUN_10005519((int)param_1,s_Invalid_time_specified_for_tIME_c_10030384);
  }
  return;
}


