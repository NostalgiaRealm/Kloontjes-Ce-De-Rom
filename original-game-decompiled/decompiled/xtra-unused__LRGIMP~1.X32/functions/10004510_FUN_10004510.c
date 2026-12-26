
/* ==== FUN_10004510 @ 10004510 ==== 
 * signature: uint __thiscall FUN_10004510(void * this, int * param_1, int * param_2)
 * body: 10004510-1000456e
 */

uint __thiscall FUN_10004510(void *this,int *param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  bVar1 = 0;
  iVar2 = 0;
  while ((FUN_100010a0((int)this + 0x14,iVar2,&local_8), param_1[1] != local_4 ||
         (*param_1 != local_8))) {
    iVar2 = iVar2 + 1;
    if (6 < iVar2) {
LAB_10004553:
      return bVar1 - 1 & 0x800412c3;
    }
  }
  bVar1 = 1;
  *param_2 = iVar2;
  goto LAB_10004553;
}


