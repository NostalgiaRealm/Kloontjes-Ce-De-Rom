
/* ==== FUN_10011057 @ 10011057 ==== 
 * signature: undefined __cdecl FUN_10011057(int * param_1, int param_2, uint param_3)
 * body: 10011057-100111bd
 */

void __cdecl FUN_10011057(int *param_1,int param_2,uint param_3)

{
  byte local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  uint local_8;
  
  local_9 = 0;
  local_a = 0;
  local_b = 0;
  local_c = 0;
  if ((*(byte *)(param_1 + 0x16) & 1) == 0) {
    FUN_100054e0(param_1,s_Missing_IHDR_before_sBIT_1002fb40);
  }
  else if ((*(byte *)(param_1 + 0x16) & 2) != 0) {
    FUN_10005519((int)param_1,s_Out_of_place_sBIT_chunk_1002fb5c);
  }
  if (*(char *)((int)param_1 + 0xe1) == '\x03') {
    local_8 = 3;
  }
  else {
    local_8 = (uint)*(byte *)((int)param_1 + 0xe5);
  }
  if (param_3 == local_8) {
    FUN_100109ac(param_1,&local_c,param_3);
    if ((*(byte *)((int)param_1 + 0xe1) & 2) == 0) {
      *(byte *)((int)param_1 + 0x137) = local_c;
      *(undefined1 *)(param_1 + 0x4e) = local_b;
    }
    else {
      *(byte *)(param_1 + 0x4d) = local_c;
      *(undefined1 *)((int)param_1 + 0x135) = local_b;
      *(undefined1 *)((int)param_1 + 0x136) = local_a;
      *(undefined1 *)(param_1 + 0x4e) = local_9;
    }
    FUN_1001a2f0((int)param_1,param_2,param_1 + 0x4d);
  }
  else {
    FUN_10005519((int)param_1,s_Incorrect_sBIT_chunk_length_1002fb74);
    FUN_100109df(param_1,param_3);
  }
  return;
}


