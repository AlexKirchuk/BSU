# Additional Chapters of Probability Theory — Lab Work Collection

## Overview

This repository contains a collection of laboratory works completed as part of the **Additional Chapters of Probability Theory** course.

The laboratory works focus on statistical analysis, probabilistic modeling, goodness-of-fit testing, Gaussian mixture distributions, stationary random processes, and random walk simulation.

The implementations cover both the use of scientific Python libraries and the manual implementation of fundamental statistical algorithms.

---

## Development Environment

- **Programming Language:** Python 3.8+
- **IDE:** PyCharm
- **Libraries:**
  - NumPy
  - SciPy
  - Matplotlib
  - Pandas
  - Seaborn
- **Standard Modules:** `math`, `random`

---

## Laboratory Works

### Lab 1 — Statistical Goodness-of-Fit Tests

**Overview**

This laboratory work focuses on generating random samples from probability distributions and testing their agreement with theoretical distribution models.

**Main Tasks**

- Generate samples from a normal distribution.
- Generate samples from a mixture of two Gaussian distributions.
- Calculate descriptive statistics.
- Perform the Kolmogorov–Smirnov goodness-of-fit test.
- Perform the Pearson chi-square goodness-of-fit test.
- Automatically merge histogram intervals with expected frequencies below 5.
- Compare empirical histograms with theoretical probability density functions.

**Statistical Models**

- Normal distribution with \(n=300\), \(\mu=0\), and \(\sigma^2=20\).
- Gaussian mixture distribution with parameters:
  - \(\mu_1=0\), \(\mu_2=6\)
  - \(\sigma_1=1\), \(\sigma_2=0.5\)
  - \(\varepsilon=0.45\)
  - \(n=100\)

The significance level used for hypothesis testing is \(\alpha=0.05\).

**Technologies**

- Python
- NumPy
- SciPy
- Pandas
- Matplotlib
- Seaborn

---

### Lab 2 — Mixture of Two Gaussian Distributions (Manual Implementation)

**Overview**

This laboratory work revisits the analysis of a two-component Gaussian mixture, implementing the main statistical procedures manually rather than relying on high-level statistical libraries.

**Main Tasks**

- Generate normally distributed random variables using the Box–Muller transformation.
- Construct a mixture of two Gaussian distributions.
- Calculate descriptive statistics manually.
- Implement the standard normal cumulative distribution function using the error function.
- Implement the Kolmogorov–Smirnov test and approximate its p-value using an asymptotic series.
- Implement the Pearson chi-square test with automatic merging of intervals.
- Construct a histogram manually.

**Implementation Details**

The experiment uses the same Gaussian mixture parameters as Lab 1:

- \(\mu_1=0\), \(\mu_2=6\)
- \(\sigma_1=1\), \(\sigma_2=0.5\)
- \(\varepsilon=0.45\)
- \(n=100\)

The core statistical algorithms are implemented using Python's standard library. The `scipy.special.gammainc` function is used only as a numerical primitive for calculating the chi-square distribution function.

**Technologies**

- Python
- `math`
- `random`
- Matplotlib
- SciPy (`scipy.special.gammainc`)

---

### Lab 3 — Stationary Gaussian Random Processes

**Overview**

This laboratory work investigates the statistical properties of stationary Gaussian random processes and compares their theoretical characteristics with empirical estimates.

**Main Tasks**

- Generate a stationary Gaussian random process using an exact discrete-time AR(2) representation.
- Calculate descriptive statistics and sample covariance manually.
- Analyze the sample distribution using:
  - Histograms
  - Box plots
  - Q-Q plots
- Perform statistical tests:
  - Kolmogorov–Smirnov test
  - Shapiro–Wilk test
- Check sample homogeneity by splitting the realization into two parts.
- Detect outliers using the Hampel method.
- Analyze trends using moving averages and linear regression.
- Compare theoretical and empirical covariance functions.

**Theoretical Model**

The process is characterized by the covariance function:

\[
R(t)=D e^{-\alpha |t|}
\left(
\cos(\beta t)-\frac{\alpha}{\beta}\sin(\beta |t|)
\right)
\]

The discrete-time process is generated using an exact AR(2) representation.

**Parameters**

- \(D=2\)
- \(\alpha=0.4\)
- \(\beta=1.2\)
- \(\Delta=1\)
- \(n=150\)

**Technologies**

- Python
- NumPy
- Matplotlib
- SciPy (`scipy.stats` for reference statistical tests)

---

### Lab 4 — Stationary Random Processes: Ensemble Analysis and Random Walk Simulation

**Overview**

This laboratory work continues the investigation of stationary random processes and introduces ensemble-based covariance estimation and random walk simulation.

**Task 1 — Ensemble Covariance Analysis**

- Generate 100 independent realizations of the stationary AR(2) process.
- Calculate sample covariance functions for individual realizations.
- Estimate the ensemble-average covariance function.
- Calculate the standard deviation and standard error of covariance estimates.
- Construct 95% confidence intervals.
- Compare empirical covariance estimates with the theoretical covariance function.

**Task 2 — Random Walk Simulation**

- Generate random walk trajectories using the inverse transform method.
- Model random increments taking values from \(\{-\delta,0,\delta\}\).
- Simulate multiple independent trajectories.
- Investigate the relationship between the random walk and the Wiener process.
- Analyze the theoretical variance growth:

\[
\operatorname{Var}(X(t))\approx b^2t
\]

**Simulation Parameters**

- Time step: \(\Delta=0.01\)
- Diffusion coefficient: \(b=1\)
- Drift coefficient: \(a=0\)
- Increment magnitude: \(\delta=0.1\)
- Number of steps: \(N=1000\)
- Total simulation time: \(T=10\)

The random walk is simulated using five trajectories, with additional trajectories generated for variance analysis.

**Technologies**

- Python
- NumPy
- Matplotlib
- SciPy (`scipy.stats` for reference statistical procedures)

---

## Key Concepts

- Probability distributions and Gaussian mixtures
- Descriptive statistics and statistical estimation
- Kolmogorov–Smirnov and Pearson chi-square tests
- Manual implementation of statistical algorithms
- Stationary Gaussian random processes
- Autoregressive models (AR(2))
- Theoretical and empirical covariance functions
- Ensemble averaging and confidence intervals
- Random walks and the Wiener process
- Numerical simulation and statistical visualization

---

## Purpose

The purpose of these laboratory works is to develop practical skills in probability theory, mathematical statistics, and stochastic process analysis.

The assignments combine theoretical probability models with computational experiments, emphasizing both the application of scientific libraries and the understanding of the underlying mathematical algorithms through manual implementation.

---

## Reference

Kharin, Y. S. et al. *Computer Data Analysis. Statistical Models and Methods.* — Minsk: Belarusian State University, 2025.

[BSU Electronic Library](https://elib.bsu.by/handle/123456789/341249)

---

## License

This repository contains educational projects developed as part of the **Additional Chapters of Probability Theory** course at Belarusian State University (BSU).

The materials are intended for educational and portfolio purposes.