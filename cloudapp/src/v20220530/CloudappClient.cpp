/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/cloudapp/v20220530/CloudappClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Cloudapp::V20220530;
using namespace TencentCloud::Cloudapp::V20220530::Model;
using namespace std;

namespace
{
    const string VERSION = "2022-05-30";
    const string ENDPOINT = "cloudapp.tencentcloudapi.com";
}

CloudappClient::CloudappClient(const Credential &credential, const string &region) :
    CloudappClient(credential, region, ClientProfile())
{
}

CloudappClient::CloudappClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


CloudappClient::DescribeCloudappLicenseOutcome CloudappClient::DescribeCloudappLicense(const DescribeCloudappLicenseRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudappLicense");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudappLicenseResponse rsp = DescribeCloudappLicenseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudappLicenseOutcome(rsp);
        else
            return DescribeCloudappLicenseOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudappLicenseOutcome(outcome.GetError());
    }
}

void CloudappClient::DescribeCloudappLicenseAsync(const DescribeCloudappLicenseRequest& request, const DescribeCloudappLicenseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudappLicenseRequest&;
    using Resp = DescribeCloudappLicenseResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudappLicense", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CloudappClient::DescribeCloudappLicenseOutcomeCallable CloudappClient::DescribeCloudappLicenseCallable(const DescribeCloudappLicenseRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudappLicenseOutcome>>();
    DescribeCloudappLicenseAsync(
    request,
    [prom](
        const CloudappClient*,
        const DescribeCloudappLicenseRequest&,
        DescribeCloudappLicenseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CloudappClient::DescribeLicenseOutcome CloudappClient::DescribeLicense(const DescribeLicenseRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLicense");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLicenseResponse rsp = DescribeLicenseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLicenseOutcome(rsp);
        else
            return DescribeLicenseOutcome(o.GetError());
    }
    else
    {
        return DescribeLicenseOutcome(outcome.GetError());
    }
}

void CloudappClient::DescribeLicenseAsync(const DescribeLicenseRequest& request, const DescribeLicenseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLicenseRequest&;
    using Resp = DescribeLicenseResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLicense", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CloudappClient::DescribeLicenseOutcomeCallable CloudappClient::DescribeLicenseCallable(const DescribeLicenseRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLicenseOutcome>>();
    DescribeLicenseAsync(
    request,
    [prom](
        const CloudappClient*,
        const DescribeLicenseRequest&,
        DescribeLicenseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CloudappClient::IssueLicenseOutcome CloudappClient::IssueLicense(const IssueLicenseRequest &request)
{
    auto outcome = MakeRequest(request, "IssueLicense");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        IssueLicenseResponse rsp = IssueLicenseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return IssueLicenseOutcome(rsp);
        else
            return IssueLicenseOutcome(o.GetError());
    }
    else
    {
        return IssueLicenseOutcome(outcome.GetError());
    }
}

void CloudappClient::IssueLicenseAsync(const IssueLicenseRequest& request, const IssueLicenseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const IssueLicenseRequest&;
    using Resp = IssueLicenseResponse;

    DoRequestAsync<Req, Resp>(
        "IssueLicense", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CloudappClient::IssueLicenseOutcomeCallable CloudappClient::IssueLicenseCallable(const IssueLicenseRequest &request)
{
    const auto prom = std::make_shared<std::promise<IssueLicenseOutcome>>();
    IssueLicenseAsync(
    request,
    [prom](
        const CloudappClient*,
        const IssueLicenseRequest&,
        IssueLicenseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CloudappClient::SendMeasuresOutcome CloudappClient::SendMeasures(const SendMeasuresRequest &request)
{
    auto outcome = MakeRequest(request, "SendMeasures");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SendMeasuresResponse rsp = SendMeasuresResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SendMeasuresOutcome(rsp);
        else
            return SendMeasuresOutcome(o.GetError());
    }
    else
    {
        return SendMeasuresOutcome(outcome.GetError());
    }
}

void CloudappClient::SendMeasuresAsync(const SendMeasuresRequest& request, const SendMeasuresAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SendMeasuresRequest&;
    using Resp = SendMeasuresResponse;

    DoRequestAsync<Req, Resp>(
        "SendMeasures", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CloudappClient::SendMeasuresOutcomeCallable CloudappClient::SendMeasuresCallable(const SendMeasuresRequest &request)
{
    const auto prom = std::make_shared<std::promise<SendMeasuresOutcome>>();
    SendMeasuresAsync(
    request,
    [prom](
        const CloudappClient*,
        const SendMeasuresRequest&,
        SendMeasuresOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CloudappClient::VerifyLicenseOutcome CloudappClient::VerifyLicense(const VerifyLicenseRequest &request)
{
    auto outcome = MakeRequest(request, "VerifyLicense");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        VerifyLicenseResponse rsp = VerifyLicenseResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return VerifyLicenseOutcome(rsp);
        else
            return VerifyLicenseOutcome(o.GetError());
    }
    else
    {
        return VerifyLicenseOutcome(outcome.GetError());
    }
}

void CloudappClient::VerifyLicenseAsync(const VerifyLicenseRequest& request, const VerifyLicenseAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const VerifyLicenseRequest&;
    using Resp = VerifyLicenseResponse;

    DoRequestAsync<Req, Resp>(
        "VerifyLicense", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CloudappClient::VerifyLicenseOutcomeCallable CloudappClient::VerifyLicenseCallable(const VerifyLicenseRequest &request)
{
    const auto prom = std::make_shared<std::promise<VerifyLicenseOutcome>>();
    VerifyLicenseAsync(
    request,
    [prom](
        const CloudappClient*,
        const VerifyLicenseRequest&,
        VerifyLicenseOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

