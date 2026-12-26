
/* ==== FUN_1260_075c @ 1260:075c ==== 
 * signature: undefined __stdcall16far FUN_1260_075c(int * param_1, undefined4 param_2)
 * body: 1260:075c-1260:0780;1260:0782-1260:084d
 */

void __stdcall16far FUN_1260_075c(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined1 local_12 [8];
  undefined2 local_a [4];
  
  *(int *)0x284 = *(int *)0x284 + 1;
  if (param_1 == (int *)0x0) {
    puVar1 = (undefined4 *)((int)param_2 + 0x10);
  }
  else {
    param_2._2_2_ = ((int *)param_1)[1];
    puVar1 = (undefined4 *)(*param_1 + 2);
  }
  local_1a = *puVar1;
  uStack_16 = puVar1[1];
  iVar2 = GETWINDOW(unaff_CS,5);
  FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_a),(undefined2 *)CONCAT22(unaff_SS,&local_1a))
  ;
  MAPWINDOWPOINTS((char *)s_iTime_1628_100d + 3,2,local_a,unaff_SS,0);
  while (iVar2 != 0) {
    if ((iVar2 != 0) && (iVar3 = ISWINDOWVISIBLE(), iVar3 != 0)) {
      GETWINDOWRECT(0x1778,local_12,unaff_SS);
      iVar3 = INTERSECTRECT(0x1778,local_a,unaff_SS,local_12,unaff_SS,local_12);
      if (iVar3 != 0) {
        MAPWINDOWPOINTS(0x1778,2,local_12,unaff_SS,iVar2);
        INFLATERECT(0x1778,0x30003,local_12);
        INVALIDATERECT(0x1778,0,local_12,unaff_SS,iVar2);
        UPDATEWINDOW();
      }
    }
    iVar2 = GETWINDOW(0x1778,2);
  }
  *(int *)0x284 = *(int *)0x284 + -1;
  return;
}


