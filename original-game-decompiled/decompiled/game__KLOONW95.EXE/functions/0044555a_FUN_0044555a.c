
/* ==== FUN_0044555a @ 0044555a ==== 
 * signature: int __stdcall FUN_0044555a(short * param_1, byte * param_2, undefined4 * param_3)
 * body: 0044555a-00445613
 */

int FUN_0044555a(short *param_1,byte *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short sVar4;
  byte local_244 [256];
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar2 == 0) {
    sVar4 = 1;
    if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
      do {
        FUN_004169c7(sVar4,local_144);
        FUN_0044ac78(local_144,local_244,0xff);
        cVar1 = FUN_0044adb6(param_2,local_244);
        if (cVar1 != '\0') {
          param_3[1] = (int)sVar4;
          goto LAB_004455dd;
        }
        sVar4 = sVar4 + 1;
      } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
    }
    iVar2 = -0x7ffbf43c;
LAB_004455dd:
    FUN_0044abc6((int)local_3c);
  }
  *param_3 = *(undefined4 *)param_1;
  if (iVar2 != 0) {
    uVar3 = FUN_004b22f2();
    param_3[1] = (int)(short)uVar3;
  }
  return iVar2;
}


