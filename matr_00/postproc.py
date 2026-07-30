data = {}

with open("out/results_raw.txt", "r") as f:
    for line in f:
        
        parts = line.split()
        if len(parts) > 3:
            rows = int(parts[0])
            cols = int(parts[1])
            cache_flag = int(parts[2])
            exec_time = float(parts[3])
        
            key = (rows, cols, cache_flag)
            if key not in data:
                data[key] = []
            data[key].append(exec_time)        

with open("out/results.txt", "w") as f:
    for key in sorted(data.keys()):
        rows, cols, cache_flag = key
        times = data[key]

        min_time = min(times)
        max_time = max(times)
        avg_time = sum(times) / len(times)
    
        f.write(f"{rows} {cols} {cache_flag} {min_time:.6f} {avg_time:.6f} {max_time:.6f}\n")
