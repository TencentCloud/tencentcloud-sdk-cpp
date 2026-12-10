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

#include <tencentcloud/nexa/v20260713/NexaClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Nexa::V20260713;
using namespace TencentCloud::Nexa::V20260713::Model;
using namespace std;

namespace
{
    const string VERSION = "2026-07-13";
    const string ENDPOINT = "nexa.tencentcloudapi.com";
}

NexaClient::NexaClient(const Credential &credential, const string &region) :
    NexaClient(credential, region, ClientProfile())
{
}

NexaClient::NexaClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


NexaClient::CreateInstanceAccountOutcome NexaClient::CreateInstanceAccount(const CreateInstanceAccountRequest &request)
{
    auto outcome = MakeRequest(request, "CreateInstanceAccount");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateInstanceAccountResponse rsp = CreateInstanceAccountResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateInstanceAccountOutcome(rsp);
        else
            return CreateInstanceAccountOutcome(o.GetError());
    }
    else
    {
        return CreateInstanceAccountOutcome(outcome.GetError());
    }
}

void NexaClient::CreateInstanceAccountAsync(const CreateInstanceAccountRequest& request, const CreateInstanceAccountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateInstanceAccountRequest&;
    using Resp = CreateInstanceAccountResponse;

    DoRequestAsync<Req, Resp>(
        "CreateInstanceAccount", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::CreateInstanceAccountOutcomeCallable NexaClient::CreateInstanceAccountCallable(const CreateInstanceAccountRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateInstanceAccountOutcome>>();
    CreateInstanceAccountAsync(
    request,
    [prom](
        const NexaClient*,
        const CreateInstanceAccountRequest&,
        CreateInstanceAccountOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::CreateInstancesOutcome NexaClient::CreateInstances(const CreateInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "CreateInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateInstancesResponse rsp = CreateInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateInstancesOutcome(rsp);
        else
            return CreateInstancesOutcome(o.GetError());
    }
    else
    {
        return CreateInstancesOutcome(outcome.GetError());
    }
}

void NexaClient::CreateInstancesAsync(const CreateInstancesRequest& request, const CreateInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateInstancesRequest&;
    using Resp = CreateInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "CreateInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::CreateInstancesOutcomeCallable NexaClient::CreateInstancesCallable(const CreateInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateInstancesOutcome>>();
    CreateInstancesAsync(
    request,
    [prom](
        const NexaClient*,
        const CreateInstancesRequest&,
        CreateInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstanceAccountsOutcome NexaClient::DescribeInstanceAccounts(const DescribeInstanceAccountsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstanceAccounts");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstanceAccountsResponse rsp = DescribeInstanceAccountsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstanceAccountsOutcome(rsp);
        else
            return DescribeInstanceAccountsOutcome(o.GetError());
    }
    else
    {
        return DescribeInstanceAccountsOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstanceAccountsAsync(const DescribeInstanceAccountsRequest& request, const DescribeInstanceAccountsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstanceAccountsRequest&;
    using Resp = DescribeInstanceAccountsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstanceAccounts", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstanceAccountsOutcomeCallable NexaClient::DescribeInstanceAccountsCallable(const DescribeInstanceAccountsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstanceAccountsOutcome>>();
    DescribeInstanceAccountsAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstanceAccountsRequest&,
        DescribeInstanceAccountsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstanceConnectionOutcome NexaClient::DescribeInstanceConnection(const DescribeInstanceConnectionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstanceConnection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstanceConnectionResponse rsp = DescribeInstanceConnectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstanceConnectionOutcome(rsp);
        else
            return DescribeInstanceConnectionOutcome(o.GetError());
    }
    else
    {
        return DescribeInstanceConnectionOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstanceConnectionAsync(const DescribeInstanceConnectionRequest& request, const DescribeInstanceConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstanceConnectionRequest&;
    using Resp = DescribeInstanceConnectionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstanceConnection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstanceConnectionOutcomeCallable NexaClient::DescribeInstanceConnectionCallable(const DescribeInstanceConnectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstanceConnectionOutcome>>();
    DescribeInstanceConnectionAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstanceConnectionRequest&,
        DescribeInstanceConnectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstanceDetailOutcome NexaClient::DescribeInstanceDetail(const DescribeInstanceDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstanceDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstanceDetailResponse rsp = DescribeInstanceDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstanceDetailOutcome(rsp);
        else
            return DescribeInstanceDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeInstanceDetailOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstanceDetailAsync(const DescribeInstanceDetailRequest& request, const DescribeInstanceDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstanceDetailRequest&;
    using Resp = DescribeInstanceDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstanceDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstanceDetailOutcomeCallable NexaClient::DescribeInstanceDetailCallable(const DescribeInstanceDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstanceDetailOutcome>>();
    DescribeInstanceDetailAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstanceDetailRequest&,
        DescribeInstanceDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstanceEnginesOutcome NexaClient::DescribeInstanceEngines(const DescribeInstanceEnginesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstanceEngines");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstanceEnginesResponse rsp = DescribeInstanceEnginesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstanceEnginesOutcome(rsp);
        else
            return DescribeInstanceEnginesOutcome(o.GetError());
    }
    else
    {
        return DescribeInstanceEnginesOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstanceEnginesAsync(const DescribeInstanceEnginesRequest& request, const DescribeInstanceEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstanceEnginesRequest&;
    using Resp = DescribeInstanceEnginesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstanceEngines", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstanceEnginesOutcomeCallable NexaClient::DescribeInstanceEnginesCallable(const DescribeInstanceEnginesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstanceEnginesOutcome>>();
    DescribeInstanceEnginesAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstanceEnginesRequest&,
        DescribeInstanceEnginesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstanceNTSOutcome NexaClient::DescribeInstanceNTS(const DescribeInstanceNTSRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstanceNTS");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstanceNTSResponse rsp = DescribeInstanceNTSResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstanceNTSOutcome(rsp);
        else
            return DescribeInstanceNTSOutcome(o.GetError());
    }
    else
    {
        return DescribeInstanceNTSOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstanceNTSAsync(const DescribeInstanceNTSRequest& request, const DescribeInstanceNTSAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstanceNTSRequest&;
    using Resp = DescribeInstanceNTSResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstanceNTS", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstanceNTSOutcomeCallable NexaClient::DescribeInstanceNTSCallable(const DescribeInstanceNTSRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstanceNTSOutcome>>();
    DescribeInstanceNTSAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstanceNTSRequest&,
        DescribeInstanceNTSOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeInstancesOutcome NexaClient::DescribeInstances(const DescribeInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeInstancesResponse rsp = DescribeInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeInstancesOutcome(rsp);
        else
            return DescribeInstancesOutcome(o.GetError());
    }
    else
    {
        return DescribeInstancesOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeInstancesAsync(const DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeInstancesRequest&;
    using Resp = DescribeInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeInstancesOutcomeCallable NexaClient::DescribeInstancesCallable(const DescribeInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeInstancesOutcome>>();
    DescribeInstancesAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeInstancesRequest&,
        DescribeInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeSaleInfoOutcome NexaClient::DescribeSaleInfo(const DescribeSaleInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSaleInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSaleInfoResponse rsp = DescribeSaleInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSaleInfoOutcome(rsp);
        else
            return DescribeSaleInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeSaleInfoOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeSaleInfoAsync(const DescribeSaleInfoRequest& request, const DescribeSaleInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSaleInfoRequest&;
    using Resp = DescribeSaleInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSaleInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeSaleInfoOutcomeCallable NexaClient::DescribeSaleInfoCallable(const DescribeSaleInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSaleInfoOutcome>>();
    DescribeSaleInfoAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeSaleInfoRequest&,
        DescribeSaleInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeSpecsOutcome NexaClient::DescribeSpecs(const DescribeSpecsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSpecs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSpecsResponse rsp = DescribeSpecsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSpecsOutcome(rsp);
        else
            return DescribeSpecsOutcome(o.GetError());
    }
    else
    {
        return DescribeSpecsOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeSpecsAsync(const DescribeSpecsRequest& request, const DescribeSpecsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSpecsRequest&;
    using Resp = DescribeSpecsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSpecs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeSpecsOutcomeCallable NexaClient::DescribeSpecsCallable(const DescribeSpecsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSpecsOutcome>>();
    DescribeSpecsAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeSpecsRequest&,
        DescribeSpecsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeVersionsOutcome NexaClient::DescribeVersions(const DescribeVersionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeVersions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeVersionsResponse rsp = DescribeVersionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeVersionsOutcome(rsp);
        else
            return DescribeVersionsOutcome(o.GetError());
    }
    else
    {
        return DescribeVersionsOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeVersionsAsync(const DescribeVersionsRequest& request, const DescribeVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeVersionsRequest&;
    using Resp = DescribeVersionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeVersions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeVersionsOutcomeCallable NexaClient::DescribeVersionsCallable(const DescribeVersionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeVersionsOutcome>>();
    DescribeVersionsAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeVersionsRequest&,
        DescribeVersionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DescribeWideTableEngineOutcome NexaClient::DescribeWideTableEngine(const DescribeWideTableEngineRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWideTableEngine");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWideTableEngineResponse rsp = DescribeWideTableEngineResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWideTableEngineOutcome(rsp);
        else
            return DescribeWideTableEngineOutcome(o.GetError());
    }
    else
    {
        return DescribeWideTableEngineOutcome(outcome.GetError());
    }
}

void NexaClient::DescribeWideTableEngineAsync(const DescribeWideTableEngineRequest& request, const DescribeWideTableEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWideTableEngineRequest&;
    using Resp = DescribeWideTableEngineResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWideTableEngine", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DescribeWideTableEngineOutcomeCallable NexaClient::DescribeWideTableEngineCallable(const DescribeWideTableEngineRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWideTableEngineOutcome>>();
    DescribeWideTableEngineAsync(
    request,
    [prom](
        const NexaClient*,
        const DescribeWideTableEngineRequest&,
        DescribeWideTableEngineOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::DestroyInstancesOutcome NexaClient::DestroyInstances(const DestroyInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "DestroyInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DestroyInstancesResponse rsp = DestroyInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DestroyInstancesOutcome(rsp);
        else
            return DestroyInstancesOutcome(o.GetError());
    }
    else
    {
        return DestroyInstancesOutcome(outcome.GetError());
    }
}

void NexaClient::DestroyInstancesAsync(const DestroyInstancesRequest& request, const DestroyInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DestroyInstancesRequest&;
    using Resp = DestroyInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "DestroyInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::DestroyInstancesOutcomeCallable NexaClient::DestroyInstancesCallable(const DestroyInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DestroyInstancesOutcome>>();
    DestroyInstancesAsync(
    request,
    [prom](
        const NexaClient*,
        const DestroyInstancesRequest&,
        DestroyInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::IsolateInstancesOutcome NexaClient::IsolateInstances(const IsolateInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "IsolateInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        IsolateInstancesResponse rsp = IsolateInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return IsolateInstancesOutcome(rsp);
        else
            return IsolateInstancesOutcome(o.GetError());
    }
    else
    {
        return IsolateInstancesOutcome(outcome.GetError());
    }
}

void NexaClient::IsolateInstancesAsync(const IsolateInstancesRequest& request, const IsolateInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const IsolateInstancesRequest&;
    using Resp = IsolateInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "IsolateInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::IsolateInstancesOutcomeCallable NexaClient::IsolateInstancesCallable(const IsolateInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<IsolateInstancesOutcome>>();
    IsolateInstancesAsync(
    request,
    [prom](
        const NexaClient*,
        const IsolateInstancesRequest&,
        IsolateInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::ModifyInstanceAccountPasswordOutcome NexaClient::ModifyInstanceAccountPassword(const ModifyInstanceAccountPasswordRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyInstanceAccountPassword");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyInstanceAccountPasswordResponse rsp = ModifyInstanceAccountPasswordResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyInstanceAccountPasswordOutcome(rsp);
        else
            return ModifyInstanceAccountPasswordOutcome(o.GetError());
    }
    else
    {
        return ModifyInstanceAccountPasswordOutcome(outcome.GetError());
    }
}

void NexaClient::ModifyInstanceAccountPasswordAsync(const ModifyInstanceAccountPasswordRequest& request, const ModifyInstanceAccountPasswordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyInstanceAccountPasswordRequest&;
    using Resp = ModifyInstanceAccountPasswordResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyInstanceAccountPassword", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::ModifyInstanceAccountPasswordOutcomeCallable NexaClient::ModifyInstanceAccountPasswordCallable(const ModifyInstanceAccountPasswordRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyInstanceAccountPasswordOutcome>>();
    ModifyInstanceAccountPasswordAsync(
    request,
    [prom](
        const NexaClient*,
        const ModifyInstanceAccountPasswordRequest&,
        ModifyInstanceAccountPasswordOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

NexaClient::ReleaseIsolatedInstancesOutcome NexaClient::ReleaseIsolatedInstances(const ReleaseIsolatedInstancesRequest &request)
{
    auto outcome = MakeRequest(request, "ReleaseIsolatedInstances");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ReleaseIsolatedInstancesResponse rsp = ReleaseIsolatedInstancesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ReleaseIsolatedInstancesOutcome(rsp);
        else
            return ReleaseIsolatedInstancesOutcome(o.GetError());
    }
    else
    {
        return ReleaseIsolatedInstancesOutcome(outcome.GetError());
    }
}

void NexaClient::ReleaseIsolatedInstancesAsync(const ReleaseIsolatedInstancesRequest& request, const ReleaseIsolatedInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ReleaseIsolatedInstancesRequest&;
    using Resp = ReleaseIsolatedInstancesResponse;

    DoRequestAsync<Req, Resp>(
        "ReleaseIsolatedInstances", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

NexaClient::ReleaseIsolatedInstancesOutcomeCallable NexaClient::ReleaseIsolatedInstancesCallable(const ReleaseIsolatedInstancesRequest &request)
{
    const auto prom = std::make_shared<std::promise<ReleaseIsolatedInstancesOutcome>>();
    ReleaseIsolatedInstancesAsync(
    request,
    [prom](
        const NexaClient*,
        const ReleaseIsolatedInstancesRequest&,
        ReleaseIsolatedInstancesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

