
/* ==== FUN_004c64ee @ 004c64ee ==== 
 * signature: undefined __stdcall FUN_004c64ee(short param_1, ushort param_2, int * param_3)
 * body: 004c64ee-004c6957
 */

void FUN_004c64ee(short param_1,ushort param_2,int *param_3)

{
  short sVar1;
  ushort *pvIn;
  int iVar2;
  CHAR local_dc [128];
  undefined1 local_5c [32];
  undefined1 local_3c [32];
  double local_1c;
  tagPOINT local_14;
  float local_c;
  float local_8;
  
  if (param_1 == 0xb6) {
    iVar2 = FUN_004f2c12((int)*(short *)*param_3,(int)((short *)*param_3)[1]);
    if (*(int *)(DAT_0052adb4 + 0x134) != iVar2) {
      *(int *)(DAT_0052adb4 + 0x134) = iVar2;
      *(uint *)(DAT_0052adb4 + 0x130) = (uint)(*(int *)(DAT_0052adb4 + 0x134) != DAT_0052ad68);
      FUN_004c63cd();
      *(byte *)(DAT_0052adb4 + 0x48) = *(byte *)(DAT_0052adb4 + 0x48) | 1;
    }
  }
  else if (param_1 == 0xbe) {
    if (DAT_0052a47c != 0) {
      FUN_004c646e(s_gsave_30_dict_begin_0052a6e4);
      FUN_004c646e(s___curtrans_systemdict__currenttr_0052a6b0);
      FUN_004c646e(s___settrans_systemdict__settransf_0052a680);
      FUN_004c646e(s__catprocs__proc2_exch_cvlit_def__0052a648);
      FUN_004c646e(s__newproc_proc1_length_proc2_leng_0052a614);
      FUN_004c646e(s_newproc_0_proc1_putinterval_newp_0052a5e4);
      FUN_004c646e(s_length_proc2_putinterval_newproc_0052a5b4);
      FUN_004c646e(s__Negative_0__curtrans_exec_1__cu_0052a57c);
      FUN_004c646e(s_Negative___settransfer___1_exch_s_0052a534);
      if ((DAT_00536944 == 100) || (((byte)DAT_00536938 & 0x10) == 0)) {
        local_8 = 1.0;
      }
      else {
        local_8 = (float)(int)DAT_00536944 * 0.01;
      }
      local_1c = (double)local_8;
      iVar2 = GetDeviceCaps(DAT_0052adb8,0x58);
      local_c = (float)((float10)iVar2 / ((float10)local_1c * (float10)72.0));
      FUN_004c64b6(local_c,local_3c);
      FUN_004c64b6(local_c * -1.1,local_5c);
      wsprintfA(local_dc,s_currentfont___s_0_0__s_0__M__str_0052a4ec,local_3c,local_3c,local_5c);
      FUN_004c646e(local_dc);
      if (local_1c != 1.0) {
        FUN_004c64b6(local_8,local_3c);
        wsprintfA(local_dc,s__s__s_scale_0052a4dc,local_3c,local_3c);
        FUN_004c646e(local_dc);
      }
    }
  }
  else if (param_1 == 0xbf) {
    if (DAT_0052a47c != 0) {
      FUN_004c646e(s_end_grestore_0052a4c8);
    }
  }
  else if (param_1 == 0xc0) {
    if (DAT_0052a47c != 0) {
      pvIn = FUN_004a7cfb((int)(short)param_2 + 2);
      if (pvIn != (ushort *)0x0) {
        FUN_004a81cd((void *)*param_3,pvIn + 1,(int)(short)param_2);
        *pvIn = param_2;
        Escape(DAT_0052adb8,0x25,0,(LPCSTR)pvIn,(LPVOID)0x0);
        FUN_004a7e1b((uint)pvIn);
      }
    }
  }
  else if (param_1 == 200) {
    *(short *)(DAT_0052adb4 + 0x1e) = (short)DAT_00535318 - *(short *)(DAT_0052adb4 + 0x1a);
    *(short *)(DAT_0052adb4 + 0x20) = (short)DAT_0053531c - *(short *)(DAT_0052adb4 + 0x1c);
    *(undefined2 *)(DAT_0052adb4 + 0x22) = *(undefined2 *)(*param_3 + 2);
    *(undefined2 *)(DAT_0052adb4 + 0x24) = *(undefined2 *)*param_3;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
    if (DAT_0052a2c8 != 0) {
      if ((*(byte *)(DAT_0052adb4 + 0x24) & 3) != 0) {
        local_14.x = DAT_00535318;
        local_14.y = DAT_0053531c;
        FUN_004dac0b(&local_14.x,&local_14.y);
        LPtoDP(DAT_0052adb8,&local_14,1);
        wsprintfA(local_dc,s_gsave__d__d_translate__d__d_scal_0052a490,local_14.x,local_14.y,
                  (-(uint)((*(ushort *)(DAT_0052adb4 + 0x24) & 1) == 0) & 2) - 1,
                  (-(uint)((*(ushort *)(DAT_0052adb4 + 0x24) & 2) == 0) & 2) - 1,-local_14.x,
                  -local_14.y);
        FUN_004c646e(local_dc);
        *(undefined2 *)(DAT_0052adb4 + 0x24) = 0x800;
      }
      sVar1 = *(short *)(DAT_0052adb4 + 0x22);
      if (sVar1 == 0x5a) {
        *(byte *)(DAT_0052adb4 + 0x25) = *(byte *)(DAT_0052adb4 + 0x25) | 0x40;
      }
      else if (sVar1 == 0xb4) {
        *(byte *)(DAT_0052adb4 + 0x25) = *(byte *)(DAT_0052adb4 + 0x25) | 0x20;
      }
      else if (sVar1 == 0x10e) {
        *(byte *)(DAT_0052adb4 + 0x25) = *(byte *)(DAT_0052adb4 + 0x25) | 0x10;
      }
      else {
        *(byte *)(DAT_0052adb4 + 0x25) = *(byte *)(DAT_0052adb4 + 0x25) | 0x80;
      }
    }
  }
  else if (param_1 == 0xc9) {
    if ((*(byte *)(DAT_0052adb4 + 0x25) & 8) != 0) {
      FUN_004c646e(s_grestore_0052a480);
    }
    *(undefined2 *)(DAT_0052adb4 + 0x1e) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x20) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x22) = 0;
    *(undefined2 *)(DAT_0052adb4 + 0x24) = 0;
    *(undefined4 *)(DAT_0052adb4 + 0x10e) = 1;
  }
  else if (param_1 == 0xca) {
    iVar2 = FUN_004f316d(*(uint *)(*param_3 + 4));
    DAT_00535318 = iVar2 + *(short *)(DAT_005365d0 + 0x32);
    iVar2 = FUN_004f316d(*(uint *)*param_3);
    DAT_0053531c = iVar2 + *(short *)(DAT_005365d0 + 0x30);
  }
  return;
}


