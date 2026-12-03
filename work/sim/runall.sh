cd "$(dirname "$0")/../.."
P=venv/Scripts/python.exe
$P work/sim/ev.py mn2 mn3 mn4 mn6 nc2 nc3 nc4 nc6 nk3 nk4 core3 core4 sem calls wl blk blkk bm25:nc3 bm25:nc4 mix mix2 mix3 nc3+rr nc4+rr mix+rr mix2+rr
$P work/sim/ev.py fft_ord_rel fft_op_rel fft_ord_abs fft_op_abs fft_ch haar_ch haar_coef acorr histo_l fft_ch_h haar_ch_h nc3+fft_ch_h nc3+haar_ch_h nc3+acorr nc3+histo_l
