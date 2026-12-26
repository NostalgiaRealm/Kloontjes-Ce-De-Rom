
/* ==== FUN_004043f4 @ 004043f4 ==== 
 * signature: undefined __stdcall FUN_004043f4(int * param_1)
 * body: 004043f4-0040446a
 */

void FUN_004043f4(int *param_1)

{
  char cVar1;
  undefined1 local_38 [36];
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  cVar1 = FUN_004038cf((int)local_38,param_1[3],param_1);
  if (cVar1 == '\0') {
    param_1[7] = 0;
  }
  else {
    FUN_00432996('\0',DAT_0052e60a,(uint *)(DAT_0052e60a + 0x512e),(uint *)(DAT_0052e60a + 0x513e),
                 &local_14);
    if ((((local_14 == 0) && (local_10 == 0)) && (local_c == 0)) && (local_8 == 0)) {
      param_1[7] = 0;
    }
    else {
      param_1[7] = 1;
    }
    FUN_00403825((int)local_38);
  }
  return;
}


