
/* ==== FUN_00496f24 @ 00496f24 ==== 
 * signature: undefined __stdcall FUN_00496f24(short param_1, int * param_2)
 * body: 00496f24-00496fc5
 */

void FUN_00496f24(short param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_00496a05(&param_1,'\0');
  if (cVar1 == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
  }
  else {
    iVar2 = param_1 * 8 + DAT_0052e60a;
    local_c = *(undefined4 *)(iVar2 + 0x1b48);
    local_8 = *(undefined4 *)(iVar2 + 0x1b4c);
    if (*(char *)(DAT_0052e60a + 0x5f30) != '\0') {
      FUN_004dd7d4((short *)&local_c,(short *)(DAT_0052e60a + 0x5116),
                   (short *)(DAT_0052e60a + 0x510e));
    }
    *param_2 = (int)(short)local_c;
    param_2[1] = (int)local_c._2_2_;
    param_2[2] = (int)(short)local_8;
    param_2[3] = (int)local_8._2_2_;
  }
  return;
}


