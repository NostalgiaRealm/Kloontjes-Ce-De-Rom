
/* ==== FUN_0045dcd3 @ 0045dcd3 ==== 
 * signature: undefined __stdcall FUN_0045dcd3(char param_1, void * param_2, uint param_3)
 * body: 0045dcd3-0045dda0
 */

void FUN_0045dcd3(char param_1,void *param_2,uint param_3)

{
  short sVar1;
  size_t sVar2;
  uint *local_c;
  undefined1 local_6 [2];
  
  sVar1 = FUN_00502fdb(param_2,&local_c,param_3,1);
  if (sVar1 == 0) {
    if (param_1 != '\0') {
      FUN_004fb988((int *)local_c);
    }
    FUN_0041002a((undefined1 *)(*local_c + 0xc));
    FUN_0041002a((undefined1 *)(*local_c + 0x10));
    sVar2 = FUN_004fb89c((int *)local_c,4,local_6,2);
    if (sVar2 != 0) {
      FUN_00410019(local_6);
      FUN_004fb68f(local_c,4,local_6,2);
    }
    FUN_00415180(local_c,1,1,param_1);
    FUN_00415180(local_c,2,1,param_1);
    FUN_00415180(local_c,3,1,param_1);
    if (param_1 == '\0') {
      FUN_004fb9d1((int *)local_c);
    }
    FID_conflict__memcpy(param_2,(void *)*local_c,param_3);
    FUN_00502f5f(local_c);
  }
  return;
}


